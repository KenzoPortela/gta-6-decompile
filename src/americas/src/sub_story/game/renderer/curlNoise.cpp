#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/curlNoise.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002c9d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/physics/physics_1400384c0.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_140057f40.h"
#include "americas/src/sub_story/game/audio/audio_140058310.h"
#include "americas/src/sub_story/game/renderer/renderer_140058470.h"
#include "americas/src/sub_story/game/task/ai_1400602c0.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/system/system_140075140.h"
#include "americas/src/sub_story/game/audio/audio_1400792d0.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b2080.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bcb20.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/renderer/renderer_140104030.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140113370.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_140134e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1401399d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a6f0.h"
#include "americas/src/sub_story/game/camera/camera_14013b530.h"
#include "americas/src/sub_story/game/audio/audio_14013b5a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140188ad0.h"
#include "americas/src/sub_story/game/renderer/renderer_14018a7e0.h"
#include "americas/src/sub_story/game/script/script_140193fd0.h"
#include "americas/src/sub_story/game/peds/peds_1401a7930.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/weapons/weapons_1401ca7b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/physics/physics_1401db7a0.h"
#include "americas/src/sub_story/game/system/system_1401efa40.h"
#include "americas/src/sub_story/game/system/system_1401f1940.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/peds/peds_140229330.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/scene/scene_14025f740.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14027ff00.h"
#include "americas/src/sub_story/game/audio/audio_140291a00.h"
#include "americas/src/sub_story/game/physics/physics_1402e95a0.h"
#include "americas/src/sub_story/game/peds/peds_1402ef0e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140323fc0.h"
#include "americas/src/sub_story/game/system/system_140324f20.h"
#include "americas/src/sub_story/game/renderer/renderer_140346ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140396330.h"
#include "americas/src/sub_story/game/audio/audio_140397460.h"
#include "americas/src/sub_story/game/renderer/renderer_1403a8f50.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/network/network_1403d2730.h"
#include "americas/src/sub_story/game/vfx/vfx_14040ebd0.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bb90.h"
#include "americas/src/sub_story/game/peds/peds_14044b7e0.h"
#include "americas/src/sub_story/game/stats/stats_1404696d0.h"
#include "americas/src/sub_story/game/system/system_14047c8a0.h"
#include "americas/src/sub_story/game/camera/camera_140494cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14049e200.h"
#include "americas/src/sub_story/game/audio/audio_1404f9e70.h"
#include "americas/src/sub_story/game/audio/audio_1404f9e90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405de930.h"
#include "americas/src/sub_story/game/audio/audio_1406334b0.h"
#include "americas/src/sub_story/game/physics/physics_140655590.h"
#include "americas/src/sub_story/game/audio/audio_140669640.h"
#include "americas/src/sub_story/game/task/ai_140677700.h"
#include "americas/src/sub_story/game/network/network_14068d990.h"
#include "americas/src/sub_story/game/task/ai_140691190.h"
#include "americas/src/sub_story/game/renderer/renderer_1406b6700.h"
#include "americas/src/sub_story/game/renderer/renderer_1406b6da0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e1720.h"
#include "americas/src/sub_story/game/scene/scene_1406e7310.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"
#include "americas/src/sub_story/game/renderer/renderer_1407379f0.h"
#include "americas/src/sub_story/game/network/network_14079e350.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b4cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b4d80.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b4dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b4e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b4fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b6e50.h"
#include "americas/src/sub_story/game/audio/audio_1407ed240.h"
#include "americas/src/sub_story/game/script/script_14080cea0.h"
#include "americas/src/sub_story/game/task/ai_140826460.h"
#include "americas/src/sub_story/game/network/network_140863bb0.h"
#include "americas/src/sub_story/game/physics/physics_14086db80.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8930.h"
#include "americas/src/sub_story/game/scene/scene_14095e9b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140978220.h"
#include "americas/src/sub_story/game/scene/scene_14097a5a0.h"
#include "americas/src/sub_story/game/control/control_1409f0e20.h"
#include "americas/src/sub_story/game/physics/physics_1409f47d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6e8b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8c070.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad09d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b0bec0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b59e40.h"
#include "americas/src/sub_story/game/renderer/renderer_140b5bb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140b69420.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/renderer/renderer_140b792a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140bbf5f0.h"
#include "americas/src/sub_story/game/audio/audio_140bc69b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140be7770.h"
#include "americas/src/sub_story/game/streaming/streaming_140c70270.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/renderer/renderer_140cd7670.h"
#include "americas/src/sub_story/game/task/ai_140cf02b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cf9d70.h"
#include "americas/src/sub_story/game/control/control_140d02b40.h"
#include "americas/src/sub_story/game/audio/audio_140dc5570.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/task/ai_140f163e0.h"
#include "americas/src/sub_story/game/text/text_140f18e80.h"
#include "americas/src/sub_story/game/system/system_140f29e00.h"
#include "americas/src/sub_story/game/renderer/renderer_140f47c60.h"
#include "americas/src/sub_story/game/renderer/renderer_140f48180.h"
#include "americas/src/sub_story/game/peds/peds_140f4a1b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c8d0.h"
#include "americas/src/sub_story/game/physics/physics_140f99610.h"
#include "americas/src/sub_story/game/script/script_140fefe90.h"
#include "americas/src/sub_story/game/renderer/renderer_1410755d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141093470.h"
#include "americas/src/sub_story/game/system/system_14109cc80.h"
#include "americas/src/sub_story/game/renderer/renderer_1410cabd0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410ef380.h"
#include "americas/src/sub_story/game/renderer/renderer_141116f00.h"
#include "americas/src/sub_story/game/audio/audio_141163960.h"
#include "americas/src/sub_story/game/renderer/renderer_14119b1c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1411a1610.h"
#include "americas/src/sub_story/game/audio/audio_1411ad110.h"
#include "americas/src/sub_story/game/renderer/renderer_1411bc610.h"
#include "americas/src/sub_story/game/renderer/renderer_1411bfff0.h"
#include "americas/src/sub_story/game/network/network_1412234c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141232b70.h"
#include "americas/src/sub_story/game/renderer/renderer_141285aa0.h"
#include "americas/src/sub_story/game/peds/peds_1412ffe10.h"
#include "americas/src/sub_story/game/scene/scene_141331fb0.h"
#include "americas/src/sub_story/game/scene/scene_1413345c0.h"
#include "americas/src/sub_story/game/system/system_141339d30.h"
#include "americas/src/sub_story/game/renderer/renderer_1413d46b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14140f340.h"
#include "americas/src/sub_story/game/streaming/streaming_14141f200.h"
#include "americas/src/sub_story/game/task/ai_141449a70.h"
#include "americas/src/sub_story/game/scene/scene_141451030.h"
#include "americas/src/sub_story/game/peds/peds_141475600.h"
#include "americas/src/sub_story/game/renderer/renderer_1414a5e70.h"
#include "americas/src/sub_story/game/renderer/renderer_1414b5950.h"
#include "americas/src/sub_story/game/camera/camera_1414d7220.h"
#include "americas/src/sub_story/game/vfx/vfx_141502d10.h"
#include "americas/src/sub_story/game/streaming/streaming_141518420.h"
#include "americas/src/sub_story/game/renderer/renderer_1415d5ff0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415dd350.h"
#include "americas/src/sub_story/game/renderer/renderer_1415dd3a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415dd410.h"
#include "americas/src/sub_story/game/renderer/renderer_1415dd420.h"
#include "americas/src/sub_story/game/renderer/renderer_1415dd470.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/renderer/renderer_1415eee50.h"
#include "americas/src/sub_story/game/vfx/pedFpsLight.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f0d80.h"
#include "americas/src/sub_story/game/audio/audio_14161c210.h"
#include "americas/src/sub_story/game/renderer/renderer_141621a70.h"
#include "americas/src/sub_story/game/frontend/frontend_14169c4d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1416cbe00.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141726b60.h"
#include "americas/src/sub_story/game/renderer/renderer_14175b290.h"
#include "americas/src/sub_story/game/renderer/renderer_14175bdf0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795170.h"
#include "americas/src/sub_story/game/renderer/renderer_1417c4a50.h"
#include "americas/src/sub_story/game/renderer/renderer_141804a60.h"
#include "americas/src/sub_story/game/renderer/renderer_141818dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_141819250.h"
#include "americas/src/sub_story/game/network/network_14184ed30.h"
#include "americas/src/sub_story/game/renderer/renderer_141885d70.h"
#include "americas/src/sub_story/game/text/text_1418a3090.h"
#include "americas/src/sub_story/game/physics/physics_1418ab370.h"
#include "americas/src/sub_story/game/renderer/renderer_1418c7e00.h"
#include "americas/src/sub_story/game/audio/audio_1419031b0.h"
#include "americas/src/sub_story/game/system/system_14193cc90.h"
#include "americas/src/sub_story/game/renderer/renderer_1419afcc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1419f3a50.h"
#include "americas/src/sub_story/game/renderer/renderer_1419f3f90.h"
#include "americas/src/sub_story/game/renderer/renderer_1419f4070.h"
#include "americas/src/sub_story/game/system/system_1419f4df0.h"
#include "americas/src/sub_story/game/network/network_141a60ea0.h"
#include "americas/src/sub_story/game/vfx/vfx_141a65f50.h"
#include "americas/src/sub_story/game/renderer/renderer_141a666a0.h"
#include "americas/src/sub_story/game/audio/audio_141a9b300.h"
#include "americas/src/sub_story/game/system/system_141ad0ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_141adc9b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ae32a0.h"
#include "americas/src/sub_story/game/vfx/GpuParticleSort.h"
#include "americas/src/sub_story/game/renderer/renderer_141af4540.h"
#include "americas/src/sub_story/game/renderer/renderer_141b34c50.h"
#include "americas/src/sub_story/game/streaming/streaming_141b37510.h"
#include "americas/src/sub_story/game/script/script_141b6ab90.h"
#include "americas/src/sub_story/game/renderer/renderer_141b6c390.h"
#include "americas/src/sub_story/game/camera/camera_141b8fa10.h"
#include "americas/src/sub_story/game/renderer/renderer_141bb5870.h"
#include "americas/src/sub_story/game/network/network_141bc2dd0.h"
#include "americas/src/sub_story/game/renderer/renderer_141bd8f20.h"
#include "americas/src/sub_story/game/streaming/streaming_141bf2360.h"
#include "americas/src/sub_story/game/renderer/renderer_141c29ad0.h"
#include "americas/src/sub_story/game/system/system_141c82b20.h"
#include "americas/src/sub_story/game/renderer/renderer_141ca7840.h"
#include "americas/src/sub_story/game/audio/audio_141cb8d40.h"
#include "americas/src/sub_story/game/renderer/renderer_141d186a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141d206f0.h"
#include "americas/src/sub_story/game/task/ai_141d41190.h"
#include "americas/src/sub_story/game/task/ai_141d43540.h"
#include "americas/src/sub_story/game/renderer/renderer_141d52ec0.h"
#include "americas/src/sub_story/game/animation/animation_141d5d890.h"
#include "americas/src/sub_story/game/renderer/renderer_141d65570.h"
#include "americas/src/sub_story/game/renderer/renderer_141d655d0.h"
#include "americas/src/sub_story/game/network/network_141df8700.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f90f20.h"
#include "americas/src/sub_story/game/renderer/renderer_14202d630.h"
#include "americas/src/sub_story/game/peds/peds_14206d290.h"
#include "americas/src/sub_story/game/renderer/WindNew.h"
#include "americas/src/sub_story/game/renderer/renderer_142370940.h"
#include "americas/src/sub_story/game/task/ai_142372320.h"
#include "americas/src/sub_story/game/task/ai_142372330.h"
#include "americas/src/sub_story/game/task/ai_142372340.h"
#include "americas/src/sub_story/game/animation/animation_1423c3de0.h"
#include "americas/src/sub_story/game/renderer/renderer_142493550.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c41f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1425cc460.h"
#include "americas/src/sub_story/game/renderer/renderer_1425e38f0.h"
#include "americas/src/sub_story/game/renderer/ImposterExtents.h"
#include "americas/src/sub_story/game/peds/peds_1427cc380.h"
#include "americas/src/sub_story/game/renderer/renderer_142981d60.h"
#include "americas/src/sub_story/game/audio/audio_1431b77b0.h"
#include "americas/src/sub_story/game/network/network_1432bc2f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14334ca60.h"
#include "americas/src/sub_story/game/renderer/renderer_14334f100.h"
#include "americas/src/sub_story/game/renderer/renderer_14335a8a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14335cfa0.h"
#include "americas/src/sub_story/game/renderer/renderer_14336d9f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14337d7a0.h"
#include "americas/src/sub_story/game/camera/camera_14337ed30.h"
#include "americas/src/sub_story/game/physics/physics_14338dc20.h"
#include "americas/src/sub_story/game/camera/camera_14338de10.h"
#include "americas/src/sub_story/game/physics/physics_14338e560.h"
#include "americas/src/sub_story/game/camera/camera_14338f7d0.h"
#include "americas/src/sub_story/game/network/network_14339d2d0.h"
#include "americas/src/sub_story/game/frontend/frontend_14354c7b0.h"
#include "americas/src/sub_story/game/renderer/renderer_143564c70.h"
#include "americas/src/sub_story/game/renderer/renderer_1435a1af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1435d5230.h"
#include "americas/src/sub_story/game/network/network_143822890.h"
#include "americas/src/sub_story/game/audio/audio_1439c6120.h"
#include "americas/src/sub_story/game/renderer/renderer_1439c8950.h"
#include "americas/src/sub_story/game/renderer/renderer_1439d08b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1439d14c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1439f4620.h"
#include "americas/src/sub_story/game/renderer/renderer_143a073f0.h"
#include "americas/src/sub_story/game/renderer/renderer_143a11dd0.h"
#include "americas/src/sub_story/game/renderer/renderer_143a13c80.h"
#include "americas/src/sub_story/game/renderer/renderer_143a260a0.h"
#include "americas/src/sub_story/game/renderer/renderer_143a260b0.h"
#include "americas/src/sub_story/game/scene/scene_143d39390.h"
#include "americas/src/sub_story/game/renderer/renderer_144055930.h"
#include "americas/src/sub_story/game/physics/physics_144079490.h"
#include "americas/src/sub_story/game/scene/scene_144123500.h"
#include "americas/src/sub_story/game/task/ai_14413bc00.h"
#include "americas/src/sub_story/game/audio/audio_1443422d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14476d930.h"
#include "americas/src/sub_story/game/audio/audio_144acf8d0.h"
#include "americas/src/sub_story/game/peds/peds_144adbe00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9c460.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e77710.h"
#include "americas/src/sub_story/game/peds/peds_144e96c00.h"
#include "americas/src/sub_story/game/audio/audio_144ead270.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16940.h"
#include "americas/src/sub_story/game/audio/audio_144f24280.h"
#include "americas/src/sub_story/game/renderer/renderer_144f28cd0.h"
#include "americas/src/sub_story/game/physics/physics_144f57030.h"
#include "americas/src/sub_story/game/scene/scene_144f80120.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/renderer/renderer_144fb0900.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/physics/physics_144fcbca0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd22c0.h"
#include "americas/src/sub_story/game/physics/physics_144fd7840.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/peds/peds_144fe3ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc40.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff5220.h"
#include "americas/src/sub_story/game/renderer/renderer_14501aca0.h"
#include "americas/src/sub_story/game/system/system_14501f480.h"
#include "americas/src/sub_story/game/renderer/renderer_14501f4a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14504c1b0.h"
#include "americas/src/sub_story/game/scene/scene_14506f090.h"
#include "americas/src/sub_story/game/renderer/renderer_1450b59f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/peds/peds_1450eb350.h"
#include "americas/src/sub_story/game/audio/audio_1451a5ad0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0920.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d17a0.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452151f0.h"
#include "americas/src/sub_story/game/peds/peds_14522de10.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145338c90.h"
#include "americas/src/sub_story/game/renderer/renderer_14545b0f0.h"
#include "americas/src/sub_story/game/scene/scene_1454870e0.h"
#include "americas/src/sub_story/game/system/system_1454db2a0.h"
#include "americas/src/sub_story/game/system/system_1454e4a50.h"
#include "americas/src/sub_story/game/renderer/renderer_14551d260.h"
#include "americas/src/sub_story/game/renderer/renderer_145523e70.h"
#include "americas/src/sub_story/game/renderer/renderer_145543660.h"
#include "americas/src/sub_story/game/system/system_1455645b0.h"
#include "americas/src/sub_story/game/physics/physics_1455bbc90.h"
#include "americas/src/sub_story/game/network/network_1455c2470.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/InstanceCulling.h"
#include "americas/src/sub_story/game/renderer/renderer_145782910.h"
#include "americas/src/sub_story/game/vfx/vfx_1457838d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145783e20.h"
#include "americas/src/sub_story/game/renderer/roughnessLow.h"
#include "americas/src/sub_story/game/renderer/renderer_1457efa70.h"
#include "americas/src/sub_story/game/system/system_145827180.h"
#include "americas/src/sub_story/game/text/text_14582ac50.h"
#include "americas/src/sub_story/game/renderer/renderer_14586efe0.h"
#include "americas/src/sub_story/game/streaming/streaming_1458ab900.h"
#include "americas/src/sub_story/game/renderer/renderer_145963400.h"
#include "americas/src/sub_story/game/renderer/renderer_1459a42a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a30d70.h"
#include "americas/src/sub_story/game/renderer/renderer_145a99bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_145aae990.h"
#include "americas/src/sub_story/game/renderer/renderer_145b7d8f0.h"
#include "americas/src/sub_story/game/renderer/fireVolumes.h"
#include "americas/src/sub_story/game/renderer/renderer_145bea400.h"
#include "americas/src/sub_story/game/renderer/renderer_145d539c0.h"

int8_t sub_1457780a0(void)
{
    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_1475de450 + 176))(&g_1475de450);
    sub_1457780e0(2);
    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_1475de450 + 184))(&g_1475de450);
    return 1;
}

void sub_1457780e0(uint32_t a1)
{
    uint64_t v1;
    uint32_t v2;
    bool v3;

    v1 = a1;
    if (a1 == 32) {
        sub_145778a60();
        sub_145778940(32);
        sub_1415df520(32);
        sub_1415e4710(32);
        sub_145778580(32);
        sub_1415e95c0(32);
        sub_1415dfb80(32);
        v2 = 32;
    } else {
        v3 = a1 != 8;
        if (v3) {
            if (a1 == 2) {
                *(ptr_u *)&g_1485702c0 = (void *)&g_146b15f98;
                sub_14577ab00();
                sub_145778710();
                sub_145778720();
                sub_145778760();
                sub_141b37510(601, &g_1485702b8, 2);
                sub_145779a10();
                sub_145778f40();
            }
        } else {
            sub_1415de870();
            sub_1415dea20();
            sub_1457785e0();
            sub_1415de560();
            sub_145778d50();
            sub_1457785f0();
            sub_140f6d6d0(((fn_t)(sub_1433575a0)));
            sub_145778690();
        }
        sub_145778940(a1);
        sub_145779cb0(a1);
        sub_145778fa0(a1);
        sub_1415df520(a1);
        sub_1415e4710(a1);
        sub_145778580(a1);
        sub_1415e95c0(a1);
        sub_1415dfb80(a1);
        if (!v3) {
            sub_145778b70(8);
            sub_1415e77f0(8);
            sub_1415e3f90(8);
            sub_1415e0000(8);
            sub_1415e4ee0(8);
            sub_1415e6da0(8);
            sub_1415e2a60(8);
            sub_14577bff0();
            sub_145778610();
            sub_145779b10(8);
            sub_145778650(8);
            sub_145778590(8);
            sub_145778e70(8);
            sub_145778630(8);
            sub_145778c20();
            sub_1415dd350(8);
            sub_1457785a0(8);
            sub_1415dd550(8);
            sub_145779390(8);
            sub_145778880(8);
            sub_1457786e0(8);
            sub_1457785b0(8);
            sub_14577a2f0(8);
            sub_1457786a0(8);
            sub_1457788d0(8);
            sub_145778830(8);
            sub_145778cb0(8);
            sub_1457785c0(8);
            sub_1415e1470(8);
            sub_14577b420(8);
            sub_145778670(8);
            sub_1415dd770(8);
            sub_1415dd3a0(8);
            sub_1415dd930(8);
            sub_1415de2a0(8);
            sub_1457790a0(8);
            sub_1415e2480(8);
            sub_1457789b0(8);
            sub_1415ddb40(8);
            sub_1415dd5d0(8);
            sub_1457791e0(8);
            sub_1415e82b0(8);
            sub_14577b6d0(8);
            goto L_b10;
        }
        v2 = v1;
    }
    sub_1415ddcb0(v2);
    sub_145778b70(a1);
    sub_1415e77f0(a1);
    sub_1415e3f90(a1);
    sub_1415e0000(a1);
    sub_1415e4ee0(a1);
    sub_1415e6da0(a1);
    sub_1415e2a60(a1);
    sub_14577bff0();
    sub_145778610();
    sub_145779b10(a1);
    sub_145778650(a1);
    sub_145778590(a1);
    sub_145778e70(a1);
    sub_145778630(a1);
    sub_145778c20();
    sub_1415dd350(a1);
    sub_1457785a0(a1);
    sub_1415dd550(a1);
    sub_145779390(a1);
    sub_145778880(a1);
    sub_1457786e0(a1);
    sub_1457785b0(a1);
    sub_14577a2f0(a1);
    sub_1457786a0(a1);
    sub_1457788d0(a1);
    sub_145778830(a1);
    sub_145778cb0(a1);
    sub_1457785c0(a1);
    sub_1415e1470(a1);
    sub_14577b420(a1);
    sub_145778670(a1);
    sub_1415dd770(a1);
    sub_1415dd3a0(a1);
    sub_1415dd930(a1);
    sub_1415de2a0(a1);
    sub_1457790a0(a1);
    sub_1415e2480(a1);
    sub_1457789b0(a1);
    sub_1415ddb40(a1);
    sub_1415dd5d0(a1);
    sub_1457791e0(a1);
    sub_1415e82b0(a1);
    sub_14577b6d0(a1);
    if (a1 == 2) {
        sub_1457787e0(2);
        sub_145778780(2);
        sub_14577ba80(2);
        sub_145778730(2); return;
    }
L_b10:
    sub_14577f500(a1);
    sub_1457787e0(a1);
    sub_145778780(a1);
    sub_14577ba80(a1);
    sub_145778730(a1);
    if (a1 == 32) {
        sub_145778a20();
        sub_1457787c0(); return;
    }
    if (a1 != 8) {
        return;
    }
    sub_145b7d8f0(4);
    sub_140f47c60(0xffffff);
    sub_1457785d0();
    sub_145778600();
    sub_1457798e0(8); return;
}

void sub_145778580(uint32_t a1)
{
    if (a1 == 8) {
        sub_1415dda60(); return;
    }
    return;
}

void sub_145778590(uint32_t a1)
{
    if (a1 == 8) {
        sub_1415deb00(); return;
    }
    return;
}

void sub_1457785a0(uint32_t a1)
{
    if (a1 == 8) {
        sub_1415deda0(); return;
    }
    return;
}

void sub_1457785b0(uint32_t a1)
{
    if (a1 == 8) {
        sub_1415dee80(); return;
    }
    return;
}

void sub_1457785c0(uint32_t a1)
{
    if (a1 == 8) {
        sub_1415df040(); return;
    }
    return;
}

void sub_1457785d0(void)
{
    sub_1415dfa70(); return;
}

void sub_1457785e0(void)
{
    sub_1415df120(); return;
}

void sub_1457785f0(void)
{
    sub_1415e0390(); return;
}

void sub_145778600(void)
{
    sub_1415e04d0(); return;
}

void sub_145778610(void)
{
    *(v256_t *)&g_14856e520 = v256(0x3d0888893d088889, 0x3d0888893d088889, 0x3d0888893d088889, 0x3d0888893d088889);
    *(uint64_u *)&g_14856e540 = 0x3d0888893d088889;
    return;
}

void sub_145778630(uint32_t a1)
{
    if (__builtin_expect(!!(a1 == 8), 0)) {
        sub_1415debe0();
        sub_1415decc0(); return;
    }
    return;
}

void sub_145778650(uint32_t a1)
{
    if (__builtin_expect(!!(a1 == 2), 0)) {
        *(uint32_u *)&g_1492ac900 = 0;
        *(uint128_t *)&g_1492ac910 = 0;
    }
    return;
}

void sub_145778670(uint32_t a1)
{
    if (__builtin_expect(!!(a1 == 32), 0)) {
        *(uint32_u *)&g_148617b68 = 0;
        *(uint128_u *)&g_148617b58 = 0;
    }
    return;
}

void sub_145778690(void)
{
    sub_140f6d6d0(((fn_t)(sub_143357790))); return;
}

uint64_t sub_1457786a0(uint32_t a1)
{
    if (a1 == 8) {
        sub_1415def60();
    } else if (a1 == 2) {
        *(uint64_u *)&g_1492e1abc = 0;
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1457786d0)()));
}

void sub_1457786d0(void)
{
    *(uint8_t *)&g_1492e1a40 = 0;
    return;
}

void sub_1457786e0(uint32_t a1)
{
    if (__builtin_expect(!!(a1 == 2), 0)) {
        *(uint64_u *)&g_14a9b4000 = 0x3f80000000000000;
        *(uint8_t *)&g_14a9b4008 = 0;
        *(uint64_u *)&g_14a9cc010 = 0;
    }
    return;
}

void sub_145778710(void)
{
    *(ptr_u *)&g_149dd7aa8 = (void *)sub_1451f37d0;
    return;
}

void sub_145778720(void)
{
    *(ptr_u *)&g_149dd7ab0 = (void *)sub_1451f37d0;
    return;
}

void sub_145778730(uint32_t a1)
{
    if (__builtin_expect(!!(a1 == 2), 0)) {
        if (__builtin_expect(!!(*(uint8_t *)(sub_14504c1b0() + 457) != 1), 1)) {
            sub_145787800(); return;
        }
        *(uint8_t *)&g_148770388 = 1;
    }
    return;
}

void sub_145778760(void)
{
    sub_1415dfed0();
    sub_14577c310(); return;
}

void sub_145778780(uint32_t a1)
{
    struct s_14577a900_0 *v1;

    if (__builtin_expect(!!(a1 == 2), 0)) {
        v1 = (struct s_14577a900_0 *)sub_144f97130(2128);
        sub_14577a900(v1);
        *(ptr_u *)&g_1492e32c8 = v1;
        sub_145780c90(v1); return;
    }
    return;
}

uint64_t sub_1457787c0(void)
{
    sub_14577a830();
    return sub_1415ec880();
}

void sub_1457787e0(uint32_t a1)
{
    if (__builtin_expect(!!(a1 == 2), 0)) {
        sub_145779630(((struct s_14339d2d0_0 *)(&g_14a49eca0)), 0, 0);
        sub_145779630(((struct s_14339d2d0_0 *)(&g_14a49f310)), 0, 0);
        sub_145779630(((struct s_14339d2d0_0 *)(&g_14a49f980)), 0, 0); return;
    }
    return;
}

void sub_145778830(uint32_t a1)
{
    if (__builtin_expect(!!(a1 == 32), 1)) {
        sub_1457795b0(); return;
    }
    if (a1 == 2) {
        sub_1415ee090();
        *(uint32_u *)&g_149e526a0 = 0;
        *(uint8_t *)&g_149e526a4 = 0;
        sub_145302dc0(&g_149e526a8, 0);
        *(uint32_u *)&g_149e526b4 = 0x1f68d415;
    }
    return;
}

void sub_145778880(uint32_t a1)
{
    if (__builtin_expect(!!(a1 != 32), 1)) {
        return;
    }
    sub_145779540();
    if (*(uint16_u *)&g_149e74d8a <= 15) {
        sub_1415e59c0(*(uint16_u *)&g_149e74d88);
        if (__builtin_expect(!!(*(uint16_u *)&g_149e74d8a < 16), 0)) {
            sub_1415e59c0(*(uint16_u *)&g_149e74d88);
        }
    }
    *(uint16_u *)&g_149e74d88 = 16;
    return;
}

void sub_1457788d0(uint32_t a1)
{
    uint64_t v1;

    if (__builtin_expect(!!(a1 != 32), 1)) {
        return;
    }
    v1 = *(uint64_u *)&g_1492c7330;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_1492c7330 = 0;
    *(uint32_u *)&g_1492c7338 = 0;
    sub_1415dde40(0);
    if (__builtin_expect(!!(*(uint16_u *)&g_1492c733a < 32), 0)) {
        sub_1415dde40(*(uint16_u *)&g_1492c7338);
    }
    *(uint16_u *)&g_1492c7338 = 32;
    sub_1415dd720(); return;
}

void sub_145778940(uint32_t a1)
{
    uint32_t v1;
    uint64_t v2;
    uint32_t local_18;
    uint32_t local_14;

    if (__builtin_expect(!!(a1 == 2), 0)) {
        sub_141ca7840(&local_14, 0xc9ad40b69506190);
        v1 = local_14;
        if (__builtin_expect(!!((~v1 & 0x3fffff) == 0), 0)) {
            sub_141c82b20(0xffff);
            sub_141ca7840(&local_18, 0xc9ad40b69506190);
            v2 = local_18;
        } else {
            v2 = v1;
        }
        *(uint64_u *)&g_147bba0c0 = *(uint64_u *)sub_14003b530(((struct class_146306520 *)(&g_14ab42e88)), v2);
    }
    return;
}

void sub_1457789b0(uint32_t a1)
{
    sub_1415dd420(a1);
    sub_1415dd470(a1);
    if (a1 == 32) {
        sub_1415dd410(((struct s_1407a03d0_1 *)(&g_1498f6a18)), *(uint32_u *)&g_1490a2ed0, *(uint8_t *)&g_1490a2efd ^ 1);
        *(v256_u *)&g_1498f6a84 = v256(0, 0, 0, 0);
        *(v256_u *)&g_1498f6a64 = v256(0, 0, 0, 0);
        *(v256_u *)&g_1498f6a44 = v256(0, 0, 0, 0);
        *(uint128_u *)&g_1498f6a24 = 0;
        *(uint128_u *)&g_1498f6a30 = 0;
    }
    return;
}

void sub_145778a20(void)
{
    if (__builtin_expect(!!((uint8_t)sub_1457794d0() == 0), 0)) {
        sub_1459634c0(36);
        sub_1457794d0();
    }
    sub_145778a50(); return;
}

void sub_145778a50(void)
{
    sub_1415f0d80(); return;
}

void sub_145778a60(void)
{
    sub_145778a90(((uint64_t)(sub_1455645b0)));
    sub_14577de60(__noarg, __noarg);
    sub_145778e30();
    *(uint16_u *)&g_14ab83e4c = 0;
    return;
}

void sub_145778a90(uint64_t a1)
{
    void *v1;
    int32_t v2, v6;
    uint64_t v3, v4, v5;

    v1 = *(ptr_u *)&g_149df79b8;
    v2 = *(uint32_u *)&g_149df79b4;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 3;
        v4 = 0;
        do {
            if (*(uint64_u *)(((char *)(v1)) + v4) == a1) {
                return;
            }
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    if (v2 != *(uint32_u *)&g_149df79b0) {
        v5 = v2;
    } else {
        v6 = v2 >> 1;
        ((void (*)(FD_ANYARGS))sub_145778b10)((v2 > 1 ? v6 : 1) + v2, (uint8_t)v6);
        v1 = *(ptr_u *)&g_149df79b8;
        v5 = *(uint32_u *)&g_149df79b4;
    }
    *(uint32_u *)&g_149df79b4 = (uint32_t)v5 + 1;
    *(uint64_u *)(((char *)(v1)) + (v5 << 3)) = a1;
    return;
}

void sub_145778b10(uint32_t a1)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (void *)sub_144d9c140(8, (uint64_t)a1 << 3);
    v2 = *(uint32_u *)&g_149df79b4;
    if (v2 != 0) {
        memcpy(v1, ((void *)(*(uint64_u *)&g_149df79b8)), (uint64_t)v2 << 3);
    }
    v3 = *(uint64_u *)&g_149df79b8;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    *(ptr_u *)&g_149df79b8 = v1;
    *(uint32_u *)&g_149df79b0 = a1;
    return;
}

void sub_145778b70(uint32_t a1)
{
    uint128_t v1;
    uint64_t v2;
    struct s_1415e3270_0 *v3;
    uint8_t local_20[24];

    if (a1 == 8) {
        sub_1415de940();
        *(uint32_u *)(*(uint64_u *)&g_149e44f08 + 0x20bec) = *(uint32_u *)&g_1499a6a48;
    } else if (a1 == 2) {
        sub_145778df0();
        sub_145778bf0(((struct s_1401ca7b0_38 *)(local_20)));
        v1 = *(uint128_u *)local_20;
        v2 = *(uint64_u *)&local_20[16];
        v3 = ((struct s_1415e3270_0 *)(*(ptr_u *)&g_149e44f08));
        *(uint64_u *)&g_149e70e00 = 0;
        *(uint16_u *)&g_149e70e08 = 0;
        *(uint64_u *)&g_149e44f00 = v2;
        *(uint128_u *)&g_149e44ef0 = v1;
        ((struct class_146674a90 *)(v3))->sub_1415e3270();
    }
    return;
}

struct s_145a30fa0_0 *sub_145778bf0(struct s_145a30fa0_0 *a1)
{
    sub_145a30fa0(a1, sub_142372320, ((uint64_t)(sub_142372330)), ((uint64_t)(sub_142372340)));
    return a1;
}

void sub_145778c20(void)
{
    uint16_t v1;

    v1 = *(uint16_u *)&g_14875877a;
    *(uint32_u *)&g_14983c3b0 = 0;
    *(uint32_u *)&g_14983d490 = 128;
    if (v1 <= 255) {
        sub_1415dd670(((struct s_140145b90_0 *)(&g_148758770)), 256, *(uint16_u *)&g_148758778);
    }
    if (*(uint16_u *)&g_14875878a <= 127) {
        sub_1415dd670(((struct s_140145b90_0 *)(&g_148758780)), 128, *(uint16_u *)&g_148758788);
    }
    if (__builtin_expect(!!(*(uint16_u *)&g_14875879a < 384), 0)) {
        sub_1415dd670(((struct s_140145b90_0 *)(&g_148758790)), 384, *(uint16_u *)&g_148758798); return;
    }
    return;
}

void sub_145778cb0(uint32_t a1)
{
    uint128_t v1;

    if (a1 == 8) {
        sub_1415df200();
    } else if (a1 == 2) {
        sub_1457838d0();
    }
    *(uint64_u *)&g_149aacaf0 = 0;
    *(uint32_u *)&g_149aabd14 = 0;
    *(uint32_u *)&g_149aabe74 = 0;
    *(uint32_u *)&g_149aabfd4 = 0;
    *(uint32_u *)&g_149aac134 = 0;
    *(uint32_u *)&g_149aac294 = 0;
    *(uint32_u *)&g_149aac3f4 = 0;
    *(uint32_u *)&g_149aac554 = 0;
    *(uint32_u *)&g_149aac6b4 = 0;
    v1 = rsqrtps(u128(0x3f7fb0823f7fb082, 0x3f7fb0823f7fb082));
    *(uint128_t *)&g_149aacab0 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v1, v1), u128(0x3f7fb0823f7fb082, 0x3f7fb0823f7fb082)), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v1, v1), u128(0x3f13b6463f13b646, 0x3f13b6463f13b646));
    return;
}

void sub_145778d50(void)
{
    struct s_1415ea180_0 *v1;

    v1 = (struct s_1415ea180_0 *)sub_144f97130(848);
    sub_1457797c0(v1);
    *(ptr_u *)&g_1491884f8 = v1;
    sub_1415ea180(v1);
    sub_145778d90();
    sub_1415ddad0(); return;
}

void sub_145778d90(void)
{
    *(uint32_u *)&g_149588b18 = 0x44160000;
    *(uint32_u *)&g_149588b44 = 0x1010101;
    sub_145778db0(); return;
}

void sub_145778db0(void)
{
    struct s_145778db0_33 *v1;

    v1 = ((struct s_140015330_32 *)(*(ptr_u *)(*(uint64_u *)&g_1491884f8 + 792)));
    *(v256_u *)&g_149588b1c = *(v256_u *)(((char *)((void *)v1)) + 144);
    *(uint64_u *)&g_149588b3c = v1->f0xb0_64;
    return;
}

void sub_145778df0(void)
{
    struct class_146674a90 *v1;

    v1 = (struct class_146674a90 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(0x20c00, 32);
    if (v1 != NULL) {
        ((struct class_146674a90 *)(v1))->ctor();
        v1->vt = ((struct class_146674a90_vtbl *)((void *)&g_146674a90));
    }
    *(ptr_u *)&g_149e44f08 = v1;
    return;
}

void sub_145778e30(void)
{
    uint32_t v1, v2;

    v1 = *(uint32_u *)&g_14ab83e40;
    if (v1 != 0) {
        memset(((void *)(*(uint64_u *)&g_14ab83e38)), 0, (uint64_t)v1 << 2);
    }
    v2 = *(uint32_u *)&g_14a94378c;
    *(uint32_u *)&g_14ab83e44 = 0;
    *(uint32_u *)&g_14ab83e48 = v2;
    return;
}

void sub_145778e70(uint32_t a1)
{
    if (__builtin_expect(!!(a1 == 2), 0)) {
        *(uint64_u *)&g_1492c7340 = 0x47e62a7f;
        *(uint64_u *)&g_1492c7358 = 0x3a83126f6a954099;
        *(uint64_u *)&g_1492c7370 = 0x3b03126fe6a3cfb4;
        *(uint64_u *)&g_1492c7388 = 0x3b449ba64eba14b9;
        *(uint64_u *)&g_1492c73a0 = 0x3b83126f7240c37b;
        *(uint64_u *)&g_1492c73b8 = 0x3ba3d70b2b151acb;
        *(uint64_u *)&g_1492c73d0 = 0x3bc49ba649a0eb7a;
    } else if (a1 == 8) {
        *(uint64_u *)&g_1492c7348 = 0xff800000ff800000;
        *(uint64_u *)(((char *)((void *)&g_1492c7348)) + 8) = 0xff800000ff800000;
        *(uint64_u *)&g_1492c7360 = 0xff800000ff800000;
        *(uint64_u *)(((char *)((void *)&g_1492c7360)) + 8) = 0xff800000ff800000;
        *(uint64_u *)&g_1492c7378 = 0xff800000ff800000;
        *(uint64_u *)(((char *)((void *)&g_1492c7378)) + 8) = 0xff800000ff800000;
        *(uint64_u *)&g_1492c7390 = 0xff800000ff800000;
        *(uint64_u *)(((char *)((void *)&g_1492c7390)) + 8) = 0xff800000ff800000;
        *(uint64_u *)&g_1492c73a8 = 0xff800000ff800000;
        *(uint64_u *)(((char *)((void *)&g_1492c73a8)) + 8) = 0xff800000ff800000;
        *(uint64_u *)&g_1492c73c0 = 0xff800000ff800000;
        *(uint64_u *)(((char *)((void *)&g_1492c73c0)) + 8) = 0xff800000ff800000;
        *(uint64_u *)&g_1492c73d8 = 0xff800000ff800000;
        *(uint64_u *)(((char *)((void *)&g_1492c73d8)) + 8) = 0xff800000ff800000;
        return;
    }
    return;
}

void sub_145778f40(void)
{
    uint64_t v1;
    v256_t v2;
    uint8_t local_44[68];

    v1 = sub_1419f3f90(((void *)("vehicleinteriordepthbounds")));
    v2 = *(v256_t *)&g_14616fc40;
    *(uint32_u *)&g_146b17298 = v1;
    *(uint32_u *)local_44 = 256;
    *(v256_u *)&local_44[36] = v256(0xf01010201010200, 0xf01010201010200, 0xf01010201010200, 0xf01010201010200);
    *(v256_u *)&local_44[4] = v2;
    *(uint16_u *)&g_146b1729c = (uint16_t)sub_141819250(((struct s_1400df830_33 *)(local_44)));
    sub_14577a6a0(); return;
}

void sub_145778fa0(uint32_t a1)
{
    struct s_145778fa0_32 *v1;

    if (a1 == 32) {
        sub_1415e5700();
        *(uint64_u *)&g_1499f6f10 = 0;
    } else if (a1 == 2) {
        *(uint64_u *)&g_1499f6f80 = 0x3f800000;
        *(uint64_u *)(((char *)((void *)&g_1499f6f80)) + 8) = 0;
        *(uint64_u *)&g_1499f6f90 = 0x3f80000000000000;
        *(uint64_u *)(((char *)((void *)&g_1499f6f90)) + 8) = 0;
        *(uint64_u *)&g_1499f6fa0 = 0;
        *(uint64_u *)(((char *)((void *)&g_1499f6fa0)) + 8) = 0x3f800000;
        *(uint16_u *)&g_1499f6fba = (uint16_t)sub_1408e8930(0xcdb1417e, 3);
        *(uint16_u *)&g_1499f6fbc = (uint16_t)sub_1408e8930(0xf704613e, 0);
        *(uint16_u *)&g_1499f6fbe = (uint16_t)sub_1408e8930(0x9519c7ec, 1);
        sub_1415de620(0xa281cf65, 0x1000002);
        v1 = ((struct s_14036b6e0_35 *)(*(ptr_u *)&g_14aaf6bb8));
        *(ptr_u *)&g_1499f6fb0 = v1;
        *(uint8_t *)&g_1499f6fb8 = 255;
        if (v1 != NULL) {
            *(uint8_t *)&g_1499f6fb8 = (uint8_t)sub_144f28cd0(((void *)(v1->f0xc80_64)), v1->f0xcf8_16, 0x5e496a20);
        }
        *(uint64_u *)&g_1499f6f10 = 0;
        *(uint32_u *)&g_1499f6f18 = 0;
        *(uint128_t *)&g_1499f6f20 = 0;
    }
    return;
}

void sub_1457790a0(uint32_t a1)
{
    uint32_t v1, v4;
    void *v2;
    uint64_t v3, v5;

    if (a1 != 8) {
        if (a1 != 2) {
            sub_1457791b0(a1); return;
        }
        sub_145779850();
        sub_1415dded0();
        if (*(uint64_u *)&g_14abb32a0 == 0) {
            *(uint64_u *)&g_14abb32a0 = sub_144f97130(((*(uint64_u *)&g_14ab83ef0 + 31) >> 3) & 0x3fffffffc);
        }
    }
    v1 = *(uint32_u *)&g_14ab8ffd4;
    v2 = *(ptr_u *)&g_14ab8ffd8;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v3 = 0;
        v4 = v1;
        for (;;) {
            v5 = *(uint64_u *)(((char *)(v2)) + (v3 << 3));
            if (v5 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 0);
                v4 = *(uint32_u *)&g_14ab8ffd4;
                v2 = *(ptr_u *)&g_14ab8ffd8;
            }
            v3 = v3 + 1;
            if (v3 >= v4) break;
        }
    }
    *(uint32_u *)&g_14ab8ffd4 = 0;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    *(uint64_u *)&g_14ab8ffd8 = 0;
    *(uint32_u *)&g_14ab8ffd0 = 0;
    *(uint64_u *)&g_14ab90000 = 128;
    *(uint32_u *)&g_14abb3290 = 0;
    sub_140f486d0();
    *(uint64_u *)&g_14abb3294 = 0xbf800000bf800000;
    *(uint32_u *)&g_14ab91264 = 0;
    sub_1457791b0(a1); return;
}

void sub_1457791b0(uint32_t a1)
{
    if (__builtin_expect(!!(a1 == 32), 1)) {
        sub_1415e3050(); return;
    }
    if (a1 != 2) {
        return;
    }
    sub_141a65f50(((struct s_141858be0_0 *)(&g_14ab83f30)), 1024, 80, 16); return;
}

void sub_1457791e0(uint32_t a1)
{
    void *v1;
    struct class_1461d17f0 *v2;
    struct class_1461d17f0 *v3;

    if (__builtin_expect(!!(a1 != 2), 1)) {
        return;
    }
    v1 = (void *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_14551d260())), 0x28000, 16);
    sub_1415df930(((struct s_140f16580_0 *)(&g_14909a340)), v1, 512, 320);
    *(ptr_u *)&g_14909a350 = v1;
    v2 = (struct class_1461d17f0 *)sub_144f97130(64);
    if (v2 != NULL) {
        sub_141bf2360();
        v2->f0x8_64 = (uint64_t)&g_146d7a568;
        *(uint128_u *)(((char *)((void *)v2)) + 16) = 0;
        v2->f0x20_64 = 0;
        v2->f0x28_64 = 448;
        v2->f0x30_64 = 0;
        v2->f0x38_8 = 0;
        v2->vt = ((struct class_1461d17f0_vtbl *)((void *)&g_1461d17f0));
        sub_1415dd880(((struct class_14618dfd0 *)(v2)), 64, 16);
    }
    *(ptr_u *)&g_14909a290 = v2;
    v3 = (struct class_1461d17f0 *)sub_144f97130(64);
    if (v3 != NULL) {
        sub_141bf2360();
        v3->f0x8_64 = (uint64_t)&g_146d7a568;
        *(uint128_u *)(((char *)((void *)v3)) + 16) = 0;
        v3->f0x20_64 = 0;
        v3->f0x28_64 = 160;
        v3->f0x30_64 = 0;
        v3->f0x38_8 = 0;
        v3->vt = ((struct class_1461d17f0_vtbl *)((void *)&g_1461d17f0));
        sub_1415dd880(((struct class_14618dfd0 *)(v3)), 64, 16);
    }
    *(ptr_u *)&g_14909a2b8 = v3;
    sub_1415e91e0(); return;
}

void sub_145779310(void *a1)
{
    uint8_t local_a8[9];
    uint8_t local_90[127];

    sub_145779370(((struct s_140107cf0_0 *)(local_a8)));
    *(uint8_t *)&local_a8[8] = *(uint8_t *)&local_a8[8] | 1;
    *(ptr_u *)local_90 = (void *)&g_14a924950;
    *(uint64_u *)&local_90[8] = 0;
    *(uint32_u *)&local_90[120] = 0;
    *(uint32_u *)&local_90[123] = 0;
    sub_141621a70(((struct s_140107cf0_0 *)(local_a8)), a1, ((void *)("zmt")), ((struct s_140324330_1 *)(local_90)));
    return;
}

void sub_145779370(struct s_145779370_0 *a1)
{
    sub_141285aa0(a1);
    a1->f0x0_64 = *(uint64_u *)&g_146dca650;
    return;
}

void sub_145779390(uint32_t a1)
{
    uint64_t v1, v2;

    if (__builtin_expect(!!(a1 == 32), 0)) {
        v1 = *(uint64_u *)&g_1485702e0;
        if (__builtin_expect(!!(v1 != 0), 0)) {
            sub_144d9c130(v1);
        }
        *(uint64_u *)&g_1485702e0 = 0;
        *(uint8_t *)&g_1485702e8 = 0;
        v2 = sub_144d9c140(16, 1536);
        *(uint8_t *)&g_1485702e8 = 1;
        *(uint64_u *)&g_1485702e0 = v2;
        *(uint8_t *)(v2 + 36) = 0;
        *(uint8_t *)(v2 + 84) = 0;
        *(uint8_t *)(v2 + 132) = 0;
        *(uint8_t *)(v2 + 180) = 0;
        *(uint8_t *)(v2 + 228) = 0;
        *(uint8_t *)(v2 + 276) = 0;
        *(uint8_t *)(v2 + 324) = 0;
        *(uint8_t *)(v2 + 372) = 0;
        *(uint8_t *)(v2 + 420) = 0;
        *(uint8_t *)(v2 + 468) = 0;
        *(uint8_t *)(v2 + 516) = 0;
        *(uint8_t *)(v2 + 564) = 0;
        *(uint8_t *)(v2 + 612) = 0;
        *(uint8_t *)(v2 + 660) = 0;
        *(uint8_t *)(v2 + 708) = 0;
        *(uint8_t *)(v2 + 756) = 0;
        *(uint8_t *)(v2 + 804) = 0;
        *(uint8_t *)(v2 + 852) = 0;
        *(uint8_t *)(v2 + 900) = 0;
        *(uint8_t *)(v2 + 948) = 0;
        *(uint8_t *)(v2 + 996) = 0;
        *(uint8_t *)(v2 + 1044) = 0;
        *(uint8_t *)(v2 + 1092) = 0;
        *(uint8_t *)(v2 + 1140) = 0;
        *(uint8_t *)(v2 + 1188) = 0;
        *(uint8_t *)(v2 + 1236) = 0;
        *(uint8_t *)(v2 + 1284) = 0;
        *(uint8_t *)(v2 + 1332) = 0;
        *(uint8_t *)(v2 + 1380) = 0;
        *(uint8_t *)(v2 + 1428) = 0;
        *(uint8_t *)(v2 + 1476) = 0;
        *(uint8_t *)(v2 + 1524) = 0;
    }
    return;
}

int32_t sub_1457794d0(void)
{
    uint64_t rbx;
    void *v1;
    uint64_t v2, v3;
    uint32_t local_24;

    if (*(uint32_u *)&g_149dd7e24 != 0) {
        v1 = (void *)&g_149dd7e28;
        v2 = (rbx & 0xffffffffffffff00) | 1;
        v3 = 0;
        for (;;) {
            sub_144f16940(v1, &local_24);
            if ((~local_24 & 0xfffffff) != 0) {
                v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)sub_144e7ac10(v1));
            }
            v3 = v3 + 1;
            if (v3 >= *(uint32_u *)&g_149dd7e24) {
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
            v1 = ((char *)(v1)) + 4;
        }
    }
    v2 = (rbx & 0xffffffffffffff00) | 1;
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

void sub_145779540(void)
{
    uint16_t v1;
    void *v2;
    struct s_144e510e0_0 *v3;
    uint64_t v4, v5;

    v1 = *(uint16_u *)&g_149e74d8a;
    v2 = *(ptr_u *)&g_149e74d80;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v3 = ((struct class_1463708a0 *)(((char *)(v2)) + 208));
        v4 = (uint64_t)((uint32_t)v1 << 6) * 5;
        for (;;) {
            sub_144e510e0(v3);
            v3 = ((struct class_1463708a0 *)(((char *)((void *)v3)) + 320));
            v5 = v4 - 320;
            if (v4 == 320) break;
            v4 = v5;
        }
    }
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    *(uint64_u *)&g_149e74d80 = 0;
    *(uint32_u *)&g_149e74d88 = 0;
    return;
}

void sub_1457795b0(void)
{
    *(uint8_t *)&g_149e52698 = 255;
    *(uint64_u *)&g_149e52690 = 0x461c3c00461c3c00;
    *(uint32_u *)&g_149e52668 = 0;
    *(uint128_t *)&g_149e52610 = 0;
    *(uint64_u *)&g_149e52620 = 0x3f800000;
    *(uint64_u *)(((char *)((void *)&g_149e52620)) + 8) = 0;
    *(uint64_u *)&g_149e52630 = 0x80000000bf800000;
    *(uint64_u *)(((char *)((void *)&g_149e52630)) + 8) = 0x8000000080000000;
    *(uint64_u *)&g_149e52640 = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)&g_149e52640)) + 8) = 0;
    *(uint64_u *)&g_149e52650 = 0xbf80000080000000;
    *(uint64_u *)(((char *)((void *)&g_149e52650)) + 8) = 0x8000000080000000;
    *(uint32_u *)&g_149e52660 = 0x1010101;
    *(uint8_t *)&g_149e52664 = 1;
    return;
}

void sub_145779630(struct s_145779630_0 *a1, uint64_t a2, uint64_t a3)
{
    struct s_145779630_32 *v1;
    uint32_t v2, v3, v5, v6;
    struct s_145779630_33 *v4;

    a1->f0x0_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0xc_32 = *(uint32_u *)&g_14abbef40;
    if (__builtin_expect(!!(a2 != 0), 0)) {
        v1 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
        v2 = (uint32_t)((a2 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
        v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    } else {
        v3 = 0x1ffff;
    }
    a1->f0x620_32 = v3;
    if (__builtin_expect(!!(a3 != 0), 0)) {
        v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe940));
        v5 = (uint32_t)((a3 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        v6 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
    } else {
        v6 = 0x1ffff;
    }
    a1->f0x624_32 = v6;
    a1->f0x20_8 = 0;
    a1->f0x50_8 = 0;
    a1->f0x80_8 = 0;
    a1->f0xb0_8 = 0;
    a1->f0xe0_8 = 0;
    a1->f0x110_8 = 0;
    a1->f0x140_8 = 0;
    a1->f0x170_8 = 0;
    a1->f0x1a0_8 = 0;
    a1->f0x1d0_8 = 0;
    a1->f0x200_8 = 0;
    a1->f0x230_8 = 0;
    a1->f0x260_8 = 0;
    a1->f0x290_8 = 0;
    a1->f0x2c0_8 = 0;
    a1->f0x2f0_8 = 0;
    a1->f0x320_8 = 0;
    a1->f0x350_8 = 0;
    a1->f0x380_8 = 0;
    a1->f0x3b0_8 = 0;
    a1->f0x3e0_8 = 0;
    a1->f0x410_8 = 0;
    a1->f0x440_8 = 0;
    a1->f0x470_8 = 0;
    a1->f0x4a0_8 = 0;
    a1->f0x4d0_8 = 0;
    a1->f0x500_8 = 0;
    a1->f0x530_8 = 0;
    a1->f0x560_8 = 0;
    a1->f0x590_8 = 0;
    a1->f0x5c0_8 = 0;
    a1->f0x5f0_8 = 0;
    a1->f0x8_8 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 1612) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 1580) = v256(0, 0, 0, 0);
    a1->f0x66c_32 = 0;
    return;
}

struct s_1457797c0_0 *sub_1457797c0(struct s_1457797c0_0 *a1)
{
    a1->f0xd8_64 = 0;
    a1->f0xe0_32 = 0;
    a1->f0x150_64 = 0;
    a1->f0x18c_64 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 64) = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 232) = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 256) = 0;
    *(v256_u *)(((char *)((void *)a1)) + 280) = v256(0, 0, 0, 0);
    a1->f0x138_64 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 348) = v256(0, 0, 0, 0);
    a1->f0x17c_64 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 412) = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 436) = 0;
    *(v256_u *)(((char *)((void *)a1)) + 792) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 801) = v256(0, 0, 0, 0);
    return a1;
}

void sub_145779850(void)
{
    uint64_t v1, v2, v3;

    *(uint64_u *)&g_14ab83ed0 = sub_144d9c140(16, 0x12800);
    *(uint64_u *)&g_14ab83ef0 = 128;
    v1 = sub_144f97130(32);
    *(uint64_u *)&g_14ab83ed8 = v1;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    *(uint64_u *)&g_14ab83ee0 = v1 + 16;
    v2 = sub_144f97130(256);
    *(uint64_u *)&g_14ab83ee8 = v2;
    v3 = 0;
    do {
        *(v256_u *)(v2 + (v3 << 1)) = v256(0x1000100010001, 0x1000100010001, 0x1000100010001, 0x1000100010001);
        v3 = v3 + 16;
    } while (v3 != 128);
    sub_1415e0cf0(__noarg, __noarg, __noarg, __noarg); return;
}

int8_t sub_1457798e0(uint32_t a1)
{
    if (__builtin_expect(!!(a1 == 2), 0)) {
        sub_140188ad0(((struct s_140188ad0_0 *)(&g_149188560)), 0);
        sub_140188ad0(((struct s_140188ad0_0 *)(&g_149188578)), 1);
        sub_140188ad0(((struct s_140188ad0_0 *)(&g_149188590)), 2);
        sub_140188ad0(((struct s_140188ad0_0 *)(&g_1491885a8)), 3);
        ((void (*)(FD_ANYARGS))sub_143a260a0)(168, 3);
        sub_143a260b0();
    }
    *(uint32_u *)&g_1491885d8 = 0xffffffff;
    *(uint32_u *)&g_1491885d4 = 0xffffffff;
    sub_145779970();
    *(uint32_u *)&g_1492d792c = 0xffffffff;
    *(uint8_t *)&g_149188558 = 1;
    *(uint8_t *)&g_1492d7920 = 1;
    return 1;
}

void sub_145779970(void)
{
    sub_1457799c0(((struct s_140268300_33 *)(&g_1491885e0)));
    sub_1457799c0(((struct s_140268300_33 *)(&g_1491885f0)));
    sub_1457799c0(((struct s_140268300_33 *)(&g_149188600)));
    sub_1457799c0(((struct s_140268300_33 *)(&g_149188610)));
    *(uint64_u *)&g_14aa553a8 = 0;
    return;
}

void sub_1457799c0(struct s_1457799c0_0 *a1)
{
    uint32_t v1, v2;

    v1 = a1->f0x8_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        if ((uint8_t)sub_143a1b740(v1) == 0) {
            v2 = v1;
        } else {
            sub_1414a5e70(v1);
            v2 = a1->f0x8_32;
        }
        sub_14175b290(v2);
        a1->f0x8_32 = 0;
        a1->f0x0_64 = 0;
        a1->f0xc_8 = 0;
    }
    return;
}

void sub_145779a10(void)
{
    uint64_t v1;
    uint16_t v2, v3;
    uint8_t v4;

    *(uint32_u *)&g_149188be4 = 0;
    sub_145779aa0();
    sub_14577a4d0(((struct class_14655b9b0 *)(sub_14504c1b0())));
    *(uint8_t *)&g_149188b98 = (uint8_t)sub_1415f2230(((void *)("vfxvbuffer_draw")));
    *(uint8_t *)&g_149188b99 = (uint8_t)sub_1415f2230(((void *)("vfxvbufferalphaclip_draw")));
    v1 = sub_1408e8930(0x34d35886, 1);
    v2 = *(uint16_u *)&g_14909ebc0;
    v3 = *(uint16_u *)&g_149c3d7e8;
    v4 = *(uint8_t *)&g_149c3d7e4;
    *(uint16_u *)&g_149188b9a = v1;
    *(uint16_u *)&g_149188b9e = v2;
    *(uint8_t *)&g_149188ba0 = v4;
    *(uint16_u *)&g_149188b9c = v3;
    ((void (*)(FD_ANYARGS))sub_14577edf0)((uint8_t)v3, v4, (uint8_t)v2); return;
}

void sub_145779aa0(void)
{
    struct s_1406eb740_0 *v1;
    struct s_1406eb740_2 *v2;
    uint8_t local_c[12];

    v1 = (struct s_1406eb740_0 *)sub_1406ebaa0(4096, 12, 1, 0, 136, 0, 45, 0, 0);
    v2 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_149188b90));
    *(uint64_u *)local_c = 0xffffffff00000000;
    *(uint32_u *)&local_c[8] = 0;
    *(uint64_u *)&g_149188b90 = ((uint64_u)(sub_1406eb740(v1, ((struct s_14005d3e0_1 *)(local_c)), v2)));
    return;
}

void sub_145779b10(uint32_t a1)
{
    if (__builtin_expect(!!(a1 == 8), 1)) {
        sub_1415df980(); return;
    }
    if (a1 == 2) {
        *(uint32_u *)&g_14a9b04f0 = 32;
        *(uint8_t *)&g_14a9af18c = 0;
        *(uint8_t *)&g_14a9af18e = 0;
        *(uint8_t *)&g_14a9af22c = 0;
        *(uint8_t *)&g_14a9af22e = 0;
        *(uint8_t *)&g_14a9af2cc = 0;
        *(uint8_t *)&g_14a9af2ce = 0;
        *(uint8_t *)&g_14a9af36c = 0;
        *(uint8_t *)&g_14a9af36e = 0;
        *(uint8_t *)&g_14a9af40c = 0;
        *(uint8_t *)&g_14a9af40e = 0;
        *(uint8_t *)&g_14a9af4ac = 0;
        *(uint8_t *)&g_14a9af4ae = 0;
        *(uint8_t *)&g_14a9af54c = 0;
        *(uint8_t *)&g_14a9af54e = 0;
        *(uint8_t *)&g_14a9af5ec = 0;
        *(uint8_t *)&g_14a9af5ee = 0;
        *(uint8_t *)&g_14a9af68c = 0;
        *(uint8_t *)&g_14a9af68e = 0;
        *(uint8_t *)&g_14a9af72c = 0;
        *(uint8_t *)&g_14a9af72e = 0;
        *(uint8_t *)&g_14a9af7cc = 0;
        *(uint8_t *)&g_14a9af7ce = 0;
        *(uint8_t *)&g_14a9af86c = 0;
        *(uint8_t *)&g_14a9af86e = 0;
        *(uint8_t *)&g_14a9af90c = 0;
        *(uint8_t *)&g_14a9af90e = 0;
        *(uint8_t *)&g_14a9af9ac = 0;
        *(uint8_t *)&g_14a9af9ae = 0;
        *(uint8_t *)&g_14a9afa4c = 0;
        *(uint8_t *)&g_14a9afa4e = 0;
        *(uint8_t *)&g_14a9afaec = 0;
        *(uint8_t *)&g_14a9afaee = 0;
        *(uint8_t *)&g_14a9afb8c = 0;
        *(uint8_t *)&g_14a9afb8e = 0;
        *(uint8_t *)&g_14a9afc2c = 0;
        *(uint8_t *)&g_14a9afc2e = 0;
        *(uint8_t *)&g_14a9afccc = 0;
        *(uint8_t *)&g_14a9afcce = 0;
        *(uint8_t *)&g_14a9afd6c = 0;
        *(uint8_t *)&g_14a9afd6e = 0;
        *(uint8_t *)&g_14a9afe0c = 0;
        *(uint8_t *)&g_14a9afe0e = 0;
        *(uint8_t *)&g_14a9afeac = 0;
        *(uint8_t *)&g_14a9afeae = 0;
        *(uint8_t *)&g_14a9aff4c = 0;
        *(uint8_t *)&g_14a9aff4e = 0;
        *(uint8_t *)&g_14a9affec = 0;
        *(uint8_t *)&g_14a9affee = 0;
        *(uint8_t *)&g_14a9b008c = 0;
        *(uint8_t *)&g_14a9b008e = 0;
        *(uint8_t *)&g_14a9b012c = 0;
        *(uint8_t *)&g_14a9b012e = 0;
        *(uint8_t *)&g_14a9b01cc = 0;
        *(uint8_t *)&g_14a9b01ce = 0;
        *(uint8_t *)&g_14a9b026c = 0;
        *(uint8_t *)&g_14a9b026e = 0;
        *(uint8_t *)&g_14a9b030c = 0;
        *(uint8_t *)&g_14a9b030e = 0;
        *(uint8_t *)&g_14a9b03ac = 0;
        *(uint8_t *)&g_14a9b03ae = 0;
        *(uint8_t *)&g_14a9b044c = 0;
        *(uint8_t *)&g_14a9b044e = 0;
        *(uint8_t *)&g_14a9b04ec = 0;
        *(uint8_t *)&g_14a9b04ee = 0;
    }
    return;
}

void sub_145779cb0(uint32_t a1)
{
    struct s_145779cb0_32 *v1;
    struct s_1415e6800_0 *v2;
    struct s_145779cb0_33 *v3;
    void *v4, *v5;

    if (a1 == 32) {
        sub_145779e80();
        sub_1415de4b0();
    } else if (a1 == 2) {
        sub_145779f70();
        sub_14577b990();
        *(ptr_u *)&g_14a92da40 = (void *)&g_146b16378;
        *(ptr_u *)&g_14a924830 = (void *)&g_146b16378;
        sub_1415de160(sub_145779eb0());
        sub_14577a0b0();
        sub_145784fc0();
        sub_145779f10();
        v1 = ((struct s_14036b6e0_35 *)(*(ptr_u *)&g_14a924b78));
        *(uint8_t *)&g_149df71d0 = (uint8_t)sub_144f28cd0(((void *)(v1->f0xc80_64)), v1->f0xcf8_16, 0x608e695e);
        sub_14577a260();
        v2 = (struct s_1415e6800_0 *)sub_144f97130(64);
        *(v256_u *)v2 = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v2)) + 32) = v256(0, 0, 0, 0);
        sub_14002fc20(v2);
        *(ptr_u *)&g_149df71d8 = v2;
        sub_141d20d40(v2, 0, 512, 16, 0, 8);
        sub_145779ee0();
        *(uint32_u *)&g_149df6578 = 0;
        *(uint32_u *)&g_149df70a0 = 0;
        if (*(uint16_u *)&g_149dd87ca <= 3) {
            sub_14577a5e0(*(uint16_u *)&g_149dd87c8);
        }
        *(uint16_u *)&g_149dd87d0 = 0;
        v3 = ((struct s_145779cb0_33 *)(*(ptr_u *)&g_14a943760));
        v3->f0x2b7a8_32 = *(uint32_u *)&g_149dd8f60;
        *(uint64_u *)&g_149dd87d4 = 0x3d0888893d088889;
        *(uint8_t *)&g_149dd8f64 = 0;
        v4 = *(ptr_u *)&g_149dd8f20;
        sub_1415ddf70(v4, 0x749adac4, 1, 2);
        sub_1415ddf70(((char *)(v4)) + 8, 0xd91c3cb8, 2, 1);
        v5 = *(ptr_u *)&g_149dd8f28;
        sub_1415ddf70(v5, 0xf8dcd913, 1, 2);
        sub_1415ddf70(((char *)(v5)) + 8, 0x510b174e, 2, 1);
        *(uint8_t *)&g_149dd8f30 = (uint8_t)sub_1406b6da0();
        *(uint8_t *)&g_149dd8f31 = (uint8_t)sub_1415de0e0();
        *(uint8_t *)&g_149df71d1 = 1;
    }
    sub_1403a9100(); return;
}

void sub_145779e80(void)
{
    sub_1415de0f0();
    sub_145779ea0();
    sub_1415e0b80(); return;
}

void sub_145779ea0(void)
{
    sub_14577a1e0(); return;
}

uint64_t sub_145779eb0(void)
{
    uint64_t v1;

    v1 = sub_144fc21d0(((void *)("curlNoise")), 0);
    return sub_145779ed0((uint32_t)v1);
}

uint64_t sub_145779ed0(uint32_t a1)
{
    return sub_145543660(((struct s_14018a7e0_32 *)(*(uint64_u *)&g_147bba0c0)), a1);
}

void sub_145779ee0(void)
{
    uint32_t v1;

    v1 = *(uint32_u *)(*(uint64_u *)&g_149974a98 + 12);
    if (v1 <= *(uint16_u *)&g_1485f9bc0) {
        return;
    }
    sub_145779fd0(v1, *(uint16_u *)&g_1485f9bb8); return;
}

void sub_145779f10(void)
{
    uint64_t v1;

    *(uint32_u *)&g_149dd804c = 0;
    *(uint8_t *)&g_149dd8050 = 0;
    *(uint32_u *)&g_149dd807c = 0;
    *(uint128_t *)&g_149dd8060 = 0;
    *(uint32_u *)&g_149dd8070 = 0;
    v1 = *(uint64_u *)&g_149dd8080;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_149dd8080 = 0;
    *(uint32_u *)&g_149dd8078 = 0;
    return;
}

void sub_145779f70(void)
{
    uint8_t local_20[24];

    *(uint64_u *)&local_20[14] = 0;
    *(uint16_u *)&local_20[22] = 257;
    *(uint64_u *)local_20 = 0x101001001070001;
    *(uint32_u *)&local_20[8] = 0x1010301;
    *(uint16_u *)&local_20[12] = 769;
    *(uint16_u *)&g_149dd8f10 = (uint16_t)sub_1411bc610(((struct s_140001830_35 *)(local_20)));
    *(uint8_t *)&local_20[9] = 6;
    *(uint8_t *)&local_20[13] = 6;
    *(uint16_u *)&g_149dd8f12 = (uint16_t)sub_1411bc610(((struct s_140001830_35 *)(local_20)));
    return;
}

void sub_145779fd0(int32_t a1, uint32_t a2)
{
    void *v1, *v2;

    v1 = *(ptr_u *)&g_1485f9bb0;
    v2 = (void *)sub_144d9c140(8, (int64_t)a1 << 3);
    memcpy(v2, v1, (uint64_t)a2 << 3);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint16_u *)&g_1485f9bc0 = a1;
    *(ptr_u *)&g_1485f9bb0 = v2;
    return;
}

void sub_14577a030(void *a1)
{
    uint8_t local_a8[9];
    uint8_t local_90[127];

    sub_14577a090(((struct s_140107cf0_0 *)(local_a8)));
    *(uint8_t *)&local_a8[8] = *(uint8_t *)&local_a8[8] | 1;
    *(ptr_u *)local_90 = (void *)&g_14a9435a8;
    *(uint64_u *)&local_90[8] = 0;
    *(uint32_u *)&local_90[120] = 0;
    *(uint32_u *)&local_90[123] = 0;
    sub_141621a70(((struct s_140107cf0_0 *)(local_a8)), a1, ((void *)("zmt")), ((struct s_140324330_1 *)(local_90)));
    return;
}

void sub_14577a090(struct s_14577a090_0 *a1)
{
    sub_141285aa0(a1);
    a1->f0x0_64 = *(uint64_u *)&g_146dcfac0;
    return;
}

void sub_14577a0b0(void)
{
    sub_14577cb80();
    sub_1415e08c0();
    ((struct class_1466d16a0 *)(*(uint64_u *)&g_14a943760))->sub_14577ce50();
    sub_14577a160();
    sub_14577a130();
    sub_1415e0610();
    sub_14578cdb0();
    *(uint32_u *)&g_147bbb5c0 = 16;
    *(v256_u *)&g_147bbb500 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147bbb520 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147bbb540 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147bbb560 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147bbb580 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147bbb5a0 = v256(0, 0, 0, 0);
    sub_14577c680(); return;
}

void sub_14577a130(void)
{
    if (*(uint32_u *)&g_1487598c0 <= 1023) {
        sub_1415e5ce0(1024);
    }
    sub_1415de620(0x97e49a6c, 0x1000002); return;
}

void sub_14577a160(void)
{
    uint64_t v1;
    uint32_t v2;

    v1 = *(uint64_u *)&g_147bbcc68;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_147bbcc68 = 0;
    *(uint8_t *)&g_147bbcc70 = 0;
    *(uint8_t *)&g_147bbcc78 = 0;
    sub_1415de200(0);
    if (__builtin_expect(!!(*(uint8_t *)&g_147bbcc78 == 0), 0)) {
        sub_1415de200((uint32_t)*(uint8_t *)&g_147bbcc70 << 8);
    }
    *(uint8_t *)&g_147bbcc70 = 1;
    v2 = *(uint32_u *)&g_147bbcc58;
    if (__builtin_expect(!!(v2 > 511), 0)) {
        return;
    }
    sub_1415e12d0(512); return;
}

void sub_14577a1e0(void)
{
    struct s_14577a1e0_32 *v1;
    uint64_t v2, v4;
    struct s_14577a1e0_33 *v3;
    uint64_t local_18;

    v1 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
    v2 = sub_1450cef40(((void *)(v1->f0x8_64)), v1->f0x10_32, 0x97e49a6c, 512);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 108), 108);
    v3 = (struct s_14577a1e0_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 68);
    }
    v4 = local_18;
    *(ptr_u *)&g_147bba930 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_14577a260(void)
{
    if (*(uint16_u *)&g_149df720a <= 511) {
        sub_145beafb0(((struct s_140145b90_0 *)(&g_149df7200)), 512, *(uint16_u *)&g_149df7208);
    }
    if (*(uint16_u *)&g_149df7222 <= 511) {
        sub_145beafb0(((struct s_140145b90_0 *)(&g_149df7218)), 512, *(uint16_u *)&g_149df7220);
    }
    *(uint64_u *)&g_149df71e0 = *(uint64_u *)&g_14a924b70;
    *(uint8_t *)&g_149df71e8 = (uint8_t)sub_1415de1d0(0, 0x4d18fca5);
    *(uint16_u *)&g_149df71f0 = (uint16_t)sub_141af4540(0, 0x1948e9aa);
    return;
}

void sub_14577a2f0(uint32_t a1)
{
    uint64_t v1, v2;
    struct s_14577a2f0_40 *v3;
    struct s_14577a2f0_41 *v4;
    struct s_14577a2f0_42 *v5;
    struct s_14577a2f0_43 *v6;
    struct s_14577a2f0_44 *v7;
    struct s_14577a2f0_45 *v8;
    struct s_14577a2f0_46 *v9;
    struct s_14577a2f0_47 *v10;

    if (__builtin_expect(!!(a1 != 32), 1)) {
        return;
    }
    sub_14577a760();
    v1 = *(uint64_u *)&g_149e49490;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_149e49490 = 0;
    *(uint32_u *)&g_149e49498 = 0;
    sub_14577f2a0(0);
    if (__builtin_expect(!!(*(uint16_u *)&g_149e4949a < 8), 0)) {
        sub_14577f2a0(*(uint16_u *)&g_149e49498);
    }
    *(uint16_u *)&g_149e49498 = 8;
    *(uint32_u *)*(uint64_u *)&g_149e49490 = 0x1ffff;
    *(uint64_u *)(*(uint64_u *)&g_149e49490 + 4) = 0x1ffff00000000;
    *(uint64_u *)(*(uint64_u *)&g_149e49490 + 12) = 0x1ffff00000000;
    *(uint64_u *)(*(uint64_u *)&g_149e49490 + 20) = 0x1ffff00000000;
    *(uint64_u *)(*(uint64_u *)&g_149e49490 + 28) = 0x1ffff00000000;
    *(uint64_u *)(*(uint64_u *)&g_149e49490 + 36) = 0x1ffff00000000;
    *(uint64_u *)(*(uint64_u *)&g_149e49490 + 44) = 0x1ffff00000000;
    *(uint64_u *)(*(uint64_u *)&g_149e49490 + 52) = 0x1ffff00000000;
    *(uint32_u *)(*(uint64_u *)&g_149e49490 + 60) = 0;
    v2 = *(uint64_u *)&g_149e494a0;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_144d9c130(v2);
    }
    *(uint64_u *)&g_149e494a0 = 0;
    *(uint32_u *)&g_149e494a8 = 0;
    sub_14577f040(0);
    if (__builtin_expect(!!(*(uint16_u *)&g_149e494aa < 8), 0)) {
        sub_14577f040(*(uint16_u *)&g_149e494a8);
    }
    *(uint16_u *)&g_149e494a8 = 8;
    *(uint32_u *)*(uint64_u *)&g_149e494a0 = 0x1ffff;
    v3 = ((struct s_1441235d0_1 *)(*(ptr_u *)&g_149e494a0));
    v3->f0xc_8 = 0;
    v3->f0x4_64 = 0;
    v3->f0x10_32 = 0x1ffff;
    v4 = ((struct s_14577a2f0_41 *)(*(ptr_u *)&g_149e494a0));
    v4->f0x1c_8 = 0;
    v4->f0x14_64 = 0;
    v4->f0x20_32 = 0x1ffff;
    v5 = ((struct s_14577a2f0_42 *)(*(ptr_u *)&g_149e494a0));
    v5->f0x2c_8 = 0;
    v5->f0x24_64 = 0;
    v5->f0x30_32 = 0x1ffff;
    v6 = ((struct s_14577a2f0_43 *)(*(ptr_u *)&g_149e494a0));
    v6->f0x3c_8 = 0;
    v6->f0x34_64 = 0;
    v6->f0x40_32 = 0x1ffff;
    v7 = ((struct s_14577a2f0_44 *)(*(ptr_u *)&g_149e494a0));
    v7->f0x4c_8 = 0;
    v7->f0x44_64 = 0;
    v7->f0x50_32 = 0x1ffff;
    v8 = ((struct s_14577a2f0_45 *)(*(ptr_u *)&g_149e494a0));
    v8->f0x5c_8 = 0;
    v8->f0x54_64 = 0;
    v8->f0x60_32 = 0x1ffff;
    v9 = ((struct s_14577a2f0_46 *)(*(ptr_u *)&g_149e494a0));
    v9->f0x6c_8 = 0;
    v9->f0x64_64 = 0;
    v9->f0x70_32 = 0x1ffff;
    v10 = ((struct s_14577a2f0_47 *)(*(ptr_u *)&g_149e494a0));
    v10->f0x7c_8 = 0;
    v10->f0x74_64 = 0;
    return;
}

void sub_14577a4d0(struct s_1407b4e10_0 *a1)
{
    uint64_t v1, v2;
    struct s_140cc26b0_3 *v3;
    uint8_t local_46[14];
    uint128_t local_38;

    v1 = sub_1407b4dc0(a1);
    v2 = sub_1407b4d80(a1);
    sub_14501f4a0(((struct s_1403441f0_0 *)(local_46)), 3, (uint16_t)v1, (uint16_t)v2, 1, 0, 255, 1, 1);
    *(uint8_t *)&local_46[13] = *(uint8_t *)&local_46[13] | 0x13;
    v3 = ((struct s_14047c8a0_0 *)(*(ptr_u *)&g_149188b88));
    local_38 = 0;
    *(uint64_u *)&g_149188b88 = ((uint64_u)(sub_140cc24a0(0x2e002e, 0, v3, ((struct s_140164db0_1 *)(local_46)), ((uint64_t)(&local_38)), 0, 0, 1, 0)));
    return;
}

void sub_14577a580(uint32_t a1, uint32_t a2)
{
    uint32_t v1;
    void *v2;
    uint32_t local_14;

    v1 = *(uint32_u *)&g_149dd7e24;
    if (v1 != *(uint32_u *)&g_149dd7e20) {
        v2 = ((char *)((void *)g_149dd7e28)) + ((uint64_t)v1 << 2);
        *(uint32_u *)&g_149dd7e24 = v1 + 1;
        *(uint32_u *)v2 = 0xfffffff;
        ((uint64_t (*)(FD_ANYARGS))sub_1451d0a60)(&local_14, a1, a2, 32);
        sub_144fefc40(v2, local_14, (__clobbered_r8 & 0xffffffffffff0000) | 36);
    }
    return;
}

void sub_14577a5e0(uint32_t a1)
{
    uint64_t v1, v2, v3, v4, v5, v7;
    void *v6;

    v1 = *(uint64_u *)&g_149dd87c0;
    v2 = sub_144d9c140(16, 7360);
    v3 = a1;
    if (__builtin_expect(!!(a1 != 0), 0)) {
        v4 = v3 * 1840;
        v5 = 0;
        do {
            v6 = (void *)(v2 + v5);
            if (v6 != NULL) {
                memcpy(v6, ((void *)(v1 + v5)), 1840);
            }
            v5 = v5 + 1840;
        } while (v4 != v5);
        if (a1 == 4) goto L_b5;
    }
    v7 = v3 * 1840;
    do {
        if (v2 != 0) {
            sub_1451d17a0(((struct s_140031a00_35 *)(v2 + v7)));
        }
        v7 = v7 + 1840;
    } while (v7 != 7360);
L_b5:
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    *(uint16_u *)&g_149dd87ca = 4;
    *(uint64_u *)&g_149dd87c0 = v2;
    return;
}

void sub_14577a6a0(void)
{
    uint16_t v1, v2;
    uint8_t v3;
    struct s_14577a6a0_32 *v4;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint8_t local_58[9];
    uint8_t local_48[16];
    uint8_t local_38[12];

    v1 = *(uint16_u *)&g_146b1729c;
    v2 = *(uint16_u *)&g_149dd6f40;
    v3 = *(uint8_t *)&g_14a9583d8;
    *(uint64_u *)local_58 = 34;
    *(uint8_t *)&local_58[8] = 20;
    *(uint128_t *)local_48 = 0;
    sub_141d186a0(((struct s_140057970_32 *)(local_48)), 1);
    v4 = ((struct s_14049eb70_0 *)(*(ptr_u *)&local_48[8]));
    v4->f0x0_16 = v1;
    v4->f0x2_16 = v2;
    v4->f0x4_8 = v3;
    v4->f0x5_8 = 0;
    local_60 = 0xffffffff;
    local_64 = 0xffffffff;
    *(ptr_u *)local_38 = v4;
    local_5c = 0;
    *(uint32_u *)&local_38[8] = 1;
    sub_14577cce0(*(uint8_t *)&g_146b17298, ((struct s_140004550_1 *)(local_58)), ((struct s_140004ce0_1 *)(local_38)), &local_64, ((uint64_t)(&local_60)), ((uint64_t)(&local_5c)));
    sub_144d9c130(((uint64_t)(v4))); return;
}

void sub_14577a760(void)
{
    *(uint8_t *)&g_149e48c84 = 255;
    *(uint8_t *)&g_149e48cc8 = 255;
    *(uint8_t *)&g_149e48d08 = 255;
    *(uint8_t *)&g_149e48d48 = 255;
    *(uint8_t *)&g_149e48d88 = 255;
    *(uint8_t *)&g_149e48dc8 = 255;
    *(uint8_t *)&g_149e48e08 = 255;
    *(uint8_t *)&g_149e48e48 = 255;
    *(uint8_t *)&g_149e48e88 = 255;
    *(uint8_t *)&g_149e48ec8 = 255;
    *(uint8_t *)&g_149e48f08 = 255;
    *(uint8_t *)&g_149e48f48 = 255;
    *(uint8_t *)&g_149e48f88 = 255;
    *(uint8_t *)&g_149e48fc8 = 255;
    *(uint8_t *)&g_149e49008 = 255;
    *(uint8_t *)&g_149e49048 = 255;
    *(uint8_t *)&g_149e49088 = 255;
    *(uint8_t *)&g_149e490c8 = 255;
    *(uint8_t *)&g_149e49108 = 255;
    *(uint8_t *)&g_149e49148 = 255;
    *(uint8_t *)&g_149e49188 = 255;
    *(uint8_t *)&g_149e491c8 = 255;
    *(uint8_t *)&g_149e49208 = 255;
    *(uint8_t *)&g_149e49248 = 255;
    *(uint8_t *)&g_149e49288 = 255;
    *(uint8_t *)&g_149e492c8 = 255;
    *(uint8_t *)&g_149e49308 = 255;
    *(uint8_t *)&g_149e49348 = 255;
    *(uint8_t *)&g_149e49388 = 255;
    *(uint8_t *)&g_149e493c8 = 255;
    *(uint8_t *)&g_149e49408 = 255;
    *(uint8_t *)&g_149e49448 = 255;
    *(uint8_t *)&g_149e49488 = 255;
    return;
}

uint64_t sub_14577a830(void)
{
    int32_t v1;
    uint32_t v2, v3, v5;
    uint16_t v4;
    void *v6;
    uint64_t v7, v8, v9;
    uint16_t local_1a;

    v1 = *(uint32_u *)&g_1499d1f04 - 1;
    if (__builtin_expect(!!(v1 > -1), 0)) {
        v2 = v1;
        for (;;) {
            sub_141804a60(v2);
            v3 = v2 - 1;
            if (v2 == 0) break;
            v2 = v3;
        }
    }
    if (__builtin_expect(!!(*(uint32_u *)&g_1499d12e4 != *(uint32_u *)&g_1499d12e8), 0)) {
        for (;;) {
            local_1a = 0xffff;
            sub_1433575f0(&local_1a);
            v4 = local_1a;
            if (v4 < 0x7fff) {
                sub_145d539c0(((struct s_145d539c0_0 *)(((char *)((void *)&g_1499ac2e0)) + (uint64_t)v4 * 592)));
            }
            if (*(uint32_u *)&g_1499d12e4 == *(uint32_u *)&g_1499d12e8) break;
        }
    }
    *(uint32_u *)&g_1499abac4 = 0;
    v5 = *(uint32_u *)&g_1499ac2d4;
    if (__builtin_expect(!!(v5 != 0), 0)) {
        v6 = (void *)&g_1499ac3dc;
        v7 = (uint64_t)v5 * 592;
        for (;;) {
            v8 = sub_140104030(v6);
            v6 = ((char *)(v6)) + 592;
            v9 = v7 - 592;
            if (v7 == 592) break;
            v7 = v9;
        }
    } else {
        v8 = v5;
    }
    *(uint32_u *)&g_1499ac2d4 = 0;
    return v8;
}

struct s_14577a900_0 *sub_14577a900(struct s_14577a900_0 *a1)
{
    ((struct class_146520fd0 *)((struct class_146520fd0 *)a1))->ctor_2();
    sub_145aae990(((struct s_14122a900_0 *)(((char *)((void *)a1)) + 552)));
    ((struct class_1461e0340 *)((struct class_1461e0340 *)&a1->f0x258_64))->ctor_2();
    a1->f0x290_64 = 0;
    a1->f0x258_64 = (uint64_t)&g_1461e0360;
    *(uint128_u *)(((char *)((void *)a1)) + 968) = 0;
    a1->f0x3d8_64 = 0;
    a1->f0x3e0_16 = 1;
    *(uint64_u *)(((char *)((void *)a1)) + 2080) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)a1)) + 2088) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)a1)) + 2096) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)a1)) + 2104) = 0xff7fffffff7fffff;
    a1->f0x848_32 = 0xfffffff;
    a1->f0x220_32 = 0;
    a1->f0x3c0_64 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 1008) = 0;
    a1->f0x3ba_8 = 0;
    a1->f0x812_8 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 720) = 0;
    a1->f0x808_32 = 0;
    a1->f0x3e8_64 = 0x420000007f7fffff;
    a1->f0x840_64 = 0;
    return a1;
}

struct class_146520fd0 *class_146520fd0::ctor_2()
{
    ((struct class_1465210e0 *)((struct class_1465210e0 *)this))->ctor();
    this->vt = ((struct class_146520fd0_vtbl *)((void *)&g_146520fd0));
    sub_14501f4a0(((struct s_1403441f0_0 *)(((char *)((void *)this)) + 304)), 0, 0, 0, 1, 0, 255, 1, 1);
    this->f0x140_32 = 0x3fffff;
    *(uint128_u *)(((char *)((void *)this)) + 392) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 440) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 488) = 0;
    this->f0x1f8_8 = 0;
    this->f0x1f9_16 = 513;
    this->f0x200_64 = 0;
    this->f0x208_32 = 0;
    this->vt->vf1(this);
    return this;
}

uint64_t class_146520fd0::vf1()
{
    uint64_t v1;

    ((struct class_1465210e0 *)((struct class_1465210e0 *)this))->vf1();
    this->f0xf0_64 = 0;
    this->f0xfc_32 = 0;
    this->f0x12c_8 = this->f0x12c_8 & 0xfc;
    this->f0x18_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 328) = v256(0, 0, 0, 0);
    this->f0x210_64 = 0xffffffffffffffff;
    v1 = sub_140f6d640(((struct s_140f6d4e0_0 *)(this)), 0.0);
    this->f0x218_8 = this->f0x218_8 & 0xfc;
    *(uint128_t *)(((char *)((void *)this)) + 272) = 0;
    return v1;
}

void sub_14577ab00(void)
{
    if ((uint8_t)sub_14577c7b0() == 0) {
        return;
    }
    sub_145780900();
    sub_14577e080();
    sub_14577b040();
    sub_14577ac10();
    sub_14577ac30();
    sub_14577ac90();
    sub_14577b1c0();
    sub_145785bf0();
    sub_145788ee0();
    sub_14577ad40();
    sub_14577dab0();
    sub_1415e3750();
    sub_14577d5a0();
    sub_14577abe0();
    sub_14577ae10();
    sub_1457849f0();
    sub_14577bde0();
    sub_14577c8f0();
    sub_14577acc0();
    sub_14577b340();
    sub_14577eba0();
    sub_1415eee50();
    sub_1457816b0();
    sub_14577abf0();
    sub_14577ac60();
    sub_145782910();
    sub_14578e010();
    sub_1415eb440();
    sub_145787fc0();
    sub_1457855f0();
    sub_14578d6e0();
    sub_1457805a0();
    sub_1415eb950();
    sub_14577ca30();
    sub_14577afc0();
    sub_14577af40();
    sub_14577ad00();
    sub_1415df300(); return;
}

void sub_14577abe0(void)
{
    sub_14577aeb0(((struct s_145702930_0 *)(*(uint64_u *)&g_14983c0d8))); return;
}

void sub_14577abf0(void)
{
    sub_145781a30();
    sub_1415df2e0(); return;
}

void sub_14577ac10(void)
{
    sub_14577c550();
    sub_1415efd90();
    sub_145780230();
    sub_14577b280(); return;
}

void sub_14577ac30(void)
{
    if (*(uint8_t *)&g_149aa53b8 != 1) {
        return;
    }
    sub_1415e8e00();
    sub_1415eaf50(); return;
}

void sub_14577ac60(void)
{
    uint128_t v1;

    if (*(uint8_t *)&g_149aa53b8 == 1) {
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x6a341ea0, 25.0f,   &v1);
        *(uint32_u *)&g_146ade58c = v1;
    }
    return;
}

void sub_14577ac90(void)
{
    uint128_t v1;

    if (*(uint8_t *)&g_149aa53b8 == 1) {
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xbd1e2ef3, *(uint32_u *)&g_146ba7c34,   &v1);
        *(uint32_u *)&g_146ba7c34 = v1;
    }
    return;
}

void sub_14577acc0(void)
{
    uint128_t v1;

    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x26b7480f, 0.0f,   &v1);
    *(uint8_t *)&g_14765f668 = as_f32((uint32_t)v1) > 0.0f;
    return;
}

void sub_14577ad00(void)
{
    uint128_t v1, v3;
    uint32_t v2;

    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x30ce2052, *(uint32_u *)&g_146adb3b8,   &v1);
    v2 = *(uint32_u *)&g_146adb3bc;
    *(uint32_u *)&g_146adb3b8 = v1;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xbb2c0102, v2,   &v3);
    *(uint32_u *)&g_146adb3bc = v3;
    return;
}

void sub_14577ad40(void)
{
    if (*(uint8_t *)&g_149aa53b8 != 1) {
        return;
    }
    sub_145783e20();
    sub_145781dc0();
    sub_1415e3750();
    sub_14577bee0();
    sub_145784380();
    sub_14577ada0();
    sub_14577ad90();
    sub_14577add0();
    sub_14577ae60(); return;
}

void sub_14577ad90(void)
{
    sub_14577b100(); return;
}

void sub_14577ada0(void)
{
    uint128_t v1;

    if (*(uint8_t *)&g_149aa53b8 == 1) {
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xdb0bb772, 0.5f,   &v1);
        *(uint32_u *)&g_149dd8f60 = v1;
    }
    return;
}

void sub_14577add0(void)
{
    uint128_t v1;

    if (*(uint8_t *)&g_149aa53b8 == 1) {
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x9d06ec0f, 0.0f,   &v1);
        *(uint8_t *)&g_149e6fec1 = as_f32((uint32_t)v1) > 0.0f;
    }
    return;
}

void sub_14577ae10(void)
{
    uint128_t v1, v3;
    uint32_t v2;

    if (*(uint8_t *)&g_149aa53b8 == 1) {
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x4d0c8c0b, *(uint32_u *)&g_14801daf8,   &v1);
        v2 = *(uint32_u *)&g_14801dafc;
        *(uint32_u *)&g_14801daf8 = v1;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x7d869d03, v2,   &v3);
        *(uint32_u *)&g_14801dafc = v3;
    }
    return;
}

void sub_14577ae60(void)
{
    uint128_t v1, v2;

    if (*(uint8_t *)&g_149aa53b8 == 1) {
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xf71ce1de, 10.0f,   &v1);
        *(uint32_u *)&g_14a49ec80 = v1;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xb9ca0567, 15.0f,   &v2);
        *(uint32_u *)&g_14a49ec84 = v2;
    }
    return;
}

void sub_14577aeb0(struct s_14577aeb0_0 *a1)
{
    uint128_t v1, v2, v3, v4, v5;
    struct s_14577d8e0_0 *v6;

    if (*(uint8_t *)&g_149aa53b8 == 1) {
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x4fb86a46, 0.0f,   &v1);
        a1->f0x60_32 = v1;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xd0346ad3, 0.0f,   &v2);
        a1->f0x64_32 = v2;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x549988a0, 0.0f,   &v3);
        a1->f0x68_32 = v3;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x54ca5573, 0.0f,   &v4);
        a1->f0x6c_32 = v4;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xa77b175f, a1->f0x70_32,   &v5);
        a1->f0x70_32 = v5;
        v6 = (struct s_14577d8e0_0 *)a1->f0x90_64;
        if (v6 != NULL) {
            sub_14577d8e0(v6); return;
        }
    }
    return;
}

void sub_14577af40(void)
{
    uint64_t v1, v3;
    uint128_t v2, v4, v5;

    v1 = sub_14577afa0();
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xf77e6f86, 2.5f,   &v2);
    *(uint32_u *)&g_146bceab8 = v2;
    if ((uint32_t)v1 == 0) {
        v3 = 0x40120bd3;
        v4 = 0x41200000;
    } else {
        v3 = 0x2b5b33c3;
        v4 = 0x41f00000;
    }
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(v3, v4,   &v5);
    *(uint32_u *)&g_146adf498 = v5;
    return;
}

int8_t sub_14577afa0(void)
{
    uint8_t v1;

    v1 = (uint8_t)sub_140075140() ^ 1;
    return v1;
}

void sub_14577afc0(void)
{
    uint128_t v1, v2, v3, v4, v5;

    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x98100d56, 0.0f,   &v1);
    *(uint32_u *)&g_148562488 = v1;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x64cf6374, 0.0f,   &v2);
    *(uint32_u *)&g_14856248c = v2;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x23072af6, 0.0f,   &v3);
    *(uint32_u *)&g_148562490 = v3;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x46f33063, 0.0f,   &v4);
    *(uint32_u *)&g_148562494 = v4;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x731fb586, 0.0f,   &v5);
    *(uint32_u *)&g_148562498 = v5;
    return;
}

void sub_14577b040(void)
{
    if (*(uint8_t *)&g_149aa53b8 != 1) {
        return;
    }
    sub_14501aca0(0x139f06ca, 2.0f);
    sub_14501aca0(0x28e24eb5, 1.0f);
    sub_14501aca0(0xa5f632bc, 0.0f);
    sub_14501aca0(0xde23ec36, 0.0f);
    sub_14501aca0(0xed0aa4dc, 1.0f);
    sub_14501aca0(0x719f0d0d, 0.0f);
    sub_14501aca0(0xf142797c, 1.0f);
    sub_14501aca0(0xe3ee9e87, 1.0f);
    sub_14501aca0(0x669369b6, 1.0f); return;
}

void sub_14577b100(void)
{
    uint128_t v1, v2, v3, v4, v5, v6;

    if (*(uint8_t *)&g_149aa53b8 == 1) {
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xc3db7793, 0.0f,   &v1);
        *(uint32_u *)&g_14ab563b8 = f32_to_i64_trunc(as_f32((uint32_t)v1));
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xbabaa99b, 33.0f,   &v2);
        *(uint32_u *)&g_14ab563bc = f32_to_i64_trunc(as_f32((uint32_t)v2));
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xe1a39a4d, 1.0f,   &v3);
        *(uint32_u *)&g_14ab563c0 = f32_to_i32_trunc(as_f32((uint32_t)v3));
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xf5b890ab, 0.5f,   &v4);
        *(uint32_u *)&g_14ab563c4 = v4;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xf81c763d, 0.7f,   &v5);
        *(uint32_u *)&g_14ab563c8 = v5;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x8d7d8188, 0.8f,   &v6);
        *(uint32_u *)&g_14ab563cc = v6;
    }
    return;
}

void sub_14577b1c0(void)
{
    uint128_t v1, v2, v3, v4, v5, v6;

    if (*(uint8_t *)&g_149aa53b8 == 1) {
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xb5002fda, 1.0f,   &v1);
        *(uint32_u *)&g_146add8e4 = v1;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x56f40f5d, 2.0f,   &v2);
        *(uint32_u *)&g_146add8e8 = v2;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xcb5afdfa, 0.5f,   &v3);
        *(uint32_u *)&g_146add8ec = v3;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xb2f8d953, 1.0f,   &v4);
        *(uint32_u *)&g_146add8d0 = v4;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x681f8c5e, 0.25f,   &v5);
        *(uint32_u *)&g_146add8d4 = v5;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xc30bc08d, 100.0f,   &v6);
        *(uint32_u *)&g_146b524f0 = v6;
    }
    return;
}

void sub_14577b280(void)
{
    uint128_t v1, v2, v4, v6, v8, v9;
    uint32_t v3;
    int32_t v5;
    uint8_t v7;

    if (*(uint8_t *)&g_146b55c5c != 0) {
        v1 = 0x3f800000;
    } else {
        v1 = 0;
    }
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x8b83e989, v1,   &v2);
    v3 = *(uint32_u *)&g_146911660;
    *(uint8_t *)&g_146b55c5c = f32_lessgreater(as_f32((uint32_t)v2), 0.0f) | f32_unordered(as_f32((uint32_t)v2), 0.0f);
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xa2bb9a68, v3,   &v4);
    v5 = *(uint8_t *)&g_146b55c5d;
    *(uint32_u *)&g_146911660 = v4;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x8fb9c808, (float)v5,   &v6);
    v7 = *(uint8_t *)&g_14800a198;
    *(uint8_t *)&g_146b55c5d = f32_to_i32_trunc(as_f32((uint32_t)v6));
    if (__builtin_expect(!!(v7 != 0), 1)) {
        v8 = 0x3f800000;
    } else {
        v8 = 0;
    }
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xb0b662e1, v8,   &v9);
    *(uint8_t *)&g_14800a198 = f32_lessgreater(as_f32((uint32_t)v9), 0.0f) | f32_unordered(as_f32((uint32_t)v9), 0.0f);
    return;
}

void sub_14577b340(void)
{
    uint128_t v1, v3, v5, v6, v8, v10;
    uint32_t v2, v4, v7, v9;

    sub_14501aca0(0x4c01ffad, 0.0f);
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x2209d434, 0.0f,   &v1);
    v2 = *(uint32_u *)&g_148f23554;
    *(uint8_t *)&g_146ba7bfc = !f32_lessgreater(as_f32((uint32_t)v1), 1.0f) & !f32_unordered(as_f32((uint32_t)v1), 1.0f);
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xf344dde8, v2,   &v3);
    v4 = *(uint32_u *)&g_148f2355c;
    *(uint32_u *)&g_148f23554 = v3;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x99243cb5, v4,   &v5);
    *(uint32_u *)&g_148f2355c = v5;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x186e5039, 0.0f,   &v6);
    v7 = *(uint32_u *)&g_148f2354c;
    *(uint8_t *)&g_148f23558 = !f32_lessgreater(as_f32((uint32_t)v6), 1.0f) & !f32_unordered(as_f32((uint32_t)v6), 1.0f);
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xefa446ab, v7,   &v8);
    v9 = *(uint32_u *)&g_148f23550;
    *(uint32_u *)&g_148f2354c = v8;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xbb3fa46c, v9,   &v10);
    *(uint32_u *)&g_148f23550 = v10;
    return;
}

void sub_14577b420(uint32_t a1)
{
    struct s_14577b420_33 *v1;
    uint16_t v2;
    void *v3;
    struct s_1424959d0_0 *v4;
    struct s_1424959d0_0 *v5;
    uint128_t local_48;
    uint8_t local_36[14];

    if (__builtin_expect(!!(a1 != 2), 1)) {
        return;
    }
    sub_1415df440();
    sub_1415df370();
    v1 = (struct s_14577b420_33 *)sub_140b5a4f0(0x671a1765);
    *(ptr_u *)&g_148617b00 = v1;
    v3 = (void *)v1->f0xc80_64;
    v2 = v1->f0xcf8_16;
    *(uint8_t *)&g_148617b08 = (uint8_t)sub_144f28cd0(v3, v2, 0x81528544);
    *(uint8_t *)&g_148617b09 = (uint8_t)sub_144f28cd0(v3, v2, 0xa4ae97ab);
    *(uint8_t *)&g_148617b0a = (uint8_t)sub_144f28cd0(v3, v2, 0x3c041b8d);
    *(uint8_t *)&g_148617b0b = 1;
    *(uint8_t *)&g_148617b0c = (uint8_t)sub_144f28cd0(v3, v2, 0xc5b7781a);
    *(uint8_t *)&g_148617b0d = 1;
    *(uint16_u *)&g_148617b0e = (uint16_t)((int32_t (*)(FD_ANYARGS))sub_1408e8930)(0x8a044f6e, 3, 26);
    *(uint16_u *)&g_148617b10 = (uint16_t)sub_1408e8930(0x96b67302, 3);
    *(uint16_u *)&g_148617b12 = (uint16_t)sub_1408e8930(0x7117f183, 3);
    *(uint16_u *)&g_148617b14 = (uint16_t)sub_1408e8930(0xb8ef41d9, 0);
    *(uint16_u *)&g_148617b16 = (uint16_t)sub_1408e8930(0xf3b6cac3, 0);
    *(uint16_u *)&g_148617b18 = (uint16_t)sub_1408e8930(0xdbff1ac0, 0);
    *(uint16_u *)&g_148617b1a = (uint16_t)sub_1408e8930(0xd8c13e75, 0);
    *(uint16_u *)&g_148617b1c = (uint16_t)sub_1408e8930(0xad79b88e, 0);
    ((void (*)(FD_ANYARGS))sub_1457870f0)(142);
    sub_14501f4a0(((struct s_1403441f0_0 *)(local_36)), 61, 128, 1, 1, 0, 0, 1, 0);
    v4 = (struct s_1424959d0_0 *)sub_144f97130(64);
    *(v256_u *)v4 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v4)) + 32) = v256(0, 0, 0, 0);
    sub_14002fc20(v4);
    *(ptr_u *)&g_148617b20 = v4;
    local_48 = 0;
    sub_141d52ec0(v4, 3, ((uint64_t)(local_36)), 0, ((uint64_t)(&local_48)));
    if (*(int32_u *)&g_148617b38 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_148617b38);
        if (*(uint32_u *)&g_148617b38 == -1) {
            sub_14501f4a0(((struct s_1403441f0_0 *)(&g_148617b28)), 61, 32, 1, 1, 0, 0, 1, 0);
            sub_1455db934(&g_148617b38);
        }
    }
    v5 = (struct s_1424959d0_0 *)sub_144f97130(64);
    *(v256_u *)v5 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v5)) + 32) = v256(0, 0, 0, 0);
    sub_14002fc20(v5);
    *(ptr_u *)&g_148617b40 = v5;
    local_48 = 0;
    sub_141d52ec0(v5, 3, ((uint64_t)(&g_148617b28)), 0, ((uint64_t)(&local_48)));
    return;
}

void sub_14577b6d0(uint64_t a1)
{
    struct s_14577b6d0_33 *v1;
    struct class_1461d17f0 *v2;
    struct s_1415e6800_0 *v3;
    void *v4;
    struct s_14577b6d0_32 *v5;
    uint16_t v6;
    uint64_t v7;
    v256_t v8, v9;
    uint128_t local_88;
    uint8_t local_74[24];
    uint8_t local_5c[68];

    if (__builtin_expect(!!((uint32_t)a1 == 32), 0)) {
        sub_1415ed510();
        v1 = (struct s_14577b6d0_33 *)sub_1450cd090(0x7d4ef927);
        *(uint32_u *)&g_148758ae8 = (uint32_t)((*(uint64_u *)(v1->f0x28_64 + 24) - *(uint64_u *)&g_14a943aa8) >> 5);
        a1 = (uint32_t)a1;
    } else if ((uint32_t)a1 == 2) {
        v2 = (struct class_1461d17f0 *)sub_144f97130(64);
        if (v2 != NULL) {
            sub_141bf2360();
            v2->f0x8_64 = (uint64_t)&g_146d7a568;
            *(uint128_u *)(((char *)((void *)v2)) + 16) = 0;
            v2->f0x20_64 = 0;
            v2->f0x28_64 = 784;
            v2->f0x30_64 = 0;
            v2->f0x38_8 = 0;
            v2->vt = ((struct class_1461d17f0_vtbl *)((void *)&g_1461d17f0));
            sub_1415dd880(((struct class_14618dfd0 *)(v2)), 1024, 16);
        }
        *(ptr_u *)&g_149811ab8 = v2;
        v3 = (struct s_1415e6800_0 *)sub_144f97130(64);
        *(v256_u *)v3 = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v3)) + 32) = v256(0, 0, 0, 0);
        sub_14002fc20(v3);
        *(ptr_u *)&g_149811af8 = v3;
        sub_141d20d40(v3, 2, 1024, 236, 0, 0);
        v4 = (void *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_14551d260())), 5120, 8);
        sub_1415df930(((struct s_140f16580_0 *)(&g_149833b30)), v4, 64, 80);
        *(ptr_u *)&g_149833b40 = v4;
        v5 = (struct s_14577b6d0_32 *)((void * (*)(FD_ANYARGS))sub_141adcc20)("vfx_trail", 0, 64);
        *(ptr_u *)&g_149833be8 = v5;
        v6 = v5->f0xcf8_16;
        *(uint8_t *)&g_149833bf8 = (uint8_t)sub_144f28cd0(((void *)(v5->f0xc80_64)), v6, 0xc8d8485c);
        *(uint8_t *)&g_149833bf9 = (uint8_t)sub_144f28cd0(((void *)(v5->f0xc80_64)), v6, 0x996d3cab);
        *(uint8_t *)&g_149833bfa = (uint8_t)sub_144f28cd0(((void *)(v5->f0xc80_64)), v6, 0x9e2b127);
        local_88 = u128(0x7005810720038102, 0x1001810100000300);
        *(uint64_u *)&g_149833bf0 = ((uint64_u)(sub_140b5afd0(((struct s_140008d40_0 *)(&local_88)), 4, 1, 0)));
        *(uint16_u *)&g_149833bfe = (uint16_t)sub_1408e8930(0xb6e5ef84, 0);
        *(uint16_u *)&g_149833c00 = (uint16_t)sub_1408e8930(0x481655d0, 0);
        *(uint16_u *)&g_149833bfc = (uint16_t)sub_1408e8930(0x61c8dabb, 3);
        v7 = sub_1408e8930(0x57418052, 0);
        v8 = *(v256_t *)&g_14616fca0;
        v9 = *(v256_t *)&g_14616fcc0;
        *(uint16_u *)&g_149833c02 = v7;
        *(uint32_u *)local_5c = 256;
        *(v256_u *)&local_5c[4] = v8;
        *(v256_u *)&local_5c[36] = v9;
        *(uint16_u *)&g_149833c04 = (uint16_t)sub_141819250(((struct s_1400df830_33 *)(local_5c)));
        *(uint8_t *)local_74 = 1;
        *(uint64_u *)&local_74[14] = 0;
        *(uint16_u *)&local_74[22] = 257;
        *(uint32_u *)&local_74[1] = 0x37010700;
        *(uint64_u *)&local_74[5] = 0x101010601010100;
        *(uint8_t *)&local_74[13] = 6;
        *(uint16_u *)&g_149833c06 = (uint16_t)sub_1411bc610(((struct s_140001830_35 *)(local_74)));
        sub_1415df7d0(2);
        sub_14577fb30(); return;
    }
    sub_1415df7d0(a1); return;
}

void sub_14577b990(void)
{
    uint64_t v1, v3, v6, v9;
    v256_t v2, v4, v5, v7, v8, v10, v11;
    uint8_t local_138[32];
    uint8_t local_118[68];
    uint8_t local_d4[68];
    uint8_t local_90[68];
    uint8_t local_4c[68];

    v1 = sub_144fb0900();
    v2 = *(v256_t *)&g_14616fbc0;
    *(uint16_u *)&g_149dd8f14 = v1;
    *(v256_u *)&local_4c[32] = v256(0x101020000010102, 0x101020000010102, 0x101020000010102, 0x101020000010102);
    *(uint32_u *)&local_4c[64] = 0x10102;
    *(v256_u *)local_138 = v256(0x101020000010102, 0x101020000010102, 0x101020000010102, 0x101020000010102);
    *(v256_u *)local_4c = v2;
    v3 = sub_141819250(((struct s_1400df830_33 *)(local_4c)));
    v4 = *(v256_u *)local_138;
    v5 = *(v256_t *)&g_14616fbe0;
    *(uint16_u *)&g_149dd8f16 = v3;
    *(v256_u *)&local_90[32] = v4;
    *(uint32_u *)&local_90[64] = 0x10102;
    *(v256_u *)local_90 = v5;
    v6 = sub_141819250(((struct s_1400df830_33 *)(local_90)));
    v7 = *(v256_u *)local_138;
    v8 = *(v256_t *)&g_14616fc00;
    *(uint16_u *)&g_149dd8f18 = v6;
    *(v256_u *)&local_d4[32] = v7;
    *(uint32_u *)&local_d4[64] = 0x10102;
    *(v256_u *)local_d4 = v8;
    v9 = sub_141819250(((struct s_1400df830_33 *)(local_d4)));
    v10 = *(v256_u *)local_138;
    v11 = *(v256_t *)&g_14616fc20;
    *(uint16_u *)&g_149dd8f1a = v9;
    *(v256_u *)&local_118[32] = v10;
    *(uint32_u *)&local_118[64] = 0x10102;
    *(v256_u *)local_118 = v11;
    *(uint16_u *)&g_149dd8f1c = (uint16_t)sub_141819250(((struct s_1400df830_33 *)(local_118)));
    return;
}

void sub_14577ba80(uint32_t a1)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;
    uint64_t v20, v21, v22;

    if (__builtin_expect(!!(a1 != 2), 1)) {
        return;
    }
    sub_1457896a0();
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x34488e96, 3.05f,   &v1);
    *(uint32_u *)&g_146ba7bd0 = v1;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x4c8507cb, 1.0f,   &v2);
    *(uint32_u *)&g_146ba7bd4 = v2;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xd35fde60, 0.0f,   &v3);
    *(uint32_u *)&g_148f02a58 = v3;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x63bbb2f, 1.0f,   &v4);
    *(uint32_u *)&g_146ba7bd8 = v4;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x8719d9f6, 0.2f,   &v5);
    *(uint32_u *)&g_146ba7bdc = v5;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xaf3e20ee, 0.6f,   &v6);
    *(uint32_u *)&g_146ba7be0 = v6;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xf426d0c6, 0.0f,   &v7);
    *(uint32_u *)&g_148f02a5c = v7;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x18e77d68, 1.0f,   &v8);
    *(uint32_u *)&g_146ba7be4 = v8;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x2cba6171, 0.0f,   &v9);
    *(uint32_u *)&g_148f02a60 = v9;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xa02de735, 1.0f,   &v10);
    *(uint32_u *)&g_146ba7be8 = v10;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xf1f18cce, 1.0f,   &v11);
    *(uint32_u *)&g_148f02a64 = v11;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xbdb7671c, 0.0f,   &v12);
    *(uint8_t *)&g_148f02a6c = f32_lessgreater(as_f32((uint32_t)v12), 0.0f) | f32_unordered(as_f32((uint32_t)v12), 0.0f);
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xa7689ab, 0.0f,   &v13);
    *(uint32_u *)&g_148f02a68 = v13;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x44ab815f, 0.0f,   &v14);
    *(uint32_u *)&g_148f02a00 = v14;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x6df77f1f, 1.0f,   &v15);
    *(uint32_u *)&g_148f02a04 = v15;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x8aa20b38, 0.3f,   &v16);
    *(uint32_u *)&g_146ba7bec = v16;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xf15c2c59, 1.0f,   &v17);
    *(uint32_u *)&g_146ba7bf0 = v17;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xcfde770e, 0.015f,   &v18);
    *(uint32_u *)&g_146ba7bf4 = v18;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xf21f2ac, 0.03f,   &v19);
    *(uint32_u *)&g_146ba7bf8 = v19;
    v20 = ((uint64_t)(sub_1450cd090(0x51bba199)));
    *(uint64_u *)&g_148f02a30 = v20;
    if (__builtin_expect(!!(v20 == 0), 0)) {
        *(uint64_u *)&g_148f02a30 = *(uint64_u *)&g_148f02a70;
    }
    *(uint64_u *)&g_148f02a38 = ((uint64_u)(sub_1450cd090(0xb1712330)));
    *(uint64_u *)&g_148f02a40 = ((uint64_u)(sub_1450cd090(0xd9c72937)));
    v21 = ((uint64_t)(sub_1450cd090(0xfe6031f7)));
    *(uint64_u *)&g_148f02a48 = v21;
    if (__builtin_expect(!!(v21 == 0), 0)) {
        *(uint64_u *)&g_148f02a48 = *(uint64_u *)&g_14a958670;
    }
    v22 = ((uint64_t)(sub_1450cd090(0x98c652b4)));
    *(uint64_u *)&g_148f02a50 = v22;
    if (__builtin_expect(!!(v22 == 0), 0)) {
        *(uint64_u *)&g_148f02a50 = *(uint64_u *)&g_14a958670;
    }
    *(uint16_u *)&g_148f02a0e = (uint16_t)sub_1408e8930(0x28e9c14e, 0);
    *(uint16_u *)&g_148f02a10 = (uint16_t)sub_1408e8930(0x1a88a522, 0);
    ((void (*)(FD_ANYARGS))sub_14577bd60)(34); return;
}

void sub_14577bd60(void)
{
    *(uint16_u *)&g_148f02a08 = (uint16_t)sub_1408e8930(0xbcc5888e, 0);
    *(uint16_u *)&g_148f02a0a = (uint16_t)sub_1408e8930(0x35f6ad2e, 0);
    *(uint16_u *)&g_148f02a0c = (uint16_t)sub_1408e8930(0x3418f74b, 0);
    *(uint64_u *)&g_148f02a18 = ((uint64_u)(sub_1450cd090(0x778effd4)));
    *(uint64_u *)&g_148f02a20 = ((uint64_u)(sub_1450cd090(0xe70dcee8)));
    *(uint64_u *)&g_148f02a28 = ((uint64_u)(sub_1450cd090(0xb8ee0291)));
    return;
}

void sub_14577bde0(void)
{
    uint128_t v1, v2, v3, v5, v7, v9, v11, v13, v15;
    uint32_t v4, v6, v8, v10, v12, v14;

    if (*(uint8_t *)&g_149aa53b8 != 1) {
        return;
    }
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xe5033bfb, 0.0f,   &v1);
    *(uint32_u *)&g_1468b6cec = v1;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x4103f8e1, 0.0f,   &v2);
    *(uint32_u *)&g_1468b6cf0 = v2;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xa075fc4c, 0.0f,   &v3);
    v4 = *(uint32_u *)&g_1476505e0;
    *(uint32_u *)&g_1468b6cf4 = v3;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x37f5f6bb, v4,   &v5);
    v6 = *(uint32_u *)&g_1476505d0;
    *(uint32_u *)&g_1476505e0 = v5;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x68077c47, v6,   &v7);
    v8 = *(uint32_u *)&g_1476505e4;
    *(uint32_u *)&g_1476505d0 = v7;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x8bf82816, v8,   &v9);
    v10 = *(uint32_u *)&g_1476505d4;
    *(uint32_u *)&g_1476505e4 = v9;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x9f311bc1, v10,   &v11);
    v12 = *(uint32_u *)&g_1468b6cdc;
    *(uint32_u *)&g_1476505d4 = v11;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x128c2022, v12,   &v13);
    v14 = *(uint32_u *)&g_1468b6ce0;
    *(uint32_u *)&g_1468b6cdc = v13;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x9613b7d8, v14,   &v15);
    *(uint32_u *)&g_1468b6ce0 = v15;
    sub_141bb5870(); return;
}

void sub_14577bee0(void)
{
    uint128_t v1, v2, v3, v4, v5, v6, v8, v9;
    int32_t v7;

    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x938805cf, *(uint32_u *)&g_148968200,   &v1);
    *(uint32_u *)&g_148968200 = v1;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x56a795e6, *(uint32_u *)&g_148968204,   &v2);
    *(uint32_u *)&g_148968204 = v2;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xfeee0459, *(uint32_u *)&g_148968210,   &v3);
    *(uint32_u *)&g_148968210 = v3;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x2c828dfc, *(uint32_u *)&g_14896821c,   &v4);
    *(uint32_u *)&g_14896821c = v4;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x570f027b, *(uint32_u *)&g_148968208,   &v5);
    *(uint32_u *)&g_148968208 = v5;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xd98092e, *(uint32_u *)&g_14896820c,   &v6);
    v7 = *(int8_t *)&g_1489681f2;
    *(uint32_u *)&g_14896820c = v6;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x23b889fe, (float)v7,   &v8);
    *(uint8_t *)&g_1489681f2 = f32_lessgreater(as_f32((uint32_t)v8), 0.0f) | f32_unordered(as_f32((uint32_t)v8), 0.0f);
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xe47ac350, (float)(int32_t)*(int8_t *)&g_1489681f3,   &v9);
    *(uint8_t *)&g_1489681f3 = f32_lessgreater(as_f32((uint32_t)v9), 0.0f) | f32_unordered(as_f32((uint32_t)v9), 0.0f);
    return;
}

void sub_14577bff0(void)
{
    sub_1415dfb70(((struct s_1403b3ee0_32 *)(&g_14856e550)));
    sub_1415dfb70(((struct s_1403b3ee0_32 *)(&g_14856e580)));
    sub_1415dfb70(((struct s_1403b3ee0_32 *)(&g_14856e5b0)));
    sub_1415dfb70(((struct s_1403b3ee0_32 *)(&g_14856e5e0)));
    sub_1415dfb70(((struct s_1403b3ee0_32 *)(&g_14856e610)));
    sub_1415dfb70(((struct s_1403b3ee0_32 *)(&g_14856e640)));
    sub_1415dfb70(((struct s_1403b3ee0_32 *)(&g_14856e670)));
    sub_1415dfb70(((struct s_1403b3ee0_32 *)(&g_14856e6a0)));
    sub_1415dfb70(((struct s_1403b3ee0_32 *)(&g_14856e6d0)));
    sub_1415dfb70(((struct s_1403b3ee0_32 *)(&g_14856e700)));
    sub_1415dfb70(((struct s_1403b3ee0_32 *)(&g_14856e730)));
    sub_1415dfb70(((struct s_1403b3ee0_32 *)(&g_14856e760)));
    sub_1415dfb70(((struct s_1403b3ee0_32 *)(&g_14856e790)));
    sub_1415dfb70(((struct s_1403b3ee0_32 *)(&g_14856e7c0)));
    sub_1415dfb70(((struct s_1403b3ee0_32 *)(&g_14856e7f0)));
    sub_1415dfb70(((struct s_1403b3ee0_32 *)(&g_14856e820)));
    sub_1415dfb70(((struct s_1403b3ee0_32 *)(&g_14856e850)));
    sub_1415dfb70(((struct s_1403b3ee0_32 *)(&g_14856e880)));
    sub_1415dfb70(((struct s_1403b3ee0_32 *)(&g_14856e8b0)));
    sub_1415dfb70(((struct s_1403b3ee0_32 *)(&g_14856e8e0)));
    sub_1415dfb70(((struct s_1403b3ee0_32 *)(&g_14856e910)));
    sub_1415dfb70(((struct s_1403b3ee0_32 *)(&g_14856e940)));
    sub_1415dfb70(((struct s_1403b3ee0_32 *)(&g_14856e970)));
    sub_1415dfb70(((struct s_1403b3ee0_32 *)(&g_14856e9a0)));
    sub_1415dfb70(((struct s_1403b3ee0_32 *)(&g_14856e9d0)));
    sub_1415dfb70(((struct s_1403b3ee0_32 *)(&g_14856ea00)));
    sub_1415dfb70(((struct s_1403b3ee0_32 *)(&g_14856ea30)));
    sub_1415dfb70(((struct s_1403b3ee0_32 *)(&g_14856ea60)));
    sub_1415dfb70(((struct s_1403b3ee0_32 *)(&g_14856ea90)));
    sub_1415dfb70(((struct s_1403b3ee0_32 *)(&g_14856eac0)));
    sub_1415dfb70(((struct s_1403b3ee0_32 *)(&g_14856eaf0)));
    sub_1415dfb70(((struct s_1403b3ee0_32 *)(&g_14856eb20)));
    sub_1415dfb70(((struct s_1403b3ee0_32 *)(&g_14856eb50)));
    sub_1415dfb70(((struct s_1403b3ee0_32 *)(&g_14856eb80)));
    sub_1415dfb70(((struct s_1403b3ee0_32 *)(&g_14856ebb0)));
    sub_1415dfb70(((struct s_1403b3ee0_32 *)(&g_14856ebe0)));
    sub_1415dfb70(((struct s_1403b3ee0_32 *)(&g_14856ec10)));
    sub_1415dfb70(((struct s_1403b3ee0_32 *)(&g_14856ec40)));
    sub_1415dfb70(((struct s_1403b3ee0_32 *)(&g_14856ec70)));
    sub_1415dfb70(((struct s_1403b3ee0_32 *)(&g_14856eca0)));
    sub_1415dfb70(((struct s_1403b3ee0_32 *)(&g_14856ecd0)));
    sub_1415dfb70(((struct s_1403b3ee0_32 *)(&g_14856ed00)));
    sub_1415dfb70(((struct s_1403b3ee0_32 *)(&g_14856ed30)));
    sub_1415dfb70(((struct s_1403b3ee0_32 *)(&g_14856ed60)));
    sub_1415dfb70(((struct s_1403b3ee0_32 *)(&g_14856ed90)));
    sub_1415dfb70(((struct s_1403b3ee0_32 *)(&g_14856edc0)));
    sub_1415dfb70(((struct s_1403b3ee0_32 *)(&g_14856edf0)));
    sub_1415dfb70(((struct s_1403b3ee0_32 *)(&g_14856ee20)));
    sub_1415dfb70(((struct s_1403b3ee0_32 *)(&g_14856ee50)));
    sub_1415dfb70(((struct s_1403b3ee0_32 *)(&g_14856ee80)));
    sub_1415dfb70(((struct s_1403b3ee0_32 *)(&g_14856eeb0)));
    sub_1415dfb70(((struct s_1403b3ee0_32 *)(&g_14856eee0)));
    sub_1415dfb70(((struct s_1403b3ee0_32 *)(&g_14856ef10)));
    sub_1415dfb70(((struct s_1403b3ee0_32 *)(&g_14856ef40)));
    sub_1415dfb70(((struct s_1403b3ee0_32 *)(&g_14856ef70)));
    sub_1415dfb70(((struct s_1403b3ee0_32 *)(&g_14856efa0)));
    sub_1415dfb70(((struct s_1403b3ee0_32 *)(&g_14856efd0)));
    sub_1415dfb70(((struct s_1403b3ee0_32 *)(&g_14856f000)));
    sub_1415dfb70(((struct s_1403b3ee0_32 *)(&g_14856f030)));
    sub_1415dfb70(((struct s_1403b3ee0_32 *)(&g_14856f060)));
    sub_1415dfb70(((struct s_1403b3ee0_32 *)(&g_14856f090)));
    sub_1415dfb70(((struct s_1403b3ee0_32 *)(&g_14856f0c0)));
    sub_1415dfb70(((struct s_1403b3ee0_32 *)(&g_14856f0f0)));
    sub_1415dfb70(((struct s_1403b3ee0_32 *)(&g_14856f120)));
    *(uint64_u *)&g_146b15f80 = 0xffffffffffffffff;
    return;
}

void sub_14577c310(void)
{
    uint32_t v1;
    struct class_1461e0360 *v2;
    uint16_t v3;
    uint64_t v4;
    void *v5;
    uint8_t local_c0[37];
    uint8_t local_98[80];

    v1 = 0;
    for (;;) {
        if (v1 >= (uint32_t)sub_14577c430()) break;
        sub_14577c440(((struct s_144145de0_0 *)(local_98)), ((struct s_1414d7550_0 *)(sub_14577c480(v1))));
        v2 = (struct class_1461e0360 *)sub_144f97130(64);
        ((struct class_1461e0340 *)((struct class_1461e0340 *)v2))->ctor_2();
        v2->f0x38_64 = 0;
        *(uint64_u *)&local_c0[29] = 0;
        *(uint128_u *)&local_c0[16] = 0;
        *(uint64_u *)&local_c0[8] = 80;
        v2->vt = ((struct class_1461e0360_vtbl *)((void *)&g_1461e0360));
        *(ptr_u *)local_c0 = local_98;
        sub_140b69420(((struct class_1461e0350 *)(v2)), 5, 16, 0, ((uint64_t)(local_c0)), 4, 0);
        v3 = *(uint16_u *)&g_1485702d0;
        if (v3 != *(uint16_u *)&g_1485702d8) {
            v4 = v3;
        } else {
            sub_14577c4f0((uint64_t)v3 + 16, v3);
            v4 = *(uint16_u *)&g_1485702d0;
        }
        v5 = *(ptr_u *)&g_1485702c8;
        *(uint16_u *)&g_1485702d0 = v4 + 1;
        *(ptr_u *)(((char *)(v5)) + ((uint64_t)(uint16_t)v4 << 3)) = v2;
        v1 = v1 + 1;
    }
    return;
}

int16_t sub_14577c430(void)
{
    return *(uint16_u *)&g_1499a4f28;
}

void sub_14577c440(struct s_14577c440_0 *a1, struct s_14577c440_1 *a2)
{
    *(v256_u *)a1 = *(v256_u *)a2;
    *(v256_u *)(((char *)((void *)a1)) + 32) = *(v256_u *)(((char *)((void *)a2)) + 32);
    a1->f0x40_64 = a2->f0x40_64;
    a1->f0x48_32 = a2->f0x48_32;
    a1->f0x4c_32 = a2->f0x4c_8;
    return;
}

void *sub_14577c480(uint32_t a1)
{
    uint32_t v1, v6;
    uint64_t v2, v3, v4;
    void *v5, *v7;

    if (__builtin_expect(!!(a1 == -1), 0)) {
        v1 = *(uint32_u *)&g_1499a4f10;
        v2 = *(uint16_u *)&g_1499a4f28;
        v3 = *(uint64_u *)&g_1499a4f20;
        do {
            v4 = v2 >> 1;
            v5 = (void *)(v3 + (v4 << 4));
            v6 = *(uint32_u *)v5;
            v2 = v6 >= v1 ? v4 : ~v4 + v2;
            v3 = v6 < v1 ? (uint64_t)v5 + 16 : v3;
        } while ((int64_t)v2 > 0);
        v7 = (void *)(v3 + 8);
    } else {
        v7 = (void *)(*(uint64_u *)&g_1499a4f20 + ((uint64_t)a1 << 4) + 8);
    }
    return *(ptr_u *)v7;
}

void sub_14577c4f0(uint32_t a1, uint32_t a2)
{
    void *v1, *v2;

    v1 = *(ptr_u *)&g_1485702c8;
    v2 = (void *)sub_144d9c140(8, (uint64_t)a1 << 3);
    memcpy(v2, v1, (uint64_t)a2 << 3);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint16_u *)&g_1485702d8 = a1;
    *(ptr_u *)&g_1485702c8 = v2;
    return;
}

void sub_14577c550(void)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7;

    if (*(uint8_t *)&g_149aa53b8 == 1) {
        *(uint32_u *)&g_147bb8954 = 2;
        *(uint32_u *)&g_147bb894c = *(uint32_u *)&g_147bb894c | 0x4004000;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x5492c866, 1.0f,   &v1);
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xd39dc6ba, 1.0f,   &v2);
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x3151021f, 1.0f,   &v3);
        *(uint128_t *)&g_147bb88e0 = v_shuffle32x4(v_shuffle32x4(v1, v2, 0, 4, 2, 3), v3, 0, 1, 4, 3);
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xb583b656, 2.0f,   &v4);
        *(uint32_u *)&g_147bb8914 = v4;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x751efe4b, 0.75f,   &v5);
        sub_144db6270(((struct s_14005feb0_1 *)(&g_147bb88d0)), v5);
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xbf8a3936, 90.0f,   &v6);
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xc1b10a93, 0.0f,   &v7);
        sub_145523e70(((struct s_14005feb0_1 *)(&g_147bb88d0)), v7, v6, 1.0f, 0, 0, 0);
    }
    return;
}

void sub_14577c680(void)
{
    ((struct class_1466d16a0 *)(*(uint64_u *)&g_14a943760))->sub_141c29ad0(((void *)("ptxu_Decal")), 21, ((uint64_t)(sub_141093470)));
    ((struct class_1466d16a0 *)(*(uint64_u *)&g_14a943760))->sub_141c29ad0(((void *)("ptxu_FogVolume")), 24, ((uint64_t)(sub_14161c210)));
    ((struct class_1466d16a0 *)(*(uint64_u *)&g_14a943760))->sub_141c29ad0(((void *)("ptxu_GameObject")), 26, ((uint64_t)(sub_1418ab370)));
    ((struct class_1466d16a0 *)(*(uint64_u *)&g_14a943760))->sub_141c29ad0(((void *)("ptxu_CloudVolume")), 25, ((uint64_t)(sub_145827180)));
    ((struct class_1466d16a0 *)(*(uint64_u *)&g_14a943760))->sub_141c29ad0(((void *)("ptxu_Light")), 23, ((uint64_t)(sub_140f99610)));
    ((struct class_1466d16a0 *)(*(uint64_u *)&g_14a943760))->sub_141c29ad0(((void *)("ptxu_Liquid")), 22, ((uint64_t)(sub_141475600)));
    ((struct class_1466d16a0 *)(*(uint64_u *)&g_14a943760))->sub_141c29ad0(((void *)("ptxu_River")), 10, ((uint64_t)(sub_1412234c0)));
    ((struct class_1466d16a0 *)(*(uint64_u *)&g_14a943760))->sub_141c29ad0(((void *)("ptxu_Wind")), 11, ((uint64_t)(sub_1409f0e20)));
    ((struct class_1466d16a0 *)(*(uint64_u *)&g_14a943760))->sub_141c29ad0(((void *)("ptxu_ZCull")), 12, ((uint64_t)(sub_140bc69b0))); return;
}

int32_t sub_14577c7b0(void)
{
    uint64_t v1, v2, v3, v4, v6;
    struct s_141b34c50_0 *v5;
    uint8_t local_38[16];
    uint8_t local_28[16];

    sub_1401bd1f0(((struct s_140008d40_0 *)(local_38)), 0, 0);
    sub_14079e350(((struct s_140008d40_0 *)(local_38)), ((void *)("commoncrc:/data/visualsettings")));
    sub_141a66930(((struct s_140008d40_0 *)(local_38)), ((void *)(".dat")), 4);
    v1 = *(uint64_u *)&g_149aa53c0;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    v2 = *(uint64_u *)local_38;
    *(uint64_u *)&g_149aa53c0 = 0;
    *(uint16_u *)&g_149aa53c8 = 0;
    *(uint16_u *)&g_149aa53d0 = 0;
    v3 = sub_1415e0750(((void *)(*(int8_t *)&local_38[15] < 0 ? (uint64_t)local_38 : (v2 == 0 ? (uint64_t)&g_14678d1bb : v2))));
    if ((uint8_t)v3 != 0) {
        sub_1401bd1f0(((struct s_140008d40_0 *)(local_28)), 0, 0);
        sub_14079e350(((struct s_140008d40_0 *)(local_28)), ((void *)("commoncrc:/data/visualsettings")));
        sub_141a66930(((struct s_140008d40_0 *)(local_28)), ((void *)(".xbs")), 4);
        sub_141a66930(((struct s_140008d40_0 *)(local_28)), ((void *)(".dat")), 4);
        v4 = *(uint64_u *)local_28;
        sub_1415e0750(((void *)(*(int8_t *)&local_28[15] < 0 ? (uint64_t)local_28 : (v4 != 0 ? v4 : (uint64_t)&g_14678d1bb))));
        v5 = ((struct s_140121c70_1 *)(*(ptr_u *)&g_149aa53c0));
        v6 = *(uint16_u *)&g_149aa53c8;
        sub_141b34c50(v5, ((struct s_140121c70_1 *)(((char *)((void *)v5)) + (v6 << 3))), v6);
        *(uint8_t *)&g_149aa53b8 = 1;
        sub_1403c9020(((struct s_140008d40_0 *)(local_28)));
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_38)));
    return v3;
}

void sub_14577c8f0(void)
{
    uint128_t v1, v3, v5, v7, v9, v11, v13, v15, v17, v19, v21;
    uint32_t v2, v4, v6, v8, v10, v12, v14, v16, v18, v20;

    if (*(uint8_t *)&g_149aa53b8 == 1) {
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x5c437769, (float)(int32_t)*(int8_t *)&g_146ba7c5c,   &v1);
        v2 = *(uint32_u *)&g_148fcfa10;
        *(uint8_t *)&g_146ba7c5c = as_f32((uint32_t)v1) > 0.5f;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x5b1ba4b0, v2,   &v3);
        v4 = *(uint32_u *)&g_146ba7c60;
        *(uint32_u *)&g_148fcfa10 = v3;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x10091790, v4,   &v5);
        v6 = *(uint32_u *)&g_146ba7c64;
        *(uint32_u *)&g_146ba7c60 = v5;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xf4cdf4ea, v6,   &v7);
        v8 = *(uint32_u *)&g_146ba7c68;
        *(uint32_u *)&g_146ba7c64 = v7;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x98d04abd, v8,   &v9);
        v10 = *(uint32_u *)&g_146ba7c6c;
        *(uint32_u *)&g_146ba7c68 = v9;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x24dd4fd1, v10,   &v11);
        v12 = *(uint32_u *)&g_146ba7c70;
        *(uint32_u *)&g_146ba7c6c = v11;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xfdde23f1, v12,   &v13);
        v14 = *(uint32_u *)&g_146ba7c74;
        *(uint32_u *)&g_146ba7c70 = v13;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x73f3dc2b, v14,   &v15);
        v16 = *(uint32_u *)&g_146ba7c78;
        *(uint32_u *)&g_146ba7c74 = v15;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x4a903c51, v16,   &v17);
        v18 = *(uint32_u *)&g_146ba7c7c;
        *(uint32_u *)&g_146ba7c78 = v17;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x43b6aa52, v18,   &v19);
        v20 = *(uint32_u *)&g_146ba7c80;
        *(uint32_u *)&g_146ba7c7c = v19;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x518e2968, v20,   &v21);
        *(uint32_u *)&g_146ba7c80 = v21;
    }
    return;
}

void sub_14577ca30(void)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;

    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xc05386aa, *(uint32_u *)&g_1487ba560,   &v1);
    *(uint32_u *)&g_1487ba560 = v1;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xe48bcf2e, *(uint32_u *)&g_1487ba564,   &v2);
    *(uint32_u *)&g_1487ba564 = v2;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xb8078a, *(uint32_u *)&g_1487ba568,   &v3);
    *(uint32_u *)&g_1487ba568 = v3;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x6f88b514, *(uint32_u *)&g_1487ba56c,   &v4);
    *(uint32_u *)&g_1487ba56c = v4;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x81e1d9d6, *(uint32_u *)&g_1487ba570,   &v5);
    *(uint32_u *)&g_1487ba570 = v5;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xa13f9891, *(uint32_u *)&g_1487ba574,   &v6);
    *(uint32_u *)&g_1487ba574 = v6;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x818018ec, *(uint32_u *)&g_1487ba578,   &v7);
    *(uint32_u *)&g_1487ba578 = v7;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x3171bf0, *(uint32_u *)&g_1487ba57c,   &v8);
    *(uint32_u *)&g_1487ba57c = v8;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x19e5c9c9, *(uint32_u *)&g_1487ba580,   &v9);
    *(uint32_u *)&g_1487ba580 = v9;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x6c827ced, *(uint32_u *)&g_1487ba598,   &v10);
    *(uint32_u *)&g_1487ba598 = v10;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x29fe4ca4, *(uint32_u *)&g_1487ba5a8,   &v11);
    *(uint32_u *)&g_1487ba5a8 = v11;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x13592607, *(uint32_u *)&g_1487ba5ac,   &v12);
    *(uint32_u *)&g_1487ba5ac = v12;
    return;
}

void sub_14577cb80(void)
{
    uint32_t v1;
    uint64_t v2;
    void *v3;
    uint8_t local_68[32];
    uint8_t local_48[32];
    uint8_t local_28[32];

    v1 = *(uint32_u *)&g_147bbbc44;
    *(v256_u *)local_28 = v256(0, 0, 0, 0);
    *(v256_u *)local_48 = v256(0, 0, 0, 0);
    *(v256_u *)local_68 = v256(0, 0, 0, 0);
    *(v256_t *)&g_147bbb9e0 = v256(0x1000100010001, 0x1000100010001, 0x1000100010001, 0x1000100010001);
    *(v256_t *)&g_147bbba00 = v256(0x1000100010001, 0x1000100010001, 0x1000100010001, 0x1000100010001);
    *(v256_t *)&g_147bbba20 = v256(0x1000100010001, 0x1000100010001, 0x1000100010001, 0x1000100010001);
    *(v256_t *)&g_147bbba40 = v256(0x1000100010001, 0x1000100010001, 0x1000100010001, 0x1000100010001);
    *(v256_t *)&g_147bbba60 = v256(0x1000100010001, 0x1000100010001, 0x1000100010001, 0x1000100010001);
    *(v256_t *)&g_147bbba80 = v256(0x1000100010001, 0x1000100010001, 0x1000100010001, 0x1000100010001);
    *(v256_t *)&g_147bbbaa0 = v256(0x1000100010001, 0x1000100010001, 0x1000100010001, 0x1000100010001);
    *(v256_t *)&g_147bbbac0 = v256(0x1000100010001, 0x1000100010001, 0x1000100010001, 0x1000100010001);
    *(v256_t *)&g_147bbbae0 = v256(0x1000100010001, 0x1000100010001, 0x1000100010001, 0x1000100010001);
    *(v256_t *)&g_147bbbb00 = v256(0x1000100010001, 0x1000100010001, 0x1000100010001, 0x1000100010001);
    *(v256_t *)&g_147bbbb20 = v256(0x1000100010001, 0x1000100010001, 0x1000100010001, 0x1000100010001);
    *(v256_t *)&g_147bbbb40 = v256(0x1000100010001, 0x1000100010001, 0x1000100010001, 0x1000100010001);
    *(v256_t *)&g_147bbbb60 = v256(0x1000100010001, 0x1000100010001, 0x1000100010001, 0x1000100010001);
    *(v256_t *)&g_147bbbb80 = v256(0x1000100010001, 0x1000100010001, 0x1000100010001, 0x1000100010001);
    *(v256_t *)&g_147bbbba0 = v256(0x1000100010001, 0x1000100010001, 0x1000100010001, 0x1000100010001);
    *(v256_t *)&g_147bbbbc0 = v256(0x1000100010001, 0x1000100010001, 0x1000100010001, 0x1000100010001);
    *(v256_t *)&g_147bbbc00 = v256(0, 0, 0, 0);
    *(v256_t *)&g_147bbbbe0 = v256(0, 0, 0, 0);
    *(v256_t *)&g_147bbbc20 = v256(0, 0, 0, 0);
    if (v1 <= 255) {
        v2 = (uint64_t)v1 << 2;
        v3 = ((char *)((void *)&g_147bbbc48)) + v2;
        if (v2 != 1024) {
            memset(v3, 0, 1024 - v2);
        }
    }
    *(uint32_u *)&g_147bbbc44 = 256;
    *(uint32_u *)&g_147bbc04c = 256;
    *(uint32_u *)&g_147bbc854 = 256;
    memset(&g_147bbbc48, 0, 1024);
    memset(&g_147bbc050, 0, 2048);
    memset(&g_147bbc858, 0, 1024); return;
}

void sub_14577cce0(uint8_t a1, struct s_14577cce0_1 *a2, struct s_141d655d0_3 *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2;
    uint8_t v3, v4;
    uint64_t v5;
    struct s_14577cce0_34 *v6;
    uint32_t local_70;
    uint8_t local_6c[13];
    uint32_t local_5c;
    uint8_t local_58[16];
    uint8_t local_40[12];

    v1 = (void *)a6;
    v2 = (void *)a5;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v3 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint32_u *)local_6c = *(uint32_u *)v1;
        if (v3 != 0) {
            local_70 = *(uint32_u *)v2;
        } else {
            sub_1455db994();
            v4 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            local_70 = *(uint32_u *)v2;
            if (v4 == 0) {
                sub_1455db994();
            }
        }
    } else {
        *(uint32_u *)local_6c = *(uint32_u *)v1;
        local_70 = *(uint32_u *)v2;
    }
    local_5c = *(uint32_u *)a4;
    *(uint8_t *)&local_6c[12] = a2->f0x8_8;
    v5 = a2->f0x0_64;
    *(uint128_t *)local_58 = 0;
    *(uint64_u *)&local_6c[4] = v5;
    sub_141d65570(((struct s_140057970_32 *)(local_58)), 1);
    v6 = ((struct s_140119bf0_0 *)(*(ptr_u *)&local_58[8]));
    v6->f0x8_8 = *(uint8_t *)&local_6c[12];
    v6->f0x0_64 = *(uint64_u *)&local_6c[4];
    v6->f0x9_8 = 0;
    *(ptr_u *)local_40 = v6;
    *(uint32_u *)&local_40[8] = 1;
    sub_1419f4070(a1, 0xfffff, ((uint64_t)(local_40)), a3, ((uint64_t)(&local_5c)), ((uint64_t)(&local_70)), ((uint64_t)(local_6c)), 0);
    sub_144d9c130(((uint64_t)(v6))); return;
}

void class_1466d16a0::sub_14577ce50()
{
    sub_1415e6000();
    sub_14577d120();
    sub_14577cfe0();
    if (this->f0x29734_32 <= 511) {
        if (this->f0x29730_32 <= 511) {
            sub_14577cff0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 0x29730)));
        }
    }
    this->f0x29734_32 = 0;
    this->f0x29734_32 = 512;
    sub_1415e1010(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 0x29740)));
    this->f0x29744_32 = 0;
    if (this->f0x29754_32 <= 511) {
        if (this->f0x29750_32 <= 511) {
            sub_14577cff0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 0x29750)));
        }
    }
    this->f0x29754_32 = 512;
    this->f0x29754_32 = 0;
    if (this->f0x29764_32 <= 511) {
        if (this->f0x29760_32 <= 511) {
            sub_14577cff0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 0x29760)));
        }
    }
    this->f0x29764_32 = 0;
    this->f0x29764_32 = 512;
    this->f0x29770_32 = 0;
    this->f0x29774_32 = 0;
    this->f0x29778_32 = 0;
    this->f0x2977c_32 = 0;
    this->f0x29780_32 = 0;
    sub_14577d060(((struct s_1400384c0_0 *)(((char *)((void *)this)) + 0x29528)));
    sub_145781340(((struct class_1461e0350 *)(((char *)((void *)this)) + 16)), __noarg, __noarg); return;
}

void sub_14577cfe0(void)
{
    sub_1415e1080(); return;
}

void sub_14577cff0(struct s_14577cff0_0 *a1)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)sub_144d9c140(4, 2048);
    if (__builtin_expect(!!(a1->f0x4_32 != 0), 0)) {
        memcpy(v1, ((void *)(a1->f0x8_64)), (uint64_t)a1->f0x4_32 << 2);
    }
    v2 = a1->f0x8_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_144d9c130(v2);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = 512;
    return;
}

void sub_14577d060(struct s_14577d060_0 *a1)
{
    a1->f0x8_64 = 0x800001b40;
    a1->f0x0_64 = 0xa400117500;
    a1->f0x10_32 = 0xda00;
    a1->f0x14_8 = *(uint8_t *)(*(uint64_u *)&g_14a943760 + 0x29500);
    sub_14577d1e0(a1);
    a1->f0x18_32 = 0;
    return;
}

void sub_14577d0b0(struct s_14577d0b0_0 *a1)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)sub_144d9c140(4, 0x6000);
    if (__builtin_expect(!!(a1->f0x4_32 != 0), 0)) {
        memcpy(v1, ((void *)(a1->f0x8_64)), (uint64_t)a1->f0x4_32 << 4);
    }
    v2 = a1->f0x8_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_144d9c130(v2);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = 1536;
    return;
}

void sub_14577d120(void)
{
    uint64_t v1, v2, v3, v4;

    *(uint64_u *)&g_146dcc3a0 = 0x100000000;
    v1 = *(uint64_u *)&g_146dcc390;
    v2 = *(uint64_u *)&g_146dcc398;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_144d9c130(v2);
    }
    v3 = sub_144f97130(0xffc00);
    v4 = sub_144f97130(0xffc00);
    *(uint64_u *)&g_146dcc390 = v3;
    *(uint64_u *)&g_146dcc398 = v4;
    *(uint32_u *)&g_146dcc388 = 5952;
    *(uint32_u *)&g_146dcc3a8 = 0;
    *(uint32_u *)&g_146dcc3ac = 0;
    *(uint32_u *)&g_146dcc3b0 = 0;
    *(uint32_u *)&g_146dcc3b4 = 0;
    *(uint32_u *)&g_146dcc3b8 = 0;
    *(uint32_u *)&g_146dcc3bc = 0;
    return;
}

void sub_14577d1e0(struct s_14577d1e0_0 *a1)
{
    struct s_1415e1170_0 *v1;
    uint8_t v2, v4, v5, v6, v10;
    uint16_t v3, v7;
    void *v8;
    struct s_1415e6800_0 *v9;

    v1 = (struct s_1415e1170_0 *)sub_144f97130(88);
    *(v256_u *)(((char *)((void *)v1)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v1)) + 56) = v256(0, 0, 0, 0);
    sub_14002fc20(v1);
    a1->f0x28_64 = (uint64_t)v1;
    sub_1415e1170(v1, a1->f0x8_32, 164);
    v2 = a1->f0x14_8;
    if (a1->f0x3a_16 >= (uint16_t)v2) {
        v3 = v2;
        v4 = v2;
    } else {
        sub_1457efa70(((struct s_140123730_33 *)(((char *)((void *)a1)) + 48)), v2, a1->f0x38_16);
        v5 = a1->f0x14_8;
        v3 = v5;
        v4 = v5;
    }
    if (a1->f0x8a_16 < v3) {
        sub_14577d300(((struct s_140145b90_0 *)(((char *)((void *)a1)) + 128)), v4, a1->f0x88_16);
        v4 = a1->f0x14_8;
    }
    if (v4 != 0) {
        v6 = 0;
        do {
            v8 = (void *)a1->f0x30_64;
            v7 = a1->f0x38_16;
            a1->f0x38_16 = v7 + 1;
            v9 = (struct s_1415e6800_0 *)sub_144f97130(64);
            *(v256_u *)v9 = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v9)) + 32) = v256(0, 0, 0, 0);
            sub_14002fc20(v9);
            *(ptr_u *)(((char *)(v8)) + ((uint64_t)v7 << 3)) = v9;
            sub_141d20d40(v9, 2, a1->f0x8_32, 8, 0, 0);
            a1->f0x88_16 = a1->f0x88_16 + 1;
            v10 = v6 + 1;
            v6 = v10;
        } while (v6 < a1->f0x14_8);
    }
    return;
}

void sub_14577d300(struct s_14577d300_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v2, *v5;
    uint64_t v3, v4, v6;

    v1 = (void *)a1->f0x0_64;
    if (__builtin_expect(!!(a2 == 0), 0)) {
        v2 = NULL;
        v3 = 0;
    } else {
        v3 = a2;
        v2 = (void *)sub_144d9c140(8, v3 << 6);
    }
    v4 = (uint64_t)a3 << 6;
    memcpy(v2, v1, v4);
    if (a3 != a2) {
        v5 = ((char *)(v2)) + v4;
        v6 = (v3 << 6) - v4;
        do {
            if (v5 != NULL) {
                *(uint128_u *)(((char *)(v5)) + 12) = 0;
                *(uint128_u *)v5 = 0;
                *(uint128_u *)(((char *)(v5)) + 32) = 0;
                *(uint128_u *)(((char *)(v5)) + 44) = 0;
                *(uint8_t *)(((char *)(v5)) + 60) = 1;
            }
            v5 = ((char *)(v5)) + 64;
            v6 = v6 - 64;
        } while (v6 != 0);
    }
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = (uint64_t)v2;
    return;
}

uint64_t sub_14577d3c0(void)
{
    uint64_t v1, v7, v16, v18, v20, v22, v24, v26;
    uint8_t v2, v3, v5, v6, v10, v13, v23;
    uint16_t v4, v8, v9, v14, v17, v19, v21, v25;
    struct s_14577d3c0_32 *v11;
    uint32_t v12, v15;
    uint32_t local_7c;
    uint8_t local_78[40];
    uint8_t local_50[40];

    v1 = sub_14175c750(0);
    v2 = (uint8_t)sub_14175c750(1);
    v3 = ((uint8_t)v1 != v2) << 7;
    v4 = (uint8_t)v1 | ((uint32_t)v2 << 8);
    v5 = (uint8_t)((int8_t (*)(FD_ANYARGS))sub_14577d570)(1)   & 0x7f;
    local_7c = 768;
    v6 = v5 | v3;
    v7 = ((uint64_t)(sub_140b5afd0(((struct s_140008d40_0 *)(&local_7c)), 1, 0, 0)));
    *(uint64_u *)&g_148616008 = v7;
    sub_145a99f60(((struct s_145a99f60_0 *)(local_50)));
    v8 = *(uint16_u *)&g_14909ebc0;
    v9 = *(uint16_u *)&g_149dd6f42;
    v10 = *(uint8_t *)&g_149c3d7e4;
    *(uint64_u *)&local_50[8] = v7;
    v11 = ((struct s_140b5adc0_32 *)(*(ptr_u *)&g_148615fe8));
    *(uint8_t *)&local_50[22] = 4;
    *(uint8_t *)&local_50[20] = v10;
    *(uint16_u *)&local_50[18] = v8;
    *(uint16_u *)&local_50[16] = v9;
    *(uint16_u *)&local_50[23] = v4;
    *(uint64_u *)&local_50[25] = 0;
    *(uint64_u *)&local_50[31] = 0;
    *(uint8_t *)&local_50[39] = v6;
    v12 = *(uint32_u *)&local_50[18];
    v13 = *(uint8_t *)&local_50[22];
    v14 = *(uint16_u *)&local_50[23];
    v15 = *(uint32_u *)&local_50[25];
    v16 = *(uint64_u *)(v11->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v11->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_148615ff0 << 2)) >> 15) & 0x1ff) << 3));
    v17 = *(uint16_u *)&local_50[16];
    *(uint64_u *)&local_78[32] = *(uint64_u *)&local_50[32];
    v18 = *(uint64_u *)&local_50[8];
    *(uint32_u *)&local_78[18] = v12;
    *(uint8_t *)&local_78[22] = v13;
    *(uint16_u *)&local_78[23] = v14;
    *(uint32_u *)&local_78[25] = v15;
    *(uint64_u *)local_50 = v16;
    *(uint64_u *)&local_78[8] = v18;
    *(uint16_u *)&local_78[16] = v17;
    v19 = *(uint16_u *)&local_50[29];
    *(uint64_u *)local_78 = *(uint64_u *)local_50;
    *(uint16_u *)&local_78[29] = v19;
    *(uint8_t *)&local_78[31] = *(uint8_t *)&local_50[31];
    v20 = ((uint64_t (*)(FD_ANYARGS))sub_141bd8f20)(local_78, (uint8_t)v15, (uint8_t)v14, v13);
    v21 = *(uint16_u *)&g_149188c68;
    *(uint64_u *)&g_1487598e0 = v20;
    *(uint16_u *)&local_78[18] = v21;
    v22 = sub_141bd8f20(((struct s_141506d90_0 *)(local_78)));
    v23 = *(uint8_t *)&g_14a9438dc;
    *(uint16_u *)&local_78[23] = ((uint32_t)v23 << 8) | v23;
    *(uint64_u *)&g_1487598e8 = v22;
    *(uint64_u *)&local_78[25] = 0;
    *(uint64_u *)&local_78[31] = 0;
    *(uint8_t *)&local_78[39] = v6;
    v24 = ((uint64_t (*)(FD_ANYARGS))sub_141bd8f20)(local_78, v23);
    v25 = *(uint16_u *)&g_149188c68;
    *(uint64_u *)&g_1487598f0 = v24;
    *(uint16_u *)&local_78[18] = v25;
    v26 = sub_141bd8f20(((struct s_141506d90_0 *)(local_78)));
    *(uint64_u *)&g_1487598f8 = v26;
    return v26;
}

int8_t sub_14577d570(void)
{
    uint8_t v1;

    v1 = *(uint8_t *)(((char *)(sub_14577d590())) + 19);
    return v1;
}

void *sub_14577d590(void)
{
    return *(ptr_u *)&g_147b97610;
}

void sub_14577d5a0(void)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;
    uint32_t v2;

    if (*(uint8_t *)&g_149aa53b8 == 1) {
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x9db29131, 120.0f,   &v1);
        v2 = (uint32_t)f32_to_i64_trunc(as_f32((uint32_t)v1)) * 1000;
        *(uint32_u *)&g_14ab46148 = v2;
        *(uint32_u *)&g_14ab4614c = v2;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xb392dcfb, 0.5f,   &v3);
        *(uint32_u *)&g_14ab46160 = v3;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x3af9b38e, 10.0f,   &v4);
        *(uint32_u *)&g_14ab46164 = v4;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x12667652, 1.5f,   &v5);
        *(uint32_u *)&g_14ab46168 = v5;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xb05f303b, 50.0f,   &v6);
        *(uint32_u *)&g_14ab4616c = v6;
        sub_14577d750();
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x10431f6f, 0.5f,   &v7);
        *(uint32_u *)&g_14ab46174 = v7;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x20b86ffe, 10.0f,   &v8);
        *(uint32_u *)&g_14ab46178 = v8;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xe3942a2f, 1.5f,   &v9);
        *(uint32_u *)&g_14ab4617c = v9;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x92dce639, 50.0f,   &v10);
        *(uint32_u *)&g_14ab46180 = v10;
        sub_14577d790();
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x9a6ec7dc, 0.3f,   &v11);
        *(uint32_u *)&g_14ab46188 = v11;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x8d9bdd93, 0.01f,   &v12);
        *(uint32_u *)&g_14ab4618c = v12;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x5c709f5, 0.0f,   &v13);
        *(uint32_u *)&g_14ab46238 = v13;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x730d0d6, 1.0f,   &v14);
        *(uint32_u *)&g_14ab4623c = v14;
    }
    return;
}

void sub_14577d750(void)
{
    *(float_u *)&g_14ab46170 = 1.0f / f32_max_x86(1e-6f, *(float_u *)&g_14ab4616c - *(float_u *)&g_14ab46164);
    return;
}

void sub_14577d790(void)
{
    *(float_u *)&g_14ab46184 = 1.0f / f32_max_x86(1e-6f, *(float_u *)&g_14ab46180 - *(float_u *)&g_14ab46178);
    return;
}

void sub_14577d7d0(uint32_t a1)
{
    sub_1415e1aa0(a1);
    if (__builtin_expect(!!(a1 == 2), 0)) {
        sub_1415e1e50(); return;
    }
    return;
}

void sub_14577d800(uint32_t a1)
{
    if (a1 == 2) {
        sub_1415e1d70();
        *(uint16_u *)&g_149160810 = (uint16_t)sub_1408e8930(0xe62ce0d9, 3);
        *(uint16_u *)&g_149160812 = (uint16_t)sub_1408e8930(0x212469a4, 0);
        *(uint16_u *)&g_149160814 = (uint16_t)sub_1408e8930(0xf3b6cac3, 0);
    }
    return;
}

void sub_14577d850(uint32_t a1)
{
    if (a1 == 2) {
        sub_1415e1ca0();
        *(uint16_u *)&g_149162cc8 = (uint16_t)sub_1408e8930(0xe62ce0d9, 3);
        *(uint16_u *)&g_149162cca = (uint16_t)sub_1408e8930(0x212469a4, 0);
        *(uint16_u *)&g_149162ccc = (uint16_t)sub_1408e8930(0xf3b6cac3, 0);
    }
    *(uint8_t *)&g_149162c20 = 1;
    return;
}

void sub_14577d8b0(struct s_1411bfff0_0 *a1)
{
    sub_1411bfff0(a1, ((void *)(*(uint64_u *)&g_149188c48)), ((void *)(*(uint64_u *)&g_149188c50)), 0, 0);
    return;
}

void sub_14577d8e0(struct s_14577d8e0_0 *a1)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;

    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x7654d79a, a1->f0x8044_32,   &v1);
    a1->f0x8044_32 = v1;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x8bd8af67, a1->f0x8040_32,   &v2);
    a1->f0x8040_32 = v2;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x42ccd91b, a1->f0x8050_32,   &v3);
    a1->f0x8050_32 = v3;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xa3ab5a50, a1->f0x8048_32,   &v4);
    a1->f0x8048_32 = v4;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x587c3037, a1->f0x804c_32,   &v5);
    a1->f0x804c_32 = v5;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xbb7cde22, a1->f0x8054_32,   &v6);
    a1->f0x8054_32 = v6;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x8a4fd65d, a1->f0x805c_32,   &v7);
    a1->f0x805c_32 = v7;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xc3ffd32a, a1->f0x8060_32,   &v8);
    a1->f0x8060_32 = v8;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x655bfa76, a1->f0x8078_32,   &v9);
    a1->f0x8078_32 = v9;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xce735ce6, a1->f0x8074_32,   &v10);
    a1->f0x8074_32 = v10;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x75db2a06, a1->f0x807c_32,   &v11);
    a1->f0x807c_32 = v11;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xafbae5a9, a1->f0x8080_32,   &v12);
    a1->f0x8080_32 = v12;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xcd2548f7, a1->f0x80b0_32,   &v13);
    a1->f0x80b0_32 = v13;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x4d09fd0a, a1->f0x8088_32,   &v14);
    a1->f0x8088_32 = v14;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xbc3d5747, a1->f0x808c_32,   &v15);
    a1->f0x808c_32 = v15;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xfe1bddef, a1->f0x8090_32,   &v16);
    a1->f0x8090_32 = v16;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x77c0855b, a1->f0x8094_32,   &v17);
    a1->f0x8094_32 = v17;
    return;
}

void sub_14577dab0(void)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16;

    if (*(uint8_t *)&g_149aa53b8 == 1) {
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x29a9a31a, 500.0f,   &v1);
        *(uint32_u *)&g_146b526d4 = v1;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xd80d37d8, 1500.0f,   &v2);
        *(uint32_u *)&g_146b526d8 = v2;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x778ec49d, 3500.0f,   &v3);
        *(uint32_u *)&g_146b526dc = v3;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x39708a97, 20.0f,   &v4);
        *(uint32_u *)&g_146b526e0 = v4;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x2573ae0c, 100.0f,   &v5);
        *(uint32_u *)&g_146b526e4 = v5;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xb4270246, 150.0f,   &v6);
        *(uint32_u *)&g_146b526e8 = v6;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x8c0cba44, 5000.0f,   &v7);
        *(uint32_u *)&g_146b526c8 = v7;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xa1ef578d, 5000.0f,   &v8);
        *(uint32_u *)&g_146b526cc = v8;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xbea483d9, 5000.0f,   &v9);
        *(uint32_u *)&g_146b526d0 = v9;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x45b8a467, 0.0f,   &v10);
        *(uint32_u *)&g_148d33998 = v10;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x80f96c1b, 30.0f,   &v11);
        *(uint32_u *)&g_148d33980 = v11;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x4f9a69f7, 37.0f,   &v12);
        *(uint32_u *)&g_148d33984 = v12;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xe38c2b22, 37.0f,   &v13);
        *(uint32_u *)&g_148d33988 = v13;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x42de5ac4, 100.0f,   &v14);
        *(uint32_u *)&g_148d3398c = v14;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xd5183122, 100.0f,   &v15);
        *(uint32_u *)&g_148d33990 = v15;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x2b49d2e1, 150.0f,   &v16);
        *(uint32_u *)&g_148d33994 = v16;
    }
    return;
}

void sub_14577dc80(void)
{
    v256_t v1;
    uint16_t v2, v3, v5, v6, v7, v14;
    uint8_t v4, v9, v10, v11, v12, v16;
    uint64_t v8;
    uint32_t v13;
    struct s_14577dc80_33 *v15;
    struct s_14577dc80_32 *v17;
    uint8_t local_c8[32];
    uint8_t local_a8[16];
    uint8_t local_98[24];
    uint8_t local_80[32];
    uint8_t local_5c[68];

    v1 = *(v256_t *)&g_14616fd00;
    *(uint32_u *)local_5c = 0;
    *(v256_u *)&local_5c[36] = v256(0xf01010201010200, 0xf01010201010200, 0xf01010201010200, 0xf01010201010200);
    *(v256_u *)&local_5c[4] = v1;
    *(uint16_u *)&g_146be96e8 = (uint16_t)sub_141819250(((struct s_1400df830_33 *)(local_5c)));
    *(uint32_u *)local_a8 = 0x1010103;
    *(uint64_u *)&local_a8[4] = 0x3f80000000000000;
    *(uint32_u *)&local_a8[12] = 257;
    *(uint8_t *)&g_146be96ea = (uint8_t)sub_1411bc650(((struct s_1411bcd00_0 *)(local_a8)));
    *(uint64_u *)&local_98[14] = 0;
    *(uint16_u *)&local_98[22] = 257;
    *(uint16_u *)&local_98[8] = 2051;
    *(uint64_u *)local_98 = 0x10110ff01070001;
    *(uint32_u *)&local_98[10] = *(uint32_u *)&local_98[6];
    v2 = (uint16_t)sub_1411bc610(((struct s_140001830_35 *)(local_98)));
    *(uint16_u *)&g_146be96ec = v2;
    sub_14140f340(((struct s_14140f340_0 *)(local_80)));
    v3 = *(uint16_u *)&g_146be96e8;
    v4 = *(uint8_t *)&g_146be96ea;
    *(uint64_u *)&local_80[8] = 0;
    *(uint8_t *)&local_80[23] = 28;
    *(uint32_u *)&local_80[24] = 0;
    *(uint32_u *)&local_80[27] = 0;
    *(uint8_t *)&local_80[31] = 20;
    *(uint16_u *)&local_80[16] = v3;
    *(uint8_t *)&local_80[20] = v4;
    *(uint16_u *)&local_80[18] = v2;
    v5 = *(uint16_u *)&local_80[18];
    v6 = *(uint16_u *)&local_80[16];
    v7 = *(uint16_u *)&local_80[21];
    v8 = *(uint64_u *)&local_80[8];
    v9 = *(uint8_t *)&local_80[23];
    v10 = *(uint8_t *)&local_80[30];
    *(uint64_u *)local_c8 = *(uint64_u *)local_80;
    v11 = *(uint8_t *)&g_146bdfe5e;
    *(uint64_u *)&local_c8[8] = v8;
    *(uint8_t *)&local_c8[23] = v9;
    *(uint8_t *)&local_c8[30] = v10;
    *(uint16_u *)&local_c8[18] = v5;
    v12 = *(uint8_t *)&local_80[20];
    *(uint16_u *)&local_c8[16] = v6;
    v13 = *(uint32_u *)&local_80[24];
    *(uint16_u *)&local_c8[21] = v7;
    *(uint8_t *)&local_c8[20] = v12;
    v14 = *(uint16_u *)&local_80[28];
    *(uint32_u *)&local_c8[24] = v13;
    *(uint16_u *)&local_c8[28] = v14;
    *(uint8_t *)&local_c8[31] = *(uint8_t *)&local_80[31];
    if (__builtin_expect(!!(v11 != 255), 0)) {
        v15 = ((struct s_140b5adc0_32 *)(*(ptr_u *)&g_14909a040));
        *(uint64_u *)local_c8 = *(uint64_u *)(v15->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v15->f0xc68_64 + ((uint64_t)v11 << 2)) >> 15) & 0x1ff) << 3));
        *(uint8_t *)&local_c8[22] = 4;
        *(uint64_u *)&g_14909a058 = sub_140b5a490(((struct s_140b5a5d0_0 *)(local_c8)));
    }
    v16 = *(uint8_t *)&g_146bdfe5f;
    if (v16 != 255) {
        v17 = ((struct s_140b5adc0_32 *)(*(ptr_u *)&g_14909a040));
        *(uint64_u *)local_c8 = *(uint64_u *)(v17->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v17->f0xc68_64 + ((uint64_t)v16 << 2)) >> 15) & 0x1ff) << 3));
        *(uint8_t *)&local_c8[22] = 4;
        *(uint64_u *)&g_14909a050 = sub_140b5a490(((struct s_140b5a5d0_0 *)(local_c8)));
    }
    return;
}

void sub_14577de60(uint64_t a1, uint64_t a2)
{
    struct s_14577de60_32 *v1;
    uint32_t v2, v4, v8, v10, v14, v15;
    uint16_t v3, v5, v6, v7;
    void *v9, *v12, *v13, *v17, *v18, *v19;
    uint64_t v11, v16;

    if (__builtin_expect(!!(*(uint8_t *)&g_1476aa830 != 0), 0)) {
        return;
    }
    v1 = ((struct s_14577de60_32 *)(*(ptr_u *)&g_14abbeef0));
    *(uint8_t *)&g_1476aa830 = 1;
    v2 = *(uint32_u *)(v1->f0x20_64 + 1324);
    v3 = *(uint16_u *)&g_14ab83e12;
    v4 = v2 + 1;
    if (v4 <= v3) {
        v5 = v3;
    } else {
        sub_1411a1610(((struct s_140145b90_0 *)(&g_14ab83e08)), v4, *(uint16_u *)&g_14ab83e10);
        v5 = *(uint16_u *)&g_14ab83e12;
        a2 = __clobbered_rdx;
    }
    *(uint16_u *)&g_14ab83e10 = v4;
    if (v5 != 0) {
        memset(((void *)(*(uint64_u *)&g_14ab83e08)), (a2 & 0xffffffffffffff00) | 255, (uint32_t)v5 << 2);
        a2 = __clobbered_rdx;
    }
    if (v2 > *(uint16_u *)&g_14ab83df2) {
        sub_1415e2100(((struct s_140145b90_0 *)(&g_14ab83de8)), v2, *(uint16_u *)&g_14ab83df0);
        a2 = __clobbered_rdx;
    }
    v6 = *(uint16_u *)&g_14ab83e22;
    if (v4 <= v6) {
        v7 = v6;
    } else {
        sub_1411a1610(((struct s_140145b90_0 *)(&g_14ab83e18)), v4, *(uint16_u *)&g_14ab83e20);
        v7 = *(uint16_u *)&g_14ab83e22;
        a2 = __clobbered_rdx;
    }
    *(uint16_u *)&g_14ab83e20 = v4;
    if (v7 != 0) {
        memset(((void *)(*(uint64_u *)&g_14ab83e18)), (a2 & 0xffffffffffffff00) | 255, (uint32_t)v7 << 2);
    }
    if (v2 > *(uint16_u *)&g_14ab83e02) {
        sub_1415e2100(((struct s_140145b90_0 *)(&g_14ab83df8)), v2, *(uint16_u *)&g_14ab83e00);
    }
    v8 = *(uint32_u *)&g_14ab83e40;
    if (v8 == 32) {
        sub_14577e050(); return;
    }
    v9 = *(ptr_u *)&g_14ab83e38;
    v10 = *(uint32_u *)&g_14ab83e44;
    v11 = sub_144d9c140(4, 128);
    *(uint64_u *)&g_14ab83e38 = v11;
    if (v11 != 0) {
        *(v256_u *)(v11 + 96) = v256(0, 0, 0, 0);
        *(v256_u *)(v11 + 64) = v256(0, 0, 0, 0);
        *(v256_u *)(v11 + 32) = v256(0, 0, 0, 0);
        *(v256_u *)v11 = v256(0, 0, 0, 0);
    }
    *(uint64_u *)&g_14ab83e40 = 32;
    if (__builtin_expect(!!(v10 != 0 && v8 != 0), 0)) {
        v12 = ((char *)(v9)) + ((uint64_t)v8 << 2);
        v13 = v9;
        do {
            v14 = *(uint32_u *)v13;
            if (v14 == 0) goto continue_b27;
            v15 = *(uint32_u *)&g_14ab83e40;
            v16 = *(uint64_u *)&g_14ab83e38;
            v17 = (void *)(v16 + ((uint64_t)((v15 - 1) & v14) << 2));
            v18 = (void *)(v16 + ((uint64_t)v15 << 2));
            while (*(uint32_u *)v17 != 0) {
                v19 = ((char *)(v17)) + 4;
                v17 = (void *)(v19 == v18 ? v16 : (uint64_t)v19);
            }
            *(uint32_u *)v17 = v14;
            *(uint32_u *)&g_14ab83e44 = *(uint32_u *)&g_14ab83e44 + 1;
        continue_b27:
            v13 = ((char *)(v13)) + 4;
        } while (v13 != v12);
    }
    if (__builtin_expect(!!(v9 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v9)));
    }
    sub_14577e050(); return;
}

void sub_14577e050(void)
{
    if (*(uint16_u *)&g_14ab83e5a == 0) {
        sub_1415e22b0(*(uint16_u *)&g_14ab83e58);
    }
    *(uint16_u *)&g_14ab83e58 = 0;
    return;
}

void sub_14577e080(void)
{
    uint128_t v1, v2, v3, v4, v5, v6;

    if (*(uint8_t *)&g_149aa53b8 != 1) {
        return;
    }
    sub_14577e320();
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xf0fcec89, *(uint32_u *)&g_146c30c90,   &v1);
    *(uint32_u *)&g_146c30c90 = v1;
    sub_14501aca0(0x9292d665, 0.25f);
    sub_14501aca0(0x9bddb61d, 0.5f);
    sub_14501aca0(0x7f80cdc1, 1.0f);
    sub_14501aca0(0x752a0718, 1.0f);
    sub_14501aca0(0x8a556b34, 0.25f);
    sub_14501aca0(0xebb24f68, -0.5f);
    sub_14501aca0(0xcd4f9b8f, -0.5f);
    sub_14501aca0(0x22f9c861, 0.25f);
    sub_14501aca0(0xab848dfb, 0.5f);
    sub_14501aca0(0xb0d6dc32, 1.0f);
    sub_14501aca0(0x2ce545c5, 1.0f);
    sub_14501aca0(0x69a1d23, 0.25f);
    sub_14501aca0(0x5f2ccc21, 0.001f);
    sub_14501aca0(0xfc12cc05, 0.01f);
    sub_14501aca0(0xd0dbbb4f, 15.0f);
    sub_14501aca0(0xba790bf5, 30.0f);
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xce1c60cd, 0.0f,   &v2);
    *(uint32_u *)&g_1492e11c0 = v2;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x712c88d0, 0.01f,   &v3);
    *(uint32_u *)&g_1492e11c4 = v3;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x7d4e650d, 0.0f,   &v4);
    *(uint32_u *)&g_1492e11c8 = v4;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x603532d3, 15.0f,   &v5);
    *(float_u *)&g_1492e11cc = 1.0f / (as_f32((uint32_t)v5) - *(float_u *)&g_1492e11c8);
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x1ed750a7, 1.0f,   &v6);
    *(uint8_t *)&g_146c30c40 = f32_to_i32_trunc(as_f32((uint32_t)v6));
    sub_14577e2a0(); return;
}

void sub_14577e2a0(void)
{
    uint128_t v1, v2, v3;

    *(uint32_u *)&g_146c30c68 = 0xa9a74aa7;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x14aef92d, (float)(int32_t)*(int8_t *)&g_146c30c50,   &v1);
    *(uint8_t *)&g_146c30c50 = f32_lessgreater(as_f32((uint32_t)v1), 0.0f) | f32_unordered(as_f32((uint32_t)v1), 0.0f);
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x422cec9, *(uint32_u *)&g_146c30c54,   &v2);
    *(uint32_u *)&g_146c30c54 = v2;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xdfb705f2, *(uint32_u *)&g_146c30c58,   &v3);
    *(uint32_u *)&g_146c30c58 = v3;
    return;
}

void sub_14577e320(void)
{
    uint128_t v1;

    if (*(uint8_t *)&g_149aa53b8 == 1) {
        sub_14501aca0(0x1f1203a1, 1.0f);
        sub_14501aca0(0x6ba69cc1, 1.0f);
        sub_14501aca0(0x4c44ddfa, 0.8f);
        sub_14501aca0(0x316dc8eb, 40.0f);
        sub_14501aca0(0xd4b42524, 3.5f);
        sub_14501aca0(0x10db6349, 100.0f);
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x97559002, 10.0f,   &v1);
        *(uint32_u *)&g_146bcaf28 = v1;
    }
    return;
}

uint64_t class_146674d60::vf1(int32_t a2)
{
    return sub_14577e730(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 24)), (uint32_t)a2);
}

uint64_t class_146674da0::vf1(int32_t a2)
{
    return sub_1415e3660(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 24)), (uint32_t)a2);
}

uint64_t class_146674d20::vf1(int32_t a2)
{
    uint64_t v1;

    v1 = sub_1415e34a0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 24)), (uint32_t)a2);
    if ((int32_t)this->f0x28_32 >= a2) {
        return v1;
    }
    return ((uint64_t)(sub_14577e470(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 40)), (uint32_t)a2)));
}

uint64_t class_146674de0::vf1(int32_t a2)
{
    uint64_t v1;

    v1 = sub_14577e560(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 64)), (uint32_t)a2);
    if ((int32_t)this->f0x50_32 >= a2) {
        return v1;
    }
    return ((uint64_t)(sub_14577e470(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 80)), (uint32_t)a2)));
}

void *sub_14577e470(struct s_14577e470_0 *a1, int32_t a2)
{
    void *v1;
    int32_t v2;
    uint64_t v3;

    v1 = (void *)sub_144d9c140(4, (int64_t)a2 << 2);
    v2 = a1->f0x4_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        memcpy(v1, ((void *)(a1->f0x8_64)), (int64_t)v2 << 2);
    }
    v3 = a1->f0x8_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return v1;
}

uint64_t class_146674ce0::vf1(int32_t a2)
{
    uint64_t v1;

    v1 = sub_1415e3580(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 24)), (uint32_t)a2);
    if ((int32_t)this->f0x28_32 >= a2) {
        return v1;
    }
    return ((uint64_t)(sub_14577e470(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 40)), (uint32_t)a2)));
}

uint64_t class_146674ca0::vf1(int32_t a2)
{
    uint64_t v1;

    v1 = sub_14577e650(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 24)), (uint32_t)a2);
    if ((int32_t)this->f0x28_32 >= a2) {
        return v1;
    }
    return ((uint64_t)(sub_14577e470(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 40)), (uint32_t)a2)));
}

uint64_t sub_14577e560(struct s_14577e560_0 *a1, int32_t a2)
{
    int32_t v1;
    struct class_146535178 *v2;
    int64_t v3, v5, v7;
    void *v4;
    struct class_146535178 *v6;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 >= a2), 0)) {
        if (v1 <= a2) {
            v2 = (struct class_146535178 *)(uint64_t)(uint32_t)v1;
        } else {
            v3 = (int64_t)a2 * 112;
            v4 = (void *)(a1->f0x8_64 + v3);
            v5 = (int64_t)v1 * 112 - v3;
            do {
                v2 = (struct class_146535178 *)VCALL(v4, 0)(v4, 0);
                v4 = ((char *)(v4)) + 112;
                v5 = v5 - 112;
            } while (v5 != 0);
        }
    } else {
        if ((int32_t)a1->f0x0_32 >= a2) {
            v2 = (struct class_146535178 *)(uint64_t)(uint32_t)v1;
        } else {
            sub_14577e9d0(a1, (uint32_t)a2);
            v2 = (struct class_146535178 *)(uint64_t)a1->f0x4_32;
        }
        if ((uint32_t)(uint64_t)v2 == (uint32_t)a2) {
            a1->f0x4_32 = a2;
            return (uint64_t)v2;
        }
        v2 = (struct class_146535178 *)(uint64_t)((int64_t)(int32_t)(uint64_t)v2 * 112);
        v6 = ((struct class_146535178 *)(((char *)((void *)v2)) + a1->f0x8_64));
        v7 = (int64_t)a2 * 112 - (uint64_t)v2;
        do {
            if (v6 != NULL) {
                v2 = (struct class_146535178 *)((struct class_146535178 *)(v6))->ctor_5();
            }
            v6 = ((struct class_146535178 *)(((char *)((void *)v6)) + 112));
            v7 = v7 - 112;
        } while (v7 != 0);
    }
    a1->f0x4_32 = a2;
    return (uint64_t)v2;
}

struct class_146535178 *class_146535178::ctor_5()
{
    this->f0x13_32 = 0;
    this->f0x10_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 48) = 0;
    this->vt = ((struct class_146535178_vtbl *)((void *)&g_146535178));
    *(uint128_t *)(((char *)((void *)this)) + 32) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 64) = 0x41200000;
    *(uint64_u *)(((char *)((void *)this)) + 72) = 0x4120000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 80) = 0x3f80000040400000;
    *(uint64_u *)(((char *)((void *)this)) + 88) = 0x3dcccccd3f800000;
    this->f0x60_32 = 1;
    return this;
}

uint64_t sub_14577e650(struct s_14577e650_0 *a1, int32_t a2)
{
    int32_t v1;
    struct class_146535178 *v2;
    int64_t v3, v5, v7;
    void *v4;
    struct class_146535178 *v6;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 >= a2), 0)) {
        if (v1 <= a2) {
            v2 = (struct class_146535178 *)(uint64_t)(uint32_t)v1;
        } else {
            v3 = (int64_t)a2 * 112;
            v4 = (void *)(a1->f0x8_64 + v3);
            v5 = (int64_t)v1 * 112 - v3;
            do {
                v2 = (struct class_146535178 *)VCALL(v4, 0)(v4, 0);
                v4 = ((char *)(v4)) + 112;
                v5 = v5 - 112;
            } while (v5 != 0);
        }
    } else {
        if ((int32_t)a1->f0x0_32 >= a2) {
            v2 = (struct class_146535178 *)(uint64_t)(uint32_t)v1;
        } else {
            sub_14577eab0(a1, (uint32_t)a2);
            v2 = (struct class_146535178 *)(uint64_t)a1->f0x4_32;
        }
        if ((uint32_t)(uint64_t)v2 == (uint32_t)a2) {
            a1->f0x4_32 = a2;
            return (uint64_t)v2;
        }
        v2 = (struct class_146535178 *)(uint64_t)((int64_t)(int32_t)(uint64_t)v2 * 112);
        v6 = ((struct class_146535178 *)(((char *)((void *)v2)) + a1->f0x8_64));
        v7 = (int64_t)a2 * 112 - (uint64_t)v2;
        do {
            if (v6 != NULL) {
                v2 = (struct class_146535178 *)((struct class_146535178 *)(v6))->ctor_6();
            }
            v6 = ((struct class_146535178 *)(((char *)((void *)v6)) + 112));
            v7 = v7 - 112;
        } while (v7 != 0);
    }
    a1->f0x4_32 = a2;
    return (uint64_t)v2;
}

struct class_146535178 *class_146535178::ctor_6()
{
    this->f0x13_32 = 0;
    this->f0x10_32 = 0;
    this->vt = ((struct class_146535178_vtbl *)((void *)&g_146535178));
    *(v256_u *)(((char *)((void *)this)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 48) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)this)) + 80) = 0xc7c3500000000000;
    *(uint64_u *)(((char *)((void *)this)) + 88) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 96) = 0;
    return this;
}

uint64_t sub_14577e730(struct s_14577e730_0 *a1, int32_t a2)
{
    int32_t v1;
    struct class_1462f9ce8 *v2;
    uint64_t v3, v4, v6, v7, v8, v10;
    void *v5;
    struct class_1462f9ce8 *v9;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 >= a2), 0)) {
        if (v1 <= a2) {
            v2 = (struct class_1462f9ce8 *)(uint64_t)(uint32_t)v1;
        } else {
            v3 = a2;
            v4 = (v3 << 5) + (v3 << 6);
            v5 = (void *)(a1->f0x8_64 + v4);
            v6 = ((int64_t)v1 << 5) + ((int64_t)v1 << 6) - v4;
            do {
                v2 = (struct class_1462f9ce8 *)VCALL(v5, 0)(v5, 0);
                v5 = ((char *)(v5)) + 96;
                v6 = v6 - 96;
            } while (v6 != 0);
        }
    } else {
        if ((int32_t)a1->f0x0_32 >= a2) {
            v2 = (struct class_1462f9ce8 *)(uint64_t)(uint32_t)v1;
        } else {
            sub_14577e810(a1, (uint32_t)a2);
            v2 = (struct class_1462f9ce8 *)(uint64_t)a1->f0x4_32;
        }
        if ((uint32_t)(uint64_t)v2 == (uint32_t)a2) {
            a1->f0x4_32 = a2;
            return (uint64_t)v2;
        }
        v7 = a2;
        v8 = (int32_t)(uint64_t)v2;
        v2 = (struct class_1462f9ce8 *)((v8 << 5) + (v8 << 6));
        v9 = ((struct class_1462f9ce8 *)(((char *)((void *)v2)) + a1->f0x8_64));
        v10 = (v7 << 5) + (v7 << 6) - (uint64_t)v2;
        do {
            if (v9 != NULL) {
                v2 = (struct class_1462f9ce8 *)((struct class_1462f9ce8 *)(v9))->ctor_8();
            }
            v9 = ((struct class_1462f9ce8 *)(((char *)((void *)v9)) + 96));
            v10 = v10 - 96;
        } while (v10 != 0);
    }
    a1->f0x4_32 = a2;
    return (uint64_t)v2;
}

struct class_1462f9ce8 *class_1462f9ce8::ctor_8()
{
    this->f0x13_32 = 0;
    this->f0x10_32 = 0;
    this->vt = ((struct class_1462f9ce8_vtbl *)((void *)&g_1462f9ce8));
    *(v256_u *)(((char *)((void *)this)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 64) = v256(0, 0, 0, 0);
    return this;
}

void sub_14577e810(struct s_14577e810_0 *a1, int32_t a2)
{
    uint64_t v1, v2, v5, v7, v11;
    int32_t v3;
    void *v4, *v6, *v8, *v9;
    v256_t v10;

    v1 = a2;
    v2 = sub_144d9c140(16, (v1 << 5) + (v1 << 6));
    v3 = a1->f0x4_32;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v4 = (void *)a1->f0x8_64;
        v5 = ((int64_t)v3 << 5) + ((int64_t)v3 << 6);
        v6 = ((char *)(v4)) + 64;
        v7 = 0;
        do {
            v8 = (void *)(v2 + v7);
            if (v8 != NULL) {
                *(ptr_u *)v8 = (void *)&g_146202eb8;
                v9 = ((char *)(v6)) + v7;
                v10 = *(v256_u *)(((char *)(v9)) - 32);
                *(v256_u *)(((char *)(v8)) + 16) = *(v256_u *)(((char *)(v9)) - 48);
                *(v256_u *)(((char *)(v8)) + 32) = v10;
                *(ptr_u *)v8 = (void *)&g_1462f9ce8;
                *(v256_u *)(((char *)(v8)) + 64) = *(v256_u *)v9;
            }
            v7 = v7 + 96;
        } while (v5 != v7);
        do {
            VCALL(v4, 0)(v4, 0);
            v4 = ((char *)(v4)) + 96;
            v5 = v5 - 96;
        } while (v5 != 0);
    }
    v11 = a1->f0x8_64;
    if (__builtin_expect(!!(v11 != 0), 0)) {
        sub_144d9c130(v11);
    }
    a1->f0x8_64 = v2;
    a1->f0x0_32 = a2;
    return;
}

void sub_14577e8f0(struct s_14577e8f0_0 *a1, int32_t a2)
{
    uint64_t v1, v2, v5, v7, v11;
    int32_t v3;
    void *v4, *v6, *v8, *v9;
    v256_t v10;

    v1 = a2;
    v2 = sub_144d9c140(16, (v1 << 4) + (v1 << 6));
    v3 = a1->f0x4_32;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v4 = (void *)a1->f0x8_64;
        v5 = ((int64_t)v3 << 4) + ((int64_t)v3 << 6);
        v6 = ((char *)(v4)) + 64;
        v7 = 0;
        do {
            v8 = (void *)(v2 + v7);
            if (v8 != NULL) {
                *(ptr_u *)v8 = (void *)&g_146202eb8;
                v9 = ((char *)(v6)) + v7;
                v10 = *(v256_u *)(((char *)(v9)) - 32);
                *(v256_u *)(((char *)(v8)) + 16) = *(v256_u *)(((char *)(v9)) - 48);
                *(v256_u *)(((char *)(v8)) + 32) = v10;
                *(ptr_u *)v8 = (void *)&g_1462f8c70;
                *(uint128_t *)(((char *)(v8)) + 64) = *(uint128_t *)v9;
            }
            v7 = v7 + 80;
        } while (v5 != v7);
        do {
            VCALL(v4, 0)(v4, 0);
            v4 = ((char *)(v4)) + 80;
            v5 = v5 - 80;
        } while (v5 != 0);
    }
    v11 = a1->f0x8_64;
    if (__builtin_expect(!!(v11 != 0), 0)) {
        sub_144d9c130(v11);
    }
    a1->f0x8_64 = v2;
    a1->f0x0_32 = a2;
    return;
}

void sub_14577e9d0(struct s_14577e9d0_0 *a1, int32_t a2)
{
    uint64_t v1, v4, v6, v10;
    int32_t v2;
    void *v3, *v5, *v7, *v8;
    v256_t v9;

    v1 = sub_144d9c140(16, (int64_t)a2 * 112);
    v2 = a1->f0x4_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (void *)a1->f0x8_64;
        v4 = (int64_t)v2 * 112;
        v5 = ((char *)(v3)) + 64;
        v6 = 0;
        do {
            v7 = (void *)(v1 + v6);
            if (v7 != NULL) {
                *(ptr_u *)v7 = (void *)&g_146202eb8;
                v8 = ((char *)(v5)) + v6;
                v9 = *(v256_u *)(((char *)(v8)) - 32);
                *(v256_u *)(((char *)(v7)) + 16) = *(v256_u *)(((char *)(v8)) - 48);
                *(v256_u *)(((char *)(v7)) + 32) = v9;
                *(ptr_u *)v7 = (void *)&g_146535178;
                *(v256_u *)(((char *)(v7)) + 64) = *(v256_u *)v8;
                *(uint32_u *)(((char *)(v7)) + 96) = *(uint32_u *)(((char *)(v8)) + 32);
            }
            v6 = v6 + 112;
        } while (v4 != v6);
        do {
            VCALL(v3, 0)(v3, 0);
            v3 = ((char *)(v3)) + 112;
            v4 = v4 - 112;
        } while (v4 != 0);
    }
    v10 = a1->f0x8_64;
    if (__builtin_expect(!!(v10 != 0), 0)) {
        sub_144d9c130(v10);
    }
    a1->f0x8_64 = v1;
    a1->f0x0_32 = a2;
    return;
}

void sub_14577eab0(struct s_14577eab0_0 *a1, int32_t a2)
{
    uint64_t v1, v4, v6, v11;
    int32_t v2;
    void *v3, *v5, *v7, *v8;
    v256_t v9, v10;

    v1 = sub_144d9c140(16, (int64_t)a2 * 112);
    v2 = a1->f0x4_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (void *)a1->f0x8_64;
        v4 = (int64_t)v2 * 112;
        v5 = ((char *)(v3)) + 64;
        v6 = 0;
        do {
            v7 = (void *)(v1 + v6);
            if (v7 != NULL) {
                *(ptr_u *)v7 = (void *)&g_146202eb8;
                v8 = ((char *)(v5)) + v6;
                v9 = *(v256_u *)(((char *)(v8)) - 32);
                *(v256_u *)(((char *)(v7)) + 16) = *(v256_u *)(((char *)(v8)) - 48);
                *(v256_u *)(((char *)(v7)) + 32) = v9;
                *(ptr_u *)v7 = (void *)&g_146535178;
                v10 = *(v256_u *)(((char *)(v8)) + 16);
                *(v256_u *)(((char *)(v7)) + 64) = *(v256_u *)v8;
                *(v256_u *)(((char *)(v7)) + 80) = v10;
            }
            v6 = v6 + 112;
        } while (v4 != v6);
        do {
            VCALL(v3, 0)(v3, 0);
            v3 = ((char *)(v3)) + 112;
            v4 = v4 - 112;
        } while (v4 != 0);
    }
    v11 = a1->f0x8_64;
    if (__builtin_expect(!!(v11 != 0), 0)) {
        sub_144d9c130(v11);
    }
    a1->f0x8_64 = v1;
    a1->f0x0_32 = a2;
    return;
}

void sub_14577eba0(void)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26;

    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x1b8a9a8, 0.0f,   &v1);
    *(uint32_u *)&g_148f235cc = v1;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xbd65d52, 0.0f,   &v2);
    *(uint32_u *)&g_148f235d0 = v2;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x9c2b12c7, 0.0f,   &v3);
    *(uint32_u *)&g_148f235ac = v3;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x3d968c7f, 0.0f,   &v4);
    *(uint32_u *)&g_148f235b0 = v4;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x7e962497, 0.0f,   &v5);
    *(uint32_u *)&g_148f235b4 = v5;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xe7a1dae6, 0.0f,   &v6);
    *(uint32_u *)&g_148f235b8 = v6;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x62ef7934, 0.0f,   &v7);
    *(uint32_u *)&g_148f235bc = v7;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xf531f4cf, 0.0f,   &v8);
    *(uint32_u *)&g_148f235c0 = v8;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x2ac28df, 0.0f,   &v9);
    *(uint32_u *)&g_148f235c4 = v9;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xd935f1b4, 0.0f,   &v10);
    *(uint32_u *)&g_148f235c8 = v10;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x41a82573, 0.0f,   &v11);
    *(uint32_u *)&g_148f235d4 = v11;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x8b293d24, 0.0f,   &v12);
    *(uint32_u *)&g_148f235a0 = v12;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xf3471898, 0.0f,   &v13);
    *(uint32_u *)&g_148f235a4 = v13;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xbd65045c, 0.0f,   &v14);
    *(uint32_u *)&g_148f235a8 = v14;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x62a105c2, 0.0f,   &v15);
    *(uint32_u *)&g_148f23598 = v15;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xb5e10f50, 0.0f,   &v16);
    *(uint32_u *)&g_148f2359c = v16;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xda41940d, 0.0f,   &v17);
    *(uint32_u *)&g_148f235d8 = v17;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xa07670be, 0.0f,   &v18);
    *(uint32_u *)&g_148f235dc = f32_to_i64_trunc(as_f32((uint32_t)v18));
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x16479be, 0.0f,   &v19);
    *(uint32_u *)&g_148f235e0 = v19;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x3311bb97, 0.0f,   &v20);
    *(uint32_u *)&g_148f235f8 = v20;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xa190bc25, 0.0f,   &v21);
    *(uint32_u *)&g_148f235fc = v21;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x847605cd, 0.0f,   &v22);
    *(uint32_u *)&g_148f235e4 = v22;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x66a75d56, 0.0f,   &v23);
    *(uint32_u *)&g_148f235e8 = v23;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x65f81d04, 0.0f,   &v24);
    *(uint32_u *)&g_148f235ec = v24;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x31475450, 0.0f,   &v25);
    *(uint32_u *)&g_148f235f0 = v25;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xec4b4129, 0.0f,   &v26);
    *(uint32_u *)&g_148f235f4 = v26;
    return;
}

void sub_14577edf0(void)
{
    struct s_1415f23f0_2 *v1;
    struct s_14577edf0_33 *v2;
    struct s_14577edf0_37 *v3;
    struct s_14577edf0_38 *v4;
    uint8_t v5, v8;
    struct s_14577edf0_39 *v6;
    struct s_14577edf0_40 *v7;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;
    uint32_t local_38;
    uint32_t local_34;
    uint8_t local_30[12];
    uint8_t local_20[12];

    v1 = (struct s_1415f23f0_2 *)sub_1452159a0();
    sub_1415f23f0(((struct s_1415f23f0_0 *)(local_30)), ((struct s_140118cb0_49 *)(*(uint64_u *)&g_149188b88)), v1);
    v2 = (struct s_14577edf0_33 *)sub_144d9c140(1, 10);
    v2->f0x8_16 = *(uint16_u *)&local_30[8];
    v2->f0x0_64 = *(uint64_u *)local_30;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            local_3c = 0;
            local_48 = 0x10000;
        } else {
            sub_1455db994();
            v3 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            local_3c = 0;
            if (v3->f0x8_8 != 0) {
                local_48 = 0x10000;
            } else {
                sub_1455db994();
                v4 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                local_48 = 0x10000;
                if (v4->f0x8_8 == 0) {
                    sub_1455db994();
                }
            }
        }
    } else {
        local_3c = 0;
        local_48 = 0x10000;
    }
    v5 = *(uint8_t *)&g_149188b98;
    *(ptr_u *)local_30 = (void *)&g_149188b9c;
    local_34 = 1;
    *(ptr_u *)local_20 = v2;
    *(uint32_u *)&local_30[8] = 1;
    *(uint32_u *)&local_20[8] = 1;
    sub_1419f4070(v5, 0xfffff, ((uint64_t)(local_20)), ((struct s_140004ce0_1 *)(local_30)), ((uint64_t)(&local_34)), ((uint64_t)(&local_48)), ((uint64_t)(&local_3c)), 0);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v6 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        local_40 = 0;
        if (v6->f0x8_8 != 0) {
            local_44 = 0x10000;
        } else {
            sub_1455db994();
            v7 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            local_44 = 0x10000;
            if (v7->f0x8_8 == 0) {
                sub_1455db994();
            }
        }
    } else {
        local_40 = 0;
        local_44 = 0x10000;
    }
    *(ptr_u *)local_30 = (void *)&g_149188b9c;
    *(ptr_u *)local_20 = v2;
    *(uint32_u *)&local_30[8] = 1;
    *(uint32_u *)&local_20[8] = 1;
    v8 = *(uint8_t *)&g_149188b99;
    local_38 = 8;
    sub_1419f4070(v8, 0xfffff, ((uint64_t)(local_20)), ((struct s_140004ce0_1 *)(local_30)), ((uint64_t)(&local_38)), ((uint64_t)(&local_44)), ((uint64_t)(&local_40)), 0);
    sub_144d9c130(((uint64_t)(v2)));
    return;
}

void sub_14577f040(uint32_t a1)
{
    void *v1, *v2, *v9, *v11, *v12, *v13, *v14, *v15, *v16, *v17;
    int64_t v3, v6, v7, v10;
    v256_t v4, v5, v8, v18, v19, v20, v21, v22;
    uint128_t v23, v24;

    v1 = *(ptr_u *)&g_149e494a0;
    v2 = (void *)sub_144d9c140(4, 128);
    v3 = (uint64_t)a1 << 4;
    memcpy(v2, v1, v3);
    if (a1 != 8) {
        v4 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v5 = v_eq32x8(v4, v4);
        v6 = 112 - v3;
        v7 = ((v6 >> 4) + 8) & 0xfffffffffffffff8;
        v8 = or256(v_lshr64x4(v_shuffle64x4(zext256_64(v6), zext256_64(v6), 0, 0, 0, 0), 4), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v9 = ((char *)(v2)) + v3;
        v10 = 0;
        do {
            v11 = ((char *)(v9)) + 32;
            v12 = ((char *)(v9)) + 48;
            v13 = ((char *)(v9)) + 16;
            v14 = ((char *)(v9)) + 96;
            v15 = ((char *)(v9)) + 112;
            v16 = ((char *)(v9)) + 64;
            v17 = ((char *)(v9)) + 80;
            v18 = v_shuffle64x4(zext256_64(v10), zext256_64(v10), 0, 0, 0, 0);
            v19 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v14, (uint128_t)(uint64_t)v15, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v16, (uint128_t)(uint64_t)v17, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v11, (uint128_t)(uint64_t)v12, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v9, (uint128_t)(uint64_t)v13, 0, 2)), v256(0, 0, 0, 0))));
            v20 = xor256(v_shuffle64x4(v19, v19, 0, 2, 1, 3), v5);
            v21 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v18, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v18, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8)));
            v22 = xor256(v_shuffle64x4(v21, v21, 0, 2, 1, 3), v5);
            v23 = (((uint128_t)v_truncsats32to16x4(extract128_256(v22, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v22))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v20, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v20)));
            if (((uint8_t)v23 & 1) != 0) {
                *(uint32_u *)v9 = 0x1ffff;
            }
            v24 = v_shuffle32x4(v23, v23, 0, 2, 1, 3);
            if (((uint8_t)(v24 >> 16) & 1) != 0) {
                *(uint32_u *)v13 = 0x1ffff;
            }
            if (((uint8_t)(v24 >> 32) & 1) != 0) {
                *(uint32_u *)v11 = 0x1ffff;
            }
            if (((uint8_t)(v24 >> 48) & 1) != 0) {
                *(uint32_u *)v12 = 0x1ffff;
            }
            if (((uint8_t)(v24 >> 64) & 1) != 0) {
                *(uint32_u *)v16 = 0x1ffff;
            }
            if (((uint8_t)(v24 >> 80) & 1) != 0) {
                *(uint32_u *)v17 = 0x1ffff;
            }
            if (((uint8_t)(v24 >> 96) & 1) != 0) {
                *(uint32_u *)v14 = 0x1ffff;
            }
            if (((uint8_t)(v24 >> 112) & 1) != 0) {
                *(uint32_u *)v15 = 0x1ffff;
            }
            v10 = v10 + 8;
            v9 = ((char *)(v9)) + 128;
        } while (v7 != v10);
    }
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint16_u *)&g_149e494aa = 8;
    *(ptr_u *)&g_149e494a0 = v2;
    return;
}

void sub_14577f2a0(uint32_t a1)
{
    void *v1, *v2, *v9, *v11, *v12, *v13, *v14, *v15, *v16, *v17;
    uint64_t v3, v6, v7, v10;
    v256_t v4, v5, v8, v18, v19, v20, v21, v22;
    uint128_t v23, v24;

    v1 = *(ptr_u *)&g_149e49490;
    v2 = (void *)sub_144d9c140(4, 64);
    v3 = (uint64_t)a1 << 3;
    memcpy(v2, v1, v3);
    if (a1 != 8) {
        v4 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v5 = v_eq32x8(v4, v4);
        v6 = 56 - v3;
        v7 = ((v6 >> 3) + 8) & 0xfffffffffffffff8;
        v8 = or256(v_lshr64x4(v_shuffle64x4(zext256_64(v6), zext256_64(v6), 0, 0, 0, 0), 3), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v9 = ((char *)(v2)) + v3;
        v10 = 0;
        do {
            v11 = ((char *)(v9)) + 16;
            v12 = ((char *)(v9)) + 24;
            v13 = ((char *)(v9)) + 8;
            v14 = ((char *)(v9)) + 48;
            v15 = ((char *)(v9)) + 56;
            v16 = ((char *)(v9)) + 32;
            v17 = ((char *)(v9)) + 40;
            v18 = v_shuffle64x4(zext256_64(v10), zext256_64(v10), 0, 0, 0, 0);
            v19 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v14, (uint128_t)(uint64_t)v15, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v16, (uint128_t)(uint64_t)v17, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v11, (uint128_t)(uint64_t)v12, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v9, (uint128_t)(uint64_t)v13, 0, 2)), v256(0, 0, 0, 0))));
            v20 = xor256(v_shuffle64x4(v19, v19, 0, 2, 1, 3), v5);
            v21 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v18, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v18, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8)));
            v22 = xor256(v_shuffle64x4(v21, v21, 0, 2, 1, 3), v5);
            v23 = (((uint128_t)v_truncsats32to16x4(extract128_256(v22, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v22))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v20, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v20)));
            if (((uint8_t)v23 & 1) != 0) {
                *(uint32_u *)v9 = 0x1ffff;
            }
            v24 = v_shuffle32x4(v23, v23, 0, 2, 1, 3);
            if (((uint8_t)(v24 >> 16) & 1) != 0) {
                *(uint32_u *)v13 = 0x1ffff;
            }
            if (((uint8_t)(v24 >> 32) & 1) != 0) {
                *(uint32_u *)v11 = 0x1ffff;
            }
            if (((uint8_t)(v24 >> 48) & 1) != 0) {
                *(uint32_u *)v12 = 0x1ffff;
            }
            if (((uint8_t)(v24 >> 64) & 1) != 0) {
                *(uint32_u *)v16 = 0x1ffff;
            }
            if (((uint8_t)(v24 >> 80) & 1) != 0) {
                *(uint32_u *)v17 = 0x1ffff;
            }
            if (((uint8_t)(v24 >> 96) & 1) != 0) {
                *(uint32_u *)v14 = 0x1ffff;
            }
            if (((uint8_t)(v24 >> 112) & 1) != 0) {
                *(uint32_u *)v15 = 0x1ffff;
            }
            v10 = v10 + 8;
            v9 = ((char *)(v9)) + 64;
        } while (v7 != v10);
    }
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint16_u *)&g_149e4949a = 8;
    *(ptr_u *)&g_149e49490 = v2;
    return;
}

void sub_14577f500(uint32_t a1)
{
    uint128_t v1, v3;
    uint64_t v2, v4, v5;
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[32];
    uint8_t local_38[32];

    if (__builtin_expect(!!(a1 == 8), 1)) {
        sub_14577fa20(0xfffffffe); return;
    }
    if (a1 == 2) {
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_98)), 0, ((uint64_t)(sub_141502d10)), 0, 0);
        *(ptr_u *)&local_98[24] = (void *)sub_1403d2910;
        v1 = *(uint128_u *)local_98;
        *(uint64_u *)&local_58[24] = *(uint64_u *)&local_98[24];
        v2 = *(uint64_u *)&local_98[16];
        *(uint64_u *)&local_58[16] = v2;
        *(uint128_u *)local_58 = v1;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_38)), 0, ((uint64_t)(sub_141bc2dd0)), 0, 0);
        *(ptr_u *)&local_38[24] = (void *)sub_1458ab900;
        v3 = *(uint128_u *)local_38;
        v4 = *(uint64_u *)&local_38[24];
        *(uint64_u *)&local_78[24] = v4;
        *(uint64_u *)&local_78[16] = *(uint64_u *)&local_38[16];
        *(uint128_u *)local_78 = v3;
        v5 = sub_14582cad0();
        sub_1415e3c10((uint32_t)v5, local_78, local_58);
        sub_14577fa20(15);
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_98)), 0, ((uint64_t)(sub_1404f9e90)), 0, 0);
        *(ptr_u *)&local_98[24] = (void *)sub_1404f9e70;
        *(v256_u *)&g_149dc62d8 = *(v256_u *)local_98;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_98)), 0, ((uint64_t)(sub_14169c4e0)), 0, 0);
        *(uint32_u *)&g_149187418 = 58;
        *(ptr_u *)&local_98[24] = (void *)sub_14095eb60;
        *(v256_u *)&g_149dc62f8 = *(v256_u *)local_98;
        sub_140347140(((struct s_140346ea0_0 *)(&g_149165b98)));
        sub_140347140(((struct s_140346ea0_0 *)(&g_1491664d8)));
        sub_140347140(((struct s_140346ea0_0 *)(&g_149166e18)));
        sub_140347140(((struct s_140346ea0_0 *)(&g_149167758)));
        sub_140347140(((struct s_140346ea0_0 *)(&g_149168098)));
        sub_140347140(((struct s_140346ea0_0 *)(&g_1491689d8)));
        sub_140347140(((struct s_140346ea0_0 *)(&g_149169318)));
        sub_140347140(((struct s_140346ea0_0 *)(&g_149169c58)));
        sub_140347140(((struct s_140346ea0_0 *)(&g_14916a598)));
        sub_140347140(((struct s_140346ea0_0 *)(&g_14916aed8)));
        sub_140347140(((struct s_140346ea0_0 *)(&g_14916b818)));
        sub_140347140(((struct s_140346ea0_0 *)(&g_14916c158)));
        sub_140347140(((struct s_140346ea0_0 *)(&g_14916ca98)));
        sub_140347140(((struct s_140346ea0_0 *)(&g_14916d3d8)));
        sub_140347140(((struct s_140346ea0_0 *)(&g_14916dd18)));
        sub_140347140(((struct s_140346ea0_0 *)(&g_14916e658)));
        sub_140347140(((struct s_140346ea0_0 *)(&g_14916ef98)));
        sub_140347140(((struct s_140346ea0_0 *)(&g_14916f8d8)));
        sub_140347140(((struct s_140346ea0_0 *)(&g_149170218)));
        sub_140347140(((struct s_140346ea0_0 *)(&g_149170b58)));
        sub_140347140(((struct s_140346ea0_0 *)(&g_149171498)));
        sub_140347140(((struct s_140346ea0_0 *)(&g_149171dd8)));
        sub_140347140(((struct s_140346ea0_0 *)(&g_149172718)));
        sub_140347140(((struct s_140346ea0_0 *)(&g_149173058)));
        sub_140347140(((struct s_140346ea0_0 *)(&g_149173998)));
        sub_140347140(((struct s_140346ea0_0 *)(&g_1491742d8)));
        sub_140347140(((struct s_140346ea0_0 *)(&g_149174c18)));
        sub_140347140(((struct s_140346ea0_0 *)(&g_149175558)));
        sub_140347140(((struct s_140346ea0_0 *)(&g_149175e98)));
        sub_140347140(((struct s_140346ea0_0 *)(&g_1491767d8)));
        sub_140347140(((struct s_140346ea0_0 *)(&g_149177118)));
        sub_140347140(((struct s_140346ea0_0 *)(&g_149177a58)));
        sub_140347140(((struct s_140346ea0_0 *)(&g_149178398)));
        sub_140347140(((struct s_140346ea0_0 *)(&g_149178cd8)));
        sub_140347140(((struct s_140346ea0_0 *)(&g_149179618)));
        sub_140347140(((struct s_140346ea0_0 *)(&g_149179f58)));
        sub_140347140(((struct s_140346ea0_0 *)(&g_14917a898)));
        sub_140347140(((struct s_140346ea0_0 *)(&g_14917b1d8)));
        sub_140347140(((struct s_140346ea0_0 *)(&g_14917bb18)));
        sub_140347140(((struct s_140346ea0_0 *)(&g_14917c458)));
        sub_140347140(((struct s_140346ea0_0 *)(&g_14917cd98)));
        sub_140347140(((struct s_140346ea0_0 *)(&g_14917d6d8)));
        sub_140347140(((struct s_140346ea0_0 *)(&g_14917e018)));
        sub_140347140(((struct s_140346ea0_0 *)(&g_14917e958)));
        sub_140347140(((struct s_140346ea0_0 *)(&g_14917f298)));
        sub_140347140(((struct s_140346ea0_0 *)(&g_14917fbd8)));
        sub_140347140(((struct s_140346ea0_0 *)(&g_149180518)));
        sub_140347140(((struct s_140346ea0_0 *)(&g_149180e58)));
        sub_140347140(((struct s_140346ea0_0 *)(&g_149181798)));
        sub_140347140(((struct s_140346ea0_0 *)(&g_1491820d8)));
        sub_140347140(((struct s_140346ea0_0 *)(&g_149182a18)));
        sub_140347140(((struct s_140346ea0_0 *)(&g_149183358)));
        sub_140347140(((struct s_140346ea0_0 *)(&g_149183c98)));
        sub_140347140(((struct s_140346ea0_0 *)(&g_1491845d8)));
        sub_140347140(((struct s_140346ea0_0 *)(&g_149184f18)));
        sub_140347140(((struct s_140346ea0_0 *)(&g_149185858)));
        sub_140347140(((struct s_140346ea0_0 *)(&g_149186198)));
        sub_140347140(((struct s_140346ea0_0 *)(&g_149186ad8)));
        sub_14577f9d0(((struct s_1400f2190_33 *)(*(uint64_u *)&g_14abcd240)));
        sub_141b37510(567, &g_149165918, 2);
        sub_141b37510(598, &g_149165918, 2);
        *(uint8_t *)&g_14ab42e18 = 0;
        *(uint64_u *)&g_14ab42e08 = sub_141ad0ef0(((uint64_t)(sub_143a1a180)), 0, 0x8000, 0xfffffffe, 0xffffffff, 0, 0);
        *(uint64_u *)&g_14ab42e10 = sub_141ad0ef0(((uint64_t)(sub_143a1a500)), 0, 0x8000, 0xfffffffe, 0xffffffff, 0, 0);
        sub_14577fad0();
        sub_1415e3d20();
        *(uint8_t *)&g_1491874b2 = 1;
    }
    return;
}

void sub_14577f9d0(struct s_144079490_0 *a1)
{
    sub_141795170(a1, ((void *)("common:/data/movieVariations")), ((void *)("xml")), sub_14577fa10(), ((uint64_t)(&g_14ab42e70)));
    return;
}

struct class_14659e650 *sub_14577fa10(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c74f68));
}

void sub_14577fa20(uint32_t a1)
{
    uint64_t v1, v2, v3, v4, v5;
    void *v6;
    uint32_t v7;
    uint64_t local_38;

    if (*(uint32_u *)&g_149dd6ea4 == 0) {
        return;
    }
    v1 = *(uint64_u *)BinkGetPlatformInfo;
    v2 = *(uint64_u *)OpenThread;
    v3 = *(uint64_u *)CloseHandle;
    v4 = 0;
    for (;;) {
        local_38 = 0xffffffffffffffff;
        if (((uint32_t (*)(FD_ANYARGS))((fn_t)v1))((uint32_t)(v4 + 1024), &local_38)   == 0) break;
        v5 = local_38;
        if (v5 == -1) break;
        v6 = (void *)((fn_t)v2)(0x1fffff, 0, v5);
        local_38 = (uint64_t)v6;
        SetThreadPriority(v6, a1);
        sub_1419afcc0(((void *)(local_38)), 0x3fff);
        ((fn_t)v3)(local_38);
        v7 = (uint32_t)v4 + 1;
        if (__builtin_expect(!!(v7 >= *(uint32_u *)&g_149dd6ea4), 1)) {
            return;
        }
        v4 = v7;
    }
    *(uint32_u *)&g_149dd6ea4 = v4;
    return;
}

void sub_14577fad0(void)
{
    struct s_14577fad0_32 *v1;

    v1 = (struct s_14577fad0_32 *)sub_141adcc20(((void *)("bink_script_utils")), 0);
    *(ptr_u *)&g_149187430 = v1;
    if (v1 != NULL) {
        *(uint8_t *)&g_146be96dc = (uint8_t)sub_144f28cd0(((void *)(v1->f0xc80_64)), v1->f0xcf8_16, 0x7380f790);
    }
    *(uint16_u *)&g_1491874b0 = (uint16_t)sub_1408e8930(0x8a94094, 0);
    ((void (*)(FD_ANYARGS))sub_145782170)(148); return;
}

void sub_14577fb30(void)
{
    uint8_t v1, v2, v3, v4, v5, v6, v7, v11, v13, v15, v16, v23;
    struct s_14577fb30_39 *v8;
    uint64_t v9, v18;
    uint32_t v10;
    struct s_14577fb30_40 *v12;
    struct s_14577fb30_41 *v14;
    struct s_14577fb30_42 *v17;
    uint16_t v19, v20, v24, v25;
    struct s_14577fb30_43 *v21;
    struct s_14577fb30_44 *v22;
    uint8_t local_60[32];

    v1 = *(uint8_t *)(*(uint64_u *)&g_149188688 + 19);
    v2 = *(uint8_t *)(*(uint64_u *)&g_149188690 + 19);
    v3 = *(uint8_t *)(*(uint64_u *)&g_149188680 + 19);
    v4 = *(uint8_t *)(*(uint64_u *)&g_149188698 + 19);
    v5 = *(uint8_t *)(*(uint64_u *)&g_1491886a0 + 19);
    v6 = *(uint8_t *)(*(uint64_u *)&g_1491886a8 + 19);
    v7 = *(uint8_t *)(sub_1452159a0() + 19);
    sub_14140f340(((struct s_14140f340_0 *)(local_60)));
    v8 = ((struct s_140b5adc0_32 *)(*(ptr_u *)&g_149833be8));
    v9 = *(uint64_u *)&g_149833bf0;
    v10 = *(uint32_u *)&g_149833c04;
    v11 = *(uint8_t *)&g_149c3d7e4;
    *(uint64_u *)local_60 = *(uint64_u *)(v8->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v8->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_149833bf8 << 2)) >> 15) & 0x1ff) << 3));
    *(uint64_u *)&local_60[8] = v9;
    *(uint32_u *)&local_60[16] = v10;
    *(uint8_t *)&local_60[24] = v1;
    *(uint8_t *)&local_60[23] = v3;
    *(uint8_t *)&local_60[25] = v2;
    *(uint8_t *)&local_60[26] = v4;
    *(uint8_t *)&local_60[27] = v5;
    *(uint8_t *)&local_60[28] = v6;
    *(uint16_u *)&local_60[29] = 0;
    *(uint8_t *)&local_60[31] = v7;
    *(uint8_t *)&local_60[20] = v11;
    *(uint8_t *)&local_60[22] = 4;
    *(uint64_u *)&g_149833bb8 = ((uint64_t (*)(FD_ANYARGS))sub_141ae32a0)(local_60, (uint8_t)v10);
    v12 = ((struct s_140b5adc0_32 *)(*(ptr_u *)&g_149833be8));
    v13 = *(uint8_t *)&g_149833c6a;
    *(uint64_u *)local_60 = *(uint64_u *)(v12->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v12->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_149833bf8 << 2)) >> 15) & 0x1ff) << 3) + 8);
    *(uint64_u *)&local_60[8] = 0;
    *(uint8_t *)&local_60[20] = v13;
    *(uint8_t *)&local_60[22] = 4;
    *(uint64_u *)&g_149833bc0 = sub_141ae32a0(((struct s_140b5a5d0_0 *)(local_60)));
    v14 = ((struct s_140b5adc0_32 *)(*(ptr_u *)&g_149833be8));
    v15 = *(uint8_t *)&g_149c3d7e4;
    *(uint64_u *)local_60 = *(uint64_u *)(v14->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v14->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_149833bf8 << 2)) >> 15) & 0x1ff) << 3) + 16);
    *(uint8_t *)&local_60[20] = v15;
    *(uint8_t *)&local_60[22] = 4;
    *(uint64_u *)&g_149833bc8 = sub_141ae32a0(((struct s_140b5a5d0_0 *)(local_60)));
    v16 = *(uint8_t *)&g_14a9583d8;
    v17 = ((struct s_140b5adc0_32 *)(*(ptr_u *)&g_149833be8));
    v18 = *(uint64_u *)&g_149833bf0;
    v20 = *(uint16_u *)&g_1490a2e7a;
    v19 = *(uint16_u *)&g_149dd6f40;
    *(uint64_u *)local_60 = *(uint64_u *)(v17->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v17->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_149833bf9 << 2)) >> 15) & 0x1ff) << 3));
    *(uint64_u *)&local_60[8] = v18;
    *(uint16_u *)&local_60[22] = 0x3d04;
    *(uint8_t *)&local_60[20] = v16;
    *(uint16_u *)&local_60[18] = v19;
    *(uint16_u *)&local_60[16] = v20;
    *(uint64_u *)&local_60[24] = 0;
    *(uint64_u *)&g_149833bd0 = ((uint64_t (*)(FD_ANYARGS))sub_141ae32a0)(local_60, (uint8_t)v19, v16);
    v21 = ((struct s_140b5adc0_32 *)(*(ptr_u *)&g_149833be8));
    *(uint64_u *)local_60 = *(uint64_u *)(v21->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v21->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_149833bf9 << 2)) >> 15) & 0x1ff) << 3) + 8);
    *(uint64_u *)&local_60[8] = 0;
    *(uint8_t *)&local_60[22] = 4;
    *(uint64_u *)&g_149833bd8 = sub_141ae32a0(((struct s_140b5a5d0_0 *)(local_60)));
    v22 = ((struct s_140b5adc0_32 *)(*(ptr_u *)&g_149833be8));
    v23 = *(uint8_t *)&g_149833c6a;
    v24 = *(uint16_u *)&g_14909ebc0;
    v25 = *(uint16_u *)&g_148758aec;
    *(uint64_u *)local_60 = *(uint64_u *)(v22->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v22->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_149833bfa << 2)) >> 15) & 0x1ff) << 3));
    *(uint64_u *)&local_60[8] = 0;
    *(uint8_t *)&local_60[20] = v23;
    *(uint16_u *)&local_60[22] = 7172;
    *(uint16_u *)&local_60[18] = v24;
    *(uint16_u *)&local_60[16] = v25;
    *(uint32_u *)&local_60[27] = 0;
    *(uint32_u *)&local_60[24] = 0;
    *(uint8_t *)&local_60[31] = 20;
    *(uint64_u *)&g_149833be0 = ((uint64_t (*)(FD_ANYARGS))sub_141ae32a0)(local_60, (uint8_t)v24, v23);
    return;
}

struct class_146674a90 *class_146674a90::ctor()
{
    this->vt = ((struct class_146674a90_vtbl *)((void *)&g_146674a90));
    ((struct class_146674ca0 *)((struct class_146674ca0 *)((uint64_t)this + 512)))->ctor();
    ((struct class_146674da0 *)((struct class_146674da0 *)((uint64_t)this + 568)))->ctor();
    ((struct class_146674ce0 *)((struct class_146674ce0 *)((uint64_t)this + 608)))->ctor();
    ((struct class_146674d20 *)((struct class_146674d20 *)((uint64_t)this + 664)))->ctor();
    ((struct class_146674d20 *)((struct class_146674d20 *)((uint64_t)this + 720)))->ctor();
    ((struct class_146674de0 *)((struct class_146674de0 *)((uint64_t)this + 776)))->ctor();
    ((struct class_146674d60 *)((struct class_146674d60 *)((uint64_t)this + 872)))->ctor();
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x203a0_64 = 0;
    }
    this->f0x20730_64 = 8;
    this->f0x20760_64 = 8;
    this->f0x20b70_32 = 0;
    this->f0x20b78_64 = 127;
    this->f0x20b80_64 = 127;
    this->f0x20b88_64 = 0xffffffffffffffff;
    this->f0x20b90_8 = 0;
    this->f0x20b98_32 = 0;
    this->f0x20ba0_64 = 127;
    this->f0x20ba8_64 = 127;
    this->f0x20bb0_64 = 0xffffffffffffffff;
    this->f0x20bb8_8 = 0;
    this->f0x20bc0_32 = 0;
    this->f0x20bc8_64 = 127;
    this->f0x20bd0_64 = 127;
    this->f0x20bd8_64 = 0xffffffffffffffff;
    this->f0x20be0_8 = 0;
    this->f0x8_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 16) = 0;
    this->f0x20_32 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 0x203d0) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 0x203d8) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 0x203e0) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 0x203e8) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 0x203f0) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 0x203f8) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 0x20400) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 0x20408) = 0x3f80000000000000;
    *(uint128_t *)(((char *)((void *)this)) + 0x203c0) = 0;
    *(v256_u *)(((char *)((void *)this)) + 0x20410) = v256(0, 0, 0, 0);
    this->f0x20be8_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 128) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 144) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 152) = 0x3f8000003f800000;
    this->f0xc0_8 = 0;
    this->f0x30_32 = 0;
    this->f0x40_64 = 0;
    this->f0x50_64 = 0;
    this->f0x60_64 = 0;
    this->f0x70_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 176) = 0x3e80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 184) = 0x3e8000003dcccccd;
    *(uint128_t *)(((char *)((void *)this)) + 160) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 288) = 0;
    *(v256_u *)(((char *)((void *)this)) + 368) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 400) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)this)) + 304) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 312) = 0x3f8000003f800000;
    this->f0x160_8 = 0;
    this->f0xd0_32 = 0;
    this->f0xe0_64 = 0;
    this->f0xf0_64 = 0;
    this->f0x100_64 = 0;
    this->f0x110_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 336) = 0x3e80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 344) = 0x3e8000003dcccccd;
    *(uint128_t *)(((char *)((void *)this)) + 320) = 0;
    *(v256_u *)(((char *)((void *)this)) + 464) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 432) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 480) = v256(0, 0, 0, 0);
    this->f0x20bec_32 = 0x41200000;
    memset(((char *)((void *)this)) + 0x20440, 0, 752);
    this->f0x20730_64 = 8;
    *(uint64_u *)(((char *)((void *)this)) + 0x20430) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)this)) + 0x20438) = 0x7f8000007f800000;
    this->f0x20480_32 = 0xffffffff;
    *(uint64_u *)(((char *)((void *)this)) + 0x20490) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)this)) + 0x20498) = 0x7f8000007f800000;
    this->f0x204e0_32 = 0xffffffff;
    *(uint64_u *)(((char *)((void *)this)) + 0x204f0) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)this)) + 0x204f8) = 0x7f8000007f800000;
    this->f0x20540_32 = 0xffffffff;
    *(uint64_u *)(((char *)((void *)this)) + 0x20550) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)this)) + 0x20558) = 0x7f8000007f800000;
    this->f0x205a0_32 = 0xffffffff;
    *(uint64_u *)(((char *)((void *)this)) + 0x205b0) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)this)) + 0x205b8) = 0x7f8000007f800000;
    this->f0x20600_32 = 0xffffffff;
    *(uint64_u *)(((char *)((void *)this)) + 0x20610) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)this)) + 0x20618) = 0x7f8000007f800000;
    this->f0x20660_32 = 0xffffffff;
    *(uint64_u *)(((char *)((void *)this)) + 0x20670) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)this)) + 0x20678) = 0x7f8000007f800000;
    this->f0x206c0_32 = 0xffffffff;
    *(uint64_u *)(((char *)((void *)this)) + 0x206d0) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)this)) + 0x206d8) = 0x7f8000007f800000;
    this->f0x20720_32 = 0xffffffff;
    return this;
}

struct class_146674d20 *class_146674d20::ctor()
{
    this->f0x8_8 = 1;
    this->f0xc_64 = 0;
    this->vt = ((struct class_146674d20_vtbl *)((void *)&g_146674d20));
    *(v256_u *)(((char *)((void *)this)) + 24) = v256(0, 0, 0, 0);
    return this;
}

struct class_146674da0 *class_146674da0::ctor()
{
    this->f0x8_8 = 1;
    this->f0xc_64 = 0;
    this->vt = ((struct class_146674da0_vtbl *)((void *)&g_146674da0));
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    return this;
}

struct class_146674d60 *class_146674d60::ctor()
{
    this->f0x8_8 = 1;
    this->f0xc_64 = 0;
    this->vt = ((struct class_146674d60_vtbl *)((void *)&g_146674d60));
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    return this;
}

struct class_146674ca0 *class_146674ca0::ctor()
{
    this->f0x8_8 = 1;
    this->f0xc_64 = 0;
    this->vt = ((struct class_146674ca0_vtbl *)((void *)&g_146674ca0));
    *(v256_u *)(((char *)((void *)this)) + 24) = v256(0, 0, 0, 0);
    return this;
}

struct class_146674ce0 *class_146674ce0::ctor()
{
    this->f0x8_8 = 1;
    this->f0xc_64 = 0;
    this->vt = ((struct class_146674ce0_vtbl *)((void *)&g_146674ce0));
    *(v256_u *)(((char *)((void *)this)) + 24) = v256(0, 0, 0, 0);
    return this;
}

struct class_146674de0 *class_146674de0::ctor()
{
    v256_t v1;

    v1 = *(v256_t *)&g_146180680;
    this->f0x8_8 = 1;
    this->f0xc_64 = 0;
    this->vt = ((struct class_146674de0_vtbl *)((void *)&g_146674de0));
    this->f0x18_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 28) = v1;
    this->f0x3c_32 = 0x3dcccccd;
    *(v256_u *)(((char *)((void *)this)) + 64) = v256(0, 0, 0, 0);
    return this;
}

void sub_145780230(void)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v31, v32;
    uint32_t v30;

    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x68abc010, 0.0f,   &v1);
    *(uint32_u *)&g_1478abcc0 = v1;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x6e4baad8, 0.0f,   &v2);
    *(uint32_u *)&g_1478abcc4 = v2;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x6b875dbb, 1.0f,   &v3);
    *(uint32_u *)&g_1478abcc8 = v3;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xe53e5fad, 0.0f,   &v4);
    *(uint32_u *)&g_1478abccc = v4;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xee05332e, 0.0f,   &v5);
    *(uint32_u *)&g_1478abcd4 = v5;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xf15e1fb8, 0.0f,   &v6);
    *(uint32_u *)&g_1478abcd8 = v6;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xf5a7a018, 0.0f,   &v7);
    *(uint32_u *)&g_1478abcdc = v7;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x14947491, 1.0f,   &v8);
    *(uint32_u *)&g_1478abce0 = (uint32_t)-(int32_t)(as_f32((uint32_t)v8) != 0.0f) & as_u32(1.0f / as_f32((uint32_t)v8));
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x73b0c524, 0.0f,   &v9);
    *(uint32_u *)&g_1478abcf0 = v9;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xfda31ca5, 0.0f,   &v10);
    *(uint32_u *)&g_1478abcf4 = v10;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xb3a7780e, *(uint32_u *)&g_1478abcfc,   &v11);
    *(uint32_u *)&g_1478abcfc = v11;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xe1018783, *(uint32_u *)&g_1478abcf8,   &v12);
    *(uint32_u *)&g_1478abcf8 = v12;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x3efa1aef, 0.0f,   &v13);
    *(uint32_u *)&g_1478abd1c = v13;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xde6e9c6, 1.0f,   &v14);
    *(uint32_u *)&g_1478abd00 = v14;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x285066b3, 1.0f,   &v15);
    *(float_u *)&g_1478abd10 = 1.0f / as_f32((uint32_t)v15);
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x7a05d5bf, 1.0f,   &v16);
    *(uint32_u *)&g_1478abd14 = v16;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xf7f9c865, 1.0f,   &v17);
    *(uint32_u *)&g_1478abd18 = v17;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x39764fcc, 0.0f,   &v18);
    *(uint32_u *)&g_1478abd08 = v18;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x6682eb75, 0.0f,   &v19);
    *(uint32_u *)&g_1478abd04 = v19;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x9a4edec, 0.0f,   &v20);
    *(uint32_u *)&g_1478abd0c = v20;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xc2c4b1f3, 0.0f,   &v21);
    *(uint32_u *)&g_1478abd20 = v21;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x1360a0e3, 0.0f,   &v22);
    *(uint32_u *)&g_1478abd24 = v22;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x8b4db3e6, 0.0f,   &v23);
    *(uint32_u *)&g_1478abd28 = v23;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x461a4fb6, 0.0f,   &v24);
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x38f9ac3d, 1.0f,   &v25);
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x10865e65, *(uint32_u *)&g_1478abd34,   &v26);
    *(uint32_u *)&g_1478abd34 = v26;
    sub_145780550(v24, v25);
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x89453b03, 1.0f,   &v27);
    *(uint32_u *)&g_1478abd38 = v27;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xe25d1503, *(uint32_u *)&g_1478abd3c,   &v28);
    *(uint32_u *)&g_1478abd3c = v28;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xc34c2d0e, *(uint32_u *)&g_1478abce4,   &v29);
    v30 = *(uint32_u *)&g_14a9e7bf8;
    *(uint32_u *)&g_1478abce4 = v29;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xfd8049da, v30,   &v31);
    *(uint32_u *)&g_14a9e7bf8 = v31;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xad1a947d, *(uint32_u *)&g_14a9e7bfc,   &v32);
    *(uint32_u *)&g_14a9e7bfc = v32;
    *(uint8_t *)&g_14a9e7c01 = 1;
    return;
}

void sub_145780550(float a1, float a2)
{
    bool v1, v4;
    float v2, v5;
    uint32_t v3;

    v1 = f32_unordered(a1, a2);
    v2 = 1.0f / (a2 - a1);
    v3 = as_u32(v2);
    v4 = f32_lessgreater(a1, a2);
    if (!v4 && !v1) {
        v3 = 0;
    }
    v5 = v2 * as_f32(as_u32(a1) ^ 0x80000000);
    if (!v4 && !v1) {
        v5 = 1.0f;
    }
    *(uint32_u *)&g_1478abd2c = v3;
    *(float_u *)&g_1478abd30 = v5;
    return;
}

void sub_1457805a0(void)
{
    uint128_t v1, v3, v5, v7, v9, v11, v13, v15, v17, v19, v21, v23, v25, v27, v29, v30, v32, v34, v36,
        v38, v40, v42, v44, v46, v48, v50, v52, v54, v56, v58, v60, v61;
    uint32_t v2, v4, v6, v8, v10, v12, v14, v16, v18, v20, v22, v24, v26, v28, v31, v33, v35, v37, v39,
        v41, v43, v45, v47, v49, v51, v53, v55, v57, v59;

    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xe8242375, *(uint32_u *)&g_146ba7cd4,   &v1);
    v2 = *(uint32_u *)&g_146b5322c;
    *(uint32_u *)&g_146ba7cd4 = v1;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xe660ec7c, v2,   &v3);
    v4 = *(uint32_u *)&g_146b53230;
    *(uint32_u *)&g_146b5322c = v3;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x2aa37345, v4,   &v5);
    v6 = *(uint32_u *)&g_146b53234;
    *(uint32_u *)&g_146b53230 = v5;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x41af5ca1, v6,   &v7);
    v8 = *(uint32_u *)&g_146b53238;
    *(uint32_u *)&g_146b53234 = v7;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x1372f1dc, v8,   &v9);
    v10 = *(uint32_u *)&g_146b5323c;
    *(uint32_u *)&g_146b53238 = v9;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x420e485b, v10,   &v11);
    v12 = *(uint32_u *)&g_146b53240;
    *(uint32_u *)&g_146b5323c = v11;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x29fee9e0, v12,   &v13);
    v14 = *(uint32_u *)&g_146b53244;
    *(uint32_u *)&g_146b53240 = v13;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x94cac798, v14,   &v15);
    v16 = *(uint32_u *)&g_146b53248;
    *(uint32_u *)&g_146b53244 = v15;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x1aa4de31, v16,   &v17);
    v18 = *(uint32_u *)&g_146b5324c;
    *(uint32_u *)&g_146b53248 = v17;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x67a520f, v18,   &v19);
    v20 = *(uint32_u *)&g_146b53250;
    *(uint32_u *)&g_146b5324c = v19;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x3d3b36c3, v20,   &v21);
    v22 = *(uint32_u *)&g_146b53218;
    *(uint32_u *)&g_146b53250 = v21;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x563c5472, v22,   &v23);
    v24 = *(uint32_u *)&g_146b5320c;
    *(uint32_u *)&g_146b53218 = v23;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x98039a89, v24,   &v25);
    v26 = *(uint32_u *)&g_146b53210;
    *(uint32_u *)&g_146b5320c = v25;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x7402c944, v26,   &v27);
    v28 = *(uint32_u *)&g_146b53214;
    *(uint32_u *)&g_146b53210 = v27;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xd3dc64f4, v28,   &v29);
    *(uint32_u *)&g_146b53214 = v29;
    sub_14501aca0(0x6302d2be, 0.0f);
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xc72fbfca, *(uint32_u *)&g_146b53260,   &v30);
    v31 = *(uint32_u *)&g_146b53264;
    *(uint32_u *)&g_146b53260 = v30;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xb35ce784, v31,   &v32);
    v33 = *(uint32_u *)&g_146b53268;
    *(uint32_u *)&g_146b53264 = v32;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xb6bed022, v33,   &v34);
    v35 = *(uint32_u *)&g_146b5326c;
    *(uint32_u *)&g_146b53268 = v34;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x756eb590, v35,   &v36);
    v37 = *(uint32_u *)&g_146b53270;
    *(uint32_u *)&g_146b5326c = v36;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x9c82f7c1, v37,   &v38);
    v39 = *(uint32_u *)&g_148d42ab0;
    *(uint32_u *)&g_146b53270 = v38;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x59b292ca, v39,   &v40);
    v41 = *(uint32_u *)&g_146b53258;
    *(uint32_u *)&g_148d42ab0 = v40;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xb5aa3fc4, v41,   &v42);
    v43 = *(uint32_u *)&g_148d42aac;
    *(uint32_u *)&g_146b53258 = v42;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x9188d3aa, v43,   &v44);
    v45 = *(uint32_u *)&g_146b53254;
    *(uint32_u *)&g_148d42aac = v44;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xf7549630, v45,   &v46);
    v47 = *(uint32_u *)&g_148d42ab4;
    *(uint32_u *)&g_146b53254 = v46;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xd90a6016, v47,   &v48);
    v49 = *(uint32_u *)&g_146b5325c;
    *(uint32_u *)&g_148d42ab4 = v48;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xb16d882d, v49,   &v50);
    v51 = *(uint32_u *)&g_146b5321c;
    *(uint32_u *)&g_146b5325c = v50;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xef65d0ae, v51,   &v52);
    v53 = *(uint32_u *)&g_146b53220;
    *(uint32_u *)&g_146b5321c = v52;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x1af3535e, v53,   &v54);
    v55 = *(uint32_u *)&g_146b53224;
    *(uint32_u *)&g_146b53220 = v54;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xcced7ee4, v55,   &v56);
    v57 = *(uint32_u *)&g_146b53228;
    *(uint32_u *)&g_146b53224 = v56;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xe9c96914, v57,   &v58);
    v59 = *(uint32_u *)&g_148d422a8;
    *(uint32_u *)&g_146b53228 = v58;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x16e985a1, v59,   &v60);
    *(uint32_u *)&g_148d422a8 = v60;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xf56fd8d7, *(uint32_u *)&g_148d422ac,   &v61);
    *(uint32_u *)&g_148d422ac = v61;
    return;
}

void sub_145780900(void)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31;

    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xc161e7ef, 100.0f,   &v1);
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xe6a6c918, 250.0f,   &v2);
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x1092779, 2.0f,   &v3);
    *(uint32_u *)&g_14ab4be30 = v3;
    *(uint32_u *)&g_14ab4be34 = v1;
    *(float_u *)&g_14ab4be38 = 1.0f / (as_f32((uint32_t)v2) - as_f32((uint32_t)v1));
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x7fe63ef8, 1.0f,   &v4);
    *(uint32_u *)&g_14ab4be3c = v4;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xcacb3f9f, 1.0f,   &v5);
    *(uint32_u *)&g_14ab4be40 = v5;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x131926df, 6.0f,   &v6);
    *(uint32_u *)&g_14ab4be44 = v6;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x5a438bd6, 8.0f,   &v7);
    *(uint32_u *)&g_14ab4be48 = v7;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x55be82c9, 0.48f,   &v8);
    *(uint32_u *)&g_14ab4be4c = v8;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x90520716, 0.52f,   &v9);
    *(uint32_u *)&g_14ab4be50 = v9;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x4ee969c2, 18.0f,   &v10);
    *(uint32_u *)&g_14ab4be54 = v10;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xa5479c61, 20.0f,   &v11);
    *(uint32_u *)&g_14ab4be58 = v11;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xdd078002, 1.48f,   &v12);
    *(uint32_u *)&g_14ab4be5c = v12;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x7ec2fdc3, 1.52f,   &v13);
    *(uint32_u *)&g_14ab4be60 = v13;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x68a5280a, 100.0f,   &v14);
    *(uint32_u *)&g_14ab4be64 = v14;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x2aa6a498, 1.0f,   &v15);
    *(uint32_u *)&g_14ab4be68 = v15;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xbf07f423, 100.0f,   &v16);
    *(uint32_u *)&g_14ab4be6c = v16;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x9c44cd63, 1.0f,   &v17);
    *(uint32_u *)&g_14ab4be70 = v17;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xb897d3f8, 0.1f,   &v18);
    *(uint32_u *)&g_14ab4be7c = v18;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x148d1175, 0.25f,   &v19);
    *(uint32_u *)&g_14ab4be80 = v19;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x15131ae5, 0.75f,   &v20);
    *(uint32_u *)&g_14ab4be84 = v20;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x9c74246d, 0.9f,   &v21);
    *(uint32_u *)&g_14ab4be88 = v21;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x54858e77, -90.0f,   &v22);
    *(uint32_u *)&g_14ab4be8c = v22;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xd6ce76fb, -50.0f,   &v23);
    *(uint32_u *)&g_14ab4be90 = v23;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x89a05388, 50.0f,   &v24);
    *(uint32_u *)&g_14ab4be94 = v24;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x3161757f, 90.0f,   &v25);
    *(uint32_u *)&g_14ab4be98 = v25;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xf22df748, 0.01f,   &v26);
    *(uint32_u *)&g_14ab4be74 = v26;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x33423906, 0.01f,   &v27);
    *(uint32_u *)&g_14ab4be78 = v27;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x96247860, 5000.0f,   &v28);
    *(uint32_u *)&g_14ab4be9c = v28;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x67713224, -300.0f,   &v29);
    *(uint32_u *)&g_14ab4bea0 = v29;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xbb6b1c55, -9728.0f,   &v30);
    *(uint32_u *)&g_14ab4bea4 = v30;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xe048f0e2, 11264.0f,   &v31);
    *(uint32_u *)&g_14ab4bea8 = v31;
    sub_145780c60(); return;
}

void sub_145780c60(void)
{
    uint128_t v1;

    if (*(uint8_t *)&g_149aa53b8 == 1) {
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x8ebc7a03, *(uint32_u *)&g_149aa542c,   &v1);
        *(uint32_u *)&g_149aa542c = v1;
    }
    return;
}

void sub_145780c90(struct s_145780c90_0 *a1)
{
    uint16_t v1;
    void *v2, *v6;
    uint64_t v3, v9;
    int32_t v4, v5, v7, v8;
    v256_t v10;
    uint8_t local_90[68];

    sub_145781180(((struct s_145781180_0 *)(a1)));
    sub_1457810a0(a1);
    sub_1415e6340(((char *)((void *)a1)) + 552);
    v1 = a1->f0x238_16;
    if (v1 != 0) {
        v2 = (void *)a1->f0x230_64;
        v3 = v1;
        do {
            v4 = *(uint32_u *)(((char *)(v2)) + 52);
            if (__builtin_expect(!!(v4 == 1), 0)) {
                v5 = *(uint32_u *)(((char *)(v2)) + 56);
                if (v5 == 0) {
                    v6 = (void *)&g_149165198;
                } else {
                    if (v5 != 1) goto continue_145780d53;
                    v6 = (void *)&g_1491651a0;
                }
            } else if (v4 == 0) {
                v7 = *(uint32_u *)(((char *)(v2)) + 56);
                if (v7 == 0) {
                    v6 = (void *)&g_149165188;
                } else {
                    if (v7 != 1) goto continue_145780d53;
                    v6 = (void *)&g_149165190;
                }
            } else {
                if (v4 != 2) goto continue_145780d53;
                v8 = *(uint32_u *)(((char *)(v2)) + 56);
                if (v8 == 0) {
                    v6 = (void *)&g_1491651a8;
                } else {
                    if (v8 != 1) goto continue_145780d53;
                    v6 = (void *)&g_1491651b0;
                }
            }
            *(ptr_u *)v6 = v2;
        continue_145780d53:
            v2 = ((char *)(v2)) + 64;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    sub_145782540();
    *(uint64_u *)&local_90[29] = 0;
    *(uint128_u *)&local_90[16] = 0;
    *(ptr_u *)local_90 = (void *)&g_149165040;
    *(uint64_u *)&local_90[8] = 104;
    a1->f0x2a0_64 = ((uint64_t)(sub_140ad0ad0(2, 52, 0, ((struct s_14006dc20_1 *)(local_90)), 264, 0, 45, 0, 0)));
    *(ptr_u *)local_90 = (void *)&g_149165120;
    *(uint64_u *)&local_90[8] = 104;
    a1->f0x2a8_64 = ((uint64_t)(sub_140ad0ad0(2, 52, 0, ((struct s_14006dc20_1 *)(local_90)), 264, 0, 45, 0, 0)));
    *(ptr_u *)local_90 = (void *)&g_1491650b0;
    *(uint64_u *)&local_90[8] = 104;
    a1->f0x2b0_64 = ((uint64_t)(sub_140ad0ad0(2, 52, 0, ((struct s_14006dc20_1 *)(local_90)), 264, 0, 45, 0, 0)));
    *(uint64_u *)&local_90[29] = 0;
    *(uint128_u *)&local_90[16] = 0;
    *(ptr_u *)local_90 = (void *)&g_1491651b8;
    *(uint64_u *)&local_90[8] = 144;
    sub_140b69420(((struct class_1461e0350 *)(((char *)((void *)a1)) + 600)), 9, 16, 1, ((uint64_t)(local_90)), 260, 0);
    *(uint64_u *)&local_90[14] = 256;
    *(uint16_u *)&local_90[22] = 257;
    *(uint64_u *)local_90 = 0x101004f01020000;
    *(uint16_u *)&local_90[8] = 1793;
    *(uint32_u *)&local_90[10] = *(uint32_u *)&local_90[6];
    a1->f0x322_16 = (uint16_t)sub_1411bc610(((struct s_140001830_35 *)(local_90)));
    *(uint8_t *)&local_90[4] = 15;
    a1->f0x324_16 = (uint16_t)sub_1411bc610(((struct s_140001830_35 *)(local_90)));
    *(uint8_t *)&local_90[15] = 0;
    v9 = sub_1411bc610(((struct s_140001830_35 *)(local_90)));
    v10 = *(v256_t *)&g_146176200;
    a1->f0x326_16 = v9;
    *(uint32_u *)local_90 = 256;
    *(v256_u *)&local_90[36] = v256(0xf01010201010200, 0xf01010201010200, 0xf01010201010200, 0xf01010201010200);
    *(v256_u *)&local_90[4] = v10;
    a1->f0x328_16 = (uint16_t)sub_141819250(((struct s_1400df830_33 *)(local_90)));
    sub_145780ff0(a1, __noarg, __noarg);
    a1->f0x3b1_16 = 256;
    a1->f0x3b0_8 = 0;
    a1->f0x800_64 = 0x3f80000040000000;
    a1->f0x80c_32 = 0x3f800000;
    a1->f0x810_16 = 256;
    a1->f0x814_64 = 0x4020000040800000;
    sub_145781010(((char *)((void *)a1)) + 960);
    sub_145bca600(((struct s_145bca290_0 *)(((char *)((void *)a1)) + 968)), ((struct class_1461ecdb0 *)(*(uint64_u *)(a1->f0x3c0_64 + 8))));
    memset(((char *)((void *)a1)) + 1024, 0, 1024);
    *(v256_u *)(((char *)((void *)a1)) + 736) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 752) = v256(0, 0, 0, 0);
    a1->f0x310_64 = 0x42a000003e800000;
    a1->f0x3b4_32 = 2;
    return;
}

void sub_145780ff0(struct s_145780ff0_0 *a1, uint64_t a2, uint32_t a3)
{
    uint32_t v1;

    a1->f0x220_32 = 0;
    v1 = a1->f0x220_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_143a07550(a1, __noarg, a3); return;
    }
    return;
}

void sub_145781010(void *a1)
{
    uint8_t local_46[14];
    uint128_t local_38;

    local_38 = 0;
    sub_14501f4a0(((struct s_1403441f0_0 *)(local_46)), 61, 32, 32, 1, 0, 0, 1, 1);
    *(uint64_u *)a1 = ((uint64_u)(sub_140cc24a0(0, 0, ((struct s_14047c8a0_0 *)(*(uint64_u *)a1)), ((struct s_140164db0_1 *)(local_46)), ((uint64_t)(&local_38)), 0, 2, 1, 256)));
    return;
}

uint64_t sub_1457810a0(struct s_1457810a0_0 *a1)
{
    struct s_145543660_0 *v1;
    uint64_t v2, v3, v4, v5;

    v1 = (struct s_145543660_0 *)a1->f0x840_64;
    v2 = sub_145781170(v1, 0x3354995a);
    a1->f0x2d0_64 = v2;
    v3 = sub_145781170(v1, 0x3b276dd);
    a1->f0x2d8_64 = v3;
    v4 = sub_145781170(v1, 0xcd0c18a7);
    a1->f0x240_64 = v4;
    v5 = sub_145781170(v1, 0x24139cbe);
    a1->f0x248_64 = v5;
    if (v2 == 0) {
        a1->f0x2d0_64 = *(uint64_u *)&g_14a958670;
    }
    if (v3 == 0) {
        a1->f0x2d8_64 = *(uint64_u *)&g_149f361d0;
    }
    if (v4 == 0) {
        a1->f0x240_64 = *(uint64_u *)&g_149f361d0;
    }
    if (v5 == 0) {
        v5 = *(uint64_u *)&g_14a958678;
        a1->f0x248_64 = v5;
    }
    return v5;
}

uint64_t sub_145781170(struct s_145543660_0 *a1, uint32_t a2)
{
    if (a1 != NULL) {
        return sub_145543660(a1, a2);
    }
    return 0;
}

void sub_145781180(struct s_145781180_0 *a1)
{
    struct s_145781180_32 *v1;
    uint16_t v2;

    v1 = (struct s_145781180_32 *)sub_140b5a4f0(0xb47bc16e);
    a1->f0x250_64 = (uint64_t)v1;
    v2 = v1->f0xcf8_16;
    a1->f0x31c_8 = (uint8_t)sub_144f28cd0(((void *)(v1->f0xc80_64)), v2, 0x7afa71d5);
    a1->f0x31d_8 = (uint8_t)sub_144f28cd0(((void *)(v1->f0xc80_64)), v2, 0xd52ebc8a);
    a1->f0x31e_8 = (uint8_t)sub_144f28cd0(((void *)(v1->f0xc80_64)), v2, 0x31399b26);
    a1->f0x31a_8 = (uint8_t)sub_144f28cd0(((void *)(v1->f0xc80_64)), v2, 0xb6907e26);
    a1->f0x31b_8 = (uint8_t)sub_144f28cd0(((void *)(v1->f0xc80_64)), v2, 0x37905825);
    a1->f0x31f_8 = (uint8_t)sub_144f28cd0(((void *)(v1->f0xc80_64)), v2, 0x1bea13e4);
    a1->f0x320_8 = (uint8_t)sub_144f28cd0(((void *)(v1->f0xc80_64)), v2, 0xd42ca116);
    a1->f0x2ba_16 = (uint16_t)((int32_t (*)(FD_ANYARGS))sub_1408e8930)(0x1c5fb7fd, 0, 22);
    a1->f0x2bc_16 = (uint16_t)sub_1408e8930(0xa2424cde, 0);
    a1->f0x2c2_16 = (uint16_t)sub_1408e8930(0xac4c3d62, 0);
    a1->f0x2be_16 = (uint16_t)sub_1408e8930(0xb6636ad8, 0);
    a1->f0x2c0_16 = (uint16_t)sub_1408e8930(0xac53b185, 0);
    a1->f0x2c4_16 = (uint16_t)sub_1408e8930(0x17068014, 0);
    a1->f0x318_16 = (uint16_t)sub_1408e8930(0x41dc9fe4, 3);
    a1->f0x2c6_16 = (uint16_t)sub_1408e8930(0x178b5d8e, 0);
    a1->f0x2c6_16 = (uint16_t)sub_1408e8930(0x178b5d8e, 0);
    a1->f0x2c8_16 = (uint16_t)sub_1408e8930(0x69efd9, 0);
    a1->f0x298_16 = (uint16_t)sub_1408e8930(0xcd9cf3a7, 3);
    return;
}

void sub_145781340(struct s_145781340_0 *a1, uint64_t a2, uint64_t a3)
{
    v256_t v1;
    struct s_1415e6b40_2 *v2;
    uint8_t local_1bc[12];
    uint8_t local_1b0[37];
    uint8_t local_188[384];

    v1 = *(v256_t *)&g_14615c000;
    *(ptr_u *)local_1b0 = local_188;
    *(uint64_u *)&local_1b0[8] = 384;
    *(v256_u *)local_188 = v1;
    *(v256_u *)&local_188[32] = *(v256_t *)&g_146161720;
    *(v256_u *)&local_188[64] = *(v256_t *)&g_1461617c0;
    *(v256_u *)&local_188[96] = *(v256_t *)&g_1461617e0;
    *(v256_u *)&local_188[128] = *(v256_t *)&g_1461841a0;
    *(v256_u *)&local_188[160] = *(v256_t *)&g_1461841c0;
    *(v256_u *)&local_188[192] = *(v256_t *)&g_1461841e0;
    *(v256_u *)&local_188[224] = *(v256_t *)&g_146184200;
    *(v256_u *)&local_188[256] = *(v256_t *)&g_146184220;
    *(v256_u *)&local_188[288] = *(v256_t *)&g_146184240;
    *(v256_u *)&local_188[320] = *(v256_t *)&g_146184260;
    *(v256_u *)&local_188[352] = *(v256_t *)&g_146184280;
    *(uint128_u *)&local_1b0[16] = 0;
    *(uint64_u *)&local_1b0[29] = 0;
    sub_141add5f0(a1, 192, (a3 & 0xffffffffffffff00) | 1, ((uint64_t)(local_1b0)), 0);
    v2 = (struct s_1415e6b40_2 *)a1->f0x40_64;
    *(uint64_u *)local_1bc = 0xffffffff00000000;
    *(uint32_u *)&local_1bc[8] = 0;
    a1->f0x40_64 = ((uint64_t)(sub_1415e6b40(a1, ((struct s_140005a50_0 *)(local_1bc)), v2)));
    sub_1415e63e0(((struct class_1466d14e0 *)(((char *)((void *)a1)) + 112)));
    sub_1415e63e0(((struct class_1466d14e0 *)(((char *)((void *)a1)) + 3616)));
    sub_1415e63e0(((struct class_1466d14e0 *)(((char *)((void *)a1)) + 7120)));
    sub_1415e63e0(((struct class_1466d14e0 *)(((char *)((void *)a1)) + 0x2980)));
    sub_1415e63e0(((struct class_1466d14e0 *)(((char *)((void *)a1)) + 0x3730)));
    sub_1415e63e0(((struct class_1466d14e0 *)(((char *)((void *)a1)) + 0x44e0)));
    sub_1415e63e0(((struct class_1466d14e0 *)(((char *)((void *)a1)) + 0x5290)));
    sub_1415e63e0(((struct class_1466d14e0 *)(((char *)((void *)a1)) + 0x6040)));
    sub_1415e63e0(((struct class_1466d14e0 *)(((char *)((void *)a1)) + 0x6df0)));
    sub_1415e63e0(((struct class_1466d14e0 *)(((char *)((void *)a1)) + 0x7ba0)));
    sub_1415e63e0(((struct class_1466d14e0 *)(((char *)((void *)a1)) + 0x8950)));
    sub_1415e63e0(((struct class_1466d14e0 *)(((char *)((void *)a1)) + 0x9700)));
    sub_1415e63e0(((struct class_1466d14e0 *)(((char *)((void *)a1)) + 0xa4b0)));
    sub_1415e63e0(((struct class_1466d14e0 *)(((char *)((void *)a1)) + 0xb260)));
    sub_1415e63e0(((struct class_1466d14e0 *)(((char *)((void *)a1)) + 0xc010)));
    sub_1415e63e0(((struct class_1466d14e0 *)(((char *)((void *)a1)) + 0xcdc0)));
    sub_1415e63e0(((struct class_1466d14e0 *)(((char *)((void *)a1)) + 0xdb70)));
    sub_1415e63e0(((struct class_1466d14e0 *)(((char *)((void *)a1)) + 0xe920)));
    sub_1415e63e0(((struct class_1466d14e0 *)(((char *)((void *)a1)) + 0xf6d0)));
    sub_1415e63e0(((struct class_1466d14e0 *)(((char *)((void *)a1)) + 0x10480)));
    sub_1415e63e0(((struct class_1466d14e0 *)(((char *)((void *)a1)) + 0x11230)));
    sub_1415e63e0(((struct class_1466d14e0 *)(((char *)((void *)a1)) + 0x11fe0)));
    sub_1415e63e0(((struct class_1466d14e0 *)(((char *)((void *)a1)) + 0x12d90)));
    sub_1415e63e0(((struct class_1466d14e0 *)(((char *)((void *)a1)) + 0x13b40)));
    sub_1415e63e0(((struct class_1466d14e0 *)(((char *)((void *)a1)) + 0x148f0)));
    sub_1415e63e0(((struct class_1466d14e0 *)(((char *)((void *)a1)) + 0x156a0)));
    sub_1415e63e0(((struct class_1466d14e0 *)(((char *)((void *)a1)) + 0x16450)));
    sub_1415e63e0(((struct class_1466d14e0 *)(((char *)((void *)a1)) + 0x17200)));
    sub_1415e63e0(((struct class_1466d14e0 *)(((char *)((void *)a1)) + 0x17fb0)));
    sub_1415e63e0(((struct class_1466d14e0 *)(((char *)((void *)a1)) + 0x18d60)));
    sub_1415e63e0(((struct class_1466d14e0 *)(((char *)((void *)a1)) + 0x19b10)));
    sub_1415e63e0(((struct class_1466d14e0 *)(((char *)((void *)a1)) + 0x1a8c0)));
    sub_1415e63e0(((struct class_1466d14e0 *)(((char *)((void *)a1)) + 0x1b670)));
    sub_1415e63e0(((struct class_1466d14e0 *)(((char *)((void *)a1)) + 0x1c420)));
    sub_1415e63e0(((struct class_1466d14e0 *)(((char *)((void *)a1)) + 0x1d1d0)));
    sub_1415e63e0(((struct class_1466d14e0 *)(((char *)((void *)a1)) + 0x1df80)));
    sub_1415e63e0(((struct class_1466d14e0 *)(((char *)((void *)a1)) + 0x1ed30)));
    sub_1415e63e0(((struct class_1466d14e0 *)(((char *)((void *)a1)) + 0x1fae0)));
    sub_1415e63e0(((struct class_1466d14e0 *)(((char *)((void *)a1)) + 0x20890)));
    sub_1415e63e0(((struct class_1466d14e0 *)(((char *)((void *)a1)) + 0x21640)));
    sub_1415e63e0(((struct class_1466d14e0 *)(((char *)((void *)a1)) + 0x223f0)));
    sub_1415e63e0(((struct class_1466d14e0 *)(((char *)((void *)a1)) + 0x231a0)));
    sub_1415e63e0(((struct class_1466d14e0 *)(((char *)((void *)a1)) + 0x23f50)));
    sub_1415e63e0(((struct class_1466d14e0 *)(((char *)((void *)a1)) + 0x24d00)));
    sub_1415e63e0(((struct class_1466d14e0 *)(((char *)((void *)a1)) + 0x25ab0)));
    sub_1415e63e0(((struct class_1466d14e0 *)(((char *)((void *)a1)) + 0x26860)));
    sub_1415e63e0(((struct class_1466d14e0 *)(((char *)((void *)a1)) + 0x27610)));
    sub_1415e63e0(((struct class_1466d14e0 *)(((char *)((void *)a1)) + 0x283c0)));
    return;
}

void sub_1457816b0(void)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29;
    uint128_t local_58;
    uint128_t local_48;

    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xa8100a50, 25.0f,   &v1);
    *(uint32_u *)&g_146ba7c1c = v1;
    sub_14501aca0(0x6dbc99b4, 500.0f);
    sub_14501aca0(0xb8ddbe2d, 800.0f);
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xe5b47022, 0.6f,   &v2);
    *(uint32_u *)&g_146ba7c14 = v2;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xf4ce8e56, 0.6f,   &v3);
    *(uint32_u *)&g_146ba7c18 = v3;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x3c3d4fe0, 0.25f,   &v4);
    *(uint32_u *)&g_146ba7c0c = v4;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xa140f986, 0.8f,   &v5);
    *(uint32_u *)&g_146ba7c10 = v5;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x1e530900, 12.0f,   &v6);
    *(uint32_u *)&g_146ba7c20 = v6;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x8b031dcb, 0.0f,   &v7);
    *(uint32_u *)&g_148f23560 = v7;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x5bc3c999, 0.1f,   &v8);
    *(uint32_u *)&g_146ba7c28 = v8;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xc1869aa0, 0.9f,   &v9);
    *(uint32_u *)&g_146ba7c24 = v9;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xb6698708, 0.15f,   &v10);
    *(uint32_u *)&g_1468bd13c = v10;
    sub_14501aca0(0xefd1bc3d, 0.333333f);
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x8eac783d, 0.0f,   &v11);
    *(uint32_u *)&g_147676734 = v11;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x352f954e, 0.0f,   &v12);
    *(uint32_u *)&g_147676730 = v12;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x7ccc83af, 1.0f,   &v13);
    *(uint32_u *)&g_1468bd190 = v13;
    sub_14501aca0(0x408083e4, 42.19f);
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x59e1c6f2, 1.0f,   &v14);
    *(uint32_u *)&g_1468bd148 = v14;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x7c6a4fb5, 300.0f,   &v15);
    *(uint32_u *)&g_1468bd14c = v15;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x10ef3f4d, 2000.0f,   &v16);
    *(uint32_u *)&g_1468bd150 = v16;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x7b284c7d, 1.0f,   &v17);
    *(uint32_u *)&g_1468bd154 = v17;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x16133184, 10.0f,   &v18);
    *(uint32_u *)&g_1468bd158 = v18;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xefa6b324, 1.0f,   &v19);
    *(uint32_u *)&g_1468bd160 = v19;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xd57f5c04, 1.0f,   &v20);
    *(uint32_u *)&g_1468bd164 = v20;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x2b1c632c, 1.0f,   &v21);
    *(uint32_u *)&g_1468bd168 = v21;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x27fee396, 1.0f,   &v22);
    *(uint32_u *)&g_147676710 = v22;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x80a4c35c, 100.0f,   &v23);
    *(uint32_u *)&g_1468bd170 = v23;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x2f685a4c, 100.0f,   &v24);
    *(uint32_u *)&g_1468bd174 = v24;
    local_58 = u128(0x3f80000040000000, 0x3fc000003f800000);
    sub_14578ea20(&local_48, ((void *)("imposter.trees.qualityThresholds")), ((struct s_140005a50_0 *)(&local_58)));
    *(uint128_t *)&g_1468bd180 = local_48;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xda898f87, 96.0f,   &v25);
    *(uint32_u *)&g_146b55c58 = v25;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x90b32e35, 16.0f,   &v26);
    *(uint32_u *)&g_146b55c54 = v26;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x43253e9a, 1.0f,   &v27);
    *(uint32_u *)&g_1468bd144 = v27;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x828ff079, 190.0f,   &v28);
    *(uint32_u *)&g_1468bd130 = v28;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x94b899f5, 2000.0f,   &v29);
    *(uint32_u *)&g_146b4e140 = v29;
    return;
}

void sub_145781a30(void)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35;

    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xe3683e62, 0.2f,   &v1);
    *(uint32_u *)&g_148fcfcd0 = v1;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x36d65924, 2.0f,   &v2);
    *(uint32_u *)&g_148fcfcd4 = f32_to_i64_trunc(as_f32((uint32_t)v2));
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x1db5b667, 20.0f,   &v3);
    *(uint32_u *)&g_148fcfcd8 = f32_to_i64_trunc(as_f32((uint32_t)v3));
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x37ae7157, 0.05f,   &v4);
    *(uint32_u *)&g_148fcfcdc = v4;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xfae0234f, 1.0f,   &v5);
    *(uint32_u *)&g_148fcfce0 = v5;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xe7c8b3a5, 1.0f,   &v6);
    *(uint32_u *)&g_148fcfce4 = v6;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xf2f2038f, 1.0f,   &v7);
    *(uint32_u *)&g_148fcfce8 = v7;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xa88ec1da, 1.0f,   &v8);
    *(uint32_u *)&g_148fcfcec = v8;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xe97bcd8f, 0.6f,   &v9);
    *(uint32_u *)&g_148fcfcf0 = v9;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xff9e8d40, 0.0f,   &v10);
    *(uint32_u *)&g_148fcfcf4 = v10;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xf4b0e1db, 0.0f,   &v11);
    *(uint32_u *)&g_148fcfcf8 = v11;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xf2df0d6d, 0.0f,   &v12);
    *(uint32_u *)&g_148fcfcfc = v12;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x95209794, 0.0f,   &v13);
    *(uint32_u *)&g_148fcfd00 = v13;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xe15f8a72, 0.0f,   &v14);
    *(uint32_u *)&g_148fcfd04 = v14;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x23450fc0, 23.0f,   &v15);
    *(uint32_u *)&g_148fcfd60 = v15;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x17751cc5, 50.0f,   &v16);
    *(uint32_u *)&g_148fcfd64 = v16;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x6d3feb51, 1.21f,   &v17);
    *(uint32_u *)&g_148fcfd10 = v17;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x1b1715ae, -0.22f,   &v18);
    *(uint32_u *)&g_148fcfd14 = v18;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x342abfd5, 0.0f,   &v19);
    *(uint32_u *)&g_148fcfd18 = v19;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x2b3b92a2, 1.0f,   &v20);
    *(uint32_u *)&g_148fcfd20 = v20;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xfc15d3eb, 2.0f,   &v21);
    *(uint32_u *)&g_148fcfd24 = v21;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xc799971a, 0.0f,   &v22);
    *(uint32_u *)&g_148fcfd28 = v22;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xe4fd49c1, 0.0f,   &v23);
    *(uint32_u *)&g_148fcfd2c = v23;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xea0f096a, 0.0f,   &v24);
    *(uint32_u *)&g_148fcfd30 = v24;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x8ea76fef, 0.2f,   &v25);
    *(uint32_u *)&g_148fcfd34 = v25;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x30a001d2, 0.4f,   &v26);
    *(uint32_u *)&g_148fcfd38 = v26;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xf0666f22, 0.1f,   &v27);
    *(uint32_u *)&g_148fcfd3c = v27;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x6865748f, 3.0f,   &v28);
    *(uint32_u *)&g_148fcfd40 = v28;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xeec7cf49, 0.5f,   &v29);
    *(uint32_u *)&g_148fcfd44 = v29;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xb0806457, 0.85f,   &v30);
    *(uint32_u *)&g_148fcfd48 = v30;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x7332af43, 0.0f,   &v31);
    *(uint32_u *)&g_148fcfd4c = v31;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xe7263a9b, 0.05f,   &v32);
    *(uint32_u *)&g_148fcfd50 = v32;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x8c05163a, 0.0f,   &v33);
    *(uint32_u *)&g_148fcfd54 = v33;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x68604e71, 0.0f,   &v34);
    *(uint32_u *)&g_148fcfd58 = v34;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xe2ec7c55, 0.0f,   &v35);
    *(uint32_u *)&g_148fcfd5c = v35;
    return;
}

void sub_145781dc0(void)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v30, v31, v32;
    bool v26, v27;
    uint32_t v28, v29;

    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x8f8119e5, 0.8f,   &v1);
    *(uint32_u *)&g_149164fa4 = v1;
    *(uint32_u *)&g_149164fa8 = v1;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x49651e8d, 1.0f,   &v2);
    *(uint32_u *)&g_149164fac = v2;
    *(uint32_u *)&g_149164fb0 = v2;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x65391a2f, 0.625f,   &v3);
    *(float_u *)&g_149164fb4 = as_f32((uint32_t)v3) * 0.01f * (float)*(int32_u *)&g_1499fecf8;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x5472d65, 500.0f,   &v4);
    *(uint32_u *)&g_149164fcc = v4;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xee6688b8, 1000.0f,   &v5);
    *(uint32_u *)&g_149164fd0 = v5;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x1e101a12, 3.5f,   &v6);
    *(uint32_u *)&g_149164fb8 = v6;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x34388fef, 13.0f,   &v7);
    *(uint32_u *)&g_149164fbc = v7;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x5c683d30, 40.0f,   &v8);
    *(uint32_u *)&g_149164fc0 = v8;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xdc34c53b, 70.0f,   &v9);
    *(uint32_u *)&g_149164fc4 = v9;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x7e0cf308, 4.0f,   &v10);
    *(uint32_u *)&g_149164fc8 = v10;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xd111b9c4, 100.0f,   &v11);
    *(uint32_u *)&g_149164ff0 = v11;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x9236b444, 1000.0f,   &v12);
    *(uint32_u *)&g_149164ff4 = v12;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x51bc5778, 60.0f,   &v13);
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x56f562bf, 90.0f,   &v14);
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xf58041b, 90.0f,   &v15);
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xa8b67a45, 120.0f,   &v16);
    *(uint32_u *)&g_149164fe0 = (uint32_t)as_u128(cosf(as_f32((uint32_t)v13) * 0.017453292f));
    *(uint32_u *)&g_149164fe4 = (uint32_t)as_u128(cosf(as_f32((uint32_t)v14) * 0.017453292f));
    *(uint32_u *)&g_149164fe8 = (uint32_t)as_u128(cosf(as_f32((uint32_t)v15) * 0.017453292f));
    *(uint32_u *)&g_149164fec = (uint32_t)as_u128(cosf(as_f32((uint32_t)v16) * 0.017453292f));
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x56110d04, 0.0f,   &v17);
    *(uint32_u *)&g_149164ff8 = v17;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xb2558886, 0.1f,   &v18);
    *(uint32_u *)&g_149164ffc = v18;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x341755b9, 0.0111111f,   &v19);
    *(uint32_u *)&g_149165000 = v19;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xeb1d6d42, 0.1f,   &v20);
    *(uint32_u *)&g_149165004 = v20;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xbf2c124, 0.7f,   &v21);
    *(uint32_u *)&g_149165008 = v21;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xc4590d51, 1.0f,   &v22);
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x867222e3, 100.0f,   &v23);
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x8bad0a07, 1.0f,   &v24);
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xd0c6349c, 0.0f,   &v25);
    v26 = f32_unordered(as_f32((uint32_t)v25), 1.0f);
    v27 = f32_lessgreater(as_f32((uint32_t)v25), 1.0f);
    if (v27 || v26) {
        v28 = v22;
    } else {
        v28 = v23;
    }
    *(uint32_u *)&g_149164fd4 = v28;
    if (v27 || v26) {
        v29 = 0x3f800000;
    } else {
        v29 = v24;
    }
    *(uint32_u *)&g_149164fd8 = v29;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x8c0cba44, 5000.0f,   &v30);
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xa1ef578d, 5000.0f,   &v31);
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xbea483d9, 5000.0f,   &v32);
    *(float_u *)&g_149164fdc = f32_max_x86(f32_max_x86(as_f32((uint32_t)v30), as_f32((uint32_t)v31)), as_f32((uint32_t)v32));
    return;
}

void sub_145782170(void)
{
    uint16_t v1, v2;
    uint64_t v3, v6, v8, v10, v12, v14, v16, v18, v20, v22, v24, v26, v28, v30;
    uint8_t v4, v13, v31, v32;
    struct s_145782170_32 *v5;
    struct s_145782170_33 *v7;
    struct s_145782170_34 *v9;
    struct s_145782170_35 *v11;
    struct s_145782170_37 *v15;
    struct s_145782170_38 *v17;
    struct s_145782170_39 *v19;
    struct s_145782170_40 *v21;
    struct s_145782170_41 *v23;
    struct s_145782170_42 *v25;
    struct s_145782170_43 *v27;
    struct s_145782170_44 *v29;
    struct s_145782170_45 *v33;
    uint8_t local_48[32];

    sub_14140f340(((struct s_14140f340_0 *)(local_48)));
    v2 = *(uint16_u *)&g_149dd6f42;
    v1 = *(uint16_u *)&g_149dd6f40;
    v3 = *(uint64_u *)&g_149dd6f38;
    v4 = *(uint8_t *)&g_14a9583d8;
    v5 = ((struct s_140b5adc0_32 *)(*(ptr_u *)&g_149187430));
    *(uint32_u *)&local_48[24] = 0;
    *(uint32_u *)&local_48[27] = 0;
    *(uint8_t *)&local_48[31] = 20;
    *(uint16_u *)&local_48[22] = 7172;
    *(uint64_u *)&local_48[8] = v3;
    *(uint8_t *)&local_48[20] = v4;
    *(uint16_u *)&local_48[18] = v1;
    *(uint16_u *)&local_48[16] = v2;
    *(uint64_u *)local_48 = *(uint64_u *)(v5->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v5->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_146be96dc << 2)) >> 15) & 0x1ff) << 3));
    v6 = sub_140b5a490(((struct s_140b5a5d0_0 *)(local_48)));
    v7 = ((struct s_140b5adc0_32 *)(*(ptr_u *)&g_149187430));
    *(uint64_u *)&g_149187440 = v6;
    *(uint64_u *)local_48 = *(uint64_u *)(v7->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v7->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_146be96dc << 2)) >> 15) & 0x1ff) << 3) + 8);
    v8 = sub_140b5a490(((struct s_140b5a5d0_0 *)(local_48)));
    v9 = ((struct s_140b5adc0_32 *)(*(ptr_u *)&g_149187430));
    *(uint64_u *)&g_149187448 = v8;
    *(uint64_u *)local_48 = *(uint64_u *)(v9->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v9->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_146be96dc << 2)) >> 15) & 0x1ff) << 3) + 16);
    v10 = sub_140b5a490(((struct s_140b5a5d0_0 *)(local_48)));
    v11 = ((struct s_140b5adc0_32 *)(*(ptr_u *)&g_149187430));
    *(uint64_u *)&g_149187450 = v10;
    *(uint64_u *)local_48 = *(uint64_u *)(v11->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v11->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_146be96dc << 2)) >> 15) & 0x1ff) << 3) + 24);
    *(uint64_u *)&g_149187458 = sub_140b5a490(((struct s_140b5a5d0_0 *)(local_48)));
    v12 = sub_141b6c390();
    v13 = *(uint32_u *)(((char *)(sub_14586f050((uint32_t)v12))) + 32);
    v14 = sub_144fd22c0();
    if ((*(uint8_t *)&g_14a9438f4 & (uint8_t)v14) != 0) {
        v13 = *(uint32_u *)&g_14a943990;
    }
    v15 = ((struct s_140b5adc0_32 *)(*(ptr_u *)&g_149187430));
    *(uint8_t *)&local_48[23] = v13;
    *(uint32_u *)&local_48[24] = 0;
    *(uint32_u *)&local_48[27] = 0;
    *(uint8_t *)&local_48[31] = 20;
    *(uint64_u *)local_48 = *(uint64_u *)(v15->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v15->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_146be96dc << 2)) >> 15) & 0x1ff) << 3));
    v16 = sub_140b5a490(((struct s_140b5a5d0_0 *)(local_48)));
    v17 = ((struct s_140b5adc0_32 *)(*(ptr_u *)&g_149187430));
    *(uint64_u *)&g_149187460 = v16;
    *(uint64_u *)local_48 = *(uint64_u *)(v17->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v17->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_146be96dc << 2)) >> 15) & 0x1ff) << 3) + 8);
    v18 = sub_140b5a490(((struct s_140b5a5d0_0 *)(local_48)));
    v19 = ((struct s_140b5adc0_32 *)(*(ptr_u *)&g_149187430));
    *(uint64_u *)&g_149187468 = v18;
    *(uint64_u *)local_48 = *(uint64_u *)(v19->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v19->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_146be96dc << 2)) >> 15) & 0x1ff) << 3) + 16);
    v20 = sub_140b5a490(((struct s_140b5a5d0_0 *)(local_48)));
    v21 = ((struct s_140b5adc0_32 *)(*(ptr_u *)&g_149187430));
    *(uint64_u *)&g_149187470 = v20;
    *(uint64_u *)local_48 = *(uint64_u *)(v21->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v21->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_146be96dc << 2)) >> 15) & 0x1ff) << 3) + 24);
    v22 = sub_140b5a490(((struct s_140b5a5d0_0 *)(local_48)));
    v23 = ((struct s_140b5adc0_32 *)(*(ptr_u *)&g_149187430));
    *(uint8_t *)&local_48[23] = 28;
    *(uint64_u *)&g_149187478 = v22;
    *(uint64_u *)&local_48[24] = 0;
    *(uint64_u *)local_48 = *(uint64_u *)(v23->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v23->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_146be96dc << 2)) >> 15) & 0x1ff) << 3));
    v24 = sub_140b5a490(((struct s_140b5a5d0_0 *)(local_48)));
    v25 = ((struct s_140b5adc0_32 *)(*(ptr_u *)&g_149187430));
    *(uint64_u *)&g_149187480 = v24;
    *(uint64_u *)local_48 = *(uint64_u *)(v25->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v25->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_146be96dc << 2)) >> 15) & 0x1ff) << 3) + 8);
    v26 = sub_140b5a490(((struct s_140b5a5d0_0 *)(local_48)));
    v27 = ((struct s_140b5adc0_32 *)(*(ptr_u *)&g_149187430));
    *(uint64_u *)&g_149187488 = v26;
    *(uint64_u *)local_48 = *(uint64_u *)(v27->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v27->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_146be96dc << 2)) >> 15) & 0x1ff) << 3) + 16);
    v28 = sub_140b5a490(((struct s_140b5a5d0_0 *)(local_48)));
    v29 = ((struct s_140b5adc0_32 *)(*(ptr_u *)&g_149187430));
    *(uint64_u *)&g_149187490 = v28;
    *(uint64_u *)local_48 = *(uint64_u *)(v29->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v29->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_146be96dc << 2)) >> 15) & 0x1ff) << 3) + 24);
    v30 = sub_140b5a490(((struct s_140b5a5d0_0 *)(local_48)));
    v31 = *(uint8_t *)&g_14a9438f4;
    *(uint64_u *)&g_149187498 = v30;
    if (v31 == 0) {
        v32 = 28;
    } else {
        v32 = *(uint32_u *)&g_14a943990;
    }
    v33 = ((struct s_140b5adc0_32 *)(*(ptr_u *)&g_149187430));
    *(uint8_t *)&local_48[23] = v32;
    *(uint32_u *)&local_48[24] = 0;
    *(uint32_u *)&local_48[27] = 0;
    *(uint8_t *)&local_48[31] = 20;
    *(uint64_u *)local_48 = *(uint64_u *)(v33->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v33->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_146be96dc << 2)) >> 15) & 0x1ff) << 3) + 8);
    *(uint64_u *)&g_1491874a8 = sub_140b5a490(((struct s_140b5a5d0_0 *)(local_48)));
    return;
}

void sub_145782540(void)
{
    struct s_145782540_32 *v1;
    struct s_145782540_33 *v2;
    float v3, v4, v8, v9, v19, v20, v24, v25;
    uint32_t v5, v10, v13, v16, v21, v26;
    uint128_t v6, v7, v14, v15, v22, v23;
    struct s_145782540_34 *v11;
    struct s_145782540_35 *v12;
    struct s_145782540_36 *v17;
    struct s_145782540_37 *v18;

    v1 = ((struct s_145782540_32 *)(*(ptr_u *)&g_149165188));
    if (v1 != NULL) {
        v2 = ((struct s_145782540_32 *)(*(ptr_u *)&g_149165190));
        if (v2 != NULL) {
            *(uint32_u *)&g_149165040 = v1->f0x0_32;
            v3 = v1->f0x1c_f32;
            v4 = 1.0f / (v1->f0x20_f32 - v3);
            *(float_u *)&g_149165044 = v4;
            *(float_u *)&g_149165048 = v4 * as_f32(as_u32(v3) ^ 0x80000000);
            *(uint32_u *)&g_149165064 = v1->f0x10_32;
            if (v1->f0x30_32 == 0) {
                v5 = 0;
            } else {
                v5 = 0x3f800000;
            }
            *(uint32_u *)&g_149165054 = v5;
            *(uint64_u *)&g_14916504c = v1->f0x24_64;
            v6 = v1->f0x14_64;
            *(uint32_u *)&g_149165060 = v1->f0xc_32;
            v7 = v_shuffle32x4(v6, (uint128_t)v1->f0x2c_32, 0, 1, 4, 3);
            *(uint64_u *)&g_149165058 = v1->f0x4_64;
            *(uint128_u *)&g_149165068 = v_shuffle32x4(v7, (uint128_t)v2->f0x0_32, 0, 1, 2, 4);
            v8 = v2->f0x1c_f32;
            v9 = 1.0f / (v2->f0x20_f32 - v8);
            *(float_u *)&g_149165078 = v9;
            *(float_u *)&g_14916507c = v9 * as_f32(as_u32(v8) ^ 0x80000000);
            *(uint32_u *)&g_149165098 = v2->f0x10_32;
            if (__builtin_expect(!!(v2->f0x30_32 == 0), 1)) {
                v10 = 0;
            } else {
                v10 = 0x3f800000;
            }
            *(uint32_u *)&g_149165088 = v10;
            *(uint64_u *)&g_149165080 = v2->f0x24_64;
            *(uint64_u *)&g_14916509c = v2->f0x14_64;
            *(uint32_u *)&g_149165094 = v2->f0xc_32;
            *(uint32_u *)&g_1491650a4 = v2->f0x2c_32;
            *(uint64_u *)&g_14916508c = v2->f0x4_64;
        }
    }
    v11 = ((struct s_145782540_34 *)(*(ptr_u *)&g_149165198));
    if (v11 != NULL) {
        v12 = ((struct s_145782540_34 *)(*(ptr_u *)&g_1491651a0));
        if (v12 != NULL) {
            *(uint32_u *)&g_149165120 = v11->f0x0_32;
            *(uint64_u *)&g_149165124 = 0xc61c3c003f800000;
            *(uint32_u *)&g_149165144 = v11->f0x10_32;
            if (v11->f0x30_32 == 0) {
                v13 = 0;
            } else {
                v13 = 0x3f800000;
            }
            *(uint32_u *)&g_149165134 = v13;
            *(uint64_u *)&g_14916512c = v11->f0x24_64;
            v14 = v11->f0x14_64;
            *(uint32_u *)&g_149165140 = v11->f0xc_32;
            v15 = v_shuffle32x4(v14, (uint128_t)v11->f0x2c_32, 0, 1, 4, 3);
            *(uint64_u *)&g_149165138 = v11->f0x4_64;
            *(uint128_u *)&g_149165148 = v_shuffle32x4(v15, (uint128_t)v12->f0x0_32, 0, 1, 2, 4);
            *(uint64_u *)&g_149165158 = 0xc61c3c003f800000;
            *(uint32_u *)&g_149165178 = v12->f0x10_32;
            if (__builtin_expect(!!(v12->f0x30_32 == 0), 1)) {
                v16 = 0;
            } else {
                v16 = 0x3f800000;
            }
            *(uint32_u *)&g_149165168 = v16;
            *(uint64_u *)&g_149165160 = v12->f0x24_64;
            *(uint64_u *)&g_14916517c = v12->f0x14_64;
            *(uint32_u *)&g_149165174 = v12->f0xc_32;
            *(uint32_u *)&g_149165184 = v12->f0x2c_32;
            *(uint64_u *)&g_14916516c = v12->f0x4_64;
        }
    }
    v17 = ((struct s_145782540_32 *)(*(ptr_u *)&g_1491651a8));
    if (v17 == NULL) {
        return;
    }
    v18 = ((struct s_145782540_32 *)(*(ptr_u *)&g_1491651b0));
    if (v18 == NULL) {
        return;
    }
    *(uint32_u *)&g_1491650b0 = v17->f0x0_32;
    v19 = v17->f0x1c_f32;
    v20 = 1.0f / (v17->f0x20_f32 - v19);
    *(float_u *)&g_1491650b4 = v20;
    *(float_u *)&g_1491650b8 = v20 * as_f32(as_u32(v19) ^ 0x80000000);
    *(uint32_u *)&g_1491650d4 = v17->f0x10_32;
    if (v17->f0x30_32 == 0) {
        v21 = 0;
    } else {
        v21 = 0x3f800000;
    }
    *(uint32_u *)&g_1491650c4 = v21;
    *(uint64_u *)&g_1491650bc = v17->f0x24_64;
    v22 = v17->f0x14_64;
    *(uint32_u *)&g_1491650d0 = v17->f0xc_32;
    v23 = v_shuffle32x4(v22, (uint128_t)v17->f0x2c_32, 0, 1, 4, 3);
    *(uint64_u *)&g_1491650c8 = v17->f0x4_64;
    *(uint128_u *)&g_1491650d8 = v_shuffle32x4(v23, (uint128_t)v18->f0x0_32, 0, 1, 2, 4);
    v24 = v18->f0x1c_f32;
    v25 = 1.0f / (v18->f0x20_f32 - v24);
    *(float_u *)&g_1491650e8 = v25;
    *(float_u *)&g_1491650ec = v25 * as_f32(as_u32(v24) ^ 0x80000000);
    *(uint32_u *)&g_149165108 = v18->f0x10_32;
    if (__builtin_expect(!!(v18->f0x30_32 == 0), 1)) {
        v26 = 0;
    } else {
        v26 = 0x3f800000;
    }
    *(uint32_u *)&g_1491650f8 = v26;
    *(uint64_u *)&g_1491650f0 = v18->f0x24_64;
    *(uint64_u *)&g_14916510c = v18->f0x14_64;
    *(uint32_u *)&g_149165104 = v18->f0xc_32;
    *(uint32_u *)&g_149165114 = v18->f0x2c_32;
    *(uint64_u *)&g_1491650fc = v18->f0x4_64;
    return;
}
