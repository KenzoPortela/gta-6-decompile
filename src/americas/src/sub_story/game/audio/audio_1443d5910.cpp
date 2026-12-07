#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443d5910.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/network/network_140004850.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/audio/audio_1400093e0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_140018350.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140039400.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140054df0.h"
#include "americas/src/sub_story/game/physics/physics_140055dd0.h"
#include "americas/src/sub_story/game/task/ai_1400607c0.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/audio/audio_140078fe0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1f90.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/audio/audio_1400f62e0.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/audio/audio_14010feb0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/task/ai_140133020.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/vfx/vfx_140152eb0.h"
#include "americas/src/sub_story/game/script/script_1401651a0.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"
#include "americas/src/sub_story/game/audio/audio_14016bda0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/script/script_14018aa50.h"
#include "americas/src/sub_story/game/script/script_14018ad80.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/script/script_140193d70.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/script/script_1401964e0.h"
#include "americas/src/sub_story/game/script/script_140196a70.h"
#include "americas/src/sub_story/game/audio/audio_1401bd830.h"
#include "americas/src/sub_story/game/task/ai_1401da720.h"
#include "americas/src/sub_story/game/physics/physics_1401e5870.h"
#include "americas/src/sub_story/game/camera/camera_1401fc5c0.h"
#include "americas/src/sub_story/game/peds/peds_140203990.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/peds/peds_140233970.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/frontend/frontend_1402969b0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/physics/physics_1402e9cc0.h"
#include "americas/src/sub_story/game/streaming/streaming_1403097b0.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/scene/scene_14031a940.h"
#include "americas/src/sub_story/game/audio/audio_14031fd40.h"
#include "americas/src/sub_story/game/audio/audio_140321c30.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/text/text_140343b50.h"
#include "americas/src/sub_story/game/renderer/renderer_140346ea0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403534f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/text/text_1403df190.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14041f480.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/audio/audio_14043b7d0.h"
#include "americas/src/sub_story/game/audio/audio_140456e10.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/audio/audio_1404fe0a0.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/script/script_1405db320.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dc890.h"
#include "americas/src/sub_story/game/frontend/InstanceLimitedGroup.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c4fa0.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/audio/audio_14076ad40.h"
#include "americas/src/sub_story/game/audio/audio_14077d8b0.h"
#include "americas/src/sub_story/game/audio/audio_1407b0760.h"
#include "americas/src/sub_story/game/peds/peds_1407c38a0.h"
#include "americas/src/sub_story/game/stats/stats_1407e3090.h"
#include "americas/src/sub_story/game/script/script_1407e7e40.h"
#include "americas/src/sub_story/game/physics/physics_140835480.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/script/script_14087d240.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/game/script/script_1408abcf0.h"
#include "americas/src/sub_story/game/system/system_1408bd0c0.h"
#include "americas/src/sub_story/game/system/system_1408be9b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14093eb90.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/scene/scene_14095c7d0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/peds/peds_140995080.h"
#include "americas/src/sub_story/game/renderer/renderer_1409a4b60.h"
#include "americas/src/sub_story/game/system/system_1409d5b50.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140abc120.h"
#include "americas/src/sub_story/game/system/system_140aff870.h"
#include "americas/src/sub_story/game/control/control_140bb6790.h"
#include "americas/src/sub_story/game/control/control_140be1380.h"
#include "americas/src/sub_story/game/network/network_140c2b090.h"
#include "americas/src/sub_story/game/streaming/streaming_140c6ba00.h"
#include "americas/src/sub_story/game/streaming/streaming_140c6bac0.h"
#include "americas/src/sub_story/game/system/system_140ca2fb0.h"
#include "americas/src/sub_story/game/peds/peds_140ca5610.h"
#include "americas/src/sub_story/game/peds/peds_140ca6b60.h"
#include "americas/src/sub_story/game/network/network_140d44340.h"
#include "americas/src/sub_story/game/network/network_140d61750.h"
#include "americas/src/sub_story/game/stats/stats_140d8aae0.h"
#include "americas/src/sub_story/game/renderer/renderer_140da3290.h"
#include "americas/src/sub_story/game/task/ai_140dc4b90.h"
#include "americas/src/sub_story/game/scene/scene_140dc4bf0.h"
#include "americas/src/sub_story/game/script/script_140e12db0.h"
#include "americas/src/sub_story/game/peds/peds_140e42930.h"
#include "americas/src/sub_story/game/vfx/vfx_140ed2e60.h"
#include "americas/src/sub_story/game/frontend/frontend_140ee3d20.h"
#include "americas/src/sub_story/game/scene/scene_140f271a0.h"
#include "americas/src/sub_story/game/system/system_140f345e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c8d0.h"
#include "americas/src/sub_story/game/scene/scene_140fe99d0.h"
#include "americas/src/sub_story/game/frontend/frontend_141068c00.h"
#include "americas/src/sub_story/game/audio/audio_14108e940.h"
#include "americas/src/sub_story/game/scene/scene_1410905d0.h"
#include "americas/src/sub_story/game/vfx/vfx_1410d43b0.h"
#include "americas/src/sub_story/game/animation/animation_14110e820.h"
#include "americas/src/sub_story/game/audio/audio_141158940.h"
#include "americas/src/sub_story/game/peds/peds_1411cd990.h"
#include "americas/src/sub_story/game/scene/scene_14123d650.h"
#include "americas/src/sub_story/game/audio/audio_1412a96b0.h"
#include "americas/src/sub_story/game/audio/audio_1412af1d0.h"
#include "americas/src/sub_story/game/scene/scene_141326ec0.h"
#include "americas/src/sub_story/game/scene/scene_141331c80.h"
#include "americas/src/sub_story/game/renderer/renderer_14134ad30.h"
#include "americas/src/sub_story/game/stats/stats_1413da3e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14140be00.h"
#include "americas/src/sub_story/game/stats/stats_1414ea9b0.h"
#include "americas/src/sub_story/game/audio/audio_14157ef10.h"
#include "americas/src/sub_story/game/renderer/renderer_1415cb230.h"
#include "americas/src/sub_story/game/renderer/renderer_1415cb380.h"
#include "americas/src/sub_story/game/frontend/frontend_14167dfa0.h"
#include "americas/src/sub_story/game/frontend/frontend_14169bd40.h"
#include "americas/src/sub_story/game/network/network_1416e9820.h"
#include "americas/src/sub_story/game/renderer/renderer_14176b320.h"
#include "americas/src/sub_story/game/task/ai_141885440.h"
#include "americas/src/sub_story/game/audio/audio_141903260.h"
#include "americas/src/sub_story/game/network/network_141a48750.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141acefe0.h"
#include "americas/src/sub_story/game/audio/audio_141acff50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ad0660.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ad06b0.h"
#include "americas/src/sub_story/game/scene/scene_141b23560.h"
#include "americas/src/sub_story/game/audio/audio_141b8e140.h"
#include "americas/src/sub_story/game/script/script_141c9f780.h"
#include "americas/src/sub_story/game/audio/audio_141d0e670.h"
#include "americas/src/sub_story/game/network/network_141d28d60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141e72370.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141e73170.h"
#include "americas/src/sub_story/game/audio/audio_141f72990.h"
#include "americas/src/sub_story/game/audio/audio_1420cdfb0.h"
#include "americas/src/sub_story/game/audio/audio_1420da370.h"
#include "americas/src/sub_story/game/audio/audio_1420da4d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1420da600.h"
#include "americas/src/sub_story/game/renderer/renderer_1420da7d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1420da850.h"
#include "americas/src/sub_story/game/renderer/renderer_1420dac40.h"
#include "americas/src/sub_story/game/scene/scene_1420dafc0.h"
#include "americas/src/sub_story/game/scene/scene_1420db100.h"
#include "americas/src/sub_story/game/audio/audio_1420db2d0.h"
#include "americas/src/sub_story/game/physics/physics_14211f2e0.h"
#include "americas/src/sub_story/game/audio/audio_142424700.h"
#include "americas/src/sub_story/game/audio/audio_142425c90.h"
#include "americas/src/sub_story/game/audio/audio_14242de40.h"
#include "americas/src/sub_story/game/audio/audio_14242e160.h"
#include "americas/src/sub_story/game/audio/audio_14242ef70.h"
#include "americas/src/sub_story/game/camera/camera_142449ec0.h"
#include "americas/src/sub_story/game/scene/scene_14244ae40.h"
#include "americas/src/sub_story/game/vfx/vfx_1424e9b50.h"
#include "americas/src/sub_story/game/audio/audio_14259e340.h"
#include "americas/src/sub_story/game/script/script_1429889e0.h"
#include "americas/src/sub_story/game/frontend/frontend_142a40e40.h"
#include "americas/src/sub_story/game/system/system_143170240.h"
#include "americas/src/sub_story/game/audio/audio_1439c6120.h"
#include "americas/src/sub_story/game/renderer/renderer_143a01440.h"
#include "americas/src/sub_story/game/script/script_143c27df0.h"
#include "americas/src/sub_story/game/network/network_143e41f70.h"
#include "americas/src/sub_story/game/network/network_143e41fb0.h"
#include "americas/src/sub_story/game/network/network_143e41ff0.h"
#include "americas/src/sub_story/game/camera/camera_1440f9300.h"
#include "americas/src/sub_story/game/audio/audio_1443b2830.h"
#include "americas/src/sub_story/game/audio/audio_1443d5740.h"
#include "americas/src/sub_story/game/renderer/renderer_144552cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144553040.h"
#include "americas/src/sub_story/game/renderer/renderer_144554de0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14484bde0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14484cf70.h"
#include "americas/src/sub_story/game/physics/bgGlassShard.h"
#include "americas/src/sub_story/game/physics/bgGlassPane.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fb90.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/scene/scene_144dd30b0.h"
#include "americas/src/sub_story/game/stats/stats_144dd3120.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/camera/camera_144dd7660.h"
#include "americas/src/sub_story/game/camera/camera_144dd7690.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_144dece10.h"
#include "americas/src/sub_story/game/system/system_144dece80.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/audio/audio_144e4c850.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/scene/scene_144e63040.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/audio/audio_144e641f0.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/audio/audio_144e7de50.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/audio/audio_144ea5f40.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebe690.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8a80.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8ab0.h"
#include "americas/src/sub_story/game/task/ai_144ed28b0.h"
#include "americas/src/sub_story/game/audio/audio_144ee9b80.h"
#include "americas/src/sub_story/game/audio/audio_144f86e10.h"
#include "americas/src/sub_story/game/camera/camera_144f8c2c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/physics/physics_144fcb040.h"
#include "americas/src/sub_story/game/scene/scene_14501fbc0.h"
#include "americas/src/sub_story/game/stats/stats_1450a1260.h"
#include "americas/src/sub_story/game/peds/peds_1450b4690.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/camera/camera_1450c1db0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/system/system_145122bd0.h"
#include "americas/src/sub_story/game/system/system_145125140.h"
#include "americas/src/sub_story/game/audio/audio_14513cab0.h"
#include "americas/src/sub_story/game/script/script_145171d60.h"
#include "americas/src/sub_story/game/script/script_145171d80.h"
#include "americas/src/sub_story/game/task/ai_1451c47e0.h"
#include "americas/src/sub_story/game/scene/scene_1451e3ee0.h"
#include "americas/src/sub_story/game/audio/audio_1451e3fc0.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd90.h"
#include "americas/src/sub_story/game/scene/scene_1451fcdb0.h"
#include "americas/src/sub_story/game/script/script_14520aef0.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"
#include "americas/src/sub_story/game/scene/scene_145213f90.h"
#include "americas/src/sub_story/game/task/ai_145252210.h"
#include "americas/src/sub_story/game/peds/peds_14526a670.h"
#include "americas/src/sub_story/game/renderer/renderer_1452713f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145272b00.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"
#include "americas/src/sub_story/game/scene/scene_145351650.h"
#include "americas/src/sub_story/game/control/control_145352350.h"
#include "americas/src/sub_story/game/renderer/renderer_14536abf0.h"
#include "americas/src/sub_story/game/audio/audio_1453cee00.h"
#include "americas/src/sub_story/game/task/ai_1453df200.h"
#include "americas/src/sub_story/game/streaming/streaming_1453e4340.h"
#include "americas/src/sub_story/game/streaming/streaming_145412b20.h"
#include "americas/src/sub_story/game/scene/PropMaterial.h"
#include "americas/src/sub_story/game/physics/physics_145456170.h"
#include "americas/src/sub_story/game/audio/audio_145469660.h"
#include "americas/src/sub_story/game/audio/audio_1454bfbc0.h"
#include "americas/src/sub_story/game/system/system_1454e3ba0.h"
#include "americas/src/sub_story/3rdparty/zlib/zlib_145534890.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_1456b4730.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d96f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1456eaf50.h"
#include "americas/src/sub_story/game/streaming/streaming_145724ae0.h"
#include "americas/src/sub_story/game/network/network_14587add0.h"
#include "americas/src/sub_story/game/peds/peds_1458c3ed0.h"
#include "americas/src/sub_story/game/system/system_14591efb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145b37b90.h"
#include "americas/src/sub_story/3rdparty/bink/bink_145e14f80.h"
#include "americas/src/sub_story/3rdparty/bink/bink_145e14fe0.h"
#include "americas/src/sub_story/3rdparty/bink/bink_145e153a0.h"
#include "americas/src/sub_story/3rdparty/bink/bink_145e158a0.h"
#include "americas/src/sub_story/game/stats/stats_145ea5650.h"
#include "americas/src/sub_story/game/audio/audio_145f0c6f0.h"
#include "americas/src/sub_story/game/text/text_145f18f80.h"

void sub_1443d5910(void)
{
    ((struct class_1465facf0 *)((struct class_1465facf0 *)&g_14ab43450))->dtor(); return;
}

void sub_1443d5920(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149ce2300))); return;
}

void sub_1443d5930(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149ce2310))); return;
}

void sub_1443d5940(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149ce2320))); return;
}

void sub_1443d5950(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149ce2330))); return;
}

void sub_1443d5960(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149ce2340))); return;
}

void sub_1443d5970(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149ce23c4))); return;
}

void sub_1443d5980(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149ce2410))); return;
}

void sub_1443d5990(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149ce2420))); return;
}

void sub_1443d59a0(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149ce2430))); return;
}

void sub_1443d59b0(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149ce2440))); return;
}

void sub_1443d59c0(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149ce2450))); return;
}

void sub_1443d59d0(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149ce2460))); return;
}

void sub_1443d59e0(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149ce2470))); return;
}

void sub_1443d59f0(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149ce2480))); return;
}

void sub_1443d5a00(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149ce2490))); return;
}

void sub_1443d5a10(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149ce24a0))); return;
}

void sub_1443d5a20(void)
{
    ((struct class_1465faed0 *)((struct class_1465faed0 *)&g_14aa41510))->dtor(); return;
}

uint64_t sub_1443d5a30(void)
{
    *(ptr_u *)&g_149ce24b8 = (void *)&g_1465fbc80;
    return sub_1443d8010(((struct class_1465fbc80 *)(&g_149ce24b8)));
}

void sub_1443d5a50(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149ce26f0))); return;
}

int32_t sub_1443d5a60(void)
{
    uint32_t v1;

    *(uint64_u *)&g_149ce3738 = 1024;
    v1 = atomic_xchg32((uint64_t)&g_149ce2734, 0);
    *(uint32_u *)&g_149ce2730 = 1024;
    return v1;
}

void sub_1443d5a90(void)
{
    ((struct class_1465fb480 *)((struct class_1465fb480 *)&g_149ce4740))->dtor(); return;
}

void sub_1443d5aa0(void)
{
    uint32_t v1, v3;
    uint64_t v2, v6;
    struct s_1443d5aa0_32 *v4, *v5;

    *(ptr_u *)&g_14aa27b80 = (void *)&g_1465fbce0;
    v1 = *(uint32_u *)&g_14aa27c90;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_1443d5aa0_32 *)(*(ptr_u *)(*(uint64_u *)&g_14aa27c88 + (v2 << 3))));
            if (v4 == NULL) goto continue_b5;
            do {
                v5 = (struct s_1443d5aa0_32 *)v4->f0xa0_64;
                sub_1456b4730(((struct s_1456b4730_0 *)(((char *)((void *)v4)) + 16)));
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 176);
                v4 = v5;
            } while (v4 != NULL);
            v3 = *(uint32_u *)&g_14aa27c90;
        continue_b5:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v6 = *(uint64_u *)&g_14aa27c88;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    *(uint64_u *)&g_14aa27c88 = 0;
    *(uint32_u *)&g_14aa27c98 = 0;
    *(uint32_u *)&g_14aa27c90 = 0;
    ((struct class_1465fb480 *)((struct class_1465fb480 *)&g_14aa27b80))->dtor(); return;
}

void sub_1443d5b50(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149ce48cc))); return;
}

void sub_1443d5b60(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149ce48dc))); return;
}

int32_t sub_1443d5b70(void)
{
    *(ptr_u *)&g_149ce48f0 = (void *)&g_1465fbee0;
    sub_1409952f0(((struct class_1461ddad0 *)(&g_149ce48f0)));
    *(uint64_u *)&g_149ce7510 = 128;
    *(uint64_u *)&g_149ce6108 = 128;
    *(uint64_u *)&g_149ce4d00 = 128;
    *(uint64_u *)&g_149ce48f8 = 128;
    return 128;
}

int32_t sub_1443d5bc0(void)
{
    uint32_t v1, v3, v7, v9, v13, v15;
    uint64_t v2, v6, v8, v12, v14, v18;
    struct s_1443d5bc0_32 *v4, *v5;
    struct s_1443d5bc0_33 *v10, *v11;
    struct s_1443d5bc0_34 *v16, *v17;

    v1 = *(uint32_u *)&g_149ce7d88;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_1443d5bc0_32 *)(*(ptr_u *)(*(uint64_u *)&g_149ce7d80 + (v2 << 3))));
            if (v4 == NULL) goto continue_b5;
            do {
                v5 = (struct s_1443d5bc0_32 *)v4->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 24);
                v4 = v5;
            } while (v4 != NULL);
            v3 = *(uint32_u *)&g_149ce7d88;
        continue_b5:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v6 = *(uint64_u *)&g_149ce7d80;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    *(uint64_u *)&g_149ce7d80 = 0;
    *(uint32_u *)&g_149ce7d90 = 0;
    *(uint32_u *)&g_149ce7d88 = 0;
    v7 = *(uint32_u *)&g_149ce7da0;
    if (v7 != 0) {
        v8 = 0;
        v9 = v7;
        do {
            v10 = ((struct s_1443d5bc0_33 *)(*(ptr_u *)(*(uint64_u *)&g_149ce7d98 + (v8 << 3))));
            if (v10 == NULL) goto continue_b13;
            do {
                v11 = (struct s_1443d5bc0_33 *)v10->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v10, 24);
                v10 = v11;
            } while (v10 != NULL);
            v9 = *(uint32_u *)&g_149ce7da0;
        continue_b13:
            v8 = v8 + 1;
        } while (v8 < v9);
    }
    v12 = *(uint64_u *)&g_149ce7d98;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    *(uint64_u *)&g_149ce7d98 = 0;
    *(uint32_u *)&g_149ce7da8 = 0;
    *(uint32_u *)&g_149ce7da0 = 0;
    v13 = *(uint32_u *)&g_149ce7d88;
    if (v13 != 0) {
        v14 = 0;
        v15 = v13;
        do {
            v16 = ((struct s_1443d5bc0_34 *)(*(ptr_u *)(*(uint64_u *)&g_149ce7d80 + (v14 << 3))));
            if (v16 == NULL) goto continue_b21;
            do {
                v17 = (struct s_1443d5bc0_34 *)v16->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v16, 24);
                v16 = v17;
            } while (v16 != NULL);
            v15 = *(uint32_u *)&g_149ce7d88;
        continue_b21:
            v14 = v14 + 1;
        } while (v14 < v15);
    }
    v18 = *(uint64_u *)&g_149ce7d80;
    if (v18 != 0) {
        sub_144d9c130(v18);
    }
    *(uint64_u *)&g_149ce7d80 = 0;
    *(uint32_u *)&g_149ce7d90 = 0;
    *(uint32_u *)&g_149ce7d88 = 0;
    return 0;
}

void sub_1443d5d20(void)
{
    uint64_t v1;
    void *v2, *v4;
    struct s_1452e2b10_0 *v3;
    struct s_1450cb0e0_0 *v5;

    v1 = 0;
    do {
        v2 = ((char *)((void *)g_149d17198)) + v1;
        v3 = ((struct s_1400016d0_33 *)(*(ptr_u *)v2));
        if (v3 != NULL) {
            sub_1452e2b10(v3, *(uint16_u *)(g_149d17190 + v1));
        }
        *(uint64_u *)v2 = 0;
        v4 = ((char *)((void *)g_149d17188)) + v1;
        v5 = ((struct s_1400016d0_33 *)(*(ptr_u *)v4));
        if (v5 != NULL) {
            sub_1450cb0e0(v5, v4);
        }
        *(uint64_u *)v4 = 0;
        sub_144de1380(((char *)((void *)&g_149d1715a)) + v1);
        *(uint64_u *)(g_149d16e20 + v1) = 32;
        v1 = v1 - 1008;
    } while (v1 != 0xfffffffffffd0c00);
    return;
}

void sub_1443d5db0(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_149d171d0 == 1) {
        v1 = *(uint64_u *)&g_149d171c0;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

void sub_1443d5dd0(void)
{
    ((struct class_1465fc0b0 *)((struct class_1465fc0b0 *)&g_14a98d8e0))->dtor(); return;
}

void sub_1443d5de0(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149d172f4)));
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149d172e4)));
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149d172d4)));
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149d172c4)));
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149d172b4)));
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149d172a4)));
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149d17294)));
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149d17284)));
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149d17274)));
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149d17264)));
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149d17254)));
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149d17244)));
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149d17234)));
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149d17224)));
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149d17214)));
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149d17204)));
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149d171f4)));
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149d171e4))); return;
}

void sub_1443d5ec0(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149d17330)));
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149d17320))); return;
}

void sub_1443d5ee0(void)
{
    uint16_t v1;
    void *v2, *v5;
    uint64_t v3, v4, v6;

    *(ptr_u *)&g_149e581c0 = (void *)&g_146187b70;
    v1 = *(uint16_u *)&g_149e581d2;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = *(ptr_u *)&g_149e581c8;
    v3 = (uint32_t)v1 << 6;
    v4 = 0;
    do {
        v5 = ((char *)(v2)) + v4;
        if (*(uint16_u *)(((char *)(v5)) + 10) == 0) goto continue_b3;
        v6 = *(uint64_u *)v5;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    continue_b3:
        v4 = v4 + 64;
    } while (v3 != v4);
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2))); return;
    }
    return;
}

void sub_1443d5f60(void)
{
    struct s_1450cb0e0_0 *v1;
    struct s_1450cb0e0_0 *v2;

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_149d17348));
    if (v1 != NULL) {
        sub_1450cb0e0(v1, &g_149d17348);
    }
    *(uint64_u *)&g_149d17348 = 0;
    v2 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_149d17340));
    if (v2 != NULL) {
        sub_1450cb0e0(v2, &g_149d17340);
    }
    *(uint64_u *)&g_149d17340 = 0;
    return;
}

void sub_1443d5fb0(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149d17350))); return;
}

void sub_1443d5fc0(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149d17360))); return;
}

void sub_1443d5fd0(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149d17370))); return;
}

void sub_1443d5fe0(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149d17380))); return;
}

void sub_1443d5ff0(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149d17390))); return;
}

void sub_1443d6000(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149d173a0))); return;
}

void sub_1443d6010(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149d173b0))); return;
}

void sub_1443d6020(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149d174a0))); return;
}

void sub_1443d6030(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149d174b0))); return;
}

void sub_1443d6040(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149d174c0))); return;
}

void sub_1443d6050(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149d174d0))); return;
}

void sub_1443d6060(void)
{
    uint64_t v1;

    if (*(uint16_u *)&g_149e8d7d0 != 0) {
        v1 = *(uint64_u *)&g_149e8d7c0;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

void sub_1443d6080(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149d27498))); return;
}

void class_1465fc0b0::dtor()
{
    uint32_t v1, v5, v9, v15;
    void *v2, *v6, *v10, *v13, *v23, *v27;
    uint64_t v3, v7, v11, v17, v18, v19, v20, v21, v22, v25, v26;
    struct s_1450cb0e0_0 *v4;
    struct s_1450cb0e0_0 *v8;
    struct s_1450cb0e0_0 *v12;
    struct s_1450cb0e0_0 *v14;
    struct s_140835480_0 *v16;
    struct s_1450cb0e0_0 *v24;
    struct s_1450cb0e0_0 *v28;

    this->vt = ((struct class_1465fc0b0_vtbl *)((void *)&g_1465fc0b0));
    this->f0xfd94_32 = 0;
    this->f0xfd90_32 = 8192;
    v1 = this->f0xf984_32;
    if (v1 != 0) {
        v2 = ((char *)((void *)this)) + 0xf9a0;
        v3 = (uint64_t)v1 << 5;
        do {
            v4 = ((struct s_1400016d0_33 *)(*(ptr_u *)v2));
            if (v4 != NULL) {
                sub_1450cb0e0(v4, v2);
            }
            *(uint64_u *)v2 = 0;
            v2 = ((char *)(v2)) + 32;
            v3 = v3 - 32;
        } while (v3 != 0);
    }
    this->f0xf984_32 = 0;
    this->f0xf980_32 = 32;
    v5 = this->f0xf374_32;
    if (v5 != 0) {
        v6 = ((char *)((void *)this)) + 0xf390;
        v7 = ((uint64_t)v5 << 4) + ((uint64_t)v5 << 5);
        do {
            v8 = ((struct s_1400016d0_33 *)(*(ptr_u *)v6));
            if (v8 != NULL) {
                sub_1450cb0e0(v8, v6);
            }
            *(uint64_u *)v6 = 0;
            v6 = ((char *)(v6)) + 48;
            v7 = v7 - 48;
        } while (v7 != 0);
    }
    this->f0xf374_32 = 0;
    this->f0xf370_32 = 32;
    v9 = this->f0xe764_32;
    if (v9 != 0) {
        v10 = ((char *)((void *)this)) + 0xe788;
        v11 = ((uint64_t)v9 << 5) + ((uint64_t)v9 << 6);
        do {
            v12 = ((struct s_1400016d0_33 *)(*(ptr_u *)v10));
            if (v12 != NULL) {
                sub_1450cb0e0(v12, v10);
            }
            *(uint64_u *)v10 = 0;
            v13 = ((char *)(v10)) - 8;
            v14 = ((struct s_1400016d0_33 *)(*(ptr_u *)v13));
            if (v14 != NULL) {
                sub_1450cb0e0(v14, v13);
            }
            *(uint64_u *)v13 = 0;
            v10 = ((char *)(v10)) + 96;
            v11 = v11 - 96;
        } while (v11 != 0);
    }
    this->f0xe764_32 = 0;
    this->f0xe760_32 = 32;
    v15 = this->f0x8d54_32;
    if (v15 != 0) {
        v16 = ((struct s_140835480_0 *)(((char *)((void *)this)) + 0x8d60));
        v17 = (uint64_t)v15 * 720;
        do {
            sub_140835480(v16);
            v16 = ((struct s_140835480_0 *)(((char *)((void *)v16)) + 720));
            v17 = v17 - 720;
        } while (v17 != 0);
    }
    this->f0x8d54_32 = 0;
    this->f0x8d50_32 = 32;
    this->f0x8c94_32 = 0;
    v18 = this->f0x8c98_64;
    if (v18 != 0) {
        sub_144d9c130(v18);
    }
    this->f0x8c90_32 = 0;
    this->f0x8c98_64 = 0;
    this->f0xc34_32 = 0;
    this->f0xc30_32 = 256;
    if (this->f0xc22_16 != 0) {
        v19 = this->f0xc18_64;
        if (v19 != 0) {
            sub_144d9c130(v19);
        }
    }
    v20 = this->f0xc00_64;
    if (v20 != 0) {
        sub_144d9c130(v20);
    }
    v21 = this->f0xac0_64;
    if (v21 != 0) {
        sub_144d9c130(v21);
    }
    v22 = 2720;
    do {
        v23 = ((char *)((void *)this)) + v22;
        v24 = ((struct s_1400016d0_33 *)(*(ptr_u *)v23));
        if (v24 != NULL) {
            sub_1450cb0e0(v24, v23);
        }
        *(uint64_u *)v23 = 0;
        v22 = v22 - 8;
    } while (v22 != 2464);
    sub_14087d240(((struct s_1400598b0_0 *)(((char *)((void *)this)) + 2456)));
    v25 = this->f0x9a0_64;
    if (v25 != 0) {
        sub_144d9c130(v25);
    }
    this->f0x9a0_64 = 0;
    v26 = 2352;
    do {
        v27 = ((char *)((void *)this)) + v26;
        v28 = ((struct s_1400016d0_33 *)(*(ptr_u *)v27));
        if (v28 != NULL) {
            sub_1450cb0e0(v28, v27);
        }
        *(uint64_u *)v27 = 0;
        v26 = v26 - 48;
    } while (v26 != 816);
    ((struct class_1465fb480 *)((struct class_1465fb480 *)this))->dtor(); return;
}

void sub_1443d6320(struct s_1443d6320_0 *a1)
{
    struct s_1409519a0_0 *v1;

    v1 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(a1)));
    if (v1 != NULL) {
        sub_1409519a0(v1, 1, 0x7585d45d);
    }
    a1->f0x20_32 = 0xffffffff;
    return;
}

struct class_1465fb480 *class_1465fb480::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 232);
    }
    return this;
}

void *sub_1443d6380(struct s_1443d6380_0 *a1, void *a2)
{
    struct s_1443d6380_33 *v1;
    uint64_t v2;

    if (a1->f0xb0_64 != 0) {
        v1 = ((struct s_14000b830_32 *)(*(ptr_u *)(VCALL(a1, 39)(a1)   + 32)));
        if (v1 != NULL) {
            v2 = v1->f0x60_64;
            *(uint64_u *)a2 = v2;
            return a2;
        }
    }
    v2 = 0;
    *(uint64_u *)a2 = v2;
    return a2;
}

struct class_1465fc0b0 *class_1465fc0b0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 128);
    }
    return this;
}

int8_t class_1465fc0b0::vf2()
{
    uint32_t v1, v4, v8, v15, v31, v34;
    struct s_140835480_0 *v2;
    uint64_t v3, v6, v10, v16, v18, v19, v20, v22, v26, v32, v35;
    void *v5, *v9, *v24, *v25, *v29;
    struct s_1450cb0e0_0 *v7;
    struct s_1450cb0e0_0 *v11;
    v256_t v12, v13;
    struct s_1443d63f0_32 *v14;
    uint16_t v17;
    struct s_144e7e0f0_0 *v21;
    struct s_1443d63f0_33 *v23;
    struct s_1443d63f0_34 *v27;
    struct s_1443d63f0_35 *v28;
    int32_t v30, v33;
    uint32_t local_f4;
    uint8_t local_f0[20];
    uint8_t local_d8[20];
    uint8_t local_c0[20];
    uint8_t local_a8[64];

    this->f0xa4_8 = ((uint8_t (*)(FD_ANYARGS))this->vt->vf13)(this);
    ((struct class_1465fb480 *)((struct class_1465fb480 *)this))->vf2();
    sub_1458c3ed0();
    this->f0x340_32 = 0;
    v1 = this->f0x8d54_32;
    if (v1 != 0) {
        v2 = ((struct s_140835480_0 *)(((char *)((void *)this)) + 0x8d60));
        v3 = (uint64_t)v1 * 720;
        do {
            sub_140835480(v2);
            v2 = ((struct s_140835480_0 *)(((char *)((void *)v2)) + 720));
            v3 = v3 - 720;
        } while (v3 != 0);
    }
    this->f0x8d54_32 = 0;
    this->f0x8d50_32 = 32;
    sub_145f0c6f0(((struct s_140005030_32 *)(((char *)((void *)this)) + 0xe760)));
    v4 = this->f0xf374_32;
    if (v4 != 0) {
        v5 = ((char *)((void *)this)) + 0xf390;
        v6 = ((uint64_t)v4 << 4) + ((uint64_t)v4 << 5);
        do {
            v7 = ((struct s_1400016d0_33 *)(*(ptr_u *)v5));
            if (v7 != NULL) {
                sub_1450cb0e0(v7, v5);
            }
            *(uint64_u *)v5 = 0;
            v5 = ((char *)(v5)) + 48;
            v6 = v6 - 48;
        } while (v6 != 0);
    }
    this->f0xf374_32 = 0;
    this->f0xf370_32 = 32;
    v8 = this->f0xf984_32;
    if (v8 != 0) {
        v9 = ((char *)((void *)this)) + 0xf9a0;
        v10 = (uint64_t)v8 << 5;
        do {
            v11 = ((struct s_1400016d0_33 *)(*(ptr_u *)v9));
            if (v11 != NULL) {
                sub_1450cb0e0(v11, v9);
            }
            *(uint64_u *)v9 = 0;
            v9 = ((char *)(v9)) + 32;
            v10 = v10 - 32;
        } while (v10 != 0);
    }
    v12 = *(v256_t *)&g_14615b500;
    v13 = *(v256_t *)&g_14615b520;
    this->f0xf984_32 = 0;
    this->f0xf980_32 = 32;
    this->f0xfd94_32 = 0;
    this->f0xfd90_32 = 8192;
    this->f0x954_32 = 0;
    this->f0x950_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 2392) = v12;
    *(v256_u *)(((char *)((void *)this)) + 2424) = v13;
    this->f0x344_32 = 0;
    sub_145271bd0(((struct s_140004c80_0 *)(((char *)((void *)this)) + 0x8ca0)), 0x7c5035a6);
    sub_145271bd0(((struct s_140004c80_0 *)(((char *)((void *)this)) + 0x8cd8)), 0x9992d936);
    this->f0x8d10_64 = 0xe8c16deafdbbe3df;
    this->f0x8d18_32 = 0xa5b8b942;
    sub_14132ad80(((struct s_14132ad80_0 *)(((char *)((void *)this)) + 0x8d30)), 0x5acf3c5d);
    v14 = ((struct s_1401bd830_32 *)(*(ptr_u *)&g_14a9b33c0));
    v15 = v14->f0x18_32;
    if (__builtin_expect(!!(v15 > *(uint16_u *)&g_149e8d7d0), 0)) {
        sub_145e14f80(v15, *(uint16_u *)&g_149e8d7c8);
        v14 = ((struct s_1401bd830_32 *)(*(ptr_u *)&g_14a9b33c0));
        v16 = v14->f0x18_32;
    } else {
        v16 = v15;
    }
    *(uint16_u *)&g_149e8d7c8 = v15;
    if ((uint32_t)v16 == 0) {
        v17 = v15;
        v18 = *(uint64_u *)&g_146d322c0;
    } else {
        v19 = 0;
        do {
            v20 = v14->f0x10_64 & v19;
            if (__builtin_expect(!!(v20 >= (uint32_t)v16), 0)) {
                v20 = 0;
            }
            sub_145534890(local_a8, ((void *)("%s%s")), "AM_BASE_", *(uint64_u *)(v14->f0x20_64 + v14->f0x1c_32 * v20 + 24));
            v21 = (struct s_144e7e0f0_0 *)sub_144ddb100(0);
            v22 = sub_144fc21d0(local_a8, 0);
            v23 = (struct s_1443d63f0_33 *)sub_144e7e0f0(v21, (uint32_t)v22, 10);
            v24 = *(ptr_u *)&g_149e8d7c0;
            v25 = ((char *)(v24)) + (v19 << 3);
            *(ptr_u *)v25 = v23;
            if (v23 == NULL) {
                *(uint64_u *)v25 = *(uint64_u *)v24;
            } else {
                v23->f0x250_32 = v19;
            }
            v18 = *(uint64_u *)&g_146d322c0;
            v14 = ((struct s_1401bd830_32 *)(*(ptr_u *)&g_14a9b33c0));
            if (v18 != 0xffffffff) {
                v16 = v14->f0x18_32;
            } else {
                v26 = v14->f0x10_64 & v19;
                v16 = v14->f0x18_32;
                if (__builtin_expect(!!(v26 >= v16), 0)) {
                    v26 = 0;
                }
                if (__builtin_expect(!!((uint8_t)sub_144dd7660(*(uint32_u *)(v14->f0x20_64 + v14->f0x1c_32 * v26 + 64), 4) == 0), 1)) {
                    v18 = 0xffffffff;
                } else {
                    *(uint64_u *)&g_146d322c0 = v19;
                    v18 = v19;
                }
            }
            v19 = v19 + 1;
        } while (v19 < v16);
        v17 = *(uint16_u *)&g_149e8d7c8;
    }
    if (v18 >= v17) {
        *(uint64_u *)&g_146d322c0 = 0;
    }
    sub_145271bd0(((struct s_140004c80_0 *)(((char *)((void *)this)) + 0x1fd98)), 0xf9e0d66);
    sub_145271bd0(((struct s_140004c80_0 *)(((char *)((void *)this)) + 0x1fdd0)), 0x478df76b);
    sub_145271bd0(((struct s_140004c80_0 *)(((char *)((void *)this)) + 0x1fe08)), 0x6b53544b);
    sub_145271bd0(((struct s_140004c80_0 *)(((char *)((void *)this)) + 0x1fe40)), 0x4bb53b02);
    v27 = ((struct s_1443d63f0_34 *)(*(ptr_u *)&g_14aab7e28));
    if (v27 != NULL) {
        v28 = (struct s_1443d63f0_35 *)v27->f0xb010_64;
        if (v28 != NULL) {
            sub_144dd3330(((void *)(v28->f0x5c_32)), &local_f4);
            sub_144f86e10(((struct s_140004c80_0 *)(&g_149d173f8)), local_f4);
        }
    }
    *(uint64_u *)&g_149d173c8 = ((uint64_u)(sub_14520aef0(this->f0x8d10_32)));
    *(uint64_u *)&g_149d173d0 = ((uint64_u)(sub_14520aef0(this->f0x8d14_32)));
    *(uint64_u *)&g_149d173d8 = ((uint64_u)(sub_14520aef0(this->f0x8d18_32)));
    *(uint64_u *)&g_149d173e0 = ((uint64_u)(sub_14520aef0(0xacbc84ea)));
    *(uint64_u *)&g_149d173e8 = ((uint64_u)(sub_14520aef0(0x9644f744)));
    *(uint64_u *)&g_149d173f0 = ((uint64_u)(sub_144e7e0f0(((struct s_140258b20_0 *)(sub_144ddb100(0))), 0xf9fd6eca, 10)));
    *(uint64_u *)&g_149d17608 = ((uint64_u)(sub_144e7e0f0(((struct s_140258b20_0 *)(sub_144ddb100(0))), 0x940ef190, 230)));
    sub_145469660(((struct s_140b8d9f0_32 *)(sub_144ddb100(0))), local_f0, 0xf2c345cd);
    *(uint64_u *)local_f0 = 0;
    *(uint64_u *)&local_f0[8] = 0xffffffff00000000;
    *(uint32_u *)&local_f0[16] = 0;
    sub_141c9f780(((struct s_141c9f780_0 *)(local_f0)), 0x8ce994c2);
    *(uint64_u *)local_c0 = 0;
    *(uint64_u *)&local_c0[8] = 0xffffffff00000000;
    *(uint32_u *)&local_c0[16] = 0;
    sub_141c9f780(((struct s_141c9f780_0 *)(local_c0)), 0x1f5852f8);
    *(uint64_u *)local_d8 = 0;
    *(uint64_u *)&local_d8[8] = 0xffffffff00000000;
    *(uint32_u *)&local_d8[16] = 0;
    sub_141c9f780(((struct s_141c9f780_0 *)(local_d8)), 0xe3e2fee1);
    sub_145e14fe0(((struct s_140c6ba80_0 *)(((char *)((void *)this)) + 2728)));
    sub_1420da370(((struct s_140c6ba80_0 *)(((char *)((void *)this)) + 3048)));
    v29 = ((char *)((void *)this)) + 2472;
    v30 = this->f0xbe0_32;
    v31 = this->f0xbd8_32;
    v32 = 0;
    do {
        if (v30 <= 31) {
            v33 = v31 == 31 ? 0 : v31 + 1;
            v34 = v30 + 1;
            *(ptr_u *)(((char *)((void *)this)) + ((int64_t)v33 << 3) + 2776) = ((char *)(v29)) + v32;
            this->f0xbd8_32 = v33;
            this->f0xbe0_32 = v34;
            v30 = v34;
            v31 = v33;
        }
        v32 = v32 + 8;
    } while (v32 != 256);
    v35 = this->f0xc18_64;
    if (v35 != 0) {
        sub_144d9c130(v35);
    }
    this->f0xc18_64 = 0;
    this->f0xc20_32 = 0;
    sub_1420da4d0(((struct s_140145b90_0 *)(((char *)((void *)this)) + 3096)), 0);
    if (this->f0xc22_16 <= 15) {
        sub_1420da4d0(((struct s_140145b90_0 *)(((char *)((void *)this)) + 3096)), this->f0xc20_16);
    }
    this->f0xc20_16 = 16;
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149d171e4)), 0xa204daa0, 0.01f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149d171f4)), 0x14c9caed, 0.05f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149d17204)), 0x5342a846, 1.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149d17214)), 0xc9889415, 1.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149d17224)), 0xd98b26ef, 0.0);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149d17234)), 0x7e60160a, 0.05f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149d17244)), 0x579a8bb6, 1000.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149d17254)), 0xc59219ed, 0.3f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149d17264)), 0xc9361738, 0.0);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149d17274)), 0x854fe775, 1.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149d17284)), 0xe4e86024, 0.0);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149d17294)), 0x3aed8355, 1.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149d172a4)), 0x79686cb7, 5.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149d172b4)), 0x32961561, 10.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149d172c4)), 0x736f7c53, 0.75f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149d172d4)), 0xe31dc392, 4000.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149d172e4)), 0x8c728def, 0.1f);
    return sub_140e12db0(((struct s_1407ab840_0 *)(&g_149d172f4)), 0x6c6a83ec, 0.9f);
}

int32_t class_1465fc0b0::vf3()
{
    void *v1, *v2, *v8;
    int64_t v3;
    struct s_1443d6b50_32 *v4;
    int16_t v5;
    uint32_t v6, v9, v13, v15, v17, v18, v19, v21, v23;
    uint64_t v7, v11, v12, v14, v20, v22, v24;
    uint8_t v10;
    struct s_1443d6b50_33 *v16;
    bool v25;

    this->f0xbe0_32 = 0;
    this->f0xbd8_64 = 0;
    v1 = ((char *)((void *)this)) + 2728;
    sub_14211f2e0(((struct s_140c6ba80_0 *)(v1)));
    v2 = ((char *)((void *)this)) + 3048;
    this->f0xab8_32 = 0;
    *(uint128_u *)v1 = 0;
    sub_14211f2e0(((struct s_140c6ba80_0 *)(v2)));
    this->f0xbf8_32 = 0;
    *(uint128_u *)v2 = 0;
    sub_1443d6f10(this);
    if ((int32_t)this->f0x340_32 < 1) {
        this->f0x340_32 = 0;
        return ((struct class_146650250 *)((struct class_146650250 *)this))->vf3();
    }
    v3 = 0;
    do {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149dbbd78));
        v5 = *(uint16_u *)(((char *)((void *)this)) + (v3 << 1) + 232);
        v6 = v4->f0x8_32;
        v7 = v4->f0x0_64;
        v8 = (void *)((~*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & v4->f0x30_32) != 0 ? 0 : v5 * v6 + v7);
        v9 = ((uint64_t)v8 - v7) / v6;
        v10 = (uint8_t)v9 & 0x1f;
        v11 = (v9 >> 3) & 0x1ffc;
        v12 = *(uint64_u *)&g_149d17630 + v11;
        v13 = atomic_or32(v12, shl32(1, v10));
        sub_144e98dd0(((struct s_14179e3c0_0 *)(&g_149d17620)), v9, 2);
        v14 = *(uint64_u *)&g_149d17630 + v11;
        v15 = atomic_and32(v14, rol32(0xfffffffe, v10));
        if (v8 == NULL) goto continue_b7;
        sub_140835480(((struct s_140835480_0 *)(v8)));
        v16 = ((struct class_146628a10 *)(*(ptr_u *)&g_149dbbd78));
        v17 = ((uint64_t)v8 - v16->f0x0_64) / v16->f0x8_32;
        v18 = ((*(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2)) & 0x7f000000) | v17) + 0x1000000;
        v19 = (v18 & 0x7f000000) != 0 ? v18 : (v17 & 0xffffff) | 0x1000000;
        v20 = v16->f0x20_64;
        v21 = atomic_add32((uint64_t)&v16->f0x10_32, 0xffffffff);
        v22 = v19 & 0xffffff;
        v23 = v19 & 0x7f000000;
        for (;;) {
            *(uint32_u *)(v16->f0x28_64 + (v22 << 2)) = ((uint32_t)v20 & 0xffffff) | v23;
            v24 = atomic_cas64((uint64_t)&v16->f0x20_64, v20, ((v20 & 0xffffffff00000000) | v22) + 0x100000000);
            v25 = v20 == v24;
            if (v20 != v24) {
                v20 = v25 ? v20 : v24;
            } else {
                break;
            }
        }
        if (v16->f0x18_64 != 0) {
            sub_140189080(v16, v8);
        }
    continue_b7:
        v3 = v3 + 1;
    } while (v3 < (int32_t)this->f0x340_32);
    this->f0x340_32 = 0;
    return ((struct class_146650250 *)((struct class_146650250 *)this))->vf3();
}

void sub_1443d6d50(struct s_1443d6d50_0 *a1, void *a2)
{
    struct s_1443d6d50_32 *v1, *v2;

    v1 = (struct s_1443d6d50_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        return;
    }
    if (v1 == a2) {
        sub_140c6bac0(a1); return;
    }
    for (;;) {
        v2 = (struct s_1443d6d50_32 *)v1->f0x8_64;
        if (v2 == NULL) {
            return;
        }
        if (v2 != a2) {
            v1 = v2;
        } else {
            break;
        }
    }
    sub_143a01940(a1, v1); return;
}

void sub_1443d6d80(struct s_1443d6d80_0 *a1, struct s_1443d6d80_1 *a2)
{
    a2->f0x8_64 = a1->f0x20_64;
    a1->f0x20_64 = (uint64_t)a2;
    a1->f0x28_32 = a1->f0x28_32 - 1;
    return;
}

void *sub_1443d6d90(struct s_1443d6d90_0 *a1, void *a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v7, *v9, *v14;
    uint64_t v2, v3, v6, v11, v13;
    int32_t v4;
    struct s_1443d6d90_32 *v5;
    uint32_t v8, v10;
    uint16_t v12;

    v1 = (void *)a7;
    v2 = a6;
    v3 = a5;
    v4 = a1->f0x340_32;
    if (v4 == 0) {
        return NULL;
    }
    v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149dbbd78));
    v6 = (int64_t)v4 << 1;
    v7 = (void *)v5->f0x28_64;
    v8 = v5->f0x30_32;
    v9 = (void *)v5->f0x0_64;
    v10 = v5->f0x8_32;
    v11 = 0;
    do {
        v12 = *(uint16_u *)(((char *)((void *)a1)) + v11 + 232);
        v13 = v10 * v12 + (uint64_t)v9;
        v14 = (void *)((~*(uint32_u *)(((char *)(v7)) + ((uint64_t)v12 << 2)) & v8) == 0 ? v13 : 0);
        if (*(uint8_t *)(((char *)(v14)) + 684) != 1) goto continue_1443d6e68;
        if ((uint8_t)sub_141068ce0(((struct s_141068ce0_0 *)(v14)), ((uint64_t)(a2)), ((uint64_t)(a3)), a4, v3, 0) == 0) goto continue_1443d6e68;
        if ((uint8_t)sub_140343b50(*(uint64_u *)(((char *)(v14)) + 72), *(uint64_u *)(((char *)(v14)) + 328), v2) != 0) {
            *(uint16_u *)v1 = v12;
            return (void *)v13;
        }
    continue_1443d6e68:
        v11 = v11 + 2;
    } while (v6 != v11);
    return NULL;
}

void sub_1443d6ea0(struct s_1443d6ea0_0 *a1, uint64_t a2)
{
    a1->f0x54_16 = (uint32_t)a2 + 1;
    return;
}

void sub_1443d6eb0(struct s_1443d6eb0_0 *a1, struct s_1443d6eb0_1 *a2)
{
    uint32_t v1;
    uint128_t v2;

    v1 = a1->f0x10_32;
    v2 = *(uint128_u *)a1;
    a1->f0x10_32 = a2->f0x10_32;
    *(uint128_u *)a1 = *(uint128_u *)a2;
    a2->f0x10_32 = v1;
    *(uint128_u *)a2 = v2;
    return;
}

int8_t sub_1443d6ef0(int32_t a1)
{
    uint16_t v1;

    v1 = *(uint16_u *)&g_14abbef40;
    return (v1 >= a1 ? (uint32_t)v1 : (uint32_t)((uint64_t)v1 + 0xffff)) - a1 > 99;
}

void sub_1443d6f10(struct class_1465fc0b0 *a1)
{
    uint32_t v1;
    void *v2, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint64_t v3, v4;

    v1 = a1->f0x998_32;
    if (v1 == 0) {
        a1->f0x99c_32 = 0;
        return;
    }
    v2 = (void *)a1->f0x9a0_64;
    v3 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 7);
    v4 = 0;
    do {
        v5 = ((char *)(v2)) + v4;
        if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
            *(uint8_t *)v5 = 128;
        }
        v6 = ((char *)(v5)) + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
            *(uint8_t *)v6 = 128;
        }
        v7 = ((char *)(v5)) + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
            *(uint8_t *)v7 = 128;
        }
        v8 = ((char *)(v5)) + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
            *(uint8_t *)v8 = 128;
        }
        v9 = ((char *)(v5)) + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
            *(uint8_t *)v9 = 128;
        }
        v10 = ((char *)(v5)) + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
            *(uint8_t *)v10 = 128;
        }
        v11 = ((char *)(v5)) + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
            *(uint8_t *)v11 = 128;
        }
        v12 = ((char *)(v5)) + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
            *(uint8_t *)v12 = 128;
        }
        v13 = ((char *)(v5)) + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
            *(uint8_t *)v13 = 128;
        }
        v14 = ((char *)(v5)) + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
            *(uint8_t *)v14 = 128;
        }
        v15 = ((char *)(v5)) + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
            *(uint8_t *)v15 = 128;
        }
        v16 = ((char *)(v5)) + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
            *(uint8_t *)v16 = 128;
        }
        v17 = ((char *)(v5)) + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
            *(uint8_t *)v17 = 128;
        }
        v18 = ((char *)(v5)) + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
            *(uint8_t *)v18 = 128;
        }
        v19 = ((char *)(v5)) + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
            *(uint8_t *)v19 = 128;
        }
        v20 = ((char *)(v5)) + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
            *(uint8_t *)v20 = 128;
        }
        v4 = v4 + 144;
    } while (v3 != v4);
    a1->f0x99c_32 = 0;
    return;
}

struct class_1465fbee0 *class_1465fbee0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1465fbee0_vtbl *)((void *)&g_1465fbee0));
    sub_1409952f0(((struct class_1461ddad0 *)(this)));
    this->f0x2c20_64 = 128;
    this->f0x1818_64 = 128;
    this->f0x410_64 = 128;
    this->f0x8_64 = 128;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 136);
    }
    return this;
}

int32_t sub_1443d7080(struct s_1429889e0_0 *a1, struct s_1443d7080_1 *a2)
{
    struct s_1443d7080_32 *v1;

    v1 = (struct s_1443d7080_32 *)a2->f0xa8_64;
    if (v1 == NULL) {
        return sub_1429889e0(a1, a2);
    }
    if ((v1->f0x30_8 & 0xfe) != 2) {
        return sub_1429889e0(a1, a2);
    }
    return 0xffffffff;
}

void sub_1443d70b0(void *a1, struct s_1443d70b0_1 *a2)
{
    struct s_1443d70b0_32 *v1;
    uint32_t v2, v13, v20;
    bool v3;
    uint8_t v4, v6;
    struct s_1443d70b0_34 *v5;
    uint128_t v7, v8, v15, v16, v17, v18, v19;
    struct s_1443d70b0_35 *v9;
    void *v10;
    struct s_1443d70b0_33 *v11;
    struct s_144dd33e0_1 *v12;
    struct s_1456eaf50_0 *v14;
    uint32_t local_48c;
    uint8_t local_488[16];
    uint32_t local_474;
    uint32_t local_470;
    uint32_t local_46c;
    uint8_t local_468[16];
    uint128_t local_458;
    uint128_t local_448;
    uint128_t local_438;
    uint128_t local_428;
    uint128_t local_418;
    uint128_t local_408;
    uint128_t local_3f8;
    uint8_t local_3e8[752];
    uint8_t local_6e[29];

    v1 = (struct s_1443d70b0_32 *)a2->f0xa8_64;
    *(uint128_t *)local_488 = 0;
    local_48c = a2->f0x58_32;
    if ((uint8_t)sub_1401651a0(((struct s_1401651a0_0 *)(((char *)((void *)a2)) + 72)), &local_48c, ((struct s_140194450_2 *)(local_488))) == 0) {
        return;
    }
    v2 = local_48c;
    if (__builtin_expect(!!(v2 == 1), 0)) {
        v3 = v1 == NULL;
        if (v3) {
            v4 = 0;
            v5 = (struct s_1443d70b0_34 *)&g_14a9ecd60;
        } else {
            v5 = (struct s_1443d70b0_34 *)VCALL(v1, 45)(v1, 0);
            if (v5 == NULL) {
                v4 = 0;
                v5 = (struct s_1443d70b0_34 *)&g_14a9ecd60;
            } else {
                if ((uint8_t)sub_144ddb170(v5->f0xa0_16) == 0) {
                    VCALL(v5, 27)(v5);
                    v5->f0xa4_8 = 3;
                }
                v4 = ((uint8_t (*)(FD_ANYARGS))VCALL(v5, 40))(v5);
            }
        }
        sub_1452b3070(((struct s_1402232b0_2 *)(local_3e8)));
        v6 = a2->f0x56_16;
        if ((v6 & 8) != 0) {
            v7 = *(uint128_u *)(((char *)((void *)a2)) + 152);
            v8 = a2->f0x94_32;
            *(uint128_t *)local_3e8 = v_shuffle32x4(v_shuffle32x4(insert128(v8, (uint64_t)v7, 64, 64), v7, 0, 2, 5, 7), v8, 0, 1, 2, 4);
        } else if (v3) {
            if ((v6 & 0x10) != 0) {
                *(uint16_u *)&local_3e8[628] = 0;
            }
        } else {
            VCALL(v1, 65)(v1, local_468);
            *(uint128_t *)local_3e8 = *(uint128_t *)local_468;
            *(uint8_t *)&local_6e[28] = *(uint8_t *)&local_6e[28] | 0x80;
        }
        *(uint8_t *)&local_6e[28] = *(uint8_t *)&local_6e[28] & 0xf7;
        *(uint32_u *)&local_3e8[676] = 0;
        if (__builtin_expect(!!(v4 == 0), 1)) {
            if (*(uint16_u *)&local_3e8[628] == 0xffff) {
                v9 = (struct s_1443d70b0_35 *)sub_140221da0();
                if (v9 != NULL) {
                    sub_140222100(v9, 0, 20.0f, 0, 500);
                    local_448 = *(uint128_t *)local_3e8;
                    sub_1451c5ee0(v9, &local_448);
                    if (v3) {
                        local_458 = *(uint128_t *)local_3e8;
                        sub_144dece80(((struct s_1401decb0_0 *)(local_468)), &local_458, 1);
                        sub_140221f00(((struct s_140221f00_0 *)(v9)), *(uint32_u *)local_468);
                    } else {
                        sub_144dece10(&local_470, v1);
                        sub_140221e90(v9, local_470);
                    }
                    v9->f0xbd5_8 = 2;
                    v9->f0xbd7_8 = v9->f0xbd7_8 | 0x1a;
                    *(ptr_u *)&local_3e8[744] = v9;
                }
            }
        } else {
            *(uint8_t *)&local_6e[22] = 0;
        }
        v10 = ((char *)((void *)a2)) + 140;
        sub_145171d80(((struct s_140c6e9c0_1 *)(local_488)), &local_474);
        sub_1406c4fa0(v5, local_474, ((struct s_1409d8bb0_32 *)(v10)), ((uint64_t)(local_3e8)));
        sub_144de1380(local_6e);
    } else {
        if (__builtin_expect(!!(v2 != 0), 0)) {
            return;
        }
        v11 = ((struct s_140014c20_0 *)(*(ptr_u *)local_488));
        v12 = ((struct s_144dd3390_0 *)(*(ptr_u *)&local_488[8]));
        v13 = (uint32_t)sub_144dd3460(v11, v12);
        if (v13 == 42) {
            if ((a2->f0x55_8 & 1) == 0) {
                if (((v11 != NULL) & (uint8_t)sub_144dd33e0(v11, v12, 42, 0)) == 1) {
                    v14 = (struct s_1456eaf50_0 *)sub_141a48750(((struct class_146683730 *)(&g_14a9ecd60)), 0, ((struct s_1408928b0_32 *)(v11)), v11->f0x8_32, 1, 0);
                    if (v14 != NULL) {
                        local_418 = 0;
                        local_428 = 0;
                        v15 = *(uint128_u *)(((char *)((void *)a2)) + 152);
                        v16 = a2->f0x94_32;
                        local_438 = v_shuffle32x4(v_shuffle32x4(insert128(v16, (uint64_t)v15, 64, 64), v15, 0, 2, 5, 7), v16, 0, 1, 2, 4);
                        sub_1456eaf50(v14, &local_438, &local_428, &local_418);
                        a2->f0x55_8 = a2->f0x55_8 | 1;
                    }
                }
            }
        } else if (v13 == 291) {
            VCALL(a1, 11)(a1, local_488, a2);
        } else if (v13 == 89) {
            v17 = *(uint128_u *)(((char *)((void *)a2)) + 152);
            v18 = a2->f0x94_32;
            v19 = v_shuffle32x4(v_shuffle32x4(insert128(v18, (uint64_t)v17, 64, 64), v17, 0, 2, 5, 7), v18, 0, 1, 2, 4);
            local_3f8 = v19;
            sub_144dece80(((struct s_1401decb0_0 *)(local_3e8)), &local_3f8, 1);
            v20 = *(uint32_u *)local_3e8;
            local_408 = v19;
            sub_145171d80(((struct s_140c6e9c0_1 *)(local_488)), &local_46c);
            sub_142425330(local_46c, &local_408, v20);
        }
    }
    return;
}

uint64_t sub_1443d74b0(uint64_t a1, struct s_1443d74b0_1 *a2, uint64_t a3)
{
    uint64_t v1, v4;
    struct s_1443d74b0_32 *v2;
    uint8_t v3;
    uint32_t v5, v6;
    struct s_1443d74b0_33 *v7;

    v1 = sub_144dd33e0(((void *)(a2->f0x0_64)), ((struct s_144dd3390_0 *)(a2->f0x8_64)), 291, 0);
    v2 = (struct s_1443d74b0_32 *)a2->f0x0_64;
    v3 = (v2 != NULL) & (uint8_t)v1;
    v4 = (__clobbered_rdx & 0xffffffffffffff00) | v3;
    if (v3 != 1) {
        return v1;
    }
    v5 = *(uint32_u *)&g_149ce7d88;
    if (__builtin_expect(!!(v5 == 0), 0)) {
        v1 = *(uint64_u *)&g_149ce7d78;
        if (__builtin_expect(!!(v1 != 0), 0)) {
            return ((fn_t)v1)(a3, v4, v5);
        }
        return v1;
    }
    v6 = v2->f0x8_32;
    v4 = v6 % v5;
    v7 = ((struct s_1443d74b0_33 *)(*(ptr_u *)(*(uint64_u *)&g_149ce7d80 + (v4 << 3))));
    for (; v7 != NULL; v7 = ((struct s_1443d74b0_33 *)(v7->f0x10_64))) {
        if (v7->f0x0_32 == v6) {
            v1 = v7->f0x8_64;
            return ((fn_t)v1)(a3, v4, v5);
        }
    }
    v1 = *(uint64_u *)&g_149ce7d78;
    if (v1 != 0) {
        return ((fn_t)v1)(a3, v4, v5);
    }
    return v1;
}

int32_t sub_1443d7540(uint64_t a1, struct s_1443d7540_1 *a2)
{
    uint64_t rsi;
    uint64_t r8;
    uint32_t v1, v2, v4;
    struct s_1443d7540_1 *v3;
    struct s_1443d7540_32 *v5;
    uint64_t v6;

    if (a2->f0x48_32 != 2) {
        v1 = 0;
    } else {
        v2 = *(uint32_u *)&g_149ce7d88;
        if (v2 == 0) {
            v3 = a2;
        } else {
            v4 = a2->f0x4c_32;
            v3 = (struct s_1443d7540_1 *)(uint64_t)(v4 % v2);
            v5 = ((struct s_1443d7540_32 *)(*(ptr_u *)(*(uint64_u *)&g_149ce7d80 + ((uint64_t)v3 << 3))));
            for (; v5 != NULL; v5 = ((struct s_1443d7540_32 *)(v5->f0x10_64))) {
                if (v5->f0x0_32 == v4) {
                    v6 = v5->f0x8_64;
                    r8 = v4;
                    v1 = (rsi & 0xffffffffffffff00) | 1;
                    ((fn_t)v6)(a2, v3, r8, v2);
                    return v1;
                }
            }
            r8 = v4;
        }
        v6 = *(uint64_u *)&g_149ce7d78;
        if (v6 != 0) {
            v1 = 0;
            ((fn_t)v6)(a2, v3, r8, v2);
        } else {
            v1 = 0;
        }
    }
    return v1;
}

uint64_t sub_1443d75b0(uint64_t a1, struct s_1443d75b0_1 *a2, uint64_t a3)
{
    struct s_1443d75b0_33 *v1;
    struct s_1443d75b0_32 *v2;
    int32_t v3, v4;
    void *v5;
    uint64_t v6;

    v1 = (struct s_1443d75b0_33 *)sub_144dd33e0(((void *)(a2->f0x0_64)), ((struct s_144dd3390_0 *)(a2->f0x8_64)), 291, 0);
    v2 = (struct s_1443d75b0_32 *)a2->f0x0_64;
    if (((v2 != NULL) & (uint8_t)(uint64_t)v1) != 1) {
        return (uint64_t)v1;
    }
    v3 = *(uint32_u *)&g_149ce7da0;
    if (v3 == 0) {
        return (uint64_t)v1;
    }
    v4 = v2->f0x8_32;
    v5 = *(ptr_u *)&g_149ce7d98;
    v6 = v4 % v3;
    v1 = ((struct s_1443d75b0_33 *)(*(ptr_u *)(((char *)(v5)) + (v6 << 3))));
    for (; v1 != NULL; v1 = ((struct s_1443d75b0_33 *)(v1->f0x10_64))) {
        if (v1->f0x0_32 == v4) {
            return ((fn_t)v1->f0x8_64)(a3, v6, v3, v5);
        }
    }
    return (uint64_t)v1;
}

void sub_1443d7630(void *a1, struct s_1443d7630_1 *a2)
{
    uint32_t v1, v2;
    void *v3;
    uint64_t v4;
    struct s_1443d7630_32 *v5;
    uint8_t local_28[16];

    if (a2->f0x0_32 != 2) {
        *(uint128_t *)local_28 = 0;
        if ((uint8_t)sub_1401651a0(a2, ((char *)((void *)a2)) + 12, ((struct s_140194450_2 *)(local_28))) != 0 && a2->f0xc_32 == 0) {
            if ((uint32_t)sub_144dd3460(((void *)(*(uint64_u *)local_28)), ((struct s_144dd3390_0 *)(*(uint64_u *)&local_28[8]))) == 291) {
                VCALL(a1, 13)(a1, local_28, a2);
            }
        }
    } else {
        v1 = *(uint32_u *)&g_149ce7da0;
        if (__builtin_expect(!!(v1 == 0), 1)) {
            return;
        }
        v2 = a2->f0x4_32;
        v3 = *(ptr_u *)&g_149ce7d98;
        v4 = v2 % v1;
        v5 = ((struct s_1443d7630_32 *)(*(ptr_u *)(((char *)(v3)) + (v4 << 3))));
        for (; v5 != NULL; v5 = ((struct s_1443d7630_32 *)(v5->f0x10_64))) {
            if (v5->f0x0_32 == v2) {
                ((fn_t)v5->f0x8_64)(a2, v4, v1, v3); return;
            }
        }
    }
    return;
}

void sub_1443d76e0(uint64_t a1, struct s_1401651a0_0 *a2, uint32_t a3)
{
    struct s_1443d76e0_32 *v1;
    struct s_144dd33e0_1 *v2;
    struct s_141acefe0_1 *v3;
    uint32_t local_2c;
    uint8_t local_28[16];

    local_2c = a3;
    *(uint128_t *)local_28 = 0;
    if ((uint8_t)sub_1401651a0(a2, &local_2c, ((struct s_140194450_2 *)(local_28))) == 0 || local_2c != 0) {
        return;
    }
    v1 = ((struct s_140014c20_0 *)(*(ptr_u *)local_28));
    v2 = ((struct s_144dd3390_0 *)(*(ptr_u *)&local_28[8]));
    if ((uint32_t)sub_144dd3460(v1, v2) == 42) {
        if (((v1 != NULL) & (uint8_t)sub_144dd33e0(v1, v2, 42, 0)) == 1) {
            v3 = (struct s_141acefe0_1 *)sub_1408973a0(v1->f0x8_32, 255);
            if (v3 != NULL) {
                sub_141acefe0(((struct class_146683730 *)(&g_14a9ecd60)), v3); return;
            }
        }
    }
    return;
}

struct class_1465fbce0 *class_1465fbce0::deleting_dtor(uint32_t a2)
{
    uint32_t v1, v3;
    uint64_t v2, v6;
    struct s_1443d7780_32 *v4, *v5;

    this->vt = ((struct class_1465fbce0_vtbl *)((void *)&g_1465fbce0));
    v1 = this->f0x110_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_1443d7780_32 *)(*(ptr_u *)(this->f0x108_64 + (v2 << 3))));
            if (v4 == NULL) goto continue_b5;
            do {
                v5 = (struct s_1443d7780_32 *)v4->f0xa0_64;
                sub_1456b4730(((struct s_1456b4730_0 *)(((char *)((void *)v4)) + 16)));
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 176);
                v4 = v5;
            } while (v4 != NULL);
            v3 = this->f0x110_32;
        continue_b5:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v6 = this->f0x108_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    this->f0x108_64 = 0;
    this->f0x118_32 = 0;
    this->f0x110_32 = 0;
    ((struct class_1465fb480 *)((struct class_1465fb480 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 96);
    }
    return this;
}

uint64_t class_1465fbce0__vf1(void)
{
    return 0xf4a4a029;
}

uint64_t class_1465fbce0::vf3()
{
    void *v1, *v4, *v9, *v14;
    int32_t v2, v7, v8;
    uint32_t v3, v11, v13;
    uint64_t v5, v12, v15;
    struct s_1443d7850_32 *v6;
    int64_t v10;
    struct s_1443d7850_33 *v16, *v17;

    ((struct class_146650250 *)((struct class_146650250 *)this))->vf3();
    v1 = ((char *)((void *)this)) + 232;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = this->f0x110_32;
    if (v2 < 1) {
        v3 = v2;
    } else {
        v4 = (void *)this->f0x108_64;
        v5 = 0;
        for (;;) {
            v6 = ((struct s_1443d7850_32 *)(*(ptr_u *)(((char *)(v4)) + (v5 << 3))));
            if (v6 != NULL) break;
            v5 = v5 + 1;
            if ((uint64_t)v2 == v5) {
                v3 = v2;
                goto L_b12;
            }
        }
        do {
            sub_1456b4730(((struct s_1456b4730_0 *)(((char *)((void *)v6)) + 16)));
            v7 = this->f0x110_32;
            v6 = (struct s_1443d7850_32 *)v6->f0xa0_64;
            if (v6 != NULL) continue;
            v8 = v5 + 1;
            if (v8 >= v7) continue;
            v9 = (void *)this->f0x108_64;
            v10 = (int64_t)v8 + 1;
            for (;;) {
                v6 = ((struct s_1443d7850_32 *)(*(ptr_u *)(((char *)(v9)) + (v10 << 3) - 8)));
                if (v6 != NULL) break;
                if (v10 < v7) {
                    v10 = v10 + 1;
                } else {
                    break;
                }
            }
            v5 = v10 - 1;
        } while (v6 != NULL);
        v3 = v7;
    }
L_b12:
    v11 = this->f0x118_32;
    if (((v11 != 0) & (v3 != 0)) == 1) {
        v12 = 0;
        v13 = v11;
        do {
            v14 = (void *)this->f0x108_64;
            v15 = v12 << 3;
            v16 = ((struct s_1443d7850_33 *)(*(ptr_u *)(((char *)(v14)) + v15)));
            if (v16 == NULL) goto continue_b17;
            do {
                v17 = (struct s_1443d7850_33 *)v16->f0xa0_64;
                sub_1456b4730(((struct s_1456b4730_0 *)(((char *)((void *)v16)) + 16)));
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v16, 176);
                v13 = v13 - 1;
                v16 = v17;
            } while (v16 != NULL);
            v14 = (void *)this->f0x108_64;
        continue_b17:
            *(uint64_u *)(((char *)(v14)) + v15) = 0;
            v12 = v12 + 1;
        } while (v12 < v3 && v13 != 0);
    }
    this->f0x118_32 = 0;
    this->f0x720_32 = 0;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
}

struct s_140196350_32 *class_1465fbce0::vf17(struct s_140196350_32 *a2, struct s_1404fb5e0_3 *a3)
{
    uint32_t v1, v4;
    struct s_1443d7990_32 *v2;
    uint64_t v3;
    void *v5;
    uint32_t local_40;
    uint32_t local_3c;
    uint8_t local_38[24];

    if ((uint8_t)sub_1454bfbc0(a3, a3->f0x164_32, &local_40) == 0) {
        a2->f0x0_32 = *(uint32_u *)&g_14ab4344c;
        a2->f0x4_32 = 0xffffffff;
    } else {
        local_3c = 19;
        v1 = local_40;
        if (v1 != 0x72277e17) {
            sub_140ca6b60(a2, ((struct class_1465fb480 *)(this)), 0xe38fcf16, a3);
            return a2;
        }
        v2 = (struct s_1443d7990_32 *)sub_144da31b0(((struct s_140837590_37 *)(a3)));
        if (v2 == NULL) {
            sub_140ca6b60(a2, ((struct class_1465fb480 *)(this)), 0xe38fcf16, a3);
            return a2;
        }
        sub_145272b00(((void *)(v2->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v2->f0x7e_8 * 0x8ad0 + 0x8ac0))), local_38);
        v3 = sub_14484be40(local_38);
        if (v3 != 0) {
            v4 = a3->f0x164_32 + 1;
            a3->f0x164_32 = v4;
            if ((uint8_t)sub_1454bfbc0(a3, v4, &local_40) != 0) {
                v5 = (void *)sub_14077d8b0(((void *)(v3)), local_40, &local_3c);
                if (v5 != NULL) {
                    sub_140ca5a30(a2, ((struct class_1465fb480 *)(this)), v5, local_3c, ((uint64_t)(a3)));
                    return a2;
                }
            }
        }
        sub_140ca6b60(a2, ((struct class_1465fb480 *)(this)), 0xe38fcf16, a3);
    }
    return a2;
}

struct class_1465fb480 *sub_1443d7ab0(struct class_1465fb480 *a1, uint32_t a2)
{
    ((struct class_1465fb480 *)(a1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 136);
    }
    return a1;
}

uint64_t sub_1443d7ae0(void)
{
    return 0x8148377e;
}

int32_t sub_1443d7af0(struct s_1443d7af0_0 *a1)
{
    struct s_1443d7af0_32 *v1;
    uint32_t v2, v6;
    uint64_t v3, v7, v9;
    void *v4, *v8;
    struct s_1443d7af0_33 *v5;

    sub_14530d570();
    sub_143e41f70();
    sub_14530d570();
    sub_143e41fb0();
    sub_1443d7c30(((struct s_140837590_37 *)(((char *)((void *)a1)) + 256)));
    v1 = (struct s_1443d7af0_32 *)a1->f0x108_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x58_32, 0xffffffff);
        if (v2 == 1) {
            v3 = v1->f0x0_64;
            if (v3 != 0) {
                sub_144d9c130(v3);
            }
            sub_141903260(v1);
            v1->f0x34_32 = 0;
            v4 = (void *)v1->f0x38_64;
            if (__builtin_expect(!!((uint64_t)v1 + 64 != (uint64_t)v4 && v4 != NULL), 0)) {
                sub_144d9c130(((uint64_t)(v4)));
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 96);
        }
    }
    a1->f0x108_64 = 0;
    sub_1443d7c30(((struct s_140837590_37 *)(((char *)((void *)a1)) + 312)));
    v5 = (struct s_1443d7af0_33 *)a1->f0x140_64;
    if (v5 != NULL) {
        v6 = atomic_add32((uint64_t)&v5->f0x58_32, 0xffffffff);
        if (v6 == 1) {
            v7 = v5->f0x0_64;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            sub_141903260(v5);
            v5->f0x34_32 = 0;
            v8 = (void *)v5->f0x38_64;
            if (__builtin_expect(!!((uint64_t)v5 + 64 != (uint64_t)v8 && v8 != NULL), 0)) {
                sub_144d9c130(((uint64_t)(v8)));
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 96);
        }
    }
    a1->f0x140_64 = 0;
    v9 = ((struct class_146650250 *)((struct class_146650250 *)a1))->vf3();
    *(uint8_t *)&g_149ce48c8 = 0;
    return v9;
}

int8_t sub_1443d7c10(struct s_1443d7c10_0 *a1)
{
    return sub_1443d7cd0(((struct s_1443d7cd0_0 *)(a1->f0x8_64)), a1->f0x0_32);
}

void sub_1443d7c20(void)
{
    sub_1443d7c70(); return;
}

void sub_1443d7c30(struct s_1443d7c30_0 *a1)
{
    struct s_144ee9b80_0 *v1;

    sub_1452522e0(((struct s_140318010_0 *)(sub_144da31b0(a1))), 0x7585d45d);
    v1 = (struct s_144ee9b80_0 *)a1->f0x8_64;
    if (v1 != NULL) {
        sub_144ee9b80(v1);
    }
    a1->f0x28_32 = 0;
    return;
}

void sub_1443d7c70(void)
{
    sub_1443d7c80(*(uint32_u *)&g_149ce48b0); return;
}

void sub_1443d7c80(int32_t a1)
{
    uint64_t v1;
    void *v2;

    v1 = (int64_t)a1 * 56;
    v2 = ((char *)((void *)&g_149ce4840)) + v1;
    if (sub_144da31b0(((struct s_140837590_37 *)(v2))) != 0) {
        sub_14530d570();
        sub_143e42000(*(uint32_u *)(g_149ce4874 + v1));
    }
    sub_1443d7c30(((struct s_140837590_37 *)(v2))); return;
}

int8_t sub_1443d7cd0(struct s_1443d7cd0_0 *a1, uint32_t a2)
{
    uint64_t v1, v4;
    void *v2, *v5, *v6;
    uint32_t v3;
    uint128_t v7;

    sub_1443d7c70();
    if (a1->f0x0_8 != 82) {
        return 0;
    }
    if (a1->f0x1_8 != 73) {
        return 0;
    }
    if (a1->f0x2_8 != 70 || a1->f0x3_8 != 70) {
        return 0;
    }
    v1 = (int64_t)*(int32_u *)&g_149ce48b4 * 56;
    v2 = ((char *)((void *)&g_149ce4840)) + v1;
    *(uint32_u *)(g_149ce4860 + v1) = a1->f0x16_16;
    *(uint32_u *)(g_149ce4864 + v1) = a1->f0x18_32;
    if (a1->f0x14_16 != 1) {
        return 0;
    }
    v3 = (uint32_t)a1->f0x22_16 >> 3;
    *(uint32_u *)(g_149ce486c + v1) = v3;
    *(uint32_u *)(g_149ce4870 + v1) = 0;
    v4 = 0;
    do {
        v5 = ((char *)((void *)a1)) + v4;
        if (*(uint8_t *)(((char *)(v5)) + 12) != 100) goto continue_1443d7d55;
        if (*(uint8_t *)(((char *)(v5)) + 13) == 97 && *(uint8_t *)(((char *)(v5)) + 14) == 116 && *(uint8_t *)(((char *)(v5)) + 15) == 97) {
            v6 = ((char *)((void *)a1)) + (int32_t)(v4 + 12);
            *(uint32_u *)(g_149ce4868 + v1) = *(uint32_u *)(((char *)(v6)) + 4) / v3;
            *(ptr_u *)(g_149ce4858 + v1) = ((char *)(v6)) + 8;
            ((void (*)(FD_ANYARGS))sub_1443d7df0)(v2, __noarg);
            sub_1403df4b0(((char *)((void *)&g_149ce4874)) + v1, a2);
            v7 = v_sub32x4((uint128_t)*(uint64_u *)&g_149ce48b0, v_eq32x4(__clobbered_xmm1, __clobbered_xmm1));
            *(uint64_u *)&g_149ce48b0 = v_sub32x4(v7, v_add32x4(v7, v_lshr32x4(v7, 31)) & u128(0xfffffffefffffffe, 0xfffffffefffffffe));
            return 1;
        }
    continue_1443d7d55:
        v4 = v4 + 1;
    } while (v4 != 53);
    sub_1443d7de0();
    return 0;
}

void sub_1443d7de0(void)
{
    sub_1443d7c80(*(uint32_u *)&g_149ce48b4); return;
}

void sub_1443d7df0(struct s_1443d7df0_0 *a1)
{
    uint32_t v1, v3, v6, v7, v9, v12, v13;
    struct s_1451fcd90_0 *v2;
    uint64_t v4, v5, v10, v11;
    struct s_1451fcd90_0 *v8;
    struct s_141ad06b0_0 *v14;
    struct s_1404a78e0_0 *v15;
    uint64_t local_3d8;
    uint64_t local_3d0;
    uint8_t local_3c8[889];
    uint8_t local_4e[29];

    sub_1452b3070(((struct s_1402232b0_2 *)(local_3c8)));
    *(uint8_t *)&local_4e[23] = *(uint8_t *)&g_146d82750;
    v1 = *(uint32_u *)&g_149ce48c0;
    *(uint8_t *)&local_4e[28] = *(uint8_t *)&local_4e[28] & 0x7f;
    *(uint32_u *)&local_3c8[332] = v1;
    if (sub_144da31b0(a1) == 0) {
        v2 = ((struct s_1407e85d0_32 *)(*(ptr_u *)&g_149ce4828));
        v3 = (uint32_t)sub_1451fcdb0(v2);
        if (__builtin_expect(!!(v3 != 0 && v2 != NULL), 1)) {
            v4 = 0;
            v5 = v3 - 1;
            do {
                v6 = (uint32_t)(v4 + v5) >> 1;
                v7 = (uint32_t)sub_1451fcd90(v2, v6);
                if (v7 < 0x37fa4f96) {
                    v4 = v6 + 1;
                } else {
                    if (v7 == 0x37fa4f96) {
                        sub_145213f90(((struct s_140196350_32 *)(&local_3d0)), v2, *(uint32_u *)&g_149ce4834, v6);
                        goto L_1443d7eb0;
                    }
                    v5 = v6 - 1;
                }
            } while ((int32_t)v4 <= (int32_t)v5);
        }
        local_3d0 = 0xffffffffffffffff;
    L_1443d7eb0:
        sub_1404a75b0(((struct class_1465fb480 *)(&g_149ce4740)), local_3d0, ((struct s_1409d8bb0_32 *)(a1)), ((uint64_t)(local_3c8)));
        if (sub_144da31b0(a1) == 0) {
            *(uint8_t *)&local_4e[26] = 2;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v8 = ((struct s_1407e85d0_32 *)(*(ptr_u *)&g_149ce4828));
            *(uint8_t *)&local_3c8[888] = 19;
            *(uint32_u *)&local_3c8[776] = 1;
            v9 = (uint32_t)sub_1451fcdb0(v8);
            if (__builtin_expect(!!(v9 != 0 && v8 != NULL), 1)) {
                v10 = 0;
                v11 = v9 - 1;
                do {
                    v12 = (uint32_t)(v10 + v11) >> 1;
                    v13 = (uint32_t)sub_1451fcd90(v8, v12);
                    if (v13 < 0xa8891a6d) {
                        v10 = v12 + 1;
                    } else {
                        if (v13 == 0xa8891a6d) {
                            sub_145213f90(((struct s_140196350_32 *)(&local_3d8)), v8, *(uint32_u *)&g_149ce4834, v12);
                            goto L_1443d7f85;
                        }
                        v11 = v12 - 1;
                    }
                } while ((int32_t)v10 <= (int32_t)v11);
            }
            local_3d8 = 0xffffffffffffffff;
        L_1443d7f85:
            sub_1404a75b0(((struct class_1465fb480 *)(&g_149ce4740)), local_3d8, ((struct s_1409d8bb0_32 *)(a1)), ((uint64_t)(local_3c8)));
        }
    }
    v14 = (struct s_141ad06b0_0 *)sub_144da31b0(a1);
    if (v14 != NULL) {
        sub_141ad06b0(v14, ((struct s_14016be00_32 *)(a1->f0x8_64)), a1->f0x20_32, a1->f0x24_32);
        v15 = (struct s_1404a78e0_0 *)sub_144da31b0(a1);
        sub_1404a78e0(v15, 0, 0, 0);
        if (*(uint8_t *)&g_149dbbd70 == 0) {
            sub_14242fbf0(0);
        }
    }
    sub_144de1380(local_4e);
    return;
}

uint64_t sub_1443d8010(struct s_1443d8010_0 *a1)
{
    void *v1, *v5;
    uint32_t v2, v4;
    uint64_t v3;

    v1 = ((char *)((void *)a1)) + 528;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = a1->f0x208_32;
    if (v2 != 0) {
        v3 = 0;
        v4 = v2;
        do {
            v5 = *(ptr_u *)(((char *)((void *)a1)) + (v3 << 3) + 8);
            if (v5 != NULL) {
                VCALL(v5, 3)(v5);
                VCALL(v5, 0)(v5, 1);
                v4 = a1->f0x208_32;
            }
            v3 = v3 + 1;
        } while (v3 < v4);
    }
    a1->f0x208_32 = 0;
    a1->f0x230_8 = 0;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
}

void class_1465faed0::dtor()
{
    struct s_1450cb0e0_0 *v1;
    struct s_1450cb0e0_0 *v2;
    struct s_1450cb0e0_0 *v3;
    struct s_1450cb0e0_0 *v4;
    struct s_1450cb0e0_0 *v5;
    struct s_1450cb0e0_0 *v6;
    struct s_1450cb0e0_0 *v7;
    struct s_1450cb0e0_0 *v8;
    struct s_1450cb0e0_0 *v9;
    struct s_1450cb0e0_0 *v10;
    struct s_1450cb0e0_0 *v11;
    struct s_1450cb0e0_0 *v12;
    struct s_1450cb0e0_0 *v13;
    struct s_1450cb0e0_0 *v14;
    struct s_1450cb0e0_0 *v15;
    struct s_1450cb0e0_0 *v16;
    struct s_1450cb0e0_0 *v17;
    struct s_1450cb0e0_0 *v18;
    struct s_1450cb0e0_0 *v19;
    struct s_1450cb0e0_0 *v20;

    this->vt = ((struct class_1465faed0_vtbl *)((void *)&g_1465faed0));
    this->f0x320_32 = 0;
    this->f0x25d0_32 = 0;
    v1 = (struct s_1450cb0e0_0 *)this->f0x2990_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)this)) + 0x2990);
    }
    this->f0x2990_64 = 0;
    v2 = (struct s_1450cb0e0_0 *)this->f0x2960_64;
    if (v2 != NULL) {
        sub_1450cb0e0(v2, ((char *)((void *)this)) + 0x2960);
    }
    this->f0x2960_64 = 0;
    v3 = (struct s_1450cb0e0_0 *)this->f0x2930_64;
    if (v3 != NULL) {
        sub_1450cb0e0(v3, ((char *)((void *)this)) + 0x2930);
    }
    this->f0x2930_64 = 0;
    v4 = (struct s_1450cb0e0_0 *)this->f0x2900_64;
    if (v4 != NULL) {
        sub_1450cb0e0(v4, ((char *)((void *)this)) + 0x2900);
    }
    this->f0x2900_64 = 0;
    v5 = (struct s_1450cb0e0_0 *)this->f0x28d0_64;
    if (v5 != NULL) {
        sub_1450cb0e0(v5, ((char *)((void *)this)) + 0x28d0);
    }
    this->f0x28d0_64 = 0;
    v6 = (struct s_1450cb0e0_0 *)this->f0x28a0_64;
    if (v6 != NULL) {
        sub_1450cb0e0(v6, ((char *)((void *)this)) + 0x28a0);
    }
    this->f0x28a0_64 = 0;
    v7 = (struct s_1450cb0e0_0 *)this->f0x2870_64;
    if (v7 != NULL) {
        sub_1450cb0e0(v7, ((char *)((void *)this)) + 0x2870);
    }
    this->f0x2870_64 = 0;
    v8 = (struct s_1450cb0e0_0 *)this->f0x2840_64;
    if (v8 != NULL) {
        sub_1450cb0e0(v8, ((char *)((void *)this)) + 0x2840);
    }
    this->f0x2840_64 = 0;
    v9 = (struct s_1450cb0e0_0 *)this->f0x2810_64;
    if (v9 != NULL) {
        sub_1450cb0e0(v9, ((char *)((void *)this)) + 0x2810);
    }
    this->f0x2810_64 = 0;
    v10 = (struct s_1450cb0e0_0 *)this->f0x27e0_64;
    if (v10 != NULL) {
        sub_1450cb0e0(v10, ((char *)((void *)this)) + 0x27e0);
    }
    this->f0x27e0_64 = 0;
    v11 = (struct s_1450cb0e0_0 *)this->f0x27b0_64;
    if (v11 != NULL) {
        sub_1450cb0e0(v11, ((char *)((void *)this)) + 0x27b0);
    }
    this->f0x27b0_64 = 0;
    v12 = (struct s_1450cb0e0_0 *)this->f0x2780_64;
    if (v12 != NULL) {
        sub_1450cb0e0(v12, ((char *)((void *)this)) + 0x2780);
    }
    this->f0x2780_64 = 0;
    v13 = (struct s_1450cb0e0_0 *)this->f0x2750_64;
    if (v13 != NULL) {
        sub_1450cb0e0(v13, ((char *)((void *)this)) + 0x2750);
    }
    this->f0x2750_64 = 0;
    v14 = (struct s_1450cb0e0_0 *)this->f0x2720_64;
    if (v14 != NULL) {
        sub_1450cb0e0(v14, ((char *)((void *)this)) + 0x2720);
    }
    this->f0x2720_64 = 0;
    v15 = (struct s_1450cb0e0_0 *)this->f0x26f0_64;
    if (v15 != NULL) {
        sub_1450cb0e0(v15, ((char *)((void *)this)) + 9968);
    }
    this->f0x26f0_64 = 0;
    v16 = (struct s_1450cb0e0_0 *)this->f0x26c0_64;
    if (v16 != NULL) {
        sub_1450cb0e0(v16, ((char *)((void *)this)) + 9920);
    }
    this->f0x26c0_64 = 0;
    v17 = (struct s_1450cb0e0_0 *)this->f0x2690_64;
    if (v17 != NULL) {
        sub_1450cb0e0(v17, ((char *)((void *)this)) + 9872);
    }
    this->f0x2690_64 = 0;
    v18 = (struct s_1450cb0e0_0 *)this->f0x2660_64;
    if (v18 != NULL) {
        sub_1450cb0e0(v18, ((char *)((void *)this)) + 9824);
    }
    this->f0x2660_64 = 0;
    v19 = (struct s_1450cb0e0_0 *)this->f0x2630_64;
    if (v19 != NULL) {
        sub_1450cb0e0(v19, ((char *)((void *)this)) + 9776);
    }
    this->f0x2630_64 = 0;
    v20 = (struct s_1450cb0e0_0 *)this->f0x2600_64;
    if (v20 != NULL) {
        sub_1450cb0e0(v20, ((char *)((void *)this)) + 9728);
    }
    this->f0x2600_64 = 0;
    this->f0x1f50_64 = (uint64_t)&g_1465fbc50;
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 8512)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 8336)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 8160)));
    this->f0x1ca0_64 = (uint64_t)&g_1465fbc50;
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 7824)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 7648)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 7472)));
    this->f0x19f0_64 = (uint64_t)&g_1465fbc50;
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 7136)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 6960)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 6784)));
    this->f0x1740_64 = (uint64_t)&g_1465fbc50;
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 6448)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 6272)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 6096)));
    this->f0x1490_64 = (uint64_t)&g_1465fbc50;
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 5760)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 5584)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 5408)));
    this->f0x11e0_64 = (uint64_t)&g_1465fbc50;
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 5072)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 4896)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 4720)));
    this->f0xf30_64 = (uint64_t)&g_1465fbc50;
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 4384)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 4208)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 4032)));
    this->f0xc80_64 = (uint64_t)&g_1465fbc50;
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 3696)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 3520)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 3344)));
    this->f0x9d0_64 = (uint64_t)&g_1465fbc50;
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 3008)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 2832)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 2656)));
    this->f0x720_64 = (uint64_t)&g_1465fbc50;
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 2320)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 2144)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 1968)));
    ((struct class_1465fb480 *)((struct class_1465fb480 *)this))->dtor(); return;
}

struct class_1465fbc50 *class_1465fbc50::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1465fbc50_vtbl *)((void *)&g_1465fbc50));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 496)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 320)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 144)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}

uint64_t class_1465fbc50::vf1()
{
    this->f0x34_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 16) = v256(0, 0, 0, 0);
    sub_145456170(((struct s_141cb32d0_0 *)(((char *)((void *)this)) + 64)));
    sub_145456170(((struct s_141cb32d0_0 *)(((char *)((void *)this)) + 240)));
    return sub_145456170(((struct s_141cb32d0_0 *)(((char *)((void *)this)) + 416)));
}

int8_t class_1465fbc50::vf2()
{
    if ((this->f0xb0_32 - 3 > 1 || (this->f0xd4_8 & 2) != 0) && (this->f0x160_32 - 3 > 1 || (this->f0x184_8 & 2) != 0)) {
        if (__builtin_expect(!!(this->f0x210_32 - 3 > 1 || (this->f0x234_8 & 2) != 0), 1)) {
            return 1;
        }
    }
    return 0;
}

int8_t class_1465fbc50::vf3()
{
    uint32_t v1, v2, v3, v4, v6;
    struct s_1443d8630_32 *v5;

    v1 = this->f0xd4_32;
    if (((((uint8_t)v1 & 4) == 0) & (((uint8_t)v1 >> 1) | (this->f0xb0_32 - 5 < 0xfffffffe))) != 1) {
        v2 = this->f0x184_32;
        if (((((uint8_t)v2 >> 1) | (this->f0x160_32 - 5 < 0xfffffffe)) & (((uint8_t)v2 & 4) == 0)) == 0) {
            v3 = this->f0x234_32;
            if (((((uint8_t)v3 >> 1) | (this->f0x210_32 - 5 < 0xfffffffe)) & (((uint8_t)v3 & 4) == 0)) == 0) {
                return 0;
            }
            v4 = v3;
            v5 = ((struct s_140061300_0 *)(((char *)((void *)this)) + 416));
            v6 = 2;
        } else {
            v4 = v2;
            v5 = ((struct s_140061300_0 *)(((char *)((void *)this)) + 240));
            v6 = 1;
        }
    } else {
        v4 = v1;
        v5 = ((struct s_140061300_0 *)(((char *)((void *)this)) + 64));
        v6 = 0;
    }
    this->f0x30_32 = v6;
    v5->f0x94_32 = v4 | 4;
    return 1;
}

void class_1465fbc50::vf4(uint64_t x1)
{
    sub_1453e4340(((struct s_141cb32d0_0 *)(((char *)((void *)this)) + 64)));
    sub_1453e4340(((struct s_141cb32d0_0 *)(((char *)((void *)this)) + 240)));
    sub_1453e4340(((struct s_141cb32d0_0 *)(((char *)((void *)this)) + 416))); return;
}

struct class_1465faed0 *class_1465faed0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 160);
    }
    return this;
}

uint64_t class_1465faed0__vf1(void)
{
    return 0x88d0e0cf;
}

void class_1465facf0::dtor()
{
    uint16_t v1;
    void *v2, *v5;
    uint64_t v3, v4, v6, v8, v12;
    uint32_t v7, v9;
    struct s_1443d8770_32 *v10, *v11;

    this->vt = ((struct class_1465facf0_vtbl *)((void *)&g_1465facf0));
    this->f0x638_64 = (uint64_t)&g_146187b70;
    v1 = this->f0x64a_16;
    if (v1 != 0) {
        v2 = (void *)this->f0x640_64;
        v3 = (uint32_t)v1 << 6;
        v4 = 0;
        do {
            v5 = ((char *)(v2)) + v4;
            if (*(uint16_u *)(((char *)(v5)) + 10) == 0) goto continue_b3;
            v6 = *(uint64_u *)v5;
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
        continue_b3:
            v4 = v4 + 64;
        } while (v3 != v4);
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    v7 = this->f0xf0_32;
    if (v7 != 0) {
        v8 = 0;
        v9 = v7;
        do {
            v10 = ((struct s_1443d8770_32 *)(*(ptr_u *)(this->f0xe8_64 + (v8 << 3))));
            if (v10 == NULL) goto continue_b13;
            do {
                v11 = (struct s_1443d8770_32 *)v10->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v10, 24);
                v10 = v11;
            } while (v10 != NULL);
            v9 = this->f0xf0_32;
        continue_b13:
            v8 = v8 + 1;
        } while (v8 < v9);
    }
    v12 = this->f0xe8_64;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    this->f0xe8_64 = 0;
    this->f0xf8_32 = 0;
    this->f0xf0_32 = 0;
    ((struct class_1465fb480 *)((struct class_1465fb480 *)this))->dtor(); return;
}

struct class_1465facf0 *class_1465facf0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 8);
    }
    return this;
}

uint64_t class_1465facf0__vf1(void)
{
    return 0x3a6a3901;
}

uint64_t class_1465facf0::vf3()
{
    struct s_1420cdfb0_0 *v1;
    struct s_1420cdfb0_0 *v2;
    void *v3;
    struct s_1409519a0_0 *v4;
    struct s_1409519a0_0 *v5;
    struct s_1414ea9b0_0 *v6;
    struct s_1414ea9b0_0 *v7;
    struct s_1414ea9b0_0 *v8;

    ((struct class_146650250 *)((struct class_146650250 *)this))->vf3();
    v1 = (struct s_1420cdfb0_0 *)this->f0x408_64;
    if (v1 != NULL) {
        sub_1420cdfb0(v1, 0xffffffff);
        this->f0x408_64 = 0;
    }
    v2 = (struct s_1420cdfb0_0 *)this->f0x410_64;
    if (v2 != NULL) {
        sub_1420cdfb0(v2, 0xffffffff);
        this->f0x410_64 = 0;
    }
    v3 = ((char *)((void *)this)) + 568;
    this->f0x6e2_8 = 0;
    v4 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(v3)));
    if (v4 != NULL) {
        sub_1409519a0(v4, 1, 0x7585d45d);
        sub_14513ccb0(((struct s_1409d8bb0_32 *)(v3)), 0);
    }
    v5 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 744)));
    if (v5 != NULL) {
        sub_1409519a0(v5, 1, 0x7585d45d);
    }
    sub_1443da030(this);
    sub_145e153a0(this);
    sub_1443da100(((struct class_1465fb480 *)(this)), 1);
    v6 = (struct s_1414ea9b0_0 *)this->f0x290_64;
    if (v6 != NULL) {
        sub_1414ea9b0(v6, 1);
    }
    v7 = (struct s_1414ea9b0_0 *)this->f0x110_64;
    if (v7 != NULL) {
        sub_1414ea9b0(v7, 1);
        this->f0x110_64 = 0;
    }
    v8 = (struct s_1414ea9b0_0 *)this->f0x118_64;
    if (v8 != NULL) {
        sub_1414ea9b0(v8, 1);
        this->f0x118_64 = 0;
    }
    this->f0x120_16 = 0;
    return sub_1443da170(this);
}

void class_1465facf0::vf5(uint32_t a2)
{
    struct s_1451fcd90_0 *rbx;
    struct s_1443d89d0_32 *v1;
    struct s_1443d89d0_33 *v2;
    struct s_1440f9300_0 *v3;
    float v4, v37;
    bool v5;
    struct s_1409519a0_0 *v6;
    struct s_144da31b0_0 *v7, *v29;
    uint32_t v8, v11, v12, v17, v20, v21, v23, v26, v27, v30, v33, v34, v41, v44, v45, v46;
    uint64_t v9, v10, v13, v18, v19, v24, v25, v31, v32, v35, v42, v43;
    void *v14, *v15, *v16, *v22, *v38;
    struct s_1409519a0_0 *v28;
    uint8_t v36;
    struct s_1409519a0_0 *v39;
    struct s_1451fcd90_0 *v40;
    uint8_t local_423;
    uint8_t local_422;
    uint8_t local_421;
    uint64_t local_420;
    uint32_t local_414;
    uint64_t local_410;
    uint64_t local_408;
    uint64_t local_400;
    uint64_t local_3f8;
    uint32_t local_3f0;
    uint8_t local_3e8[890];
    uint8_t local_6e[29];

    if (this->f0x6e7_8 == 1) {
        sub_1443d8fa0(this);
    }
    if (this->f0x6e8_8 == 1) {
        sub_1443d90d0(this);
    }
    sub_1420da600(this, a2);
    sub_1410905d0(this);
    if (this->f0x6f2_8 == 1) {
        this->f0x6f2_8 = 0;
        sub_145b37b90(this);
    }
    local_414 = 0;
    local_421 = 0;
    local_422 = 0;
    local_423 = 0;
    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 != NULL) {
        v2 = (struct s_1443d89d0_33 *)sub_144da6540(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_1440f9300_0 *)v2->f0x10e0_64;
            if (v3 != NULL) {
                sub_1440f9300(v3, &local_414, &local_421, &local_422, ((uint64_t)(&local_423)));
                v4 = as_f32(local_414);
                v5 = f32_unordered(v4, 1.0f);
                if (__builtin_expect(!!(!f32_lessgreater(v4, 1.0f) && !v5 && local_423 == 1), 1)) {
                    v6 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 624)));
                    if (v6 != NULL) {
                        sub_1409519a0(v6, 1, 0x7585d45d);
                    }
                    v7 = ((struct s_140837590_37 *)(((char *)((void *)this)) + 632));
                    if (sub_144da31b0(v7) != 0) goto L_b42;
                    rbx = (struct s_1451fcd90_0 *)this->f0x180_64;
                    v8 = (uint32_t)sub_1451fcdb0(rbx);
                    if (v8 == 0) {
                        local_3f8 = 0xffffffffffffffff;
                    } else if (rbx == NULL) {
                        local_3f8 = 0xffffffffffffffff;
                    } else {
                        v9 = 0;
                        v10 = v8 - 1;
                        do {
                            v11 = (uint32_t)(v9 + v10) >> 1;
                            v12 = (uint32_t)sub_1451fcd90(rbx, v11);
                            if (__builtin_expect(!!(v12 < 0x8d90b7bf), 0)) {
                                v9 = v11 + 1;
                            } else {
                                if (__builtin_expect(!!(v12 == 0x8d90b7bf), 1)) {
                                    sub_145213f90(((struct s_140196350_32 *)(&local_3f8)), rbx, this->f0x18c_32, v11);
                                    v13 = local_3f8;
                                    goto L_b97;
                                }
                                v10 = v11 - 1;
                            }
                        } while ((int32_t)v9 <= (int32_t)v10);
                        local_3f8 = 0xffffffffffffffff;
                    }
                    v13 = local_3f8;
                L_b97:
                    sub_1404a75b0(((struct class_1465fb480 *)(this)), v13, ((struct s_1409d8bb0_32 *)(v7)), 0);
                    goto L_b42;
                }
                if (v4 > 0.0f) {
                    v14 = ((char *)((void *)this)) + 624;
                    v15 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v14)));
                    if (v15 != NULL) {
                        v16 = *(ptr_u *)v15;
                        VTCALL(v16, 3)(v15, 0x2ad6ebf0, v16);
                        goto L_b42;
                    }
                    sub_1452b3070(((struct s_1402232b0_2 *)(local_3e8)));
                    sub_14544b920(((struct s_1402232b0_2 *)(local_3e8)), 0x2ad6ebf0, v4, 1);
                    rbx = (struct s_1451fcd90_0 *)this->f0x180_64;
                    v17 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_1451fcdb0)(rbx, 240);
                    if (__builtin_expect(!!(v17 == 0), 0)) {
                        local_400 = 0xffffffffffffffff;
                    } else if (rbx == NULL) {
                        local_400 = 0xffffffffffffffff;
                    } else {
                        v18 = 0;
                        v19 = v17 - 1;
                        do {
                            v20 = (uint32_t)(v18 + v19) >> 1;
                            v21 = (uint32_t)sub_1451fcd90(rbx, v20);
                            if (v21 < 0x1845d17c) {
                                v18 = v20 + 1;
                            } else {
                                if (v21 == 0x1845d17c) {
                                    sub_145213f90(((struct s_140196350_32 *)(&local_400)), rbx, this->f0x18c_32, v20);
                                    goto L_b76;
                                }
                                v19 = v20 - 1;
                            }
                        } while ((int32_t)v18 <= (int32_t)v19);
                        local_400 = 0xffffffffffffffff;
                    }
                L_b76:
                    sub_1404a75b0(((struct class_1465fb480 *)(this)), local_400, ((struct s_1409d8bb0_32 *)(v14)), ((uint64_t)(local_3e8)));
                    if (local_421 == 1) {
                        v22 = ((char *)((void *)this)) + 640;
                        if (sub_144da31b0(((struct s_140837590_37 *)(v22))) == 0) {
                            rbx = (struct s_1451fcd90_0 *)this->f0x180_64;
                            v23 = (uint32_t)sub_1451fcdb0(rbx);
                            if (__builtin_expect(!!(v23 == 0), 0)) {
                                local_408 = 0xffffffffffffffff;
                            } else if (rbx == NULL) {
                                local_408 = 0xffffffffffffffff;
                            } else {
                                v24 = 0;
                                v25 = v23 - 1;
                                do {
                                    v26 = (uint32_t)(v24 + v25) >> 1;
                                    v27 = (uint32_t)sub_1451fcd90(rbx, v26);
                                    if (v27 < 0xb461ae0c) {
                                        v24 = v26 + 1;
                                    } else {
                                        if (v27 == 0xb461ae0c) {
                                            sub_145213f90(((struct s_140196350_32 *)(&local_408)), rbx, this->f0x18c_32, v26);
                                            sub_1404a75b0(((struct class_1465fb480 *)(this)), local_408, ((struct s_1409d8bb0_32 *)(v22)), 0);
                                            goto L_b91;
                                        }
                                        v25 = v26 - 1;
                                    }
                                } while ((int32_t)v24 <= (int32_t)v25);
                                local_408 = 0xffffffffffffffff;
                            }
                            sub_1404a75b0(((struct class_1465fb480 *)(this)), local_408, ((struct s_1409d8bb0_32 *)(v22)), 0);
                        }
                    }
                L_b91:
                    sub_144de1380(local_6e);
                    goto L_b42;
                }
            }
        }
    }
    v28 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 624)));
    if (v28 != NULL) {
        sub_1409519a0(v28, 1, 0x7585d45d);
    }
    if (local_422 == 1) {
        v29 = ((struct s_140837590_37 *)(((char *)((void *)this)) + 648));
        if (sub_144da31b0(v29) == 0) {
            rbx = (struct s_1451fcd90_0 *)this->f0x180_64;
            v30 = (uint32_t)sub_1451fcdb0(rbx);
            if (v30 == 0) {
                local_410 = 0xffffffffffffffff;
            } else if (rbx == NULL) {
                local_410 = 0xffffffffffffffff;
            } else {
                v31 = 0;
                v32 = v30 - 1;
                do {
                    v33 = (uint32_t)(v31 + v32) >> 1;
                    v34 = (uint32_t)sub_1451fcd90(rbx, v33);
                    if (v34 < 0x9d350ee) {
                        v31 = v33 + 1;
                    } else {
                        if (v34 == 0x9d350ee) {
                            sub_145213f90(((struct s_140196350_32 *)(&local_410)), rbx, this->f0x18c_32, v33);
                            v35 = local_410;
                            goto L_b41;
                        }
                        v32 = v33 - 1;
                    }
                } while ((int32_t)v31 <= (int32_t)v32);
                local_410 = 0xffffffffffffffff;
            }
            v35 = local_410;
        L_b41:
            sub_1404a75b0(((struct class_1465fb480 *)(this)), v35, ((struct s_1409d8bb0_32 *)(v29)), 0);
        }
    }
L_b42:
    sub_14123d650(this);
    sub_1443d91e0(this);
    sub_1420da7d0(this);
    sub_1420da850(this);
    v36 = 1;
    if ((uint8_t)sub_144ec8ab0() == 0) {
        v36 = (uint8_t)sub_144ec8a80();
    }
    if (this->f0x6e6_8 != v36) {
        sub_141d28d60(this, v36 != 0 ? (uint32_t)0x9d8cddc8 : 0x2505a370, this->f0x188_32, 0, 0, 0xc2c80000);
        this->f0x6e6_8 = v36;
    }
    v37 = *(float_u *)&g_14aa31b98;
    v38 = ((char *)((void *)this)) + 1332;
    v39 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(v38)));
    if (!(0.0005f > v37)) {
        if (v39 != NULL) {
            sub_1409519a0(v39, 1, 0x7585d45d);
        }
    } else {
        if (v39 != NULL || *(uint8_t *)&g_14aa31c52 != 1) {
            return;
        }
        sub_1452b3070(((struct s_1402232b0_2 *)(local_3e8)));
        *(uint8_t *)&local_6e[28] = *(uint8_t *)&local_6e[28] | 0x20;
        v40 = (struct s_1451fcd90_0 *)this->f0x180_64;
        v41 = (uint32_t)sub_1451fcdb0(v40);
        if (__builtin_expect(!!(v41 == 0), 0)) {
            local_420 = 0xffffffffffffffff;
        } else if (v40 == NULL) {
            local_420 = 0xffffffffffffffff;
        } else {
            v42 = 0;
            v43 = v41 - 1;
            do {
                v44 = (uint32_t)(v42 + v43) >> 1;
                v45 = (uint32_t)sub_1451fcd90(v40, v44);
                if (v45 < 0x4d4e446d) {
                    v42 = v44 + 1;
                } else {
                    if (v45 == 0x4d4e446d) {
                        sub_145213f90(((struct s_140196350_32 *)(&local_420)), v40, this->f0x18c_32, v44);
                        goto L_b61;
                    }
                    v43 = v44 - 1;
                }
            } while ((int32_t)v42 <= (int32_t)v43);
            local_420 = 0xffffffffffffffff;
        }
    L_b61:
        v46 = *(uint32_u *)&g_14ab4344c;
        sub_145213ee0(((struct s_140196350_32 *)(&local_420)), ((struct s_140196350_32 *)(&local_3f0)));
        if (local_3f0 != v46) {
            sub_1404a75b0(((struct class_1465fb480 *)(this)), local_420, ((struct s_1409d8bb0_32 *)(v38)), ((uint64_t)(local_3e8)));
        }
        sub_144de1380(local_6e);
    }
    return;
}

void sub_1443d8fa0(struct class_1465facf0 *a1)
{
    struct s_1451fcd90_0 *v1;
    void *v2;
    uint32_t v3, v6, v7;
    uint64_t v4, v5;
    uint64_t local_3f8;
    uint8_t local_3f0[20];
    uint8_t local_3d8[780];
    uint8_t local_5e[29];

    *(uint64_u *)local_3f0 = 0;
    *(uint64_u *)&local_3f0[8] = 0xffffffff00000000;
    *(uint32_u *)&local_3f0[16] = 0;
    sub_14132ad80(((struct s_14132ad80_0 *)(local_3f0)), 0x17bd10f1);
    v1 = ((struct s_1407e85d0_32 *)(*(ptr_u *)local_3f0));
    if (v1 == NULL) {
        a1->f0x6e7_8 = 0;
        return;
    }
    v2 = ((char *)((void *)a1)) + 536;
    if (sub_144da31b0(((struct s_140837590_37 *)(v2))) != 0) {
        a1->f0x6e7_8 = 0;
        return;
    }
    sub_1452b3070(((struct s_1402232b0_2 *)(local_3d8)));
    *(uint8_t *)&local_5e[28] = *(uint8_t *)&local_5e[28] | 4;
    *(uint32_u *)&local_3d8[776] = 1;
    *(uint16_u *)&local_3d8[628] = 0;
    v3 = (uint32_t)sub_1451fcdb0(v1);
    if (v3 != 0) {
        v4 = 0;
        v5 = v3 - 1;
        do {
            v6 = (uint32_t)(v4 + v5) >> 1;
            v7 = (uint32_t)sub_1451fcd90(v1, v6);
            if (v7 < 0x52d70c15) {
                v4 = v6 + 1;
            } else {
                if (v7 == 0x52d70c15) {
                    sub_145213f90(((struct s_140196350_32 *)(&local_3f8)), v1, *(uint32_u *)&local_3f0[12], v6);
                    goto L_1443d9092;
                }
                v5 = v6 - 1;
            }
        } while ((int32_t)v4 <= (int32_t)v5);
    }
    local_3f8 = 0xffffffffffffffff;
L_1443d9092:
    sub_1404a75b0(((struct class_1465fb480 *)(a1)), local_3f8, ((struct s_1409d8bb0_32 *)(v2)), ((uint64_t)(local_3d8)));
    sub_144de1380(local_5e);
    a1->f0x6e7_8 = 0;
    return;
}

void sub_1443d90d0(struct class_1465facf0 *a1)
{
    struct s_1451fcd90_0 *v1;
    uint32_t v2, v5, v6;
    uint64_t v3, v4;
    uint64_t local_3e8;
    uint8_t local_3e0[20];
    uint8_t local_3c8[780];
    uint8_t local_4e[29];

    *(uint64_u *)local_3e0 = 0;
    *(uint64_u *)&local_3e0[8] = 0xffffffff00000000;
    *(uint32_u *)&local_3e0[16] = 0;
    sub_14132ad80(((struct s_14132ad80_0 *)(local_3e0)), 0x17bd10f1);
    v1 = ((struct s_1407e85d0_32 *)(*(ptr_u *)local_3e0));
    if (v1 == NULL) {
        a1->f0x6e8_8 = 0;
        return;
    }
    sub_1452b3070(((struct s_1402232b0_2 *)(local_3c8)));
    *(uint8_t *)&local_4e[28] = *(uint8_t *)&local_4e[28] | 4;
    *(uint32_u *)&local_3c8[776] = 1;
    *(uint16_u *)&local_3c8[628] = 0;
    v2 = (uint32_t)sub_1451fcdb0(v1);
    if (v2 != 0) {
        v3 = 0;
        v4 = v2 - 1;
        do {
            v5 = (uint32_t)(v3 + v4) >> 1;
            v6 = (uint32_t)sub_1451fcd90(v1, v5);
            if (v6 < 0xa34ed6d7) {
                v3 = v5 + 1;
            } else {
                if (v6 == 0xa34ed6d7) {
                    sub_145213f90(((struct s_140196350_32 *)(&local_3e8)), v1, *(uint32_u *)&local_3e0[12], v5);
                    goto L_1443d91a2;
                }
                v4 = v5 - 1;
            }
        } while ((int32_t)v3 <= (int32_t)v4);
    }
    local_3e8 = 0xffffffffffffffff;
L_1443d91a2:
    sub_1404a75b0(((struct class_1465fb480 *)(a1)), local_3e8, 0, ((uint64_t)(local_3c8)));
    sub_144de1380(local_4e);
    a1->f0x6e8_8 = 0;
    return;
}

void sub_1443d91e0(struct class_1465facf0 *a1)
{
    void *v1;
    double v2, v5, v6;
    struct s_1443d91e0_32 *v3;
    uint64_t v4;

    v1 = ((char *)((void *)a1)) + 520;
    if (sub_144da31b0(((struct s_140837590_37 *)(v1))) == 0) {
        return;
    }
    v2 = a1->f0x700_f64;
    if (v2 > 0.0) {
        v3 = (struct s_1443d91e0_32 *)sub_144da31b0(((struct s_140837590_37 *)(v1)));
        v4 = sub_14083c1e0(v3->f0x58_32, v3->f0x7f_8);
        v5 = a1->f0x6f8_f64;
        v6 = (double)(int64_t)(uint64_t)(uint32_t)v4 * 0.001;
        if (v6 > v5) {
            if (v5 + v2 > v6) {
                sub_1443d93f0(((struct class_1465fb480 *)(a1))); return;
            }
        }
    }
    return;
}

void *sub_1443d9270(struct class_1465a8b10 *a1, struct s_1443d9270_1 *a2)
{
    void *v1;

    v1 = (void *)sub_143c27df0(a2->f0x9c_32);
    if (v1 == NULL) {
        sub_14052a0c0(a1, a2, a2->f0xc0_16, 56, 1, 1, 1, 1, 5);
        return sub_143c27df0(a2->f0x9c_32);
    }
    return v1;
}

void sub_1443d92e0(struct class_1465facf0 *a1)
{
    float v1;
    void *v2;
    struct s_1409519a0_0 *v3;
    struct s_1451fcd90_0 *v4;
    int32_t v5, v8, v9;
    uint64_t v6, v7;
    uint64_t local_50;

    v1 = *(float_u *)&g_149e58140;
    v2 = ((char *)((void *)a1)) + 256;
    v3 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(v2)));
    if (!(v1 > 0.0f)) {
        sub_1452522e0(v3, 0x7585d45d); return;
    }
    if (v3 != NULL) {
        return;
    }
    v4 = (struct s_1451fcd90_0 *)a1->f0x168_64;
    v5 = (uint32_t)sub_1451fcdb0(v4);
    if (v5 == 0 || v4 == NULL) {
        local_50 = 0xffffffffffffffff;
        sub_1404a75b0(((struct class_1465fb480 *)(a1)), local_50, ((struct s_1409d8bb0_32 *)(v2)), 0); return;
    }
    v6 = 0;
    v7 = v5 - 1;
    do {
        v8 = (uint32_t)(v6 + v7) >> 1;
        v9 = (uint32_t)sub_1451fcd90(v4, v8);
        if (v9 < 0x927af293) {
            v6 = v8 + 1;
        } else {
            if (v9 == 0x927af293) {
                sub_145213f90(((struct s_140196350_32 *)(&local_50)), v4, a1->f0x174_32, v8);
                sub_1404a75b0(((struct class_1465fb480 *)(a1)), local_50, ((struct s_1409d8bb0_32 *)(v2)), 0); return;
            }
            v7 = v8 - 1;
        }
    } while ((int32_t)v6 <= (int32_t)v7);
    local_50 = 0xffffffffffffffff;
    sub_1404a75b0(((struct class_1465fb480 *)(a1)), local_50, ((struct s_1409d8bb0_32 *)(v2)), 0); return;
}

void sub_1443d93f0(struct s_1443d93f0_0 *a1)
{
    void *v1, *v4, *v8, *v9, *v10, *v11;
    struct s_1443d93f0_32 *v2;
    uint64_t v3, v7;
    uint32_t v5;
    struct s_1443d93f0_33 *v6;
    struct s_1420cdfb0_0 *v12;

    v1 = ((char *)((void *)a1)) + 520;
    v2 = (struct s_1443d93f0_32 *)sub_144da31b0(((struct s_140837590_37 *)(v1)));
    if (v2 != NULL) {
        v3 = sub_140322210(((struct s_140322210_0 *)(v2)));
        v4 = *(ptr_u *)&g_14ab73aa0;
        v5 = *(uint32_u *)&g_14ab73a8c;
        if ((uint32_t)v3 != 0) {
            *(uint16_u *)(*(uint64_u *)(((char *)(v4)) + (uint64_t)v2->f0x7e_8 * 0x8ad0 + 0x8ac0) + v2->f0xd4_16 * v5 + 1574) = 0;
        }
        v6 = (struct s_1443d93f0_33 *)sub_144da31b0(((struct s_140837590_37 *)(v1)));
        v7 = *(uint64_u *)(((char *)(v4)) + (uint64_t)v6->f0x7e_8 * 0x8ad0 + 0x8ac0) + v5 * v6->f0xd4_16;
        v8 = (void *)(v7 + 982);
        *(uint16_u *)v8 = *(uint16_u *)v8 | 2;
        v9 = (void *)(v7 + 1142);
        *(uint8_t *)v9 = *(uint8_t *)v9 | 2;
        v10 = (void *)(v7 + 1302);
        *(uint8_t *)v10 = *(uint8_t *)v10 | 2;
        v11 = (void *)(v7 + 1462);
        *(uint8_t *)v11 = *(uint8_t *)v11 | 2;
        sub_1409519a0(((struct s_140318010_0 *)(sub_144da31b0(((struct s_140837590_37 *)(v1))))), 1, 0x7585d45d);
    }
    v12 = (struct s_1420cdfb0_0 *)a1->f0x410_64;
    if (v12 != NULL) {
        sub_1420cdfb0(v12, 0xffffffff);
        a1->f0x410_64 = 0;
    }
    *(uint128_u *)(((char *)((void *)a1)) + 1784) = 0;
    return;
}

int8_t sub_1443d9500(void)
{
    bool v1;

    v1 = sub_144da31b0(((struct s_140837590_37 *)(&g_14ab43658))) == 0;
    return v1;
}

struct s_1409519a0_0 *sub_1443d9520(void)
{
    struct s_1409519a0_0 *v1;

    v1 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(&g_14ab43658)));
    if (v1 == NULL) {
        return v1;
    }
    return ((struct s_140318010_0 *)(sub_1409519a0(v1, 1, 0x7585d45d)));
}

void sub_1443d9550(struct class_1465facf0 *a1)
{
    uint64_t v1, v10;
    float v2, v3, v4, v5, v6, v7, v8, v9;

    if (a1->f0x6e4_8 != 1) {
        return;
    }
    if (a1->f0x3a8_32 == 3) {
        v1 = *(uint64_u *)&g_14ab7ef38;
        if (a1->f0x2f8_32 == 1) {
            v2 = a1->f0x384_f32;
            v1 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
            *(uint64_u *)&g_14ab7ef38 = v1;
            a1->f0x384_f32 = f32_fma(v2, 0.19999999f, v2 * -2.3841856e-8f * (float)(int32_t)((uint32_t)v1 & 0x7fffff));
        }
        if (a1->f0x2fc_32 == 1) {
            v3 = a1->f0x388_f32;
            v1 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
            *(uint64_u *)&g_14ab7ef38 = v1;
            a1->f0x388_f32 = f32_fma(v3, 0.25f, v3 * -2.6226047e-8f * (float)(int32_t)((uint32_t)v1 & 0x7fffff));
        }
        if (a1->f0x300_32 == 1) {
            v4 = a1->f0x38c_f32;
            v1 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
            *(uint64_u *)&g_14ab7ef38 = v1;
            a1->f0x38c_f32 = f32_fma(v4, 0.39999998f, v4 * -2.3841856e-8f * (float)(int32_t)((uint32_t)v1 & 0x7fffff));
        }
        if (a1->f0x304_32 == 1) {
            v5 = a1->f0x390_f32;
            v1 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
            *(uint64_u *)&g_14ab7ef38 = v1;
            a1->f0x390_f32 = f32_fma(v5, 0.3f, v5 * -1.1920932e-8f * (float)(int32_t)((uint32_t)v1 & 0x7fffff));
        }
        if (a1->f0x308_32 == 1) {
            v6 = a1->f0x394_f32;
            v1 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
            *(uint64_u *)&g_14ab7ef38 = v1;
            a1->f0x394_f32 = f32_fma(v6, 0.5f, v6 * -2.9802322e-8f * (float)(int32_t)((uint32_t)v1 & 0x7fffff));
        }
        if (a1->f0x30c_32 == 1) {
            v7 = a1->f0x398_f32;
            v1 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
            *(uint64_u *)&g_14ab7ef38 = v1;
            a1->f0x398_f32 = f32_fma(v7, 0.6f, v7 * -3.5762785e-8f * (float)(int32_t)((uint32_t)v1 & 0x7fffff));
        }
        if (a1->f0x310_32 == 1) {
            v8 = a1->f0x39c_f32;
            v1 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
            *(uint64_u *)&g_14ab7ef38 = v1;
            a1->f0x39c_f32 = f32_fma(v8, 0.7f, v8 * -3.576279e-8f * (float)(int32_t)((uint32_t)v1 & 0x7fffff));
        }
        if (a1->f0x314_32 == 1) {
            v9 = a1->f0x3a0_f32;
            v10 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
            *(uint64_u *)&g_14ab7ef38 = v10;
            a1->f0x3a0_f32 = f32_fma(v9, 0.8f, v9 * -3.576279e-8f * (float)(int32_t)((uint32_t)v10 & 0x7fffff));
        }
        a1->f0x6e4_8 = 0;
        return;
    }
    a1->f0x6e5_8 = 1;
    return;
}

void sub_1443d9820(struct class_1465facf0 *a1)
{
    void *v1, *v2;
    struct s_1451fcd90_0 *v3;
    uint128_t v4;
    uint32_t v5, v8, v9;
    uint64_t v6, v7;
    uint64_t local_3f8;
    uint8_t local_3f0[20];
    uint8_t local_3d8[780];
    uint8_t local_5e[29];

    v1 = ((char *)((void *)a1)) + 472;
    v2 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v1)));
    if (v2 != NULL) {
        sub_1450c4da0(((struct s_140d5b1e0_0 *)(((char *)((void *)a1)) + 980)), a1->f0x3b8_32);
        VCALL(v2, 3)(v2, 0x24535f0e); return;
    }
    *(uint64_u *)local_3f0 = 0;
    *(uint64_u *)&local_3f0[8] = 0xffffffff00000000;
    *(uint32_u *)&local_3f0[16] = 0;
    sub_14132ad80(((struct s_14132ad80_0 *)(local_3f0)), 0xb08a516c);
    v3 = ((struct s_1407e85d0_32 *)(*(ptr_u *)local_3f0));
    if (v3 == NULL) {
        return;
    }
    sub_1452b3070(((struct s_1402232b0_2 *)(local_3d8)));
    *(uint32_u *)&local_3d8[776] = 1;
    *(uint16_u *)&local_3d8[628] = 0;
    *(uint8_t *)&local_5e[28] = *(uint8_t *)&local_5e[28] | 0x24;
    ((int8_t (*)(FD_ANYARGS))sub_1450c4da0)(((char *)((void *)a1)) + 980, a1->f0x3b8_32,   &v4);
    sub_14544b920(((struct s_1402232b0_2 *)(local_3d8)), 0x24535f0e, v4, 1);
    v5 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_1451fcdb0)(v3, 14);
    if (v5 != 0) {
        v6 = 0;
        v7 = v5 - 1;
        do {
            v8 = (uint32_t)(v6 + v7) >> 1;
            v9 = (uint32_t)sub_1451fcd90(v3, v8);
            if (v9 < 0x15251b10) {
                v6 = v8 + 1;
            } else {
                if (v9 == 0x15251b10) {
                    sub_145213f90(((struct s_140196350_32 *)(&local_3f8)), v3, *(uint32_u *)&local_3f0[12], v8);
                    goto L_1443d9975;
                }
                v7 = v8 - 1;
            }
        } while ((int32_t)v6 <= (int32_t)v7);
    }
    local_3f8 = 0xffffffffffffffff;
L_1443d9975:
    sub_1404a75b0(((struct class_1465fb480 *)(a1)), local_3f8, ((struct s_1409d8bb0_32 *)(v1)), ((uint64_t)(local_3d8)));
    sub_144de1380(local_5e);
    return;
}

void sub_1443d99b0(struct class_1465facf0 *a1)
{
    struct s_1409519a0_0 *v1;
    void *v2, *v3;
    uint128_t v4, v6;
    struct s_1451fcd90_0 *v5;
    uint32_t v7, v8, v11, v12;
    uint64_t v9, v10;
    uint64_t local_3f8;
    uint8_t local_3f0[20];
    uint8_t local_3d8[780];
    uint8_t local_5e[29];

    if (a1->f0x6ef_8 == 1) {
        v1 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 464)));
        if (v1 != NULL) {
            sub_1409519a0(v1, 1, 0x7585d45d);
        }
        a1->f0x6ef_8 = 0;
    }
    v2 = ((char *)((void *)a1)) + 464;
    v3 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v2)));
    if (v3 != NULL) {
        ((int8_t (*)(FD_ANYARGS))sub_1450c4da0)(((char *)((void *)a1)) + 964, a1->f0x3b4_32,   &v4);
        VCALL(v3, 3)(v3, 0xe1b82a42, v4 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)); return;
    }
    *(uint64_u *)local_3f0 = 0;
    *(uint64_u *)&local_3f0[8] = 0xffffffff00000000;
    *(uint32_u *)&local_3f0[16] = 0;
    sub_14132ad80(((struct s_14132ad80_0 *)(local_3f0)), 0xb08a516c);
    v5 = ((struct s_1407e85d0_32 *)(*(ptr_u *)local_3f0));
    if (v5 == NULL) {
        return;
    }
    sub_1452b3070(((struct s_1402232b0_2 *)(local_3d8)));
    *(uint8_t *)&local_5e[28] = *(uint8_t *)&local_5e[28] | 4;
    *(uint32_u *)&local_3d8[776] = 1;
    *(uint16_u *)&local_3d8[628] = 0;
    ((int8_t (*)(FD_ANYARGS))sub_1450c4da0)(((char *)((void *)a1)) + 964, a1->f0x3b4_32,   &v6);
    sub_14544b920(((struct s_1402232b0_2 *)(local_3d8)), 0xe1b82a42, v6 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), 1);
    v7 = a1->f0x3b4_f32 >= 0.0f ? (uint32_t)0x680b2e0b : 0xdedfd8b6;
    v8 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_1451fcdb0)(v5, 66);
    if (v8 != 0) {
        v9 = 0;
        v10 = v8 - 1;
        do {
            v11 = (uint32_t)(v9 + v10) >> 1;
            v12 = (uint32_t)sub_1451fcd90(v5, v11);
            if (v12 < v7) {
                v9 = v11 + 1;
            } else {
                if (v12 <= v7) {
                    sub_145213f90(((struct s_140196350_32 *)(&local_3f8)), v5, *(uint32_u *)&local_3f0[12], v11);
                    goto L_1443d9b64;
                }
                v10 = v11 - 1;
            }
        } while ((int32_t)v9 <= (int32_t)v10);
    }
    local_3f8 = 0xffffffffffffffff;
L_1443d9b64:
    sub_1404a75b0(((struct class_1465fb480 *)(a1)), local_3f8, ((struct s_1409d8bb0_32 *)(v2)), ((uint64_t)(local_3d8)));
    sub_144de1380(local_5e);
    return;
}

void sub_1443d9ba0(struct class_1465facf0 *a1)
{
    void *v1, *v2;
    struct s_1451fcd90_0 *v3;
    uint128_t v4;
    uint32_t v5, v8, v9;
    uint64_t v6, v7;
    uint64_t local_3f8;
    uint8_t local_3f0[20];
    uint8_t local_3d8[780];
    uint8_t local_5e[29];

    v1 = ((char *)((void *)a1)) + 480;
    v2 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v1)));
    if (v2 != NULL) {
        sub_1450c4da0(((struct s_140d5b1e0_0 *)(((char *)((void *)a1)) + 996)), a1->f0x3bc_32);
        VCALL(v2, 3)(v2, 0x24535f0e); return;
    }
    *(uint64_u *)local_3f0 = 0;
    *(uint64_u *)&local_3f0[8] = 0xffffffff00000000;
    *(uint32_u *)&local_3f0[16] = 0;
    sub_14132ad80(((struct s_14132ad80_0 *)(local_3f0)), 0xb08a516c);
    v3 = ((struct s_1407e85d0_32 *)(*(ptr_u *)local_3f0));
    if (v3 == NULL) {
        return;
    }
    sub_1452b3070(((struct s_1402232b0_2 *)(local_3d8)));
    *(uint32_u *)&local_3d8[776] = 1;
    *(uint16_u *)&local_3d8[628] = 0;
    *(uint8_t *)&local_5e[28] = *(uint8_t *)&local_5e[28] | 0x24;
    ((int8_t (*)(FD_ANYARGS))sub_1450c4da0)(((char *)((void *)a1)) + 996, a1->f0x3bc_32,   &v4);
    sub_14544b920(((struct s_1402232b0_2 *)(local_3d8)), 0x24535f0e, v4, 1);
    v5 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_1451fcdb0)(v3, 14);
    if (v5 != 0) {
        v6 = 0;
        v7 = v5 - 1;
        do {
            v8 = (uint32_t)(v6 + v7) >> 1;
            v9 = (uint32_t)sub_1451fcd90(v3, v8);
            if (v9 < 0x498c1e2f) {
                v6 = v8 + 1;
            } else {
                if (v9 == 0x498c1e2f) {
                    sub_145213f90(((struct s_140196350_32 *)(&local_3f8)), v3, *(uint32_u *)&local_3f0[12], v8);
                    goto L_1443d9cf5;
                }
                v7 = v8 - 1;
            }
        } while ((int32_t)v6 <= (int32_t)v7);
    }
    local_3f8 = 0xffffffffffffffff;
L_1443d9cf5:
    sub_1404a75b0(((struct class_1465fb480 *)(a1)), local_3f8, ((struct s_1409d8bb0_32 *)(v1)), ((uint64_t)(local_3d8)));
    sub_144de1380(local_5e);
    return;
}

void sub_1443d9d30(struct class_1465facf0 *a1)
{
    void *v1, *v2;
    struct s_1451fcd90_0 *v3;
    uint128_t v4;
    uint32_t v5, v8, v9;
    uint64_t v6, v7;
    uint64_t local_3f8;
    uint8_t local_3f0[20];
    uint8_t local_3d8[780];
    uint8_t local_5e[29];

    v1 = ((char *)((void *)a1)) + 488;
    v2 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v1)));
    if (v2 != NULL) {
        sub_1450c4da0(((struct s_140d5b1e0_0 *)(((char *)((void *)a1)) + 1012)), a1->f0x3c0_32);
        VCALL(v2, 3)(v2, 0x24535f0e); return;
    }
    *(uint64_u *)local_3f0 = 0;
    *(uint64_u *)&local_3f0[8] = 0xffffffff00000000;
    *(uint32_u *)&local_3f0[16] = 0;
    sub_14132ad80(((struct s_14132ad80_0 *)(local_3f0)), 0xb08a516c);
    v3 = ((struct s_1407e85d0_32 *)(*(ptr_u *)local_3f0));
    if (v3 == NULL) {
        return;
    }
    sub_1452b3070(((struct s_1402232b0_2 *)(local_3d8)));
    *(uint32_u *)&local_3d8[776] = 1;
    *(uint16_u *)&local_3d8[628] = 0;
    *(uint8_t *)&local_5e[28] = *(uint8_t *)&local_5e[28] | 0x24;
    ((int8_t (*)(FD_ANYARGS))sub_1450c4da0)(((char *)((void *)a1)) + 1012, a1->f0x3c0_32,   &v4);
    sub_14544b920(((struct s_1402232b0_2 *)(local_3d8)), 0x24535f0e, v4, 1);
    v5 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_1451fcdb0)(v3, 14);
    if (v5 != 0) {
        v6 = 0;
        v7 = v5 - 1;
        do {
            v8 = (uint32_t)(v6 + v7) >> 1;
            v9 = (uint32_t)sub_1451fcd90(v3, v8);
            if (v9 < 0x72ee52b6) {
                v6 = v8 + 1;
            } else {
                if (v9 == 0x72ee52b6) {
                    sub_145213f90(((struct s_140196350_32 *)(&local_3f8)), v3, *(uint32_u *)&local_3f0[12], v8);
                    goto L_1443d9e85;
                }
                v7 = v8 - 1;
            }
        } while ((int32_t)v6 <= (int32_t)v7);
    }
    local_3f8 = 0xffffffffffffffff;
L_1443d9e85:
    sub_1404a75b0(((struct class_1465fb480 *)(a1)), local_3f8, ((struct s_1409d8bb0_32 *)(v1)), ((uint64_t)(local_3d8)));
    sub_144de1380(local_5e);
    return;
}

void sub_1443d9ec0(struct class_1465facf0 *a1)
{
    void *v1;
    struct s_1451fcd90_0 *v2;
    uint32_t v3, v6, v7;
    uint64_t v4, v5, v9;
    struct s_1443d9ec0_32 *v8;
    uint64_t local_3f8;
    uint8_t local_3f0[20];
    uint8_t local_3d8[780];
    uint8_t local_5e[29];

    v1 = ((char *)((void *)a1)) + 496;
    if (sub_144da31b0(((struct s_140837590_37 *)(v1))) != 0) {
        return;
    }
    *(uint64_u *)local_3f0 = 0;
    *(uint64_u *)&local_3f0[8] = 0xffffffff00000000;
    *(uint32_u *)&local_3f0[16] = 0;
    sub_14132ad80(((struct s_14132ad80_0 *)(local_3f0)), 0x17bd10f1);
    v2 = ((struct s_1407e85d0_32 *)(*(ptr_u *)local_3f0));
    if (v2 == NULL) {
        return;
    }
    sub_1452b3070(((struct s_1402232b0_2 *)(local_3d8)));
    *(uint8_t *)&local_5e[28] = *(uint8_t *)&local_5e[28] | 4;
    *(uint32_u *)&local_3d8[776] = 1;
    *(uint16_u *)&local_3d8[628] = 0;
    v3 = (uint32_t)sub_1451fcdb0(v2);
    if (v3 != 0) {
        v4 = 0;
        v5 = v3 - 1;
        do {
            v6 = (uint32_t)(v4 + v5) >> 1;
            v7 = (uint32_t)sub_1451fcd90(v2, v6);
            if (v7 < 0x47c7d8e0) {
                v4 = v6 + 1;
            } else {
                if (v7 == 0x47c7d8e0) {
                    sub_145213f90(((struct s_140196350_32 *)(&local_3f8)), v2, *(uint32_u *)&local_3f0[12], v6);
                    goto L_1443d9fb2;
                }
                v5 = v6 - 1;
            }
        } while ((int32_t)v4 <= (int32_t)v5);
    }
    local_3f8 = 0xffffffffffffffff;
L_1443d9fb2:
    sub_1404a75b0(((struct class_1465fb480 *)(a1)), local_3f8, ((struct s_1409d8bb0_32 *)(v1)), ((uint64_t)(local_3d8)));
    v8 = (struct s_1443d9ec0_32 *)sub_144da31b0(((struct s_140837590_37 *)(v1)));
    if (v8 != NULL) {
        v9 = *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v8->f0x7e_8 * 0x8ad0 + 0x8ac0) + v8->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1595;
        *(uint8_t *)v9 = *(uint8_t *)v9 | 2;
    }
    sub_144de1380(local_5e);
    return;
}

void sub_1443da030(struct s_1443da030_0 *a1)
{
    struct s_1414ea9b0_0 *v1;
    struct s_1414ea9b0_0 *v2;
    void *v3, *v5;
    struct s_140318010_0 *v4;
    struct s_140318010_0 *v6;

    v1 = (struct s_1414ea9b0_0 *)a1->f0x138_64;
    if (v1 != NULL) {
        sub_1414ea9b0(v1, 0);
        a1->f0x138_64 = 0;
    }
    v2 = (struct s_1414ea9b0_0 *)a1->f0x140_64;
    if (v2 != NULL) {
        sub_1414ea9b0(v2, 0);
        a1->f0x140_64 = 0;
    }
    v3 = ((char *)((void *)a1)) + 328;
    v4 = (struct s_140318010_0 *)sub_144da31b0(((struct s_140837590_37 *)(v3)));
    if (v4 != NULL) {
        sub_140318010(v4, 0x7585d45d);
        sub_14513ccb0(((struct s_1409d8bb0_32 *)(v3)), 0);
    }
    v5 = ((char *)((void *)a1)) + 336;
    v6 = (struct s_140318010_0 *)sub_144da31b0(((struct s_140837590_37 *)(v5)));
    if (v6 != NULL) {
        sub_140318010(v6, 0x7585d45d);
        sub_14513ccb0(((struct s_1409d8bb0_32 *)(v5)), 0);
    }
    if (a1->f0x128_64 != 0) {
        sub_1408925f0(((char *)((void *)a1)) + 296);
    }
    a1->f0x158_8 = 0;
    a1->f0x15c_32 = 0;
    return;
}

void sub_1443da100(struct s_1443da100_0 *a1, uint64_t a2)
{
    struct s_1414ea9b0_0 *v1;
    struct s_1414ea9b0_0 *v2;
    struct s_1414ea9b0_0 *v3;

    v1 = (struct s_1414ea9b0_0 *)a1->f0x2a8_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1414ea9b0(v1, 1);
        a2 = (uint32_t)a2;
    }
    v2 = (struct s_1414ea9b0_0 *)a1->f0x298_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_1414ea9b0(v2, a2);
        a2 = (uint32_t)a2;
    }
    v3 = (struct s_1414ea9b0_0 *)a1->f0x2a0_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        sub_1414ea9b0(v3, a2); return;
    }
    return;
}

uint64_t sub_1443da170(struct s_1443da170_0 *a1)
{
    struct s_1409519a0_0 *v1;
    struct s_1414ea9b0_0 *v2;

    v1 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 1720)));
    if (v1 != NULL) {
        v1 = (struct s_1409519a0_0 *)sub_1409519a0(v1, 1, 0x7585d45d);
    }
    v2 = (struct s_1414ea9b0_0 *)a1->f0x6d8_64;
    if (v2 != NULL) {
        v1 = (struct s_1409519a0_0 *)sub_1414ea9b0(v2, 1);
        a1->f0x6d8_64 = 0;
    }
    return (uint64_t)v1;
}

void class_1465fab90::dtor()
{
    this->vt = ((struct class_1465fab90_vtbl *)((void *)&g_1465fab90));
    class_1465fab90__vf3();
    ((struct class_1465fb480 *)((struct class_1465fb480 *)this))->dtor(); return;
}

void class_1465fab90__vf3(void)
{
    struct s_1443da1f0_32 *v1;
    int32_t v2, v3, v4, v6, v9, v10, v11, v13, v15, v19, v20, v21, v23, v26, v27, v28, v30, v32;
    void *v5, *v7;
    struct s_1443da1f0_33 *v8;
    uint64_t v12, v14, v16, v22, v25, v29, v31, v33;
    bool v17, v34;
    struct s_1443da1f0_34 *v18;
    struct s_1443da1f0_35 *v24;
    struct s_14591efb0_0 *v35;
    struct s_14591efb0_0 *v36;

    v1 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_149ce20f8));
    if (v1 != NULL) {
        v2 = v1->f0xc_32;
        if (v2 != 0) {
            v3 = v2;
            for (;;) {
                v4 = v3 - 1;
                v5 = (void *)v1->f0x0_64;
                v6 = v4 & 0xffffff;
                if (((v5 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v6 << 2)) & v1->f0x30_32) != 0)) != 0) goto continue_b8;
                v7 = ((char *)(v5)) + v6 * v1->f0x8_32;
                sub_1415cb230(*(uint32_u *)(((char *)(v7)) + 144));
                v8 = ((struct class_146628a10 *)(*(ptr_u *)&g_149ce20f8));
                v9 = ((uint64_t)v7 - v8->f0x0_64) / v8->f0x8_32;
                v10 = ((*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & 0x7f000000) | v9) + 0x1000000;
                v11 = (v10 & 0x7f000000) != 0 ? v10 : (v9 & 0xffffff) | 0x1000000;
                v12 = v8->f0x20_64;
                v13 = atomic_add32((uint64_t)&v8->f0x10_32, 0xffffffff);
                v14 = v11 & 0xffffff;
                v15 = v11 & 0x7f000000;
                for (;;) {
                    *(uint32_u *)(v8->f0x28_64 + (v14 << 2)) = ((uint32_t)v12 & 0xffffff) | v15;
                    v16 = atomic_cas64((uint64_t)&v8->f0x20_64, v12, ((v12 & 0xffffffff00000000) + 0x100000000) | v14);
                    v17 = v12 == v16;
                    if (__builtin_expect(!!(v12 != v16), 0)) {
                        v12 = v17 ? v12 : v16;
                    } else {
                        break;
                    }
                }
                if (v8->f0x18_64 != 0) {
                    sub_140189080(v8, v7);
                }
            continue_b8:
                if (v3 != 1) {
                    v3 = v4;
                } else {
                    break;
                }
            }
        }
    }
    v18 = ((struct s_1401da720_32 *)(*(ptr_u *)&g_149ce2100));
    if (v18 != NULL) {
        v19 = v18->f0xc_32;
        if (v19 != 0) {
            v20 = v19;
            for (;;) {
                v21 = v20 - 1;
                v22 = v18->f0x0_64;
                v23 = v21 & 0xffffff;
                if (((v22 == 0) | ((~*(uint32_u *)(v18->f0x28_64 + ((uint64_t)v23 << 2)) & v18->f0x30_32) != 0)) != 0) goto continue_b17;
                v24 = ((struct class_146628a10 *)(*(ptr_u *)&g_149ce2100));
                v25 = v22 + v23 * v18->f0x8_32;
                v26 = (v25 - v24->f0x0_64) / v24->f0x8_32;
                v27 = ((*(uint32_u *)(v24->f0x28_64 + ((uint64_t)v26 << 2)) & 0x7f000000) | v26) + 0x1000000;
                v28 = (v27 & 0x7f000000) != 0 ? v27 : (v26 & 0xffffff) | 0x1000000;
                v29 = v24->f0x20_64;
                v30 = atomic_add32((uint64_t)&v24->f0x10_32, 0xffffffff);
                v31 = v28 & 0xffffff;
                v32 = v28 & 0x7f000000;
                for (;;) {
                    *(uint32_u *)(v24->f0x28_64 + (v31 << 2)) = ((uint32_t)v29 & 0xffffff) | v32;
                    v33 = atomic_cas64((uint64_t)&v24->f0x20_64, v29, ((v29 & 0xffffffff00000000) + 0x100000000) | v31);
                    v34 = v29 == v33;
                    if (v29 != v33) {
                        v29 = v34 ? v29 : v33;
                    } else {
                        break;
                    }
                }
                if (v24->f0x18_64 != 0) {
                    sub_140189080(v24, ((void *)(v25)));
                }
            continue_b17:
                if (v20 != 1) {
                    v20 = v21;
                } else {
                    break;
                }
            }
        }
    }
    v35 = ((struct class_146628a10 *)(*(ptr_u *)&g_149ce20f8));
    if (__builtin_expect(!!(v35 != NULL), 0)) {
        sub_14591efb0(v35);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v35, 56);
    }
    v36 = ((struct class_146628a10 *)(*(ptr_u *)&g_149ce2100));
    *(uint64_u *)&g_149ce20f8 = 0;
    if (__builtin_expect(!!(v36 != NULL), 0)) {
        sub_14591efb0(v36);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v36, 56);
    }
    *(uint64_u *)&g_149ce2100 = 0;
    return;
}

struct class_1465fab90 *class_1465fab90::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 96);
    }
    return this;
}

uint64_t class_1465fab90__vf1(void)
{
    return 0x431633a3;
}

float sub_1443da4b0(struct s_1443da4b0_0 *a1)
{
    if (a1 == NULL) {
        return 0.1f;
    }
    return as_f32(a1->f0x18_32);
}

float sub_1443da4d0(struct s_1443da4d0_0 *a1)
{
    if (a1 == NULL) {
        return 1.0f;
    }
    return as_f32(a1->f0x34_32);
}

void sub_1443da4f0(struct s_1443da4f0_0 *a1, uint64_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v17, v25, v56;
    struct s_1443da4f0_33 *v2;
    struct s_1443da4f0_35 *v3;
    bool v4, v6;
    int16_t v5, v16, v78;
    uint128_t v7, v8, v9, v10, v12, v13, v14, v15, v18, v19, v20, v21, v22, v23, v24, v26, v27, v28, v29,
        v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v50,
        v51, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74;
    struct s_1443da4f0_37 *v11, *v53;
    void *v48, *v49, *v76, *v77;
    v256_t v52, v55;
    uint32_t v54;
    struct s_1443da4f0_38 *v57;
    struct s_1443da4f0_39 *v75;
    uint8_t local_108[60];

    v1 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a2 << 4);
    if (*(uint16_u *)(v1 + 8) != (uint16_t)(a2 >> 16)) {
        return;
    }
    v2 = ((struct s_1443da4f0_33 *)(*(ptr_u *)v1));
    if (v2 == NULL) {
        return;
    }
    v3 = ((struct s_140039400_35 *)(*(ptr_u *)(v2->f0x8_64 + 32)));
    if (v3 == NULL) {
        return;
    }
    v4 = (uint16_t)(a2 >> 32) == 0xfffe;
    if (!v4 && v3->f0x10_8 == 6) {
        v5 = (uint16_t)sub_1403dc2f0(v2, (uint16_t)(uint32_t)(a2 >> 32));
        if (v5 == 0xffff || v5 >= v3->f0x9a_16) {
            return;
        }
        if (*(uint64_u *)(v3->f0x70_64 + ((uint64_t)v5 << 3)) == 0) {
            return;
        }
    }
    v6 = a1 == NULL;
    if (__builtin_expect(!!(v6), 0)) {
        v7 = 0;
        v8 = 0x3f800000;
        v9 = 0x3f80000000000000;
        v10 = u128(0x3f800000, 0x0);
    } else {
        v11 = ((struct s_14002eb40_35 *)(*(ptr_u *)(a1->f0x8_64 + 32)));
        if (v11 == NULL) {
            v12 = 0x3f800000;
            v13 = 0x3f80000000000000;
            v14 = u128(0x3f800000, 0x0);
            v15 = 0;
        } else if (v4) {
            v12 = 0x3f800000;
            v13 = 0x3f80000000000000;
            v14 = u128(0x3f800000, 0x0);
            v15 = 0;
        } else if (v11->f0x10_8 != 6) {
            v12 = 0x3f800000;
            v13 = 0x3f80000000000000;
            v14 = u128(0x3f800000, 0x0);
            v15 = 0;
        } else {
            v16 = (uint16_t)sub_1403dc2f0(a1, (uint16_t)(uint32_t)(a2 >> 32));
            if (v16 == 0xffff) {
                v12 = 0x3f800000;
                v13 = 0x3f80000000000000;
                v14 = u128(0x3f800000, 0x0);
                v15 = 0;
            } else if (v16 >= v11->f0x9a_16) {
                v12 = 0x3f800000;
                v13 = 0x3f80000000000000;
                v14 = u128(0x3f800000, 0x0);
                v15 = 0;
            } else {
                v17 = v11->f0x78_64 + ((uint32_t)v16 << 6);
                v12 = *(uint128_t *)v17;
                v13 = *(uint128_t *)(v17 + 16);
                v14 = *(uint128_t *)(v17 + 32);
                v15 = *(uint128_t *)(v17 + 48);
            }
        }
        v18 = *(uint128_t *)(((char *)((void *)a1)) + 128);
        v19 = *(uint128_t *)(((char *)((void *)a1)) + 80);
        v20 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v18, v18, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v21 = v_fmuladd32x4(v_shuffle64x2(v20, v20, 1, 3), 0x4200000042000000, v18);
        v22 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v23 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v22), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v22, v22);
        v24 = v_fround_rtz32x4(v_fmul32x4(v21, v23));
        v25 = v_truncsats32to16x4(v_ftosi_rtz32x4(v24));
        v26 = ((uint128_t)v25 << 64) | v25;
        v27 = v_shuffle32x4(v_shuffle32x4(v21, v_fmuladd32x4(v_fneg32x4(v24), u128(0x4200000042000000, 0x4200000042000000), v21), 4, 5, 2, 3), v26, 0, 1, 2, 4);
        v28 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        v31 = rsqrtps(v30);
        v32 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 96), 4, 5, 6, 3);
        v33 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v30) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31), v30);
        v34 = rcpps(v33);
        v35 = v_select32x4(v_fcmp_oeq32x4(v33, v33 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v33, v34, u128(0xbf800000bf800000, 0xbf800000bf800000))), v34, v34));
        v36 = v_fmul32x4(v12, v35);
        v37 = v_fmul32x4(v13, v35);
        v38 = v_fmul32x4(v35, v14);
        v39 = (uint32_t)v36;
        v40 = (uint32_t)v37;
        v41 = (uint32_t)v38;
        v42 = (uint32_t)v15;
        v43 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 112), 4, 5, 6, 3);
        v44 = v_fmuladd32x4(v43, v_shuffle32x4(v15, v15, 2, 2, 2, 2), v_fmuladd32x4(v32, v_shuffle32x4(v15, v15, 1, 1, 1, 1), v_fmuladd32x4(v19, v_shuffle32x4(v42, v42, 0, 0, 0, 0), v27)));
        v45 = v_shuffle32x4(v44, v26, 0, 1, 2, 4);
        v46 = v_fround_rtz32x4(v_fmul32x4(v45, v23));
        v47 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v46));
        v7 = v_shuffle32x4(v_shuffle32x4(v44, v_fmuladd32x4(v_fneg32x4(v46), u128(0x4200000042000000, 0x4200000042000000), v45), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v47, v47, 0, 0, 0, 0), v27), 0, 1, 2, 7);
        v8 = v_fmuladd32x4(v43, v_shuffle32x4(v36, v36, 2, 2, 6, 6), v_fmuladd32x4(v32, v_shuffle32x4(v36, v36, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), v19)));
        v9 = v_shuffle32x4(v_fmuladd32x4(v43, v_shuffle32x4(v37, v37, 2, 2, 6, 6), v_fmuladd32x4(v32, v_shuffle32x4(v37, v37, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), v19))), 0, 0, 1, 2, 7);
        v10 = v_shuffle32x4(v_fmuladd32x4(v43, v_shuffle32x4(v38, v38, 2, 2, 6, 6), v_fmuladd32x4(v32, v_shuffle32x4(v38, v38, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), v19))), 0, 0, 1, 2, 7);
    }
    v48 = (void *)a7;
    *(uint128_t *)a3 = v8;
    *(uint128_t *)(((char *)(a3)) + 16) = v9;
    v49 = ((char *)(a3)) + 32;
    *(uint128_t *)v49 = v10;
    v50 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v51 = v_fmuladd32x4(v_shuffle64x2(v50, v50, 1, 3), 0x4200000042000000, v7);
    *(uint128_t *)(((char *)(a3)) + 48) = v51;
    if (v6) {
        v52 = *(v256_u *)a3;
        *(v256_u *)(((char *)(a4)) + 32) = *(v256_u *)v49;
        *(v256_u *)a4 = v52;
        *(uint32_u *)v48 = 0x3f800000;
        v53 = NULL;
    } else {
        v54 = a1->f0x155_8;
        if ((((v54 & 0xfffffffe) != 2) & (v54 - 11 > 5)) != 0) {
            v55 = *(v256_u *)a3;
            *(v256_u *)(((char *)(a4)) + 32) = *(v256_u *)v49;
            *(v256_u *)a4 = v55;
        } else {
            v56 = sub_140193d70(a1, a2, 1);
            v57 = (struct s_1443da4f0_38 *)a1->f0x1a8_64;
            sub_144fcb040(((struct s_144fcb040_0 *)(((uint32_t)((uint64_t)(uint16_t)v56 * 5) << 4) + v57->f0x28_64)), local_108, v57);
            v58 = *(uint128_t *)(((char *)((void *)a1)) + 112);
            v59 = *(uint128_t *)(((char *)((void *)a1)) + 128);
            v60 = *(uint128_t *)(((char *)((void *)a1)) + 80);
            v61 = *(uint128_t *)(((char *)((void *)a1)) + 96);
            v62 = *(uint32_u *)&local_108[4];
            v63 = *(uint32_u *)&local_108[8];
            v64 = *(uint32_u *)&local_108[36];
            v65 = *(uint32_u *)&local_108[40];
            v66 = *(uint32_u *)&local_108[48];
            v67 = *(uint32_u *)&local_108[24];
            v68 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v59, v59, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v69 = *(uint32_u *)local_108;
            v70 = *(uint32_u *)&local_108[16];
            v51 = v_fmuladd32x4(v58, v_shuffle32x4(v63, v63, 0, 0, 0, 0), v_fmuladd32x4(v61, v_shuffle32x4(v62, v62, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v69, v69, 0, 0, 0, 0), v60)));
            v71 = *(uint32_u *)&local_108[20];
            v72 = *(uint32_u *)&local_108[32];
            v73 = *(uint32_u *)&local_108[56];
            v74 = *(uint32_u *)&local_108[52];
            *(uint128_t *)a4 = v51;
            *(uint128_t *)(((char *)(a4)) + 16) = v_fmuladd32x4(v58, v_shuffle32x4(v67, v67, 0, 0, 0, 0), v_fmuladd32x4(v61, v_shuffle32x4(v71, v71, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v70, v70, 0, 0, 0, 0), v60)));
            *(uint128_t *)(((char *)(a4)) + 32) = v_fmuladd32x4(v58, v_shuffle32x4(v65, v65, 0, 0, 0, 0), v_fmuladd32x4(v61, v_shuffle32x4(v64, v64, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v72, v72, 0, 0, 0, 0), v60)));
            *(uint128_t *)(((char *)(a4)) + 48) = v_fmuladd32x4(v58, v_shuffle32x4(v73, v73, 0, 0, 0, 0), v_fmuladd32x4(v61, v_shuffle32x4(v74, v74, 0, 0, 0, 0), v_fmuladd32x4(v60, v_shuffle32x4(v66, v66, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v68, v68, 1, 3), 0x4200000042000000, v59))));
        }
        if ((a1->f0x154_8 & 1) == 0) {
            *(uint32_u *)v48 = 0x3f800000;
            v53 = ((struct s_14002eb40_35 *)(*(ptr_u *)(a1->f0x8_64 + 32)));
        } else {
            v75 = (struct s_1443da4f0_39 *)a1->f0x48_64;
            if (v75 == NULL) {
                *(uint32_u *)v48 = 0x3f800000;
                v53 = ((struct s_14002eb40_35 *)(*(ptr_u *)(a1->f0x8_64 + 32)));
            } else {
                *(float_u *)v48 = v75->f0x5c_f32 + 1.0f;
                if (v75->f0x20_64 == 0) {
                    v53 = ((struct s_14002eb40_35 *)(*(ptr_u *)(a1->f0x8_64 + 32)));
                } else {
                    v76 = (void *)v75->f0x0_64;
                    v77 = (void *)a6;
                    *(uint32_u *)v77 = ((uint32_t (*)(FD_ANYARGS))VTCALL(v76, 67))(v75, a5, v76, v51);
                    v53 = ((struct s_14002eb40_35 *)(*(ptr_u *)(a1->f0x8_64 + 32)));
                }
            }
        }
    }
    if (v53->f0x10_8 == 6) {
        v78 = v53->f0x9a_16;
        *(uint32_u *)a8 = (uint32_t)(uint16_t)(v78 + (uint32_t)(v78 == 0)) - 1;
    }
    return;
}

void sub_1443dab10(struct s_1443dab10_0 *a1, float a2, float a3)
{
    float v1;

    v1 = f32_max_x86(a1->f0x88_f32, a3);
    a1->f0x80_f32 = f32_max_x86(a1->f0x80_f32, a2);
    a1->f0x88_f32 = v1;
    return;
}

uint64_t sub_1443dab40(void)
{
    return 0xdfec2303;
}

uint64_t class_146521cc0::vf5()
{
    struct class_146521cc0 *self = this;
    uint32_t v1, v2, v9, v11, v14, v15, v47, v49, v51;
    bool v3, v48, v53, v57;
    void *v4, *v6, *v10, *v16, *v17, *v18, *v45;
    uint64_t v5, v12, v46;
    struct s_1404a78e0_0 *v7;
    struct s_1443dab50_33 *v8;
    struct s_1443dab50_34 *v13;
    uint128_t v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36,
        v37, v38, v39, v40, v41, v42, v43;
    struct s_1443dab50_35 *v44;
    uint64_t v50, v52, v54, v55, v56;
    uint64_t local_c0;
    uint128_t local_b8;

    v1 = self->f0x100_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&self->f0x100_32, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = ((char *)((void *)self)) + 340;
            v5 = 0;
            do {
                if ((*(uint8_t *)v4 & 2) != 0) {
                    sub_141acff50(self, (uint32_t)v5);
                }
                v6 = ((char *)(v4)) - 56;
                if (sub_144da31b0(((struct s_140837590_37 *)(v6))) == 0) goto continue_b30;
                if (self->f0x21d_8 == 1) {
                    if ((*(uint8_t *)(sub_144da31b0(((struct s_140837590_37 *)(v6))) + 254) & 3) != 2) {
                        v7 = (struct s_1404a78e0_0 *)sub_144da31b0(((struct s_140837590_37 *)(v6)));
                        sub_1404a78e0(v7, 0, 0, 0);
                    }
                }
                v8 = (struct s_1443dab50_33 *)sub_144da31b0(((struct s_140837590_37 *)(v6)));
                v9 = *(uint32_u *)&g_14ab73a8c;
                v10 = *(ptr_u *)&g_14ab73aa0;
                sub_144e63040(((void *)(v8->f0xd4_16 * v9 + *(uint64_u *)(((char *)(v10)) + (uint64_t)v8->f0x7e_8 * 0x8ad0 + 0x8ac0))), *(uint32_u *)(((char *)(v4)) - 12));
                v11 = *(uint32_u *)(((char *)(v4)) - 60);
                v12 = (uint64_t)v11 & 0x1ffff;
                if (v12 == 0x1ffff) goto continue_b30;
                v13 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3))));
                if (v13 == NULL) goto continue_b30;
                v14 = *(uint32_u *)(v13->f0x28_64 + (v12 << 2));
                if (((v14 >> 17) & 0x3ff) != v11 >> 22) goto continue_b30;
                v15 = v13->f0x30_32;
                if ((v14 & v15) != v15) goto continue_b30;
                v16 = (void *)v13->f0x0_64;
                if (v16 != NULL) {
                    v17 = ((char *)(v16)) + (uint32_t)v12 * v13->f0x8_32;
                    v18 = ((char *)(v17)) + 64;
                    v19 = *(uint128_t *)v18;
                    v20 = *(uint128_t *)(((char *)(v17)) + 80);
                    v21 = *(uint128_t *)(((char *)(v17)) + 96);
                    v22 = *(uint32_u *)(((char *)(v17)) + 104);
                    v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
                    v24 = v_shuffle32x4(v21, v_shuffle32x4(v19, v20, 0, 5, 2, 3), 4, 5, 2, 3);
                    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 2, 0, 5, 6), v_shuffle32x4(v24, v24, 1, 2, 4, 5));
                    v26 = v_fadd32x4(v25, v_shuffle32x4(v24, v24, 0, 1, 6, 4));
                    v27 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v24, v25), v26, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v28 = (uint32_t)v_fcmp_olt32x4(0, v26);
                    v29 = rsqrtps(v27);
                    v30 = v_shuffle32x4(v_shuffle32x4(v20, v21, 4, 5, 2, 3), v19, 2, 0, 5, 4);
                    v31 = v_shuffle32x4(v_shuffle32x4(v19, v20, 4, 5, 2, 3), v21, 0, 5, 2, 3);
                    v32 = v_shuffle32x4(v31, v31, 1, 2, 4, 4);
                    v33 = v_fadd32x4(v30, v32);
                    v34 = v_fsub32x4(v30, v32);
                    v35 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), v27), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), u128(0x3f0000003f000000, 0x3f0000003f000000));
                    v36 = v_shuffle32x4(v33, v34, 4, 1, 2, 3);
                    v37 = v_shuffle32x4(v33, v34, 0, 5, 2, 3);
                    v38 = (uint32_t)v35;
                    v39 = *(uint32_u *)v18;
                    v40 = v_shuffle32x4(v39, v39, 0, 0, 0, 0);
                    v41 = *(uint32_u *)(((char *)(v17)) + 84);
                    v42 = v_shuffle32x4(v41, v41, 0, 0, 0, 0);
                    v43 = v_select32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v35, v35, 3, 3, 7, 7), v_shuffle32x4(v34, v27, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v42, v23) & v_fcmp_olt32x4(v40, v23), v_fmul32x4(v_shuffle32x4(v35, v35, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v33, v34, 1, 0, 6, 6), v27, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v40, v42), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v37, v37, 1, 2), v27, 0, 5, 2, 3), v_shuffle32x4(v35, v35, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v36, v36, 0, 2, 5, 4), v27, 4, 1, 2, 3)))));
                    v44 = (struct s_1443dab50_35 *)sub_144da31b0(((struct s_140837590_37 *)(v6)));
                    v45 = (void *)(v9 * v44->f0xd4_16 + *(uint64_u *)(((char *)(v10)) + (uint64_t)v44->f0x7e_8 * 0x8ad0 + 0x8ac0));
                    local_b8 = v43;
                    sub_14526a670(((struct s_14501fd90_1 *)(v45)), &local_b8);
                }
            continue_b30:
                v4 = ((char *)(v4)) + 64;
                v5 = v5 + 1;
            } while (v5 != 4);
            sub_1420dac40(self);
            return ((uint64_t)(sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)self)) + 256)))));
        }
        v46 = v1;
        v47 = atomic_cas32((uint64_t)&self->f0x100_32, v1, v1 + 0x10000);
        v48 = v1 == v47;
        if (v1 != v47) {
            v1 = v48 ? v46 : (uint64_t)v47;
            continue;
        }
        v49 = ((uint32_t)self->f0x110_64 >> 7) & 0xffffff;
        if (v49 != 0) {
            v50 = self->f0x110_64;
            v51 = v49;
            for (;;) {
                if (__builtin_expect(!!(v50 < 4294967296), 0)) {
                    pause();
                    v50 = self->f0x110_64;
                } else {
                    v52 = atomic_cas64((uint64_t)&self->f0x110_64, (uint64_t)v50, (uint64_t)(v50 + -4294967296));
                    v53 = v50 == v52;
                    v54 = v53 ? v50 : v52;
                    if (v50 == v54) goto L_b17;
                    v50 = v54;
                }
                if (v51 == 1) break;
                v51 = v51 - 1;
            }
        }
        v55 = self->f0x110_64;
        do {
            local_c0 = v55;
            for (; v55 <= 4294967295; v55 = local_c0) {
                if ((uint8_t)sub_140006180(((char *)((void *)self)) + 272, 1, &local_c0) != 0) goto L_b17;
            }
            v56 = atomic_cas64((uint64_t)&self->f0x110_64, (uint64_t)v55, (uint64_t)(v55 + -4294967296));
            v57 = v55 == v56;
            v55 = v57 ? v55 : v56;
        } while (local_c0 != (uint64_t)v55);
    L_b17:
        v1 = v46;
    }
}

void sub_1443daf50(struct s_1443daf50_0 *a1, uint32_t a2, uint128_t a3)
{
    uint32_t v1, v2, v6, v8, v10;
    bool v3, v7, v12, v16;
    void *v4;
    uint64_t v5;
    int64_t v9, v11, v13, v14, v15;
    uint64_t local_60;

    if (a2 > 3) {
        return;
    }
    v1 = a1->f0x100_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x100_32, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = ((char *)((void *)a1)) + ((uint64_t)a2 << 6);
            if (sub_144da31b0(((struct s_140837590_37 *)(((char *)(v4)) + 284))) != 0) {
                *(uint32_u *)(((char *)(v4)) + 324) = v_select32x4(insert128(a3, (uint32_t)-(int32_t)(as_f32((uint32_t)a3) < -100.0f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000), insert128(0x42c80000, as_u32(f32_min_x86(100.0f, as_f32((uint32_t)a3))), 0, 32));
            }
            sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 256))); return;
        }
        v5 = v1;
        v6 = atomic_cas32((uint64_t)&a1->f0x100_32, v1, v1 + 0x10000);
        v7 = v1 == v6;
        if (v1 != v6) {
            v1 = v7 ? v5 : (uint64_t)v6;
            continue;
        }
        v8 = ((uint32_t)a1->f0x110_64 >> 7) & 0xffffff;
        if (v8 != 0) {
            v9 = a1->f0x110_64;
            v10 = v8;
            for (;;) {
                if (__builtin_expect(!!(v9 < 4294967296), 0)) {
                    pause();
                    v9 = a1->f0x110_64;
                } else {
                    v11 = atomic_cas64((uint64_t)&a1->f0x110_64, (uint64_t)v9, (uint64_t)(v9 + -4294967296));
                    v12 = v9 == v11;
                    v13 = v12 ? v9 : v11;
                    if (v9 == v13) goto L_b18;
                    v9 = v13;
                }
                if (v10 == 1) break;
                v10 = v10 - 1;
            }
        }
        v14 = a1->f0x110_64;
        do {
            local_60 = v14;
            for (; v14 <= 4294967295; v14 = local_60) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 272, 1, &local_60) != 0) goto L_b18;
            }
            v15 = atomic_cas64((uint64_t)&a1->f0x110_64, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
            v16 = v14 == v15;
            v14 = v16 ? v14 : v15;
        } while (local_60 != (uint64_t)v14);
    L_b18:
        v1 = v5;
    }
}

int32_t sub_1443db0d0(struct s_1443db0d0_0 *a1)
{
    uint32_t v1, v2, v5, v6, v8, v11, v13, v16, v18, v21, v23, v26, v28, v30;
    bool v3, v27, v32, v36;
    struct s_1443db0d0_32 *v4;
    struct s_1443db0d0_33 *v7;
    int32_t v9, v14, v19, v24;
    struct s_1443db0d0_34 *v10;
    struct s_1443db0d0_35 *v12;
    struct s_1443db0d0_36 *v15;
    struct s_1443db0d0_37 *v17;
    struct s_1443db0d0_38 *v20;
    struct s_1443db0d0_39 *v22;
    uint64_t v25;
    uint64_t v29, v31, v33, v34, v35;
    uint64_t local_48;

    v1 = a1->f0x100_32;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x100_32, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = (struct s_1443db0d0_32 *)a1->f0x128_64;
            if (v4 == NULL) {
                v5 = 0x2ee00;
            } else {
                v6 = v4->f0xc_32;
                v7 = (struct s_1443db0d0_33 *)sub_144d9fb90(v4->f0x34_32, ((void *)(v4->f0x38_64)), 0);
                if (v7 == NULL) {
                    v8 = 0;
                } else {
                    v8 = v7->f0x8_32;
                }
                v9 = v6 - v8;
                v5 = v9 < 192000 ? v9 : 192000;
            }
            v10 = (struct s_1443db0d0_34 *)a1->f0x168_64;
            if (v10 != NULL) {
                v11 = v10->f0xc_32;
                v12 = (struct s_1443db0d0_35 *)sub_144d9fb90(v10->f0x34_32, ((void *)(v10->f0x38_64)), 0);
                if (v12 == NULL) {
                    v13 = 0;
                } else {
                    v13 = v12->f0x8_32;
                }
                v14 = v11 - v13;
                v5 = v14 < (int32_t)v5 ? (uint32_t)v14 : v5;
            }
            v15 = (struct s_1443db0d0_36 *)a1->f0x1a8_64;
            if (v15 != NULL) {
                v16 = v15->f0xc_32;
                v17 = (struct s_1443db0d0_37 *)sub_144d9fb90(v15->f0x34_32, ((void *)(v15->f0x38_64)), 0);
                if (v17 == NULL) {
                    v18 = 0;
                } else {
                    v18 = v17->f0x8_32;
                }
                v19 = v16 - v18;
                v5 = v19 < (int32_t)v5 ? (uint32_t)v19 : v5;
            }
            v20 = (struct s_1443db0d0_38 *)a1->f0x1e8_64;
            if (v20 != NULL) {
                v21 = v20->f0xc_32;
                v22 = (struct s_1443db0d0_39 *)sub_144d9fb90(v20->f0x34_32, ((void *)(v20->f0x38_64)), 0);
                if (v22 == NULL) {
                    v23 = 0;
                } else {
                    v23 = v22->f0x8_32;
                }
                v24 = v21 - v23;
                v5 = v24 < (int32_t)v5 ? (uint32_t)v24 : v5;
            }
            sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 256)));
            return v5;
        }
        v25 = v1;
        v26 = atomic_cas32((uint64_t)&a1->f0x100_32, v1, v1 + 256);
        v27 = v1 == v26;
        if (v1 != v26) {
            v1 = v27 ? v25 : (uint64_t)v26;
            continue;
        }
        v28 = ((uint32_t)a1->f0x108_64 >> 7) & 0xffffff;
        if (v28 != 0) {
            v29 = a1->f0x108_64;
            v30 = v28;
            for (;;) {
                if (__builtin_expect(!!(v29 < 4294967296), 0)) {
                    pause();
                    v29 = a1->f0x108_64;
                } else {
                    v31 = atomic_cas64((uint64_t)&a1->f0x108_64, (uint64_t)v29, (uint64_t)(v29 + -4294967296));
                    v32 = v29 == v31;
                    v33 = v32 ? v29 : v31;
                    if (v29 == v33) goto L_b17;
                    v29 = v33;
                }
                if (v30 == 1) break;
                v30 = v30 - 1;
            }
        }
        v34 = a1->f0x108_64;
        do {
            local_48 = v34;
            for (; v34 <= 4294967295; v34 = local_48) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 264, 1, &local_48) != 0) goto L_b17;
            }
            v35 = atomic_cas64((uint64_t)&a1->f0x108_64, (uint64_t)v34, (uint64_t)(v34 + -4294967296));
            v36 = v34 == v35;
            v34 = v36 ? v34 : v35;
        } while (local_48 != (uint64_t)v34);
    L_b17:
        v1 = v25;
    }
}

void sub_1443db2a0(struct s_1443db2a0_0 *a1, uint64_t a2, uint32_t a3, uint128_t a4, uint8_t a5, uint8_t a6)
{
    uint8_t v1, v5;
    uint32_t v2, v3, v7, v14, v16, v18;
    bool v4, v15, v20, v24;
    uint64_t v6, v13;
    void *v8;
    struct s_144e64f00_0 *v9;
    struct s_144e64f00_0 *v10;
    struct s_144e64f00_0 *v11;
    struct s_144e64f00_0 *v12;
    uint64_t v17, v19, v21, v22, v23;
    uint8_t local_71;
    uint8_t local_70[24];

    *(uint32_u *)&local_70[12] = a3;
    *(uint64_u *)&local_70[16] = a2;
    local_71 = a6;
    v1 = a5;
    v2 = a1->f0x100_32;
    for (;;) {
        if ((v2 & 0x10000ff) == 0) {
            v3 = atomic_cas32((uint64_t)&a1->f0x100_32, v2, v2 | 0x1000000);
            v4 = v2 == v3;
            if (v2 != v3) {
                v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
                continue;
            }
            v5 = (local_71 << 3) | (v1 << 4);
            v6 = sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 284)));
            v7 = *(uint32_u *)&local_70[12];
            v8 = *(ptr_u *)&local_70[16];
            if (v6 != 0) {
                v9 = (struct s_144e64f00_0 *)a1->f0x128_64;
                if (v9 != NULL) {
                    a1->f0x140_32 = a4;
                    a1->f0x154_8 = (a1->f0x154_8 & 0xe7) | v5;
                    sub_144e64f00(v9, v8, v7, 0, 1);
                    sub_141ad0660(a1, a4, 0);
                }
            }
            if (sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 348))) != 0) {
                v10 = (struct s_144e64f00_0 *)a1->f0x168_64;
                if (v10 != NULL) {
                    a1->f0x180_32 = a4;
                    a1->f0x194_8 = (a1->f0x194_8 & 0xe7) | v5;
                    sub_144e64f00(v10, v8, v7, 0, 1);
                    sub_141ad0660(a1, a4, 1);
                }
            }
            if (sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 412))) != 0) {
                v11 = (struct s_144e64f00_0 *)a1->f0x1a8_64;
                if (v11 != NULL) {
                    a1->f0x1c0_32 = a4;
                    a1->f0x1d4_8 = (a1->f0x1d4_8 & 0xe7) | v5;
                    sub_144e64f00(v11, v8, v7, 0, 1);
                    sub_141ad0660(a1, a4, 2);
                }
            }
            if (sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 476))) != 0) {
                v12 = (struct s_144e64f00_0 *)a1->f0x1e8_64;
                if (v12 != NULL) {
                    a1->f0x200_32 = a4;
                    a1->f0x214_8 = v5 | (a1->f0x214_8 & 0xe7);
                    sub_144e64f00(v12, v8, v7, 0, 1);
                    sub_141ad0660(a1, a4, 3);
                }
            }
            sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 256))); return;
        }
        v13 = v2;
        v14 = atomic_cas32((uint64_t)&a1->f0x100_32, v2, v2 + 0x10000);
        v15 = v2 == v14;
        if (v2 != v14) {
            v2 = v15 ? v13 : (uint64_t)v14;
            continue;
        }
        v16 = ((uint32_t)a1->f0x110_64 >> 7) & 0xffffff;
        if (v16 != 0) {
            v17 = a1->f0x110_64;
            v18 = v16;
            for (;;) {
                if (__builtin_expect(!!(v17 < 4294967296), 0)) {
                    pause();
                    v17 = a1->f0x110_64;
                } else {
                    v19 = atomic_cas64((uint64_t)&a1->f0x110_64, (uint64_t)v17, (uint64_t)(v17 + -4294967296));
                    v20 = v17 == v19;
                    v21 = v20 ? v17 : v19;
                    if (v17 == v21) goto L_b17;
                    v17 = v21;
                }
                if (v18 == 1) break;
                v18 = v18 - 1;
            }
        }
        v22 = a1->f0x110_64;
        do {
            *(uint64_u *)local_70 = v22;
            for (; v22 <= 4294967295; v22 = *(uint64_u *)local_70) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 272, 1, local_70) != 0) goto L_b17;
            }
            v23 = atomic_cas64((uint64_t)&a1->f0x110_64, (uint64_t)v22, (uint64_t)(v22 + -4294967296));
            v24 = v22 == v23;
            v22 = v24 ? v22 : v23;
        } while (*(uint64_u *)local_70 != (uint64_t)v22);
    L_b17:
        v2 = v13;
    }
}

void sub_1443db550(struct s_1443db550_0 *a1, uint32_t a2, uint128_t a3, uint64_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint8_t a9)
{
    int32_t v1;
    uint32_t v2, v3, v7, v11, v14, v15, v16, v17, v24, v25, v32, v34, v36;
    bool v4, v10, v33, v38, v42;
    struct s_1443db550_32 *v5;
    uint8_t v6, v12, v20, v21;
    void *v8, *v9, *v18, *v19, *v23, *v26;
    struct s_1443db550_33 *v13;
    struct s_1443db550_34 *v22;
    struct s_140221e90_0 *v27;
    struct s_144dece10_1 *v28;
    uint128_t v29;
    struct s_1443db550_35 *v30;
    uint64_t v31;
    int64_t v35, v37, v39, v40, v41;
    uint8_t local_cd;
    uint32_t local_cc;
    uint8_t local_c8[32];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[16];
    uint128_t local_68;

    *(uint64_u *)&local_c8[24] = a4;
    local_cc = a2;
    local_cd = a9;
    *(uint32_u *)&local_c8[20] = a8;
    v1 = a7;
    *(uint32_u *)&local_c8[16] = a6;
    *(uint32_u *)&local_c8[12] = a5;
    v2 = a1->f0x100_32;
    for (;;) {
        if (__builtin_expect(!!((v2 & 0x10000ff) == 0), 1)) {
            v3 = atomic_cas32((uint64_t)&a1->f0x100_32, v2, v2 | 0x1000000);
            v4 = v2 == v3;
            if (v2 != v3) {
                v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
                continue;
            }
            if (v1 >= 0) {
                a1->f0xf8_32 = v1;
            }
            v5 = ((struct s_14003d350_38 *)(*(ptr_u *)&local_c8[24]));
            v6 = local_cd;
            v7 = ((uint64_t)0xffffffff00000000 & 0xffffffffffffff00) | v6;
            v8 = ((char *)((void *)a1)) + ((uint64_t)local_cc << 6);
            v9 = ((char *)(v8)) + 280;
            v10 = v5 == NULL;
            if (v10) {
                v11 = 0x1ffff;
            } else {
                v12 = v5->f0x30_8;
                v13 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v12 << 3))));
                v14 = (uint32_t)(((uint64_t)v5 - v13->f0x0_64) / v13->f0x8_32) & 0x1ffff;
                v11 = (((uint32_t)v12 & 0x1f) << 17) | v14 | ((*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) << 5) & 0xffc00000);
            }
            *(uint32_u *)v9 = v11;
            v15 = *(uint32_u *)&local_c8[12];
            v16 = *(uint32_u *)&local_c8[16];
            v17 = *(uint32_u *)&local_c8[20];
            v18 = ((char *)(v8)) + 284;
            v19 = ((char *)(v8)) + 340;
            v20 = *(uint8_t *)v19;
            *(uint32_u *)(((char *)(v8)) + 320) = a3;
            v21 = (v6 << 5) | (v20 & 0xde);
            *(uint64_u *)(((char *)(v8)) + 324) = 0xc2c80000;
            *(uint32_u *)(((char *)(v8)) + 332) = v15;
            *(uint32_u *)(((char *)(v8)) + 336) = v16;
            *(uint32_u *)(((char *)(v8)) + 304) = v17;
            *(uint8_t *)v19 = (((uint64_t)v7 & 0xffffffffffffff00) | v21) + 1;
            v22 = (struct s_1443db550_34 *)((uint64_t (*)(FD_ANYARGS))sub_144da31b0)(v18, (uint8_t)v17, (uint8_t)v16);
            if (v22 == NULL) {
                *(uint8_t *)v19 = v21 | 3;
            } else {
                v23 = *(ptr_u *)&g_14ab73aa0;
                v24 = *(uint32_u *)&g_14ab73a8c;
                if ((v10 | v6) != 0) {
                    v25 = v24;
                } else {
                    local_88 = *(uint128_t *)(((char *)((void *)v5)) + 112);
                    sub_144dc3790(&local_88, &local_68);
                    v26 = (void *)(v22->f0xd4_16 * v24 + *(uint64_u *)(((char *)(v23)) + (uint64_t)v22->f0x7e_8 * 0x8ad0 + 0x8ac0));
                    local_98 = local_68;
                    sub_145020110(((struct s_14501fd90_1 *)(v26)), &local_98, 1);
                    v27 = ((struct s_140221bf0_33 *)(*(ptr_u *)(((char *)(v8)) + 312)));
                    if (v27 == NULL) {
                        v25 = v24;
                    } else {
                        v28 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_c8[24]));
                        local_a8 = *(uint128_t *)(((char *)((void *)v28)) + 112);
                        sub_144dc3790(&local_a8, local_78);
                        sub_1451c5ee0(v27, local_78);
                        sub_140221e60(v27, v28);
                        v25 = *(uint32_u *)&g_14ab73a8c;
                        v23 = *(ptr_u *)&g_14ab73aa0;
                    }
                }
                ((void (*)(FD_ANYARGS))sub_141ad0660)(a1, a3, local_cc,   &v29);
                v30 = (struct s_1443db550_35 *)sub_144da31b0(((struct s_140837590_37 *)(v18)));
                sub_144e63040(((void *)(v30->f0xd4_16 * v25 + *(uint64_u *)(((char *)(v23)) + (uint64_t)v30->f0x7e_8 * 0x8ad0 + 0x8ac0))), v29);
            }
            sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 256))); return;
        }
        v31 = v2;
        v32 = atomic_cas32((uint64_t)&a1->f0x100_32, v2, v2 + 0x10000);
        v33 = v2 == v32;
        if (v2 != v32) {
            v2 = v33 ? v31 : (uint64_t)v32;
            continue;
        }
        v34 = ((uint32_t)a1->f0x110_64 >> 7) & 0xffffff;
        v35 = a1->f0x110_64;
        v36 = v34;
        while (v36 != 0) {
            if (__builtin_expect(!!(v35 < 4294967296), 0)) {
                pause();
                v35 = a1->f0x110_64;
            } else {
                v37 = atomic_cas64((uint64_t)&a1->f0x110_64, (uint64_t)v35, (uint64_t)(v35 + -4294967296));
                v38 = v35 == v37;
                v39 = v38 ? v35 : v37;
                if (v35 == v39) goto L_b17;
                v35 = v39;
            }
            v36 = v36 - 1;
        }
        v40 = a1->f0x110_64;
        do {
            *(uint64_u *)local_c8 = v40;
            for (; v40 <= 4294967295; v40 = *(uint64_u *)local_c8) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 272, 1, local_c8) != 0) goto L_b17;
            }
            v41 = atomic_cas64((uint64_t)&a1->f0x110_64, (uint64_t)v40, (uint64_t)(v40 + -4294967296));
            v42 = v40 == v41;
            v40 = v42 ? v40 : v41;
        } while (*(uint64_u *)local_c8 != (uint64_t)v40);
    L_b17:
        v2 = v31;
    }
}

int8_t sub_1443db880(uint32_t a1)
{
    struct s_1451fcd90_0 *v1;
    uint32_t v2, v5, v6;
    uint64_t v3, v4;
    uint64_t local_38;
    uint32_t local_30;

    v1 = ((struct s_1407e85d0_32 *)(*(ptr_u *)&g_149ce1da8));
    v2 = (uint32_t)sub_1451fcdb0(v1);
    if (v2 != 0) {
        if (v1 != NULL) {
            v3 = 0;
            v4 = v2 - 1;
            do {
                v5 = (uint32_t)(v3 + v4) >> 1;
                v6 = (uint32_t)sub_1451fcd90(v1, v5);
                if (__builtin_expect(!!(v6 < a1), 0)) {
                    v3 = v5 + 1;
                } else {
                    if (__builtin_expect(!!(v6 <= a1), 1)) {
                        sub_145213f90(((struct s_140196350_32 *)(&local_38)), v1, *(uint32_u *)&g_149ce1db4, v5);
                        sub_145213ee0(((struct s_140196350_32 *)(&local_38)), ((struct s_140196350_32 *)(&local_30)));
                        return local_30 - 1 < 0xfffffffd;
                    }
                    v4 = v5 - 1;
                }
            } while ((int32_t)v3 <= (int32_t)v4);
        }
    }
    local_38 = 0xffffffffffffffff;
    sub_145213ee0(((struct s_140196350_32 *)(&local_38)), ((struct s_140196350_32 *)(&local_30)));
    return local_30 - 1 < 0xfffffffd;
}

uint64_t class_1465fa6f0__vf1(void)
{
    return 0x7c504b49;
}

int32_t class_1465fa6f0::vf3()
{
    struct s_1409519a0_0 *v1;
    uint64_t v2;

    sub_14176b320(this);
    v1 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 324)));
    if (v1 != NULL) {
        sub_1409519a0(v1, 1, 0x7585d45d);
    }
    v2 = ((struct class_146650250 *)((struct class_146650250 *)this))->vf3();
    this->f0x108_32 = 0x1ffff;
    return v2;
}

struct s_140005030_32 *class_1465fa6f0::vf17(struct s_140005030_32 *a2, struct s_1404fb5e0_3 *a3)
{
    uint32_t v1, v3, v4;
    struct s_1443db980_32 *v2;
    void *v5, *v6;
    uint32_t local_1c;

    if ((uint8_t)sub_1404fe960(a3, &local_1c) != 0 && local_1c == 0x34d90761) {
        v1 = this->f0x108_32;
        if (v1 != 0x1ffff) {
            v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v3 = v1 & 0x1ffff;
            v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
            if ((~v4 & v2->f0x30_32) == 0) {
                if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
                    v5 = (void *)v2->f0x0_64;
                    if (v5 != NULL) {
                        v6 = (void *)sub_144dd30b0(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
                        if (v6 != NULL) {
                            VCALL(v6, 17)(v6, a2, a3);
                            return a2;
                        }
                    }
                }
            }
        }
    }
    a2->f0x0_32 = *(uint32_u *)&g_14ab4344c;
    a2->f0x4_32 = 0xffffffff;
    return a2;
}

void *sub_1443dba40(void *a1, uint32_t a2)
{
    uint32_t v1, v17, v18, v19, v20, v21, v22, v23, v26;
    void *v2, *v12, *v13, *v15, *v24;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v14, v16, v27;
    uint128_t v25;

    v1 = *(uint32_u *)a1;
    v2 = ((char *)(a1)) + 16;
    v3 = (uint64_t)v1 * 144 + (uint64_t)a1;
    v4 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v5 = (v4 >> 1) | v4;
    v6 = (v5 >> 2) | v5;
    v7 = (v6 >> 4) | v6;
    v8 = (v7 >> 8) | v7;
    v9 = ((v8 >> 16) | v8) + 1;
    *(uint32_u *)a1 = (uint32_t)(v9 >> 4);
    v10 = (v9 & 0xfffffffffffffff0) * 9;
    v11 = 0;
    do {
        *(uint64_u *)(((char *)(a1)) + v11 + 16) = 0x8080808080808080;
        *(uint64_u *)(((char *)(a1)) + v11 + 24) = 0x8080808080808080;
        v11 = v11 + 144;
    } while (v10 != v11);
    if (v1 == 0) {
        return v2;
    }
    v12 = (void *)(v3 + 16);
    v13 = v2;
    do {
        v14 = 0;
        do {
            v15 = ((char *)(v13)) + v14;
            if (sub_overflow_s8(0, *(uint8_t *)v15)) goto continue_b10;
            v16 = (uint64_t)v13 + (v14 << 3) + 16;
            v17 = *(uint32_u *)v16;
            v18 = *(uint32_u *)a1 - 1;
            v19 = ((v17 >> 16) ^ v17) * 0x85ebca6b;
            v20 = ((v19 >> 13) ^ v19) * 0xc2b2ae35;
            v21 = (v20 >> 16) ^ v20;
            v22 = v21 >> 7;
            for (;;) {
                v23 = v22 & v18;
                v24 = ((char *)(v2)) + (uint64_t)v23 * 144;
                v25 = *(uint128_t *)v24;
                v26 = movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0));
                if (v26 != 0) break;
                v22 = v23 + 1;
            }
            v27 = ctz32(v26);
            *(uint8_t *)(((char *)(v24)) + v27) = (uint8_t)v21 & 0x7f;
            *(uint64_u *)(((char *)(v24)) + (v27 << 3) + 16) = *(uint64_u *)v16;
            *(uint8_t *)v15 = 128;
        continue_b10:
            v14 = v14 + 1;
        } while (v14 != 16);
        v13 = ((char *)(v13)) + 144;
    } while (v13 != v12);
    return v2;
}

void *sub_1443dbba0(void *a1, uint32_t a2)
{
    uint32_t v1, v17, v18, v19, v20, v21, v22, v23, v26;
    void *v2, *v12, *v13, *v15, *v24;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v14, v16, v27;
    uint128_t v25;

    v1 = *(uint32_u *)a1;
    v2 = ((char *)(a1)) + 16;
    v3 = (uint64_t)v1 * 144 + (uint64_t)a1;
    v4 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v5 = (v4 >> 1) | v4;
    v6 = (v5 >> 2) | v5;
    v7 = (v6 >> 4) | v6;
    v8 = (v7 >> 8) | v7;
    v9 = ((v8 >> 16) | v8) + 1;
    *(uint32_u *)a1 = (uint32_t)(v9 >> 4);
    v10 = (v9 & 0xfffffffffffffff0) * 9;
    v11 = 0;
    do {
        *(uint64_u *)(((char *)(a1)) + v11 + 16) = 0x8080808080808080;
        *(uint64_u *)(((char *)(a1)) + v11 + 24) = 0x8080808080808080;
        v11 = v11 + 144;
    } while (v10 != v11);
    if (v1 == 0) {
        return v2;
    }
    v12 = (void *)(v3 + 16);
    v13 = v2;
    do {
        v14 = 0;
        do {
            v15 = ((char *)(v13)) + v14;
            if (sub_overflow_s8(0, *(uint8_t *)v15)) goto continue_b10;
            v16 = (uint64_t)v13 + (v14 << 3) + 16;
            v17 = *(uint32_u *)v16;
            v18 = *(uint32_u *)a1 - 1;
            v19 = ((v17 >> 16) ^ v17) * 0x85ebca6b;
            v20 = ((v19 >> 13) ^ v19) * 0xc2b2ae35;
            v21 = (v20 >> 16) ^ v20;
            v22 = v21 >> 7;
            for (;;) {
                v23 = v22 & v18;
                v24 = ((char *)(v2)) + (uint64_t)v23 * 144;
                v25 = *(uint128_t *)v24;
                v26 = movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0));
                if (v26 != 0) break;
                v22 = v23 + 1;
            }
            v27 = ctz32(v26);
            *(uint8_t *)(((char *)(v24)) + v27) = (uint8_t)v21 & 0x7f;
            *(uint64_u *)(((char *)(v24)) + (v27 << 3) + 16) = *(uint64_u *)v16;
            *(uint8_t *)v15 = 128;
        continue_b10:
            v14 = v14 + 1;
        } while (v14 != 16);
        v13 = ((char *)(v13)) + 144;
    } while (v13 != v12);
    return v2;
}

void sub_1443dbd00(struct s_1443dbd00_0 *a1, void *a2, void *a3)
{
    void *v1, *v3, *v4, *v6, *v9, *v11, *v13, *v15, *v17, *v21, *v25, *v26, *v29, *v31, *v33, *v36, *v38,
        *v42, *v44, *v48, *v49, *v51, *v53, *v57, *v59, *v63, *v65, *v66, *v68, *v69, *v71, *v73, *v76,
        *v78, *v82, *v87, *v89, *v92, *v94, *v98, *v100, *v101, *v102, *v106, *v108, *v111, *v113, *v115,
        *v117, *v120, *v122, *v125, *v127, *v129, *v131, *v133, *v136, *v137, *v139, *v142, *v144;
    uint64_t v2, v23, v24, v28, v46, v47, v55;
    float v5, v7, v27, v45, v67, v84, v85, v103, v104, v110, v112;
    v256_t v8, v10, v12, v14, v16, v18, v19, v20, v22, v30, v32, v34, v35, v37, v39, v40, v41, v43, v50,
        v52, v54, v56, v58, v60, v61, v62, v64, v70, v72, v74, v75, v77, v79, v80, v81, v83, v86, v88,
        v90, v91, v93, v95, v96, v97, v99, v105, v107, v109, v114, v116, v118, v119, v121, v123, v124,
        v126, v128, v130, v132, v134, v135, v138, v140, v141, v143, v145;
    uint8_t local_58[48];

    v1 = ((char *)(a3)) - 48;
    v2 = (uint64_t)v1 - (uint64_t)a2;
    v3 = ((char *)(a2)) + ((((int64_t)((uint64_t)a3 - (uint64_t)a2) >> 4) * -6148914691236517205) >> 1) * 48;
    if ((int64_t)v2 < 1921) {
        v4 = ((char *)(v3)) + 28;
        v5 = *(float_u *)v4;
        v6 = ((char *)(a2)) + 28;
        if (!(v5 > *(float_u *)v6)) {
            v7 = v5;
        } else {
            v8 = *(v256_u *)v3;
            v9 = ((char *)(v3)) + 16;
            *(v256_u *)&local_58[16] = *(v256_u *)v9;
            *(v256_u *)local_58 = v8;
            v10 = *(v256_u *)a2;
            v11 = ((char *)(a2)) + 16;
            *(v256_u *)v3 = v10;
            *(v256_u *)v9 = *(v256_u *)v11;
            v12 = *(v256_u *)local_58;
            *(v256_u *)v11 = *(v256_u *)&local_58[16];
            *(v256_u *)a2 = v12;
            v7 = *(float_u *)v4;
        }
        if (!(*(float_u *)(((char *)(a3)) - 20) > v7)) {
            v13 = v3;
        } else {
            v14 = *(v256_u *)v1;
            v15 = ((char *)(a3)) - 32;
            *(v256_u *)&local_58[16] = *(v256_u *)v15;
            *(v256_u *)local_58 = v14;
            v16 = *(v256_u *)v3;
            v17 = ((char *)(v3)) + 16;
            *(v256_u *)v15 = *(v256_u *)v17;
            *(v256_u *)v1 = v16;
            v18 = *(v256_u *)local_58;
            *(v256_u *)v3 = v18;
            *(v256_u *)v17 = *(v256_u *)&local_58[16];
            if (!(*(float_u *)v4 > *(float_u *)v6)) {
                v13 = v3;
            } else {
                v19 = *(v256_u *)v3;
                *(v256_u *)&local_58[16] = *(v256_u *)v17;
                *(v256_u *)local_58 = v19;
                v20 = *(v256_u *)a2;
                v21 = ((char *)(a2)) + 16;
                *(v256_u *)v17 = *(v256_u *)v21;
                *(v256_u *)v3 = v20;
                v22 = *(v256_u *)local_58;
                *(v256_u *)v21 = *(v256_u *)&local_58[16];
                *(v256_u *)a2 = v22;
                v13 = v3;
            }
        }
    } else {
        v23 = ((v2 >> 4) * 0xaaaaaaaaaaaaaaab + 1) >> 3;
        v24 = v23 * 48;
        v25 = ((char *)(a2)) + v24;
        v26 = ((char *)(v25)) + 28;
        v27 = *(float_u *)v26;
        v28 = v23 * 96 + (uint64_t)a2;
        v29 = ((char *)(a2)) + 28;
        if (v27 > *(float_u *)v29) {
            v30 = *(v256_u *)v25;
            v31 = ((char *)(v25)) + 16;
            *(v256_u *)&local_58[16] = *(v256_u *)v31;
            *(v256_u *)local_58 = v30;
            v32 = *(v256_u *)a2;
            v33 = ((char *)(a2)) + 16;
            *(v256_u *)v25 = v32;
            *(v256_u *)v31 = *(v256_u *)v33;
            v34 = *(v256_u *)local_58;
            *(v256_u *)v33 = *(v256_u *)&local_58[16];
            *(v256_u *)a2 = v34;
            v27 = *(float_u *)v26;
        }
        if (*(float_u *)(v28 + 28) > v27) {
            v35 = *(v256_u *)v28;
            v36 = (void *)(v28 + 16);
            *(v256_u *)&local_58[16] = *(v256_u *)v36;
            *(v256_u *)local_58 = v35;
            v37 = *(v256_u *)v25;
            v38 = ((char *)(v25)) + 16;
            *(v256_u *)v36 = *(v256_u *)v38;
            *(v256_u *)v28 = v37;
            v39 = *(v256_u *)local_58;
            *(v256_u *)v38 = *(v256_u *)&local_58[16];
            *(v256_u *)v25 = v39;
            if (*(float_u *)v26 > *(float_u *)v29) {
                v40 = *(v256_u *)v25;
                *(v256_u *)&local_58[16] = *(v256_u *)v38;
                *(v256_u *)local_58 = v40;
                v41 = *(v256_u *)a2;
                v42 = ((char *)(a2)) + 16;
                *(v256_u *)v38 = *(v256_u *)v42;
                *(v256_u *)v25 = v41;
                v43 = *(v256_u *)local_58;
                *(v256_u *)v42 = *(v256_u *)&local_58[16];
                *(v256_u *)a2 = v43;
            }
        }
        v44 = ((char *)(v3)) + 28;
        v45 = *(float_u *)v44;
        v46 = v24 + (uint64_t)v3;
        v47 = ((-v23 << 1) - v23) << 4;
        v48 = ((char *)(v3)) + v47;
        v49 = ((char *)(v48)) + 28;
        if (v45 > *(float_u *)v49) {
            v50 = *(v256_u *)v3;
            v51 = ((char *)(v3)) + 16;
            *(v256_u *)&local_58[16] = *(v256_u *)v51;
            *(v256_u *)local_58 = v50;
            v52 = *(v256_u *)v48;
            v53 = ((char *)(v48)) + 16;
            *(v256_u *)v51 = *(v256_u *)v53;
            *(v256_u *)v3 = v52;
            v54 = *(v256_u *)local_58;
            *(v256_u *)v53 = *(v256_u *)&local_58[16];
            *(v256_u *)v48 = v54;
            v45 = *(float_u *)v44;
        }
        v55 = v23 << 1;
        if (*(float_u *)(v46 + 28) > v45) {
            v56 = *(v256_u *)v46;
            v57 = (void *)(v46 + 16);
            *(v256_u *)&local_58[16] = *(v256_u *)v57;
            *(v256_u *)local_58 = v56;
            v58 = *(v256_u *)v3;
            v59 = ((char *)(v3)) + 16;
            *(v256_u *)v57 = *(v256_u *)v59;
            *(v256_u *)v46 = v58;
            v60 = *(v256_u *)local_58;
            *(v256_u *)v59 = *(v256_u *)&local_58[16];
            *(v256_u *)v3 = v60;
            if (*(float_u *)v44 > *(float_u *)v49) {
                v61 = *(v256_u *)v3;
                *(v256_u *)&local_58[16] = *(v256_u *)v59;
                *(v256_u *)local_58 = v61;
                v62 = *(v256_u *)v48;
                v63 = ((char *)(v48)) + 16;
                *(v256_u *)v59 = *(v256_u *)v63;
                *(v256_u *)v3 = v62;
                v64 = *(v256_u *)local_58;
                *(v256_u *)v63 = *(v256_u *)&local_58[16];
                *(v256_u *)v48 = v64;
            }
        }
        v65 = ((char *)(v1)) + v47;
        v66 = ((char *)(v65)) + 28;
        v67 = *(float_u *)v66;
        v68 = ((char *)(v1)) + (((-v55 << 1) - v55) << 4);
        v69 = ((char *)(v68)) + 28;
        if (v67 > *(float_u *)v69) {
            v70 = *(v256_u *)v65;
            v71 = ((char *)(v65)) + 16;
            *(v256_u *)&local_58[16] = *(v256_u *)v71;
            *(v256_u *)local_58 = v70;
            v72 = *(v256_u *)v68;
            v73 = ((char *)(v68)) + 16;
            *(v256_u *)v71 = *(v256_u *)v73;
            *(v256_u *)v65 = v72;
            v74 = *(v256_u *)local_58;
            *(v256_u *)v73 = *(v256_u *)&local_58[16];
            *(v256_u *)v68 = v74;
            v67 = *(float_u *)v66;
        }
        if (*(float_u *)(((char *)(a3)) - 20) > v67) {
            v75 = *(v256_u *)v1;
            v76 = ((char *)(a3)) - 32;
            *(v256_u *)&local_58[16] = *(v256_u *)v76;
            *(v256_u *)local_58 = v75;
            v77 = *(v256_u *)v65;
            v78 = ((char *)(v65)) + 16;
            *(v256_u *)v76 = *(v256_u *)v78;
            *(v256_u *)v1 = v77;
            v79 = *(v256_u *)local_58;
            *(v256_u *)v78 = *(v256_u *)&local_58[16];
            *(v256_u *)v65 = v79;
            if (*(float_u *)v66 > *(float_u *)v69) {
                v80 = *(v256_u *)v65;
                *(v256_u *)&local_58[16] = *(v256_u *)v78;
                *(v256_u *)local_58 = v80;
                v81 = *(v256_u *)v68;
                v82 = ((char *)(v68)) + 16;
                *(v256_u *)v78 = *(v256_u *)v82;
                *(v256_u *)v65 = v81;
                v83 = *(v256_u *)local_58;
                *(v256_u *)v82 = *(v256_u *)&local_58[16];
                *(v256_u *)v68 = v83;
            }
        }
        v84 = *(float_u *)v44;
        if (!(v84 > *(float_u *)v26)) {
            v85 = v84;
        } else {
            v86 = *(v256_u *)v3;
            v87 = ((char *)(v3)) + 16;
            *(v256_u *)&local_58[16] = *(v256_u *)v87;
            *(v256_u *)local_58 = v86;
            v88 = *(v256_u *)v25;
            v89 = ((char *)(v25)) + 16;
            *(v256_u *)v87 = *(v256_u *)v89;
            *(v256_u *)v3 = v88;
            v90 = *(v256_u *)local_58;
            *(v256_u *)v89 = *(v256_u *)&local_58[16];
            *(v256_u *)v25 = v90;
            v85 = *(float_u *)v44;
        }
        if (!(*(float_u *)v66 > v85)) {
            v13 = v3;
        } else {
            v91 = *(v256_u *)v65;
            v92 = ((char *)(v65)) + 16;
            *(v256_u *)&local_58[16] = *(v256_u *)v92;
            *(v256_u *)local_58 = v91;
            v93 = *(v256_u *)v3;
            v94 = ((char *)(v3)) + 16;
            *(v256_u *)v92 = *(v256_u *)v94;
            *(v256_u *)v65 = v93;
            v95 = *(v256_u *)local_58;
            *(v256_u *)v3 = v95;
            *(v256_u *)v94 = *(v256_u *)&local_58[16];
            if (!(*(float_u *)v44 > *(float_u *)v26)) {
                v13 = v3;
            } else {
                v96 = *(v256_u *)v3;
                *(v256_u *)&local_58[16] = *(v256_u *)v94;
                *(v256_u *)local_58 = v96;
                v97 = *(v256_u *)v25;
                v98 = ((char *)(v25)) + 16;
                *(v256_u *)v94 = *(v256_u *)v98;
                *(v256_u *)v3 = v97;
                v99 = *(v256_u *)local_58;
                *(v256_u *)v98 = *(v256_u *)&local_58[16];
                *(v256_u *)v25 = v99;
                v13 = v3;
            }
        }
    }
    while ((uint64_t)v13 > (uint64_t)a2) {
        if (f32_lessgreater(*(float_u *)(((char *)(v13)) - 20), *(float_u *)(((char *)(v13)) + 28))) break;
        v13 = ((char *)(v13)) - 48;
    }
    v100 = ((char *)(v3)) + 48;
    while ((uint64_t)v100 < (uint64_t)a3) {
        if (f32_lessgreater(*(float_u *)(((char *)(v100)) + 28), *(float_u *)(((char *)(v13)) + 28))) break;
        v100 = ((char *)(v100)) + 48;
    }
    v101 = v100;
    v102 = v13;
    for (;;) {
        if ((uint64_t)v100 < (uint64_t)a3) {
            v103 = *(float_u *)(((char *)(v13)) + 28);
            v104 = *(float_u *)(((char *)(v100)) + 28);
            if (!(v103 > v104)) {
                if (v104 > v103) goto L_b39;
                if (v100 != v101) {
                    v105 = *(v256_u *)v101;
                    v106 = ((char *)(v101)) + 16;
                    *(v256_u *)&local_58[16] = *(v256_u *)v106;
                    *(v256_u *)local_58 = v105;
                    v107 = *(v256_u *)v100;
                    v108 = ((char *)(v100)) + 16;
                    *(v256_u *)v106 = *(v256_u *)v108;
                    *(v256_u *)v101 = v107;
                    v109 = *(v256_u *)local_58;
                    *(v256_u *)v108 = *(v256_u *)&local_58[16];
                    *(v256_u *)v100 = v109;
                }
                v101 = ((char *)(v101)) + 48;
            }
            v100 = ((char *)(v100)) + 48;
            continue;
        }
    L_b39:
        if ((uint64_t)v102 > (uint64_t)a2) {
            for (;;) {
                v110 = *(float_u *)(((char *)(v13)) + 28);
                v111 = ((char *)(v102)) - 48;
                v112 = *(float_u *)(((char *)(v102)) - 20);
                if (!(v112 > v110)) {
                    if (v110 > v112) break;
                    v113 = ((char *)(v13)) - 48;
                    if (v102 == v13) {
                        v13 = v113;
                    } else {
                        v114 = *(v256_u *)v113;
                        v115 = ((char *)(v13)) - 32;
                        *(v256_u *)&local_58[16] = *(v256_u *)v115;
                        *(v256_u *)local_58 = v114;
                        v116 = *(v256_u *)v111;
                        v117 = ((char *)(v102)) - 32;
                        *(v256_u *)v115 = *(v256_u *)v117;
                        *(v256_u *)v113 = v116;
                        v118 = *(v256_u *)local_58;
                        *(v256_u *)v117 = *(v256_u *)&local_58[16];
                        *(v256_u *)v111 = v118;
                        v13 = v113;
                    }
                }
                if ((uint64_t)v111 <= (uint64_t)a2) goto L_b49;
                v102 = v111;
            }
        }
        v111 = v102;
    L_b49:
        if (v100 == a3 && v111 == a2) {
            a1->f0x0_64 = (uint64_t)v13;
            a1->f0x8_64 = (uint64_t)v101;
            return;
        }
        if (v111 == a2) {
            if (v101 != v100) {
                v119 = *(v256_u *)v13;
                v120 = ((char *)(v13)) + 16;
                *(v256_u *)&local_58[16] = *(v256_u *)v120;
                *(v256_u *)local_58 = v119;
                v121 = *(v256_u *)v101;
                v122 = ((char *)(v101)) + 16;
                *(v256_u *)v120 = *(v256_u *)v122;
                *(v256_u *)v13 = v121;
                v123 = *(v256_u *)local_58;
                *(v256_u *)v122 = *(v256_u *)&local_58[16];
                *(v256_u *)v101 = v123;
            }
            v124 = *(v256_u *)v13;
            v125 = ((char *)(v13)) + 16;
            *(v256_u *)&local_58[16] = *(v256_u *)v125;
            *(v256_u *)local_58 = v124;
            v126 = *(v256_u *)v100;
            v127 = ((char *)(v100)) + 16;
            *(v256_u *)v125 = *(v256_u *)v127;
            *(v256_u *)v13 = v126;
            v128 = *(v256_u *)local_58;
            *(v256_u *)v127 = *(v256_u *)&local_58[16];
            *(v256_u *)v100 = v128;
            v100 = ((char *)(v100)) + 48;
            v13 = ((char *)(v13)) + 48;
            v101 = ((char *)(v101)) + 48;
            v102 = a2;
        } else {
            v102 = ((char *)(v111)) - 48;
            if (__builtin_expect(!!(v100 == a3), 1)) {
                v129 = ((char *)(v13)) - 48;
                if (__builtin_expect(!!(v111 != v13), 0)) {
                    v130 = *(v256_u *)v102;
                    v131 = ((char *)(v111)) - 32;
                    *(v256_u *)&local_58[16] = *(v256_u *)v131;
                    *(v256_u *)local_58 = v130;
                    v132 = *(v256_u *)v129;
                    v133 = ((char *)(v13)) - 32;
                    *(v256_u *)v131 = *(v256_u *)v133;
                    *(v256_u *)v102 = v132;
                    v134 = *(v256_u *)local_58;
                    *(v256_u *)v133 = *(v256_u *)&local_58[16];
                    *(v256_u *)v129 = v134;
                }
                v135 = *(v256_u *)v129;
                v136 = ((char *)(v13)) - 32;
                *(v256_u *)&local_58[16] = *(v256_u *)v136;
                *(v256_u *)local_58 = v135;
                v137 = ((char *)(v101)) - 48;
                v138 = *(v256_u *)v137;
                v139 = ((char *)(v101)) - 32;
                *(v256_u *)v136 = *(v256_u *)v139;
                *(v256_u *)v129 = v138;
                v140 = *(v256_u *)local_58;
                *(v256_u *)v139 = *(v256_u *)&local_58[16];
                *(v256_u *)v137 = v140;
                v13 = v129;
                v101 = v137;
            } else {
                v141 = *(v256_u *)v100;
                v142 = ((char *)(v100)) + 16;
                *(v256_u *)&local_58[16] = *(v256_u *)v142;
                *(v256_u *)local_58 = v141;
                v143 = *(v256_u *)v102;
                v144 = ((char *)(v111)) - 32;
                *(v256_u *)v142 = *(v256_u *)v144;
                *(v256_u *)v100 = v143;
                v145 = *(v256_u *)local_58;
                *(v256_u *)v144 = *(v256_u *)&local_58[16];
                *(v256_u *)v102 = v145;
                v100 = ((char *)(v100)) + 48;
            }
        }
    }
}

struct s_140196350_32 *class_146521200::vf46(struct s_140196350_32 *a2, struct s_140365640_2 *a3, struct s_142a40e40_32 *a4, uint64_t a5)
{
    struct s_1443dc520_32 *v1;
    struct s_1443dc520_33 *v2;
    int32_t v3, v5, v8, v9, v10, v11, v14, v15, v16, v19, v20;
    struct s_1451fcd90_0 *v4;
    uint64_t v6, v7, v12, v13, v17, v18;
    uint64_t local_40;

    a2->f0x0_32 = *(uint32_u *)&g_14ab4344c;
    a2->f0x4_32 = 0xffffffff;
    if (a4->f0x2d_8 != 1) {
        v1 = (struct s_1443dc520_32 *)a5;
        if (((uint32_t)sub_1450b4690(v1->f0x0_32, v1->f0x4_32) & 0xfffffffe) != 6) {
            v2 = (struct s_1443dc520_33 *)sub_144dd7690(a4->f0x20_32);
            if (__builtin_expect(!!(v2 == NULL), 1)) {
                this->f0x270_32 = 0xe38fcf16;
                return a2;
            }
            v3 = v2->f0x4_32;
            this->f0x270_32 = v3;
            v4 = (struct s_1451fcd90_0 *)a3->f0x0_64;
            v5 = (uint32_t)sub_1451fcdb0(v4);
            if (v5 == 0 || v4 == NULL) goto L_b29;
            v6 = 0;
            v7 = v5 - 1;
            for (;;) {
                v8 = (uint32_t)(v6 + v7) >> 1;
                v9 = (uint32_t)sub_1451fcd90(v4, v8);
                if (v9 < v3) {
                    v6 = v8 + 1;
                } else {
                    if (v9 <= v3) {
                        v10 = v8;
                        break;
                    }
                    v7 = v8 - 1;
                }
                if ((int32_t)v6 > (int32_t)v7) goto L_b29;
            }
        } else {
            this->f0x270_32 = 0xe41107b;
            v4 = (struct s_1451fcd90_0 *)a3->f0x0_64;
            v11 = (uint32_t)sub_1451fcdb0(v4);
            if (v11 == 0) goto L_b29;
            if (v4 == NULL) goto L_b29;
            v12 = 0;
            v13 = v11 - 1;
            for (;;) {
                v14 = (uint32_t)(v12 + v13) >> 1;
                v15 = (uint32_t)sub_1451fcd90(v4, v14);
                if (v15 < 0xe41107b) {
                    v12 = v14 + 1;
                } else {
                    if (v15 == 0xe41107b) {
                        v10 = v14;
                        break;
                    }
                    v13 = v14 - 1;
                }
                if ((int32_t)v12 > (int32_t)v13) goto L_b29;
            }
        }
    } else {
        this->f0x270_32 = 0x79090287;
        v4 = (struct s_1451fcd90_0 *)a3->f0x0_64;
        v16 = (uint32_t)sub_1451fcdb0(v4);
        if (v16 == 0) goto L_b29;
        if (v4 == NULL) goto L_b29;
        v17 = 0;
        v18 = v16 - 1;
        for (;;) {
            v19 = (uint32_t)(v17 + v18) >> 1;
            v20 = (uint32_t)sub_1451fcd90(v4, v19);
            if (v20 < 0x79090287) {
                v17 = v19 + 1;
            } else {
                if (v20 == 0x79090287) {
                    v10 = v19;
                    break;
                }
                v18 = v19 - 1;
            }
            if ((int32_t)v17 > (int32_t)v18) goto L_b29;
        }
    }
    sub_145213f90(((struct s_140196350_32 *)(&local_40)), v4, a3->f0xc_32, v10);
    a2->f0x0_64 = local_40;
    return a2;
L_b29:
    local_40 = 0xffffffffffffffff;
    a2->f0x0_64 = local_40;
    return a2;
}

void *class_1465fa9f0::vf46(void *a2, struct s_140365640_2 *a3, struct s_140210970_34 *a4)
{
    struct s_1451fcd90_0 *v1;
    uint32_t v2, v5, v6, v7, v8, v11, v12;
    uint64_t v3, v4, v9, v10;
    uint64_t local_38;

    if (a4->f0x2d_8 != 1) {
        this->f0x270_32 = 0xbeddd50c;
        v1 = (struct s_1451fcd90_0 *)a3->f0x0_64;
        v2 = (uint32_t)sub_1451fcdb0(v1);
        if (v2 == 0) {
            local_38 = 0xffffffffffffffff;
            *(uint64_u *)a2 = local_38;
            return a2;
        }
        if (v1 == NULL) {
            local_38 = 0xffffffffffffffff;
            *(uint64_u *)a2 = local_38;
            return a2;
        }
        v3 = 0;
        v4 = v2 - 1;
        for (;;) {
            v5 = (uint32_t)(v3 + v4) >> 1;
            v6 = (uint32_t)sub_1451fcd90(v1, v5);
            if (v6 < 0xbeddd50c) {
                v3 = v5 + 1;
            } else {
                if (v6 == 0xbeddd50c) {
                    v7 = v5;
                    break;
                }
                v4 = v5 - 1;
            }
            if ((int32_t)v3 > (int32_t)v4) {
                local_38 = 0xffffffffffffffff;
                *(uint64_u *)a2 = local_38;
                return a2;
            }
        }
    } else {
        this->f0x270_32 = 0x961d85c8;
        v1 = (struct s_1451fcd90_0 *)a3->f0x0_64;
        v8 = (uint32_t)sub_1451fcdb0(v1);
        if (__builtin_expect(!!(v8 == 0), 1)) {
            local_38 = 0xffffffffffffffff;
            *(uint64_u *)a2 = local_38;
            return a2;
        }
        if (v1 == NULL) {
            local_38 = 0xffffffffffffffff;
            *(uint64_u *)a2 = local_38;
            return a2;
        }
        v9 = 0;
        v10 = v8 - 1;
        for (;;) {
            v11 = (uint32_t)(v9 + v10) >> 1;
            v12 = (uint32_t)sub_1451fcd90(v1, v11);
            if (v12 < 0x961d85c8) {
                v9 = v11 + 1;
            } else {
                if (v12 == 0x961d85c8) {
                    v7 = v11;
                    break;
                }
                v10 = v11 - 1;
            }
            if ((int32_t)v9 > (int32_t)v10) {
                local_38 = 0xffffffffffffffff;
                *(uint64_u *)a2 = local_38;
                return a2;
            }
        }
    }
    sub_145213f90(((struct s_140196350_32 *)(&local_38)), v1, a3->f0xc_32, v7);
    *(uint64_u *)a2 = local_38;
    return a2;
}

int32_t sub_1443dc7f0(uint8_t a1)
{
    uint8_t v1;
    uint32_t v2;

    v1 = a1 - 1;
    if (v1 > 7) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)(g_1465fc2b8 + ((uint64_t)v1 << 2));
    }
    return v2;
}

void sub_1443dc810(void)
{
    sub_145271bd0(((struct s_140004c80_0 *)(&g_149ce2038)), 0xdf04e7b4);
    sub_145271bd0(((struct s_140004c80_0 *)(&g_149ce2070)), 0xf391e8d6);
    sub_145271bd0(((struct s_140004c80_0 *)(&g_149ce20a8)), 0xbe03fea1);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149ce1fa8)), 0x6cd1019f, 4.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149ce1fb8)), 0xe7ad66ee, 2500.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149e2fed0)), 0xe4194096, 2500.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149ce1fc8)), 0x92ab40be, 10.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149ce1fd8)), 0xe6958e0f, 6.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149ce1fe8)), 0xa7fd712a, 10.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149ce1ff8)), 0x7cd8319f, 200.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149ce2008)), 0xa7b8ae8, 500.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149ce2018)), 0xbeaa77f8, 5000.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149ce2028)), 0x3ade28ad, 1000.0f); return;
}

void sub_1443dc960(void)
{
    sub_1400fd6e0(((struct s_1400716e0_0 *)(&g_149ce1f40)));
    sub_140359aa0();
    sub_140359b30();
    *(uint64_u *)&g_149e8c720 = 0;
    sub_140522430(((struct s_1400716e0_0 *)(&g_149ce1f40))); return;
}

void sub_1443dc9a0(void)
{
    uint32_t v1, v2, v5, v7, v9;
    bool v3, v6, v11, v15;
    uint64_t v4;
    int64_t v8, v10, v12, v13, v14;
    uint64_t local_30;

    v1 = *(uint32_u *)&g_149ce1f68;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&g_149ce1f68, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 == v2) {
                sub_140323580(((struct s_14002cd70_36 *)(&g_149ce1f68))); return;
            }
            v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
        } else {
            v4 = v1;
            v5 = atomic_cas32((uint64_t)&g_149ce1f68, v1, v1 + 256);
            v6 = v1 == v5;
            if (v1 != v5) {
                v1 = v6 ? v4 : (uint64_t)v5;
                continue;
            }
            v7 = ((uint32_t)*(uint64_u *)&g_149ce1f70 >> 7) & 0xffffff;
            if (v7 != 0) {
                v8 = *(uint64_u *)&g_149ce1f70;
                v9 = v7;
                for (;;) {
                    if (__builtin_expect(!!(v8 < 4294967296), 0)) {
                        pause();
                        v8 = *(uint64_u *)&g_149ce1f70;
                    } else {
                        v10 = atomic_cas64((uint64_t)&g_149ce1f70, (uint64_t)v8, (uint64_t)(v8 + -4294967296));
                        v11 = v8 == v10;
                        v12 = v11 ? v8 : v10;
                        if (v8 == v12) goto L_b17;
                        v8 = v12;
                    }
                    if (v9 == 1) break;
                    v9 = v9 - 1;
                }
            }
            v13 = *(uint64_u *)&g_149ce1f70;
            do {
                local_30 = v13;
                for (; v13 <= 4294967295; v13 = local_30) {
                    if ((uint8_t)sub_140006180(&g_149ce1f70, 1, &local_30) != 0) goto L_b17;
                }
                v14 = atomic_cas64((uint64_t)&g_149ce1f70, (uint64_t)v13, (uint64_t)(v13 + -4294967296));
                v15 = v13 == v14;
                v13 = v15 ? v13 : v14;
            } while (local_30 != (uint64_t)v13);
        L_b17:
            v1 = v4;
        }
    }
}

void sub_1443dcab0(void)
{
    uint32_t v1, v2, v3, v5, v8, v10, v12;
    bool v4, v9, v14, v18;
    uint64_t v6, v7;
    int64_t v11, v13, v15, v16, v17;
    uint64_t local_38;

    v1 = *(uint32_u *)&g_14aa31a7c;
    if (!((float)(int64_t)(uint64_t)v1 > (float)(int64_t)(uint64_t)*(uint32_u *)&g_149ce20f0 + *(float_u *)(g_149ce2028 + ((uint64_t)*(uint8_t *)&g_149ce2034 << 2)))) {
        return;
    }
    v2 = *(uint32_u *)&g_149ce1f68;
    for (;;) {
        if ((v2 & 0x10000ff) == 0) {
            v3 = atomic_cas32((uint64_t)&g_149ce1f68, v2, v2 | 0x1000000);
            v4 = v2 == v3;
            if (v2 != v3) {
                v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
                continue;
            }
            v5 = *(uint32_u *)&g_149187ca4;
            *(uint32_u *)&g_149e8c734 = 0;
            if (v5 != 0) {
                v6 = (uint64_t)v5 << 5;
                if (*(uint32_u *)&g_149e8c730 < v5) {
                    *(uint32_u *)&g_149e8c730 = v5;
                }
                memcpy(&g_149e8c740, &g_149187cb0, v6);
                *(uint32_u *)&g_149e8c734 = v5;
            }
            *(uint32_u *)&g_149ce20f0 = v1;
            sub_140465670(((struct s_14002cd70_36 *)(&g_149ce1f68))); return;
        }
        v7 = v2;
        v8 = atomic_cas32((uint64_t)&g_149ce1f68, v2, v2 + 0x10000);
        v9 = v2 == v8;
        if (v2 != v8) {
            v2 = v9 ? v7 : (uint64_t)v8;
            continue;
        }
        v10 = ((uint32_t)*(uint64_u *)&g_149ce1f78 >> 7) & 0xffffff;
        if (v10 != 0) {
            v11 = *(uint64_u *)&g_149ce1f78;
            v12 = v10;
            for (;;) {
                if (__builtin_expect(!!(v11 < 4294967296), 0)) {
                    pause();
                    v11 = *(uint64_u *)&g_149ce1f78;
                } else {
                    v13 = atomic_cas64((uint64_t)&g_149ce1f78, (uint64_t)v11, (uint64_t)(v11 + -4294967296));
                    v14 = v11 == v13;
                    v15 = v14 ? v11 : v13;
                    if (v11 == v15) goto L_b18;
                    v11 = v15;
                }
                if (v12 == 1) break;
                v12 = v12 - 1;
            }
        }
        v16 = *(uint64_u *)&g_149ce1f78;
        do {
            local_38 = v16;
            for (; v16 <= 4294967295; v16 = local_38) {
                if ((uint8_t)sub_140006180(&g_149ce1f78, 1, &local_38) != 0) goto L_b18;
            }
            v17 = atomic_cas64((uint64_t)&g_149ce1f78, (uint64_t)v16, (uint64_t)(v16 + -4294967296));
            v18 = v16 == v17;
            v16 = v18 ? v16 : v17;
        } while (local_38 != (uint64_t)v16);
    L_b18:
        v2 = v7;
    }
}

float sub_1443dcc60(struct s_1443dcc60_0 *a1)
{
    float v1;

    if (a1 == NULL) {
        return 225.0f;
    }
    v1 = a1->f0x20_f32;
    return v1 * v1;
}

void *sub_1443dcc80(struct s_1443dcc80_0 *a1)
{
    struct s_145351650_1 *v1;
    struct s_1443dcc80_36 *v2;
    int16_t v3, v15, v19;
    struct s_1443dcc80_33 *v4;
    struct s_1443dcc80_34 *v5;
    uint64_t v6, v7, v8, v17, v18, v23, v25;
    uint16_t v9, v10, v14, v22;
    uint32_t v11, v12, v13, v26;
    void *v16, *v21, *v28;
    struct s_1443dcc80_37 *v20;
    struct s_1443dcc80_38 *v24;
    struct s_144dd3550_0 *v27;
    uint8_t local_58[32];

    if (a1 == NULL) {
        return NULL;
    }
    if (a1->f0x20_64 == 0) {
        return NULL;
    }
    v1 = (struct s_145351650_1 *)sub_144e258f0(a1);
    if (v1 == NULL) {
        v2 = (struct s_1443dcc80_36 *)sub_144e7de50(a1, 0xffffffff);
    } else {
        sub_145351650(((struct s_145351650_0 *)(local_58)), v1);
        v3 = *(uint16_u *)&local_58[8];
        if (v3 >= *(int16_u *)&local_58[10]) {
            v2 = NULL;
        } else {
            v4 = ((struct s_1443dcc80_33 *)(*(ptr_u *)local_58));
            v5 = (struct s_1443dcc80_34 *)v4->f0x170_64;
            v6 = (uint16_t)v3;
            for (;;) {
                if (v5 != NULL) {
                    v6 = *(uint16_u *)(v5->f0x158_64 + (uint64_t)(uint32_t)(int16_t)v6 * 24 + 8);
                }
                v7 = (uint32_t)sub_1454e3ba0(v5, (uint16_t)v6) << 2;
                v8 = (int64_t)(int16_t)v6 * 112 + *(uint64_u *)(v4->f0x1a8_64 + 32);
                v9 = *(uint16_u *)(v8 + ((int64_t)*(int32_u *)(g_1466c7130 + v7) << 1) + 26);
                v10 = *(uint16_u *)(v8 + ((int64_t)*(int32_u *)(g_146161460 + v7) << 1) + 26);
                if (__builtin_expect(!!(v9 >= v10), 0)) {
                    v11 = v9;
                } else {
                    v11 = v9;
                    for (;;) {
                        if (((uint16_t (*)(FD_ANYARGS))VCALL(v4, 129))(v4, v11)   != 0xffff) break;
                        v12 = v11 + 1;
                        if (v10 == (uint16_t)v12) goto L_b16;
                        v11 = v12;
                    }
                }
                if ((uint16_t)v11 < v10) {
                    for (;;) {
                        v2 = (struct s_1443dcc80_36 *)sub_1443dcf00(a1, (uint16_t)v11, 0);
                        if (v2 != NULL) goto break_b24;
                        for (;;) {
                            v13 = v11 + 1;
                            if (v10 == (uint16_t)v13) goto L_b16;
                            if (__builtin_expect(!!(((uint16_t (*)(FD_ANYARGS))VCALL(v4, 129))(v4, v13)   != 0xffff), 1)) {
                                v11 = v13;
                                break;
                            }
                            v11 = v13;
                        }
                    }
                }
            L_b16:
                v14 = *(uint16_u *)&local_58[8];
                v6 = (uint64_t)v14 + 1;
                *(uint16_u *)&local_58[8] = v6;
                v4 = ((struct s_1443dcc80_33 *)(*(ptr_u *)local_58));
                v5 = (struct s_1443dcc80_34 *)v4->f0x170_64;
                v15 = *(uint16_u *)&local_58[10];
                if ((((int16_t)v6 < v15) & (v5 != NULL)) != 1) goto continue_b22;
                v16 = (void *)v5->f0x158_64;
                v17 = 1 - (uint32_t)(uint16_t)v15;
                v6 = (int16_t)v6;
                v18 = (uint32_t)v14 + 2;
                for (;;) {
                    v19 = *(uint16_u *)(((char *)(v16)) + (uint64_t)(uint32_t)v6 * 24 + 8);
                    if (v19 != -1 && *(uint16_u *)(v5->f0x180_64 + ((uint64_t)(uint32_t)v19 << 1)) != 0xffff) break;
                    *(uint16_u *)&local_58[8] = v18;
                    if ((uint16_t)(v17 + v18 + 1) == 2) {
                        v2 = NULL;
                        goto break_b24;
                    }
                    v6 = v6 + 1;
                    v18 = (uint32_t)v18 + 1;
                }
            continue_b22:
                if ((int16_t)v6 >= v15) {
                    v2 = NULL;
                    break;
                }
            }
        }
    break_b24:
        v20 = ((struct s_140007c20_0 *)(*(ptr_u *)&local_58[16]));
        if (__builtin_expect(!!(v20 != NULL), 0)) {
            v21 = *(ptr_u *)&local_58[24];
            v22 = *(uint16_u *)v21;
            *(uint16_u *)v21 = v22 - 1;
            if (v22 == 1) {
                v23 = v20->f0x18_64;
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
                    v24 = ((struct s_140054df0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                    v24->f0x1440_8 = 1;
                    v25 = sub_1400063f0();
                    v24->f0x1438_64 = v25;
                } else {
                    v25 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                }
                if (v25 != v23) {
                    sub_1402c59f0(v20);
                }
            }
        }
    }
    if (v2 != NULL) {
        v26 = v2->f0xcc_32;
        v27 = (struct s_144dd3550_0 *)sub_144ddb100(0);
        sub_144dd3330(((void *)(v26)), local_58);
        v28 = (void *)sub_144dd3550(v27, *(uint32_u *)local_58, 179);
        return v28;
    }
    return NULL;
}

uint64_t sub_1443dcf00(struct s_144e7de50_0 *a1, uint16_t a2, uint8_t a3)
{
    return ((uint64_t)(sub_1443dcf30(((struct s_140260a80_0 *)(sub_144e7de50(a1, 0xffffffff))), a2, a3)));
}

void *sub_1443dcf30(struct s_145125140_0 *a1, uint16_t a2, uint8_t a3)
{
    uint64_t v1, v4;
    uint32_t v2, v5;
    void *v3;
    struct s_144dd3550_0 *v6;
    uint32_t local_9c;
    uint8_t local_98[44];

    *(uint64_u *)&local_98[32] = 0;
    *(uint32_u *)&local_98[40] = 0;
    if (a1 == NULL) {
        v1 = 0;
        return (void *)(v1 != 0 ? v1 : (a3 != 0 ? 0 : (uint64_t)a1));
    }
    sub_145125140(a1, ((struct s_144f23810_1 *)(local_98)));
    v2 = *(uint32_u *)&local_98[40];
    if (v2 == 0) {
        v1 = 0;
        return (void *)(v1 != 0 ? v1 : (a3 != 0 ? 0 : (uint64_t)a1));
    }
    v3 = *(ptr_u *)&local_98[32];
    v4 = (uint64_t)v2 << 3;
    while (*(uint32_u *)(((char *)(v3)) + 4) != a2) {
        if (v4 == 8) {
            v1 = 0;
            return (void *)(v1 != 0 ? v1 : (a3 != 0 ? 0 : (uint64_t)a1));
        }
        v3 = ((char *)(v3)) + 8;
        v4 = v4 - 8;
    }
    v5 = *(uint32_u *)v3;
    v6 = (struct s_144dd3550_0 *)sub_144ddb100(0);
    sub_144dd3330(((void *)(v5)), &local_9c);
    v1 = ((uint64_t)(sub_144dd3550(v6, local_9c, 230)));
    return (void *)(v1 != 0 ? v1 : (a3 != 0 ? 0 : (uint64_t)a1));
}

void sub_1443dcff0(struct s_1443dcff0_0 *a1, struct s_1443dcff0_1 *a2, uint64_t a3, void *a4, uint64_t a5, uint32_t a6, uint64_t a7)
{
    uint8_t v1, v37;
    struct s_1443dcc80_0 *v2;
    struct s_1443dcff0_32 *v3;
    uint32_t v4, v19, v20, v22, v27, v29, v30, v33, v34, v36, v41, v42, v43, v47, v48, v50;
    uint64_t v5, v6, v28, v31, v38, v40, v44, v45, v51;
    void *v7, *v25, *v35, *v49;
    uint16_t v8;
    struct s_1443dcff0_34 *v9;
    struct s_1443dcff0_35 *v10;
    bool v11, v16;
    uint128_t v12, v13, v15, v24;
    struct s_1443dcff0_36 *v14;
    float v17, v18, v21, v23;
    struct s_1443dcff0_37 *v26;
    struct s_1443dcff0_38 *v32;
    struct s_1443dcff0_39 *v39;
    struct s_1443dcff0_40 *v46;
    uint32_t local_1a4;
    uint32_t local_1a0;
    uint8_t local_19c[20];
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[64];
    uint8_t local_b8[64];

    if (a1->f0x8_64 == 0) {
        return;
    }
    v1 = a1->f0x154_8 & 1;
    *(uint64_u *)&local_19c[4] = a3;
    if (v1 == 0) {
        v2 = NULL;
    } else {
        v2 = (struct s_1443dcc80_0 *)a1->f0x48_64;
    }
    v3 = (struct s_1443dcff0_32 *)sub_1443dcc80(v2);
    if (v3 == NULL) {
        v3 = (struct s_1443dcff0_32 *)sub_144e7e0f0(((struct s_140258b20_0 *)(sub_144ddb100(0))), 0x5601c41c, 179);
    }
    v4 = a2->f0x0_32;
    v5 = ((uint64_t)v4 & 0xffffffffffff0000) | 0xffff;
    v6 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v4 << 4);
    if (*(uint16_u *)(v6 + 8) == (uint16_t)(v4 >> 16)) {
        v7 = *(ptr_u *)v6;
        if (v7 != NULL) {
            v8 = a2->f0x4_16;
            if (v8 == 0xfffe) {
                v5 = ((uint64_t)v4 & 0xffffffffffff0000) | 0xfffe;
            } else {
                v5 = ((uint64_t)(sub_1403dc2f0(v7, v8)));
            }
        }
    }
    v9 = (struct s_1443dcff0_34 *)sub_1415cb260(v2);
    *(uint64_u *)&local_19c[12] = (uint16_t)v5;
    v10 = (struct s_1443dcff0_35 *)sub_140da3290(v2, (uint16_t)v5);
    *(v256_u *)local_f8 = v256(0, 0, 0, 0);
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_b8[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_f8 = 0x3f800000;
    *(uint32_u *)&local_f8[20] = 0x3f800000;
    *(uint32_u *)local_b8 = 0x3f800000;
    *(uint32_u *)&local_b8[20] = 0x3f800000;
    *(uint32_u *)&local_f8[40] = 0x3f800000;
    *(uint32_u *)&local_b8[40] = 0x3f800000;
    *(uint32_u *)local_19c = 0;
    local_1a0 = 0;
    local_188 = 0;
    local_1a4 = 0;
    sub_1443da4f0(((struct class_146208640 *)(a1)), a2->f0x0_64, local_f8, local_b8, ((uint64_t)(&local_188)), ((uint64_t)(local_19c)), ((uint64_t)(&local_1a0)), ((uint64_t)(&local_1a4)));
    v11 = v3 == NULL;
    if (v11) {
        v12 = 0x3f800000;
        v13 = 0x3f800000;
    } else {
        v12 = v3->f0x30_32;
        v13 = v3->f0x2c_32;
    }
    v14 = (struct s_1443dcff0_36 *)a5;
    local_108 = *(uint128_t *)a4;
    ((uint64_t (*)(FD_ANYARGS))sub_144ea5f40)(&local_108,   &v15);
    v16 = v9 == NULL;
    if (v16 || v10 == NULL) {
        if (v16) {
            if (v11) {
                v17 = 225.0f;
            } else {
                v18 = v3->f0x20_f32;
                v17 = v18 * v18;
            }
            if (as_f32((uint32_t)v15) > v17) {
                return;
            }
            v9 = (struct s_1443dcff0_34 *)sub_1416e9820(v2);
            if (v9 == NULL) {
                return;
            }
            v20 = local_1a4;
            v19 = local_1a0;
            v21 = *(float_u *)local_19c + 1e-12f;
            local_148 = local_188;
            sub_1420dafc0(((struct s_1420dafc0_0 *)(v9)), ((struct s_1404fbb70_58 *)(v3)), v14, &local_148, v21, v19, v20);
            v22 = 1;
        } else {
            v22 = 2;
        }
        if (as_f32((uint32_t)v15) > as_f32((uint32_t)sub_1443dcc60(((struct s_1401fc5c0_126 *)(v9->f0x18_64))))) {
            return;
        }
        if (*(uint64_u *)&g_149ce2270 != 0) {
            v23 = (float)(int32_t)v9->f0x94_32;
            ((void (*)(FD_ANYARGS))sub_1420db100)(v14,   &v24);
            if (v23 > as_f32((uint32_t)v24)) {
                return;
            }
        }
        if (*(float_u *)(g_149ce22a8 + ((uint64_t)*(uint8_t *)&g_149ce22b4 << 2)) > (float)(int64_t)(uint64_t)(*(uint32_u *)&g_14abbef40 - v9->f0xa0_32)) {
            return;
        }
        if (v14 != NULL) {
            v25 = (void *)((void * (*)(FD_ANYARGS))sub_144dd3120)(v14->f0x9c_32, 168);
            if (v25 != NULL) {
                local_158 = *(uint128_t *)a4;
                if ((uint8_t)sub_144553040(v25, &local_158, v13, v12) == 0) {
                    return;
                }
            }
        }
        v26 = (struct s_1443dcff0_37 *)sub_14169bd40(((char *)((void *)v2)) + *(uint64_u *)&local_19c[12]);
        if (v26 == NULL) {
            return;
        }
        local_168 = *(uint128_t *)a7;
        v27 = a6;
        local_178 = *(uint128_t *)a4;
        v28 = *(uint64_u *)&local_19c[4];
        sub_141885440(v26, v22, ((struct s_140118050_0 *)(local_b8)), ((struct s_140118050_0 *)(local_f8)), ((uint64_t)(&local_178)), ((uint64_t)(a2)), v28, ((uint64_t)(v2)), ((uint64_t)(v14)), v27, ((uint64_t)(&local_168)), (uint32_t)v13, (uint32_t)v12);
        v29 = *(uint32_u *)&g_14abbef40;
        v26->f0xdc_32 = v29;
        v9->f0x94_64 = v_sub32x4((uint128_t)v9->f0x94_64, v_eq32x4(__clobbered_xmm1, __clobbered_xmm1));
        v9->f0xa0_32 = v29;
        v30 = v26->f0x70_32;
        v31 = (uint64_t)v30 & 0x1ffff;
        if (v31 == 0x1ffff) {
            return;
        }
        v32 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v30 >> 17) & 0x1f) << 3))));
        if (v32 == NULL) {
            return;
        }
        v33 = *(uint32_u *)(v32->f0x28_64 + (v31 << 2));
        if (((v33 >> 17) & 0x3ff) != v30 >> 22) {
            return;
        }
        v34 = v32->f0x30_32;
        if ((v33 & v34) == v34) {
            v35 = (void *)v32->f0x0_64;
            if (v35 != NULL) {
                if (*(uint8_t *)(((char *)(v35)) + (uint32_t)v31 * v32->f0x8_32 + 48) == 2) {
                    sub_144552cd0(v14, v26);
                }
            }
        }
    } else {
        if (__builtin_expect(!!(as_f32((uint32_t)v15) > as_f32((uint32_t)sub_1443dcc60(((struct s_1401fc5c0_126 *)(v9->f0x18_64))))), 1)) {
            return;
        }
        if (__builtin_expect(!!(v14 != NULL), 1)) {
            if (v14->f0x30_8 == 2) {
                v36 = v10->f0x70_32;
                v37 = v10->f0xf1_8;
                v38 = (uint64_t)v36 & 0x1ffff;
                if (v38 != 0x1ffff) {
                    if (v37 == 0) goto L_b48;
                    v39 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v36 >> 17) & 0x1f) << 3))));
                    if (v39 == NULL) {
                        v40 = 0;
                    } else {
                        v41 = v39->f0x30_32;
                        v42 = *(uint32_u *)(v39->f0x28_64 + (v38 << 2));
                        v40 = (((v36 >> 22) ^ ((v42 >> 17) & 0x3ff)) | ((v42 & v41) ^ v41)) == 0 ? v39->f0x8_32 * (uint32_t)v38 + v39->f0x0_64 : 0;
                    }
                } else {
                    if (v37 == 0) goto L_b48;
                    v40 = 0;
                }
                if (v40 != (uint64_t)v14) {
                    if ((uint8_t)sub_144552cd0(v14, v10) != 0) goto L_1443dd5a0;
                }
            }
        }
    L_b48:
        v43 = v10->f0x70_32;
        v44 = (uint64_t)v43 & 0x1ffff;
        if (v44 == 0x1ffff) {
            v45 = 0;
        } else {
            v46 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v43 >> 17) & 0x1f) << 3))));
            if (v46 == NULL) {
                v45 = 0;
            } else {
                v47 = v46->f0x30_32;
                v48 = *(uint32_u *)(v46->f0x28_64 + (v44 << 2));
                v45 = (((v43 >> 22) ^ ((v48 >> 17) & 0x3ff)) | ((v48 & v47) ^ v47)) == 0 ? v46->f0x8_32 * (uint32_t)v44 + v46->f0x0_64 : 0;
            }
        }
        if (v45 != (uint64_t)v14 || v10->f0xe8_32 != 4) {
            return;
        }
    L_1443dd5a0:
        v49 = (void *)a7;
        v10->f0xe8_32 = 3;
        local_118 = *(uint128_t *)v49;
        local_128 = *(uint128_t *)a4;
        v50 = a6;
        v51 = *(uint64_u *)&local_19c[4];
        local_138 = *(uint128_t *)v9;
        sub_14167dfa0(v10, &local_138, ((struct s_140118050_0 *)(local_f8)), &local_128, ((uint64_t)(v9)), ((uint64_t)(v14)), v51, v50, ((uint64_t)(&local_118)), (uint32_t)v13, (uint32_t)v12);
    }
    return;
}

void sub_1443dd660(void)
{
    sub_1443dd680(); return;
}

uint64_t sub_1443dd670(void)
{
    return sub_1443da170(((struct class_1465facf0 *)(&g_14ab43450)));
}

void sub_1443dd680(void)
{
    struct s_1451fcd90_0 *v1;
    uint32_t v2, v5, v6, v8, v12, v14;
    uint64_t v3, v4, v9, v10, v11, v15;
    struct s_1443dd680_32 *v7;
    void *v13;
    uint8_t local_38[16];

    if (sub_144da31b0(((struct s_140837590_37 *)(&g_14ab43b08))) == 0) {
        v1 = ((struct s_1407e85d0_32 *)(*(ptr_u *)&g_14ab43af0));
        if (v1 != NULL) {
            v2 = (uint32_t)sub_1451fcdb0(v1);
            if (v2 != 0) {
                v3 = 0;
                v4 = v2 - 1;
                do {
                    v5 = (uint32_t)(v3 + v4) >> 1;
                    v6 = (uint32_t)sub_1451fcd90(v1, v5);
                    if (v6 < 0x70794f9c) {
                        v3 = v5 + 1;
                    } else {
                        if (v6 == 0x70794f9c) {
                            sub_145213f90(((struct s_140196350_32 *)(local_38)), v1, *(uint32_u *)&g_14ab43afc, v5);
                            goto L_1443dd70d;
                        }
                        v4 = v5 - 1;
                    }
                } while ((int32_t)v3 <= (int32_t)v4);
            }
            *(uint64_u *)local_38 = 0xffffffffffffffff;
        L_1443dd70d:
            sub_1404a75b0(((struct class_1465fb480 *)(&g_14ab43450)), *(uint64_u *)local_38, ((struct s_1409d8bb0_32 *)(&g_14ab43b08)), 0);
        }
    }
    if (*(uint64_u *)&g_14ab43b28 != 0) {
        return;
    }
    v7 = ((struct s_1405db500_36 *)(*(ptr_u *)&g_14ab43b10));
    if (v7 == NULL) {
        return;
    }
    v8 = v7->f0xd_32;
    if (v8 == 0) {
        v9 = 0xffffffff;
    } else if ((int32_t)v8 < 1) {
        v9 = 0xffffffff;
    } else {
        v10 = 0;
        v11 = v8 - 1;
        do {
            v12 = (uint32_t)(v10 + v11) >> 1;
            if (v8 > v12) {
                v13 = ((char *)((void *)v7)) + ((uint64_t)v12 << 3);
                v14 = *(uint32_u *)(((char *)(v13)) + 17);
                if (v14 >= 0xa5012ede) {
                    if (v14 == 0xa5012ede) {
                        v9 = *(uint32_u *)(((char *)(v13)) + 21);
                        goto L_b26;
                    }
                    v11 = v12 - 1;
                    continue;
                }
            }
            v10 = v12 + 1;
        } while ((int32_t)v10 <= (int32_t)v11);
        v9 = 0xffffffff;
    }
L_b26:
    *(uint128_t *)local_38 = 0;
    sub_1413da3e0(v9, &g_14ab43b28, 0, ((struct s_1400095e0_32 *)(local_38)), 0xffffffff);
    sub_1407b0760(((struct s_1404cd4d0_32 *)(local_38)));
    v15 = *(uint64_u *)&local_38[8];
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    return;
}

int32_t sub_1443dd7f0(void)
{
    struct s_1443dd7f0_32 *v1;
    struct s_1443dd7f0_33 *v2;

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 != NULL) {
        v2 = (struct s_1443dd7f0_33 *)sub_1450a16e0(v1->f0x9c_32);
        if (v2 != NULL && v2->f0x154_32 != 0) {
            return sub_140456e10(v1, 0xbcc9a791);
        }
    }
    return 0;
}

void sub_1443dd840(void)
{
    uint64_t v1;

    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "horse_breaking_start",   &v1);
    sub_1443dd870((uint32_t)v1, ((void *)("HUD_Toast_Soundset")), 0); return;
}

void sub_1443dd870(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1;

    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, a2,   &v1);
    sub_141d28d60(((struct class_1465facf0 *)(&g_14ab43450)), a1, (uint32_t)v1, (uint8_t)a3, 0, 0xc2c80000);
    return;
}

void sub_1443dd8b0(uint8_t a1)
{
    struct s_1409519a0_0 *v1;
    struct s_1451fcd90_0 *v2;
    uint32_t v3, v4, v7, v8;
    uint64_t v5, v6;
    uint64_t local_3d0;
    uint8_t local_3c8[890];
    uint8_t local_4e[38];

    v1 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(&g_14ab43ae8)));
    if (v1 != NULL) {
        sub_1409519a0(v1, 1, 0x7585d45d);
    }
    if (*(uint64_u *)&g_14ab435d0 == 0) {
        return;
    }
    sub_1452b3070(((struct s_1402232b0_2 *)(local_3c8)));
    v2 = ((struct s_1407e85d0_32 *)(*(ptr_u *)&g_14ab435d0));
    v3 = a1 != 0 ? (uint32_t)0x29c6411c : 0x23c5d50;
    v4 = (uint32_t)sub_1451fcdb0(v2);
    if (__builtin_expect(!!(v4 != 0 && v2 != NULL), 1)) {
        v5 = 0;
        v6 = v4 - 1;
        do {
            v7 = (uint32_t)(v5 + v6) >> 1;
            v8 = (uint32_t)sub_1451fcd90(v2, v7);
            if (v8 < v3) {
                v5 = v7 + 1;
            } else {
                if (v8 <= v3) {
                    sub_145213f90(((struct s_140196350_32 *)(&local_3d0)), v2, *(uint32_u *)&g_14ab435dc, v7);
                    goto L_1443dd96e;
                }
                v6 = v7 - 1;
            }
        } while ((int32_t)v5 <= (int32_t)v6);
    }
    local_3d0 = 0xffffffffffffffff;
L_1443dd96e:
    sub_1404a75b0(((struct class_1465fb480 *)(&g_14ab43450)), local_3d0, ((struct s_1409d8bb0_32 *)(&g_14ab43ae8)), ((uint64_t)(local_3c8)));
    sub_144de1380(local_4e);
    return;
}

void sub_1443dd9b0(uint8_t a1, uint8_t a2)
{
    struct s_1409519a0_0 *v1;

    if (a1 == 0) {
        v1 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(&g_14ab43ad8)));
        if (v1 != NULL) {
            sub_1409519a0(v1, 1, 0x7585d45d);
        }
        *(uint32_u *)&g_14ab43ae0 = 0;
    } else {
        *(uint32_u *)&g_14ab43ae0 = *(uint32_u *)&g_14aa31a9c;
        sub_1443dda10((uint32_t)a2 | 2);
    }
    *(uint8_t *)&g_14ab43ae4 = a2;
    return;
}

void sub_1443dda10(uint32_t a1)
{
    sub_141d28d60(((struct class_1465facf0 *)(&g_14ab43450)), *(uint32_u *)(g_1465fc2d8 + ((uint64_t)a1 << 2)), 0xce424456, 0, 0, 0xc2c80000);
    return;
}

void sub_1443dda50(void)
{
    sub_141d28d60(((struct class_1465facf0 *)(&g_14ab43450)), 0xd424b9ea, 0xb08a516c, 0, 0, 0xc2c80000);
    return;
}

void sub_1443dda90(float a1)
{
    float v1;
    bool v2;

    *(uint8_t *)&g_14ab43b3b = 1;
    v1 = *(float_u *)&g_14ab43804;
    v2 = f32_unordered(v1, 0.0f);
    if (!f32_lessgreater(v1, 0.0f) && !v2) {
        *(uint32_u *)&g_14ab43818 = 0;
    }
    if (0.0f > v1 * a1) {
        *(uint8_t *)&g_14ab43b3f = 1;
    }
    *(float_u *)&g_14ab43804 = a1;
    return;
}

void sub_1443ddad0(uint128_t a1)
{
    uint64_t v1;
    float v2;

    v1 = *(uint8_t *)&g_149ce230c;
    *(uint8_t *)&g_14ab43b3a = 1;
    v2 = as_f32((uint32_t)a1) * *(float_u *)(g_149ce2300 + (v1 << 2));
    *(uint32_u *)&g_14ab43808 = ~insert128(a1, (uint32_t)-(int32_t)(v2 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v2)), 0, 32);
    return;
}

void sub_1443ddb10(float a1)
{
    *(uint8_t *)&g_14ab43b3c = 1;
    *(float_u *)&g_14ab4380c = a1;
    return;
}

void sub_1443ddb20(float a1)
{
    *(uint8_t *)&g_14ab43b3d = 1;
    *(float_u *)&g_14ab43810 = a1;
    return;
}

void sub_1443ddb30(uint8_t a1)
{
    int32_t v1;
    uint64_t v2;
    uint32_t v3, v4;
    uint128_t v5;
    uint32_t local_60;
    uint8_t local_58[24];
    uint8_t local_38[24];

    if (__builtin_expect(!!((*(uint64_u *)&g_14ab43590 | *(uint64_u *)&g_14ab43588) != 0), 1)) {
        return;
    }
    v1 = *(uint32_u *)&g_14aaf30d8;
    *(uint128_t *)local_58 = 0;
    sub_1456d96f0(0x8b8b8cb1, v1 > 0 ? (uint32_t)0xab05c765 : 0x9d2b2ecb, &g_14ab43588, ((struct s_1400095e0_32 *)(local_58)));
    sub_1407b0760(((struct s_1404cd4d0_32 *)(local_58)));
    v2 = *(uint64_u *)&local_58[8];
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint64_u *)&local_58[8] = 0;
    *(uint64_u *)&local_58[16] = 0xffffffffffffffff;
    if (a1 == 0) {
        v3 = *(uint32_u *)(((char *)(sub_144ddb100(1))) + 172);
        sub_1453cee00(&local_60, 0x37369967, v3);
        *(uint64_u *)local_58 = (uint64_t)local_60 | 0xffffffff00000000;
        *(uint64_u *)&local_58[8] = 0xffffffff1c8f704b;
    } else {
        v4 = *(uint32_u *)(((char *)(sub_144ddb100(1))) + 172);
        sub_1453cee00(&local_60, 0x37369967, v4);
        *(uint64_u *)local_58 = (uint64_t)local_60 | 0xffffffff00000000;
        *(uint64_u *)&local_58[8] = 0xffffffffeb071766;
    }
    sub_1413280b0(((struct s_14077d5c0_0 *)(local_58)));
    sub_145213ee0(((struct s_140196350_32 *)(&local_58[16])), ((struct s_140196350_32 *)(&local_60)));
    if (local_60 - 1 <= 0xfffffffc) {
        v5 = *(uint128_u *)local_58;
        *(uint64_u *)&local_38[16] = *(uint64_u *)&local_58[16];
        *(uint128_t *)local_38 = v5;
        sub_1412b2270(((struct class_1465fb480 *)(&g_14ab43450)), ((struct s_140eb3c40_35 *)(local_38)), ((struct s_1409d8bb0_32 *)(&g_14ab43598)), 0);
    }
    return;
}

void sub_1443ddc90(struct s_1443ddc90_0 *a1)
{
    struct s_1443ddc90_32 *v1;
    uint8_t local_3d8[24];
    uint8_t local_3b8[29];
    uint8_t local_3e[24];

    v1 = ((struct s_140082520_32 *)(*(ptr_u *)&g_14ab435b0));
    if (v1 == NULL) {
        *(uint8_t *)&local_3b8[28] = 4;
        *(uint32_u *)&local_3b8[16] = 0xffffffff;
        *(ptr_u *)local_3b8 = (void *)sub_1443ddd70;
        *(ptr_u *)&local_3b8[8] = (void *)sub_1443ddd80;
        *(uint64_u *)&local_3b8[20] = 0xa00000000;
        v1 = (struct s_1443ddc90_32 *)sub_14157ef10(((struct s_14157ef20_1 *)(local_3b8)));
        *(ptr_u *)&g_14ab435b0 = v1;
    }
    if (((v1 == NULL) | (sub_144da31b0(((struct s_140837590_37 *)(&g_14ab43740))) != 0)) == 0 && v1->f0x50_32 == 1) {
        sub_1452b3070(((struct s_1402232b0_2 *)(local_3b8)));
        *(uint8_t *)&local_3e[23] = *(uint8_t *)&g_146d82750;
        *(uint128_t *)local_3d8 = *(uint128_u *)a1;
        *(uint64_u *)&local_3d8[16] = a1->f0x10_64;
        sub_14140c420(((struct class_1465fb480 *)(&g_14ab43450)), ((struct s_140001830_35 *)(local_3d8)), ((struct s_1409d8bb0_32 *)(&g_14ab43740)), ((uint64_t)(local_3b8)));
        sub_144de1380(local_3e);
    }
    return;
}

uint64_t sub_1443ddd70(void)
{
    return sub_145e153a0(((struct class_1465facf0 *)(&g_14ab43450)));
}

int8_t sub_1443ddd80(void)
{
    return sub_1443ddd90();
}

int8_t sub_1443ddd90(void)
{
    return *(uint64_u *)&g_14ab435b0 == 0;
}

void sub_1443ddda0(uint32_t a1, uint32_t a2)
{
    struct s_1414ea9b0_0 *v1;
    uint64_t v2;
    uint8_t local_28[16];

    if (__builtin_expect(!!((uint8_t)sub_145ea5650() != 0), 1)) {
        return;
    }
    v1 = ((struct s_1404cd4d0_32 *)(*(ptr_u *)&g_14ab43670));
    if (v1 != NULL) {
        sub_1414ea9b0(v1, 0);
        *(uint64_u *)&g_14ab43670 = 0;
    }
    *(uint128_t *)local_28 = 0;
    sub_1456d96f0(a1, a2, &g_14ab43670, ((struct s_1400095e0_32 *)(local_28)));
    sub_1407b0760(((struct s_1404cd4d0_32 *)(local_28)));
    v2 = *(uint64_u *)&local_28[8];
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint32_u *)&g_14ab4367c = a1;
    *(uint32_u *)&g_14ab43678 = a2;
    return;
}

uint64_t sub_1443dde20(uint32_t a1)
{
    uint64_t v1;
    struct s_1443dde20_32 *v2;

    v1 = a1;
    v2 = ((struct s_14035bdc0_33 *)(*(ptr_u *)&g_14ab43670));
    if (v2 != NULL && v2->f0x3a4_32 == a1) {
        v1 = sub_1414ea9b0(((struct s_1404cd4d0_32 *)(v2)), 0);
        *(uint128_u *)&g_14ab43670 = 0;
    }
    return v1;
}

int32_t sub_1443dde60(void *a1, void *a2)
{
    uint32_t v1;

    *(uint32_u *)a1 = *(uint32_u *)&g_14ab4367c;
    v1 = *(uint32_u *)&g_14ab43678;
    *(uint32_u *)a2 = v1;
    return v1;
}

void sub_1443dde80(void)
{
    uint64_t v1, v5, v6, v11;
    uint8_t v2;
    struct s_1451fcd90_0 *v3;
    uint32_t v4, v7, v8;
    struct s_1408404b0_0 *v9;
    struct s_1443dde80_33 *v10;
    void *v12, *v13, *v14, *v15;
    uint64_t local_3d0;
    uint8_t local_3c8[630];
    uint8_t local_4e[24];

    if (__builtin_expect(!!((uint8_t)sub_144ddb170(*(uint16_u *)&g_14ab434f0) == 0), 1)) {
        sub_1443d93f0(((struct class_1465fb480 *)(&g_14ab43450))); return;
    }
    sub_145b37b90(((struct class_1465facf0 *)(&g_14ab43450)));
    if (sub_144da31b0(((struct s_140837590_37 *)(&g_14ab43658))) != 0) {
        return;
    }
    if (*(uint64_u *)&g_14ab43860 == 0) {
        *(uint64_u *)&local_3c8[20] = 0x600000000;
        *(uint8_t *)&local_3c8[28] = 4;
        *(uint32_u *)&local_3c8[16] = 0xffffffff;
        *(ptr_u *)&local_3c8[8] = (void *)sub_1443d9500;
        *(ptr_u *)local_3c8 = (void *)sub_1443d9520;
        v1 = sub_14157ef10(((struct s_14157ef20_1 *)(local_3c8)));
        *(uint64_u *)&g_14ab43860 = v1;
        if (v1 == 0) {
            return;
        }
    }
    sub_1452b3070(((struct s_1402232b0_2 *)(local_3c8)));
    v2 = *(uint8_t *)&g_146d82750;
    *(uint16_u *)&local_3c8[628] = 0;
    *(uint8_t *)&local_4e[23] = v2;
    v3 = ((struct s_1407e85d0_32 *)(*(ptr_u *)&g_14ab435e8));
    v4 = (uint32_t)sub_1451fcdb0(v3);
    if (__builtin_expect(!!(v4 != 0 && v3 != NULL), 1)) {
        v5 = 0;
        v6 = v4 - 1;
        do {
            v7 = (uint32_t)(v5 + v6) >> 1;
            v8 = (uint32_t)sub_1451fcd90(v3, v7);
            if (v8 < 0x96119697) {
                v5 = v7 + 1;
            } else {
                if (v8 == 0x96119697) {
                    sub_145213f90(((struct s_140196350_32 *)(&local_3d0)), v3, *(uint32_u *)&g_14ab435f4, v7);
                    goto L_b15;
                }
                v6 = v7 - 1;
            }
        } while ((int32_t)v5 <= (int32_t)v6);
    }
    local_3d0 = 0xffffffffffffffff;
L_b15:
    sub_140f29110(((struct class_1465fb480 *)(&g_14ab43450)), local_3d0, ((struct s_1409d8bb0_32 *)(&g_14ab43658)), local_3c8);
    v9 = (struct s_1408404b0_0 *)sub_144da31b0(((struct s_140837590_37 *)(&g_14ab43658)));
    if (v9 != NULL) {
        sub_1408404b0(v9, ((struct class_1465f4550 *)(*(uint64_u *)(*(uint64_u *)&g_14ab43860 + 72))), 0, 0);
        v10 = (struct s_1443dde80_33 *)sub_144da31b0(((struct s_140837590_37 *)(&g_14ab43658)));
        v11 = *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v10->f0x7e_8 * 0x8ad0 + 0x8ac0) + v10->f0xd4_16 * *(uint32_u *)&g_14ab73a8c;
        v12 = (void *)(v11 + 982);
        *(uint16_u *)v12 = *(uint16_u *)v12 | 1;
        v13 = (void *)(v11 + 1142);
        *(uint8_t *)v13 = *(uint8_t *)v13 | 1;
        v14 = (void *)(v11 + 1302);
        *(uint8_t *)v14 = *(uint8_t *)v14 | 1;
        v15 = (void *)(v11 + 1462);
        *(uint8_t *)v15 = *(uint8_t *)v15 | 1;
        sub_14242fbf0(0);
        *(uint8_t *)&g_14ab43b40 = 1;
    }
    sub_144de1380(local_4e);
    return;
}

void sub_1443de080(void *a1, uint32_t a2)
{
    uint32_t v1;
    uint128_t local_3c8;
    uint8_t local_3b8[890];
    uint8_t local_3e[38];

    sub_1452b3070(((struct s_1402232b0_2 *)(local_3b8)));
    local_3c8 = *(uint128_t *)(((char *)(a1)) + 112);
    sub_144dc3790(&local_3c8, local_3b8);
    if (a2 == 0xe38fcf16 || a2 == 0xd6c9de9d) {
        v1 = *(uint64_u *)&g_14ab760c8 == 0 ? (uint32_t)0xd6c9de9d : 0xc6ec8ec8;
    } else {
        v1 = a2;
    }
    sub_140bb6790(((struct class_146627820 *)(&g_14ab43450)), v1, 0, ((uint64_t)(local_3b8)));
    sub_144de1380(local_3e);
    return;
}

void sub_1443de110(uint32_t a1, uint32_t a2)
{
    struct s_1451fcd90_0 *v1;
    uint32_t v2, v3, v6, v7;
    uint64_t v4, v5;
    uint64_t local_3e8;
    uint8_t local_3e0[20];
    uint8_t local_3c8[780];
    uint8_t local_4e[29];

    if ((uint8_t)sub_145171d60(1) == 0) {
        return;
    }
    *(uint64_u *)local_3e0 = 0;
    *(uint64_u *)&local_3e0[8] = 0xffffffff00000000;
    *(uint32_u *)&local_3e0[16] = 0;
    sub_14132ad80(((struct s_14132ad80_0 *)(local_3e0)), a1);
    v1 = ((struct s_1407e85d0_32 *)(*(ptr_u *)local_3e0));
    if (v1 == NULL) {
        return;
    }
    sub_1452b3070(((struct s_1402232b0_2 *)(local_3c8)));
    *(uint8_t *)&local_4e[28] = *(uint8_t *)&local_4e[28] | 4;
    *(uint32_u *)&local_3c8[776] = 1;
    *(uint16_u *)&local_3c8[628] = 0;
    v2 = (uint8_t)a2 != 0 ? (uint32_t)0xe5b65c75 : 0x6d86e990;
    v3 = (uint32_t)sub_1451fcdb0(v1);
    if (v3 != 0) {
        v4 = 0;
        v5 = v3 - 1;
        do {
            v6 = (uint32_t)(v4 + v5) >> 1;
            v7 = (uint32_t)sub_1451fcd90(v1, v6);
            if (v7 < v2) {
                v4 = v6 + 1;
            } else {
                if (v7 <= v2) {
                    sub_145213f90(((struct s_140196350_32 *)(&local_3e8)), v1, *(uint32_u *)&local_3e0[12], v6);
                    goto L_1443de1f9;
                }
                v5 = v6 - 1;
            }
        } while ((int32_t)v4 <= (int32_t)v5);
    }
    local_3e8 = 0xffffffffffffffff;
L_1443de1f9:
    sub_1404a75b0(((struct class_1465fb480 *)(&g_14ab43450)), local_3e8, 0, ((uint64_t)(local_3c8)));
    sub_144de1380(local_4e);
    return;
}

int32_t sub_1443de230(void *a1)
{
    return sub_1452cd690(((struct s_1400016d0_33 *)(*(uint64_u *)a1)), 0, 0xffffffff, -1.0f);
}

void sub_1443de250(void *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v4, v5;
    struct s_1451fcd90_0 *v2;
    uint32_t v3, v6, v7;
    uint64_t local_3e8;
    uint32_t local_3e0;
    uint32_t local_3dc;
    uint8_t local_3d8[890];
    uint8_t local_5e[46];

    sub_1452b3070(((struct s_1402232b0_2 *)(local_3d8)));
    sub_1443de360(&local_3dc, a2);
    sub_140ca3230(((struct s_1402232b0_2 *)(local_3d8)), 0x35214d7b, local_3dc);
    sub_1443de370(&local_3e0, a2, a3);
    sub_140ca3230(((struct s_1402232b0_2 *)(local_3d8)), 0x2ba28fab, local_3e0);
    v1 = sub_144fc21d0(a1, 0);
    v2 = ((struct s_1407e85d0_32 *)(*(ptr_u *)&g_14ab43600));
    v3 = (uint32_t)sub_1451fcdb0(v2);
    if (__builtin_expect(!!(v3 != 0 && v2 != NULL), 1)) {
        v4 = 0;
        v5 = v3 - 1;
        do {
            v6 = (uint32_t)(v4 + v5) >> 1;
            v7 = (uint32_t)sub_1451fcd90(v2, v6);
            if (v7 < (uint32_t)v1) {
                v4 = v6 + 1;
            } else {
                if (v7 <= (uint32_t)v1) {
                    sub_145213f90(((struct s_140196350_32 *)(&local_3e8)), v2, *(uint32_u *)&g_14ab4360c, v6);
                    goto L_1443de328;
                }
                v5 = v6 - 1;
            }
        } while ((int32_t)v4 <= (int32_t)v5);
    }
    local_3e8 = 0xffffffffffffffff;
L_1443de328:
    sub_1404a75b0(((struct class_1465fb480 *)(&g_14ab43450)), local_3e8, 0, ((uint64_t)(local_3d8)));
    sub_144de1380(local_5e);
    return;
}

void sub_1443de360(void *a1, uint32_t a2)
{
    *(uint32_u *)a1 = *(uint32_u *)(g_1465fc2e8 + ((uint64_t)a2 << 2));
    return;
}

void sub_1443de370(void *a1, uint32_t a2, uint32_t a3)
{
    *(uint32_u *)a1 = 0x8451f94f;
    if (((a3 > 10) | (a2 - 1 > 2)) == 0) {
        *(uint32_u *)a1 = *(uint32_u *)(g_1465fc2f8 + ((uint64_t)a3 << 2));
    }
    return;
}

void sub_1443de3a0(void)
{
    struct s_1451fcd90_0 *v1;
    uint32_t v2, v5, v6;
    uint64_t v3, v4, v7;
    uint64_t local_3d8;
    uint32_t local_3d0;
    uint32_t local_3cc;
    uint8_t local_3c8[16];
    uint8_t local_4e[46];

    if (sub_144da31b0(((struct s_140837590_37 *)(&g_14ab43618))) == 0) {
        sub_1452b3070(((struct s_1402232b0_2 *)(local_3c8)));
        sub_1443de360(&local_3cc, 0);
        sub_140ca3230(((struct s_1402232b0_2 *)(local_3c8)), 0x35214d7b, local_3cc);
        sub_1443de370(&local_3d0, 0, 0xffffffff);
        sub_140ca3230(((struct s_1402232b0_2 *)(local_3c8)), 0x2ba28fab, local_3d0);
        v1 = ((struct s_1407e85d0_32 *)(*(ptr_u *)&g_14ab43600));
        v2 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_1451fcdb0)(v1, 171);
        if (__builtin_expect(!!(v2 != 0 && v1 != NULL), 1)) {
            v3 = 0;
            v4 = v2 - 1;
            do {
                v5 = (uint32_t)(v3 + v4) >> 1;
                v6 = (uint32_t)sub_1451fcd90(v1, v5);
                if (v6 < 0x87dbe3cc) {
                    v3 = v5 + 1;
                } else {
                    if (v6 == 0x87dbe3cc) {
                        sub_145213f90(((struct s_140196350_32 *)(&local_3d8)), v1, *(uint32_u *)&g_14ab4360c, v5);
                        goto L_1443de481;
                    }
                    v4 = v5 - 1;
                }
            } while ((int32_t)v3 <= (int32_t)v4);
        }
        local_3d8 = 0xffffffffffffffff;
    L_1443de481:
        sub_1404a75b0(((struct class_1465fb480 *)(&g_14ab43450)), local_3d8, ((struct s_1409d8bb0_32 *)(&g_14ab43618)), ((uint64_t)(local_3c8)));
        sub_144de1380(local_4e);
    }
    if (*(uint64_u *)&g_14ab436e0 == 0) {
        *(uint128_t *)local_3c8 = 0;
        sub_1405dc890(0x30207cee, &g_14ab436e0, ((struct s_1400095e0_32 *)(local_3c8)), 1);
        sub_1407b0760(((struct s_1404cd4d0_32 *)(local_3c8)));
        v7 = *(uint64_u *)&local_3c8[8];
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    }
    return;
}

void sub_1443de500(void)
{
    struct s_1409519a0_0 *v1;
    struct s_1414ea9b0_0 *v2;

    v1 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(&g_14ab43618)));
    if (v1 != NULL) {
        sub_1409519a0(v1, 1, 0x7585d45d);
    }
    v2 = ((struct s_1404cd4d0_32 *)(*(ptr_u *)&g_14ab436e0));
    if (v2 == NULL) {
        return;
    }
    sub_1414ea9b0(v2, 0); return;
}

void sub_1443de550(struct s_1443de550_0 *a1, struct s_1443de550_1 *a2)
{
    *(uint128_t *)a1 = v_fmul32x4(v_fadd32x4(*(uint128_t *)a1, *(uint128_u *)a2), u128(0x3f0000003f000000, 0x3f0000003f000000));
    a1->f0x10_f32 = f32_max_x86(a1->f0x10_f32, a2->f0x10_f32);
    a1->f0x14_f32 = f32_max_x86(a1->f0x14_f32, a2->f0x14_f32);
    a1->f0x18_f32 = a1->f0x18_f32 + a2->f0x18_f32;
    return;
}

void sub_1443de5a0(struct s_1443de5a0_0 *a1)
{
    uint128_t v1, v4, v5, v6, v7, v8, v10, v11, v14, v15;
    uint16_t v2;
    struct s_1443de5a0_32 *v3;
    float v9, v13;
    void *v12, *v16;
    uint128_t local_68;
    uint128_t local_58;

    ((struct class_1465fbc50 *)((struct class_1465fbc50 *)((uint64_t)a1 + 48)))->vf1();
    *(uint128_t *)a1 = *(uint128_t *)(((char *)((void *)a1)) + 640);
    v1 = *(uint128_t *)(((char *)((void *)a1)) + 656);
    v2 = a1->f0x2a4_16;
    if ((uint8_t)sub_144baa7d0(v2) != 0) {
        v3 = (struct s_1443de5a0_32 *)sub_144baa960(v2);
        if (v3 != NULL) {
            a1->f0x2a0_32 = v3->f0x144_32;
        }
    }
    v4 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = rsqrtps(v6);
    v8 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v1);
    v9 = as_f32((uint32_t)sub_1443de710(((struct s_14057eb70_49 *)(a1))));
    v10 = (uint128_t)as_u32(v9 * v9);
    v11 = (uint128_t)as_u32(v9 * a1->f0x2a0_f32);
    v12 = ((char *)((void *)a1)) + 16;
    *(uint128_t *)v12 = v_fmuladd32x4(v8, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmuladd32x4(u128(0xc09ccccd, 0x0), v_shuffle32x4(v10, v10, 0, 0, 0, 0), *(uint128_u *)a1));
    local_58 = *(uint128_t *)v12;
    local_68 = *(uint128_t *)a1;
    sub_145726200(((struct s_141cb32d0_0 *)(((char *)((void *)a1)) + 112)), ((uint64_t)(&local_68)), ((uint64_t)(&local_58)));
    v13 = v9 + v9;
    v14 = (uint128_t)as_u32(v13 * v13);
    v15 = (uint128_t)as_u32(v13 * a1->f0x2a0_f32);
    v16 = ((char *)((void *)a1)) + 32;
    *(uint128_t *)v16 = v_fmuladd32x4(v8, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fmuladd32x4(u128(0xc09ccccd, 0x0), v_shuffle32x4(v14, v14, 0, 0, 0, 0), *(uint128_u *)a1));
    local_58 = *(uint128_t *)v16;
    local_68 = *(uint128_t *)v12;
    sub_145726200(((struct s_141cb32d0_0 *)(((char *)((void *)a1)) + 288)), ((uint64_t)(&local_68)), ((uint64_t)(&local_58)));
    return;
}

float sub_1443de710(struct s_1443de710_0 *a1)
{
    struct s_1443de710_32 *v1;
    uint32_t v2, v3;
    float v4;
    uint8_t local_38[12];

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = v1->f0x9c_32;
        if ((uint8_t)sub_144ed28b0(v3) == 0) {
            v2 = 0;
        } else {
            sub_1406e5a30(((struct s_1406e5a30_0 *)(sub_144e63d10(v3) + 1600)), local_38);
            v4 = a1->f0x288_f32 - *(float_u *)&local_38[8];
            v2 = as_u32(f32_min_x86(f32_max_x86(v4 * v4 * 0.16666667f, 0.5f), 100.0f));
        }
    }
    return as_f32(v2);
}

__regs_t sub_1443de7a0(struct s_1443de7a0_0 *a1)
{
    void *v1;
    uint128_t v2, v7;
    uint64_t v3, v6;
    uint8_t v4, v5;
    uint128_t local_28;

    v1 = ((char *)((void *)a1)) + 48;
    ((struct class_1465fbc50 *)((struct class_1465fbc50 *)v1))->vf4((uint64_t)(&v2));
    v3 = ((struct class_1465fbc50 *)((struct class_1465fbc50 *)v1))->vf3();
    v4 = a1->f0x64_8;
    v5 = ~(uint8_t)v3 | v4;
    v6 = (v3 & 0xffffffffffffff00) | v5;
    if ((v5 & 1) == 0) {
        v6 = ((int8_t (*)(FD_ANYARGS))sub_1443de840)(a1,   &v2);
        a1->f0x64_8 = v6;
    } else if ((v4 & 1) != 0) {
        a1->f0x2a6_8 = 1;
        v7 = a1->f0x2a0_32;
        local_28 = *(uint128_t *)(((char *)((void *)a1)) + 80);
        sub_1443de880(a1->f0x2a4_16, a1->f0x288_32, ((struct s_1400044d0_16 *)(&local_28)), v7);
        ((struct class_1465fbc50 *)((struct class_1465fbc50 *)v1))->vf1();
        a1->f0x2a4_16 = 0xffff;
        a1->f0x2a0_32 = 0;
        return __tailcall(sub_1443def70());
    }
    return __regs(  v6,   v2);
}

int8_t sub_1443de840(struct s_1443de840_0 *a1)
{
    void *v1;
    uint32_t v2;

    v1 = ((char *)((void *)a1)) + (int64_t)(int32_t)a1->f0x60_32 * 176;
    v2 = *(uint32_u *)(((char *)(v1)) + 260) & 9;
    if (v2 == 9) {
        *(uint128_t *)(((char *)((void *)a1)) + 80) = *(uint128_t *)(((char *)(v1)) + 144);
        *(uint128_t *)(((char *)((void *)a1)) + 64) = *(uint128_t *)(((char *)(v1)) + 160);
    }
    return v2 == 9;
}

void sub_1443de880(uint32_t a1, uint128_t a2, struct s_1443de880_2 *a3, uint128_t a4)
{
    uint128_t v1, v4, v7, v8, v44, v45, v48, v51, v52, v53, v54, v56;
    float v2, v5, v9, v50, v55, v57;
    struct s_1443de880_32 *v3;
    void *v6, *v46;
    struct s_1451fcd90_0 *v10, *v19, *v27, *v35;
    uint32_t v11, v14, v15, v17, v20, v23, v24, v25, v28, v31, v32, v33, v36, v39, v40, v42;
    uint64_t v12, v13, v16, v18, v21, v22, v26, v29, v30, v34, v37, v38, v41, v43, v47, v58;
    int32_t v49;
    struct s_1443de880_33 *v59;
    uint8_t local_488[8];
    uint8_t local_480[8];
    uint8_t local_478[8];
    uint8_t local_470[8];
    uint128_t local_468;
    uint128_t local_458;
    uint128_t local_448;
    uint128_t local_438;
    uint8_t local_428[756];
    uint8_t local_ae[38];

    v1 = sub_144d9ff70(((struct s_140004c80_0 *)(&g_14aa43f08)), a4);
    if (__builtin_expect(!!(*(uint32_u *)&g_149ce24b0 > (uint32_t)f32_to_i64_trunc(*(float_u *)(g_149ce2470 + ((uint64_t)*(uint8_t *)&g_149ce247c << 2)))), 1)) {
        if (__builtin_expect(!!((uint8_t)sub_144baa7d0(a1) != 0), 1)) {
            v2 = as_f32((uint32_t)a2) - a3->f0x8_f32;
            v3 = (struct s_1443de880_32 *)sub_144baa960(a1);
            if (__builtin_expect(!!(v3 != NULL), 1)) {
                if (__builtin_expect(!!(v3->f0x100_64 != 0 && v3->f0xf0_64 != 0), 1)) {
                    v4 = insert128(a2, as_u32(v2 * v2), 0, 32);
                    v5 = v3->f0x144_f32 - v3->f0x14c_f32;
                    sub_1452b3070(((struct s_1402232b0_2 *)(local_428)));
                    *(uint128_t *)local_428 = *(uint128_t *)a3;
                    *(uint32_u *)&local_428[752] = f32_to_i32_trunc(as_f32((uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(&g_14aa43f78)), v4)));
                    v6 = (void *)v3->f0x100_64;
                    v7 = *(uint128_t *)(((char *)(v6)) + 48);
                    local_448 = *(uint128_t *)(((char *)(v6)) + 64);
                    local_438 = v7;
                    v8 = sub_144b98270(&local_438, &local_448);
                    v9 = *(float_u *)(g_149ce2440 + ((uint64_t)*(uint8_t *)&g_149ce244c << 2));
                    if (!(*(float_u *)(g_149ce2420 + ((uint64_t)*(uint8_t *)&g_149ce242c << 2)) > as_f32((uint32_t)v8))) {
                        if (!(v5 >= v9)) {
                            sub_144de1380(local_ae);
                            goto L_1443dec0a;
                        }
                        if (!(*(float_u *)(g_149ce2450 + ((uint64_t)*(uint8_t *)&g_149ce245c << 2)) > v5)) {
                            v10 = ((struct s_1407e85d0_32 *)(*(ptr_u *)&g_14aa43eb0));
                            v11 = (uint32_t)sub_1451fcdb0(v10);
                            if (__builtin_expect(!!(v11 != 0 && v10 != NULL), 1)) {
                                v12 = 0;
                                v13 = v11 - 1;
                                do {
                                    v14 = (uint32_t)(v12 + v13) >> 1;
                                    v15 = (uint32_t)sub_1451fcd90(v10, v14);
                                    if (!(v15 < 0xe7e9a386)) {
                                        if (v15 == 0xe7e9a386) {
                                            v16 = (uint64_t)local_488;
                                            v17 = v14;
                                            v18 = *(uint32_u *)&g_14aa43ebc;
                                            sub_145213f90(((struct s_140196350_32 *)(v16)), v10, v18, v17);
                                            goto L_b52;
                                        }
                                        v13 = v14 - 1;
                                    } else {
                                        v12 = v14 + 1;
                                    }
                                } while ((int32_t)v12 <= (int32_t)v13);
                            }
                            v16 = (uint64_t)local_488;
                            *(uint64_u *)v16 = 0xffffffffffffffff;
                        } else {
                            v19 = ((struct s_1407e85d0_32 *)(*(ptr_u *)&g_14aa43eb0));
                            v20 = (uint32_t)sub_1451fcdb0(v19);
                            if (v20 != 0 && v19 != NULL) {
                                v21 = 0;
                                v22 = v20 - 1;
                                do {
                                    v23 = (uint32_t)(v21 + v22) >> 1;
                                    v24 = (uint32_t)sub_1451fcd90(v19, v23);
                                    if (v24 < 0x4afa0eae) {
                                        v21 = v23 + 1;
                                    } else {
                                        if (v24 == 0x4afa0eae) {
                                            v16 = (uint64_t)local_480;
                                            v25 = v23;
                                            v26 = *(uint32_u *)&g_14aa43ebc;
                                            sub_145213f90(((struct s_140196350_32 *)(v16)), v19, v26, v25);
                                            goto L_b52;
                                        }
                                        v22 = v23 - 1;
                                    }
                                } while ((int32_t)v21 <= (int32_t)v22);
                            }
                            v16 = (uint64_t)local_480;
                            *(uint64_u *)v16 = 0xffffffffffffffff;
                        }
                    } else {
                        if (!(v5 >= v9)) {
                            sub_144de1380(local_ae);
                            goto L_1443dec0a;
                        }
                        if (!(*(float_u *)(g_149ce2450 + ((uint64_t)*(uint8_t *)&g_149ce245c << 2)) > v5)) {
                            v27 = ((struct s_1407e85d0_32 *)(*(ptr_u *)&g_14aa43eb0));
                            v28 = (uint32_t)sub_1451fcdb0(v27);
                            if (v28 != 0 && v27 != NULL) {
                                v29 = 0;
                                v30 = v28 - 1;
                                do {
                                    v31 = (uint32_t)(v29 + v30) >> 1;
                                    v32 = (uint32_t)sub_1451fcd90(v27, v31);
                                    if (v32 < 0xb04c1fa9) {
                                        v29 = v31 + 1;
                                    } else {
                                        if (v32 == 0xb04c1fa9) {
                                            v16 = (uint64_t)local_478;
                                            v33 = v31;
                                            v34 = *(uint32_u *)&g_14aa43ebc;
                                            sub_145213f90(((struct s_140196350_32 *)(v16)), v27, v34, v33);
                                            goto L_b52;
                                        }
                                        v30 = v31 - 1;
                                    }
                                } while ((int32_t)v29 <= (int32_t)v30);
                            }
                            v16 = (uint64_t)local_478;
                            *(uint64_u *)v16 = 0xffffffffffffffff;
                        } else {
                            v35 = ((struct s_1407e85d0_32 *)(*(ptr_u *)&g_14aa43eb0));
                            v36 = (uint32_t)sub_1451fcdb0(v35);
                            if (v36 != 0 && v35 != NULL) {
                                v37 = 0;
                                v38 = v36 - 1;
                                do {
                                    v39 = (uint32_t)(v37 + v38) >> 1;
                                    v40 = (uint32_t)sub_1451fcd90(v35, v39);
                                    if (v40 < 0x36de953b) {
                                        v37 = v39 + 1;
                                    } else {
                                        if (v40 == 0x36de953b) {
                                            v41 = (uint64_t)local_470;
                                            v42 = v39;
                                            v43 = *(uint32_u *)&g_14aa43ebc;
                                            sub_145213f90(((struct s_140196350_32 *)(v41)), v35, v43, v42);
                                            sub_1404a75b0(((struct class_1465fb480 *)(&g_14aa41510)), *(uint64_u *)v41, 0, ((uint64_t)(local_428)));
                                            sub_144de1380(local_ae);
                                            goto L_1443dec0a;
                                        }
                                        v38 = v39 - 1;
                                    }
                                } while ((int32_t)v37 <= (int32_t)v38);
                            }
                            v16 = (uint64_t)local_470;
                            *(uint64_u *)v16 = 0xffffffffffffffff;
                        }
                    }
                L_b52:
                    sub_1404a75b0(((struct class_1465fb480 *)(&g_14aa41510)), *(uint64_u *)v16, 0, ((uint64_t)(local_428)));
                    sub_144de1380(local_ae);
                }
            }
        }
    }
L_1443dec0a:
    v44 = v_shuffle32x4(*(uint128_t *)a3, v1, 0, 1, 2, 4);
    local_458 = v44;
    if ((uint8_t)sub_1443def80((uint16_t)a1, &local_458) != 0) {
        return;
    }
    if (*(uint32_u *)&g_14aa43efc > 19) {
        local_468 = *(uint128_t *)(*(uint64_u *)&g_14ab56e38 + 112);
        sub_144dc3790(&local_468, local_428);
        v45 = *(uint128_t *)local_428;
        v46 = (void *)g_14aa41850;
        v47 = 0;
        v48 = 0;
        v49 = 0;
        for (;;) {
            v50 = *(float_u *)(((char *)(v46)) - 8);
            if (v50 == 0.0f) {
                v49 = v47;
                break;
            }
            v51 = v_fsub32x4(*(uint128_t *)v46, v45);
            v52 = v_shuffle32x4(v_fmul32x4(v51, v51), 0, 0, 1, 2, 7);
            v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
            v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
            v55 = as_f32(rsqrtss((uint32_t)v54));
            v56 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v54)), 0, 32) & insert128(v54, as_u32(f32_fma(f32_fma(-0.5f, v55 * v55 * as_f32((uint32_t)v54), 0.5f), v55, v55) * as_f32((uint32_t)v54)), 0, 32);
            v57 = as_f32((uint32_t)v56) * as_f32((uint32_t)v56);
            v49 = v57 >= as_f32((uint32_t)v48) ? (uint32_t)v47 : (uint32_t)v49;
            if (v47 == 19) break;
            v46 = ((char *)(v46)) + 48;
            v47 = v47 + 1;
            v48 = v_select32x4(insert128(v48, (uint32_t)-(int32_t)!(as_f32((uint32_t)v48) <= v57), 0, 32), v48, insert128(v56, as_u32(v57), 0, 32));
        }
        v58 = (int64_t)v49 * 48;
        *(uint16_u *)(g_14aa41860 + v58) = a1;
        *(uint128_t *)(g_14aa41850 + v58) = v44;
    } else {
        if (*(uint16_u *)g_14aa41860 == 0xffff) {
            v59 = (struct s_1443de880_33 *)&g_14aa41840;
        } else if (*(uint16_u *)&g_14aa41890 == 0xffff) {
            v59 = (struct s_1443de880_33 *)&g_14aa41870;
        } else if (*(uint16_u *)&g_14aa418c0 == 0xffff) {
            v59 = (struct s_1443de880_33 *)&g_14aa418a0;
        } else if (*(uint16_u *)&g_14aa418f0 == 0xffff) {
            v59 = (struct s_1443de880_33 *)&g_14aa418d0;
        } else if (*(uint16_u *)&g_14aa41920 == 0xffff) {
            v59 = (struct s_1443de880_33 *)&g_14aa41900;
        } else if (*(uint16_u *)&g_14aa41950 == 0xffff) {
            v59 = (struct s_1443de880_33 *)&g_14aa41930;
        } else if (*(uint16_u *)&g_14aa41980 == 0xffff) {
            v59 = (struct s_1443de880_33 *)&g_14aa41960;
        } else if (*(uint16_u *)&g_14aa419b0 == 0xffff) {
            v59 = (struct s_1443de880_33 *)&g_14aa41990;
        } else if (*(uint16_u *)&g_14aa419e0 == 0xffff) {
            v59 = (struct s_1443de880_33 *)&g_14aa419c0;
        } else if (*(uint16_u *)&g_14aa41a10 == 0xffff) {
            v59 = (struct s_1443de880_33 *)&g_14aa419f0;
        } else if (*(uint16_u *)&g_14aa41a40 == 0xffff) {
            v59 = (struct s_1443de880_33 *)&g_14aa41a20;
        } else if (*(uint16_u *)&g_14aa41a70 == 0xffff) {
            v59 = (struct s_1443de880_33 *)&g_14aa41a50;
        } else if (*(uint16_u *)&g_14aa41aa0 == 0xffff) {
            v59 = (struct s_1443de880_33 *)&g_14aa41a80;
        } else if (*(uint16_u *)&g_14aa41ad0 == 0xffff) {
            v59 = (struct s_1443de880_33 *)&g_14aa41ab0;
        } else if (*(uint16_u *)&g_14aa41b00 == 0xffff) {
            v59 = (struct s_1443de880_33 *)&g_14aa41ae0;
        } else if (*(uint16_u *)&g_14aa41b30 == 0xffff) {
            v59 = (struct s_1443de880_33 *)&g_14aa41b10;
        } else if (*(uint16_u *)&g_14aa41b60 == 0xffff) {
            v59 = (struct s_1443de880_33 *)&g_14aa41b40;
        } else if (*(uint16_u *)&g_14aa41b90 == 0xffff) {
            v59 = (struct s_1443de880_33 *)&g_14aa41b70;
        } else if (*(uint16_u *)&g_14aa41bc0 == 0xffff) {
            v59 = (struct s_1443de880_33 *)&g_14aa41ba0;
        } else {
            if (*(uint16_u *)&g_14aa41bf0 != 0xffff) {
                return;
            }
            v59 = (struct s_1443de880_33 *)&g_14aa41bd0;
        }
        v59->f0x8_32 = 0x3f800000;
        v59->f0x20_16 = a1;
        *(uint128_t *)(((char *)((void *)v59)) + 16) = v44;
        *(uint32_u *)&g_14aa43efc = *(uint32_u *)&g_14aa43efc + 1;
    }
    return;
}

void sub_1443def70(void)
{
    *(uint32_u *)&g_14aa43f04 = *(uint32_u *)&g_14aa43f04 - 1;
    return;
}

int8_t sub_1443def80(uint16_t a1, void *a2)
{
    uint128_t v1, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;
    struct s_1443def80_32 *v2;
    uint64_t v3;
    void *v4;

    if (*(uint32_u *)&g_14aa43efc == 0) {
        return 0;
    }
    v1 = *(uint128_t *)a2;
    v2 = (struct s_1443def80_32 *)&g_14aa41840;
    v3 = 20;
    do {
        if (v2->f0x20_16 != a1) goto continue_1443df017;
        v4 = ((char *)((void *)v2)) + 16;
        v5 = *(uint128_t *)v4;
        v6 = v_fsub32x4(v5, v1);
        v7 = v_fadd32x4(v5, v1);
        v8 = v_fmul32x4(v7, v7);
        v9 = v_fmul32x4(v6, v6);
        v10 = v_shuffle32x4(v9, 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = v_shuffle32x4(v6, v6, 3, 3, 7, 7);
        if ((v_fcmp_ugt32x4(v12, v_shuffle32x4(v8, v8, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) == 0 || (as_f32((uint32_t)v13) >= 0.0f && (uint8_t)movemask32x4(v_fcmp_ugt32x4(v12, v_shuffle32x4(v9, v9, 3, 3, 7, 7))) == 0)) {
            v14 = rsqrtps(v12);
            v15 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14);
            v16 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v12) & v_fmul32x4(v15, v6), v13), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v12) & v_fmul32x4(v15, v12), 0, 1, 2, 7), v7));
            v17 = v_fcmp_olt32x4(v16, v5);
            v18 = v_select32x4(v_shuffle32x4(v17, v17, 3, 3, 7, 7), v5, v16);
            v19 = v_fcmp_olt32x4(v18, v1);
            *(uint128_t *)v4 = v_select32x4(v_shuffle32x4(v19, v19, 3, 3, 7, 7), v1, v18);
            v2->f0x8_32 = 0x3f800000;
            return 1;
        }
    continue_1443df017:
        v2 = ((struct s_143170440_1 *)(((char *)((void *)v2)) + 48));
        v3 = v3 - 1;
    } while (v3 != 0);
    return 0;
}

void sub_1443df0d0(struct s_1443df2e0_0 *a1)
{
    if (a1 != NULL) {
        sub_1443df2e0(a1); return;
    }
    return;
}

uint64_t sub_1443df0e0(uint16_t a1)
{
    return sub_1443df0f0(a1);
}

uint64_t sub_1443df0f0(uint16_t a1)
{
    struct s_1443df0f0_32 *v1;
    struct s_1409519a0_0 *v2;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14aa43ed8)));
    if (*(uint32_u *)&g_14aa43efc == 0) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aa43ed8)))));
    }
    if (*(uint16_u *)&g_14aa41860 != a1) {
        if (*(uint16_u *)&g_14aa41890 != a1) {
            if (*(uint16_u *)&g_14aa418c0 != a1) {
                if (*(uint16_u *)&g_14aa418f0 != a1) {
                    if (*(uint16_u *)&g_14aa41920 != a1) {
                        if (*(uint16_u *)&g_14aa41950 != a1) {
                            if (*(uint16_u *)&g_14aa41980 != a1) {
                                if (*(uint16_u *)&g_14aa419b0 != a1) {
                                    if (*(uint16_u *)&g_14aa419e0 != a1) {
                                        if (*(uint16_u *)&g_14aa41a10 != a1) {
                                            if (*(uint16_u *)&g_14aa41a40 != a1) {
                                                if (*(uint16_u *)&g_14aa41a70 != a1) {
                                                    if (*(uint16_u *)&g_14aa41aa0 != a1) {
                                                        if (*(uint16_u *)&g_14aa41ad0 != a1) {
                                                            if (*(uint16_u *)&g_14aa41b00 != a1) {
                                                                if (*(uint16_u *)&g_14aa41b30 != a1) {
                                                                    if (*(uint16_u *)&g_14aa41b60 != a1) {
                                                                        if (*(uint16_u *)&g_14aa41b90 != a1) {
                                                                            if (*(uint16_u *)&g_14aa41bc0 != a1) {
                                                                                if (*(uint16_u *)&g_14aa41bf0 != a1) {
                                                                                    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aa43ed8)))));
                                                                                }
                                                                                v1 = (struct s_1443df0f0_32 *)&g_14aa41bd0;
                                                                            } else {
                                                                                v1 = (struct s_1443df0f0_32 *)&g_14aa41ba0;
                                                                            }
                                                                        } else {
                                                                            v1 = (struct s_1443df0f0_32 *)&g_14aa41b70;
                                                                        }
                                                                    } else {
                                                                        v1 = (struct s_1443df0f0_32 *)&g_14aa41b40;
                                                                    }
                                                                } else {
                                                                    v1 = (struct s_1443df0f0_32 *)&g_14aa41b10;
                                                                }
                                                            } else {
                                                                v1 = (struct s_1443df0f0_32 *)&g_14aa41ae0;
                                                            }
                                                        } else {
                                                            v1 = (struct s_1443df0f0_32 *)&g_14aa41ab0;
                                                        }
                                                    } else {
                                                        v1 = (struct s_1443df0f0_32 *)&g_14aa41a80;
                                                    }
                                                } else {
                                                    v1 = (struct s_1443df0f0_32 *)&g_14aa41a50;
                                                }
                                            } else {
                                                v1 = (struct s_1443df0f0_32 *)&g_14aa41a20;
                                            }
                                        } else {
                                            v1 = (struct s_1443df0f0_32 *)&g_14aa419f0;
                                        }
                                    } else {
                                        v1 = (struct s_1443df0f0_32 *)&g_14aa419c0;
                                    }
                                } else {
                                    v1 = (struct s_1443df0f0_32 *)&g_14aa41990;
                                }
                            } else {
                                v1 = (struct s_1443df0f0_32 *)&g_14aa41960;
                            }
                        } else {
                            v1 = (struct s_1443df0f0_32 *)&g_14aa41930;
                        }
                    } else {
                        v1 = (struct s_1443df0f0_32 *)&g_14aa41900;
                    }
                } else {
                    v1 = (struct s_1443df0f0_32 *)&g_14aa418d0;
                }
            } else {
                v1 = (struct s_1443df0f0_32 *)&g_14aa418a0;
            }
        } else {
            v1 = (struct s_1443df0f0_32 *)&g_14aa41870;
        }
    } else {
        v1 = (struct s_1443df0f0_32 *)&g_14aa41840;
    }
    v1->f0x20_16 = 0xffff;
    *(uint128_t *)(((char *)((void *)v1)) + 16) = 0;
    *(uint32_u *)&g_14aa43efc = *(uint32_u *)&g_14aa43efc - 1;
    v2 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(v1)));
    if (v2 != NULL) {
        sub_1409519a0(v2, 1, 0x7585d45d);
    }
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aa43ed8)))));
}

uint64_t sub_1443df2e0(struct s_1443df2e0_0 *a1)
{
    int32_t v1;
    uint64_t v2;
    struct s_1443df2e0_32 *v3;
    uint32_t v4, v5;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14aa43ed8)));
    v1 = *(uint32_u *)&g_14aa43ae0;
    if (v1 == 16) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aa43ed8)))));
    }
    *(uint32_u *)&g_14aa43ae0 = v1 + 1;
    v2 = (int64_t)v1 << 6;
    *(uint16_u *)(g_14aa436e0 + v2) = a1->f0x2c_16;
    v3 = (struct s_1443df2e0_32 *)a1->f0x20_64;
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = v3->f0x10_32;
    }
    *(uint32_u *)(g_14aa436e4 + v2) = v4;
    v5 = *(uint32_u *)&g_14abbef40;
    *(uint128_t *)(g_14aa436f0 + v2) = *(uint128_t *)a1;
    *(uint128_t *)(g_14aa43700 + v2) = *(uint128_t *)(((char *)((void *)a1)) + 16);
    *(uint8_t *)(g_14aa43710 + v2) = a1->f0x36_8;
    *(uint32_u *)(g_14aa43714 + v2) = v5;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aa43ed8)))));
}

void sub_1443df370(struct s_1443df370_0 *a1)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v12, v14, v15, v16, v17, v18;
    void *v2;
    uint32_t v9;
    uint64_t v10;
    struct s_1443df370_33 *v11;
    struct s_1443df370_35 *v13;
    uint16_t v19, v20;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(uint128_t *)(((char *)((void *)a1)) + 32);
    v2 = ((char *)((void *)a1)) + 16;
    v3 = *(uint128_t *)v2;
    v4 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = rsqrtps(v6);
    v8 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v6) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v1);
    if (__builtin_expect(!!(v_fcmp_olt32x4(v_fmul32x4(v8, v3) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)) == 0), 1)) {
        return;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v8, 0)) & 7) == 0) {
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v3, 0)) & 7) == 0) {
            return;
        }
    }
    v9 = a1->f0x4_32;
    v10 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v9 << 4);
    if (*(uint16_u *)(v10 + 8) == (uint16_t)(v9 >> 16)) {
        v11 = ((struct s_1443df370_33 *)(*(ptr_u *)v10));
        if (v11 != NULL) {
            v12 = *(uint128_t *)(((char *)((void *)v11)) + 128);
            v13 = ((struct s_1408c1460_36 *)(*(ptr_u *)(v11->f0x8_64 + 32)));
            v14 = v13->f0x44_32;
            v15 = v13->f0x48_32;
            v16 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v12, v12, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v17 = v13->f0x40_32;
            local_38 = v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v11)) + 112), v_fmuladd32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v11)) + 96), v_fmuladd32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v11)) + 80), v_fmuladd32x4(v_shuffle64x2(v16, v16, 1, 3), 0x4200000042000000, v12)))), (uint128_t)v13->f0x14_32, 0, 1, 2, 4);
            if ((uint8_t)sub_14484cf70(&local_38) != 0) goto L_b8;
        }
    }
    local_48 = *(uint128_t *)v2;
    ((uint64_t (*)(FD_ANYARGS))sub_144ea5f40)(&local_48,   &v18);
    if (!(*(float_u *)(g_149ce2410 + ((uint64_t)*(uint8_t *)&g_149ce241c << 2)) >= as_f32((uint32_t)v18))) {
        return;
    }
L_b8:
    local_58 = *(uint128_t *)v2;
    v19 = a1->f0x0_16;
    local_78 = v8;
    sub_1443df550(&local_58, &local_78, v19);
    if (*(uint32_u *)&g_149ce24b0 > (uint32_t)f32_to_i64_trunc(*(float_u *)(g_149ce2470 + ((uint64_t)*(uint8_t *)&g_149ce247c << 2)))) {
        local_68 = *(uint128_t *)v2;
        v20 = a1->f0x0_16;
        sub_1443df660(&local_68, v20);
    }
    return;
}

void sub_1443df550(void *a1, void *a2, uint16_t a3)
{
    uint128_t v1;
    struct s_1443df550_32 *v2;

    if (*(uint32_u *)&g_14aa43f04 > 9) {
        return;
    }
    v1 = *(uint128_t *)a2;
    if (*(uint16_u *)&g_14aa41ea4 == 0xffff) {
        v2 = (struct s_1443df550_32 *)&g_14aa41c00;
    } else if (*(uint16_u *)&g_14aa42154 == 0xffff) {
        v2 = (struct s_1443df550_32 *)&g_14aa41eb0;
    } else if (*(uint16_u *)&g_14aa42404 == 0xffff) {
        v2 = (struct s_1443df550_32 *)&g_14aa42160;
    } else if (*(uint16_u *)&g_14aa426b4 == 0xffff) {
        v2 = (struct s_1443df550_32 *)&g_14aa42410;
    } else if (*(uint16_u *)&g_14aa42964 == 0xffff) {
        v2 = (struct s_1443df550_32 *)&g_14aa426c0;
    } else if (*(uint16_u *)&g_14aa42c14 == 0xffff) {
        v2 = (struct s_1443df550_32 *)&g_14aa42970;
    } else if (*(uint16_u *)&g_14aa42ec4 == 0xffff) {
        v2 = (struct s_1443df550_32 *)&g_14aa42c20;
    } else if (*(uint16_u *)&g_14aa43174 == 0xffff) {
        v2 = (struct s_1443df550_32 *)&g_14aa42ed0;
    } else if (*(uint16_u *)&g_14aa43424 == 0xffff) {
        v2 = (struct s_1443df550_32 *)&g_14aa43180;
    } else {
        if (*(uint16_u *)&g_14aa436d4 != 0xffff) {
            return;
        }
        v2 = (struct s_1443df550_32 *)&g_14aa43430;
    }
    *(uint128_t *)(((char *)((void *)v2)) + 656) = v1;
    *(uint128_t *)(((char *)((void *)v2)) + 640) = *(uint128_t *)a1;
    v2->f0x2a4_16 = a3;
    v2->f0x2a6_8 = 0;
    sub_1443de5a0(v2);
    *(uint32_u *)&g_14aa43f04 = *(uint32_u *)&g_14aa43f04 + 1;
    return;
}

void sub_1443df660(void *a1, uint32_t a2)
{
    struct s_1443df660_32 *v1;
    void *v2;
    uint128_t v3, v4;
    float v5, v6;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    if ((uint8_t)sub_144baa7d0(a2) != 0) {
        v1 = (struct s_1443df660_32 *)sub_144baa960(a2);
        if (v1 != NULL) {
            v2 = (void *)v1->f0x100_64;
            v3 = *(uint128_t *)(((char *)(v2)) + 48);
            local_38 = *(uint128_t *)(((char *)(v2)) + 64);
            local_28 = v3;
            v4 = sub_144b98270(&local_28, &local_38);
            v5 = v1->f0x144_f32 - v1->f0x14c_f32;
            v6 = v1->f0x148_f32 - v1->f0x150_f32;
            local_48 = *(uint128_t *)a1;
            sub_1443df6f0(&local_48, v6, v5, v4);
        }
    }
    return;
}

void sub_1443df6f0(void *a1, float a2, float a3, float a4)
{
    int32_t v1;
    uint128_t v2;
    uint64_t v3;

    v1 = *(uint32_u *)&g_14aa41830;
    if (v1 != 10) {
        v2 = *(uint128_t *)a1;
        *(uint32_u *)&g_14aa41830 = v1 + 1;
        v3 = (int64_t)v1 << 5;
        *(uint128_t *)(g_14aa416f0 + v3) = v2;
        *(float_u *)(g_14aa41700 + v3) = a2;
        *(float_u *)(g_14aa41704 + v3) = a3;
        *(float_u *)(g_14aa41708 + v3) = a4;
    }
    return;
}

uint64_t sub_1443df740(struct s_1443df740_0 *a1, float a2, struct s_1443df740_2 *a3)
{
    uint128_t v1, v2, v3;
    uint32_t v4, v5, v6, v12, v13, v14, v16, v17, v18, v20, v21;
    uint64_t v7, v15;
    struct s_1443df740_35 *v8;
    struct s_1443df740_33 *v9;
    uint16_t v10, v11;
    struct s_1443df740_36 *v19;
    uint8_t local_40[6];
    uint128_t local_38;

    if ((*(uint8_t *)&g_14ab75da8 & 4) == 0) {
        v1 = *(uint128_t *)(((char *)((void *)a3)) + 128);
        v2 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        local_38 = v_fmuladd32x4(v_shuffle64x2(v2, v2, 1, 3), 0x4200000042000000, v1);
        v3 = sub_14031fd40(&local_38);
        if (!(*(float_u *)(g_149ce2410 + ((uint64_t)*(uint8_t *)&g_149ce241c << 2)) >= as_f32((uint32_t)v3))) {
            return (uint64_t)g_149ce2410;
        }
    }
    v4 = a3->f0x10_32;
    v5 = a1->f0x10_32;
    sub_14031bc70(((struct s_14031bc70_0 *)(local_40)), v4);
    v6 = *(uint32_u *)local_40;
    v7 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v6 << 4);
    if (*(uint16_u *)(v7 + 8) != (uint16_t)(v6 >> 16)) {
        v8 = NULL;
    } else {
        v9 = ((struct s_1443df740_33 *)(*(ptr_u *)v7));
        if (v9 == NULL) {
            v8 = NULL;
        } else {
            v8 = ((struct s_1402c6290_83 *)(*(ptr_u *)(v9->f0x8_64 + 32)));
            if (v8 != NULL) {
                if (v8->f0x10_8 == 6) {
                    v10 = *(uint16_u *)&local_40[4];
                    if (v10 != 0xfffe) {
                        v11 = (uint16_t)sub_1403dc2f0(v9, v10);
                        if (v11 == 0xffff) {
                            v8 = NULL;
                        } else if (v11 >= v8->f0x9a_16) {
                            v8 = NULL;
                        } else {
                            v8 = ((struct s_1402c6290_83 *)(*(ptr_u *)(v8->f0x70_64 + ((uint64_t)v11 << 3))));
                        }
                    }
                }
            }
        }
    }
    if (*(uint32_u *)g_14aa415fc != v4) {
        if (*(uint32_u *)&g_14aa41614 != v4) {
            if (*(uint32_u *)&g_14aa4162c != v4) {
                if (*(uint32_u *)&g_14aa41644 != v4) {
                    if (*(uint32_u *)&g_14aa4165c != v4) {
                        if (*(uint32_u *)&g_14aa41674 != v4) {
                            if (*(uint32_u *)&g_14aa4168c != v4) {
                                if (*(uint32_u *)&g_14aa416a4 != v4) {
                                    if (*(uint32_u *)&g_14aa416bc != v4) {
                                        if (*(uint32_u *)&g_14aa416d4 != v4) {
                                            v12 = *(uint32_u *)&g_14aa416b8 != 0 ? (*(uint32_u *)&g_14aa416a0 != 0 ? (*(uint32_u *)&g_14aa41688 != 0 ? (*(uint32_u *)&g_14aa41670 != 0 ? (*(uint32_u *)&g_14aa41658 != 0 ? (*(uint32_u *)&g_14aa41640 != 0 ? (*(uint32_u *)&g_14aa41628 != 0 ? (*(uint32_u *)&g_14aa41610 != 0 ? (int32_t)-(int32_t)(*(uint32_u *)g_14aa415f8 != 0) : 1) : 2) : 3) : 4) : 5) : 6) : 7) : 8;
                                            v13 = *(uint32_u *)&g_14aa416d0 != 0 ? v12 : 9;
                                            if (__builtin_expect(!!(v13 == -1), 0)) {
                                                return v12;
                                            }
                                            v14 = *(uint32_u *)&g_14aa43ef8;
                                            if (v14 > 9) {
                                                return v14;
                                            }
                                            v15 = (uint64_t)v13 * 24;
                                            *(uint32_u *)(g_14aa415f8 + v15) = v5;
                                            *(uint32_u *)(g_14aa415fc + v15) = v4;
                                            *(float_u *)(g_14aa41600 + v15) = a2;
                                            if (v8 == NULL) {
                                                v16 = 0;
                                            } else {
                                                v16 = v8->f0x14_32;
                                            }
                                            v17 = *(uint32_u *)&g_14abbef40;
                                            *(uint32_u *)(g_14aa41604 + v15) = v16;
                                            *(uint16_u *)(g_14aa4160c + v15) = 0;
                                            *(uint32_u *)(g_14aa41608 + v15) = v17;
                                            if (__builtin_expect(!!(v14 == 9), 0)) {
                                                return v14;
                                            }
                                            v18 = v14 + 1;
                                            *(uint32_u *)&g_14aa43ef8 = v18;
                                            return v18;
                                        }
                                        v19 = (struct s_1443df740_36 *)&g_14aa416d0;
                                    } else {
                                        v19 = (struct s_1443df740_36 *)&g_14aa416b8;
                                    }
                                } else {
                                    v19 = (struct s_1443df740_36 *)&g_14aa416a0;
                                }
                            } else {
                                v19 = (struct s_1443df740_36 *)&g_14aa41688;
                            }
                        } else {
                            v19 = (struct s_1443df740_36 *)&g_14aa41670;
                        }
                    } else {
                        v19 = (struct s_1443df740_36 *)&g_14aa41658;
                    }
                } else {
                    v19 = (struct s_1443df740_36 *)&g_14aa41640;
                }
            } else {
                v19 = (struct s_1443df740_36 *)&g_14aa41628;
            }
        } else {
            v19 = (struct s_1443df740_36 *)&g_14aa41610;
        }
    } else {
        v19 = (struct s_1443df740_36 *)g_14aa415f8;
    }
    v19->f0x0_32 = v5;
    v19->f0x4_32 = v4;
    v19->f0x8_32 = as_u32(a2);
    if (v8 == NULL) {
        v20 = 0;
    } else {
        v20 = v8->f0x14_32;
    }
    v21 = *(uint32_u *)&g_14abbef40;
    v19->f0xc_32 = v20;
    v19->f0x10_32 = v21;
    return (uint64_t)v19;
}

uint64_t class_1465fb030__vf1(void)
{
    return 0x36d1313;
}

void sub_1443dfa30(void)
{
    *(uint64_u *)&g_149ce2700 = 0;
    *(uint64_u *)&g_149ce2708 = 0xffffffff00000000;
    *(uint32_u *)&g_149ce2710 = 0;
    return;
}

void sub_1443dfa60(uint32_t a1)
{
    struct s_144dd3550_0 *v1;
    uint32_t local_2c;

    if ((uint32_t)sub_144e66270(a1) != 0) {
        v1 = (struct s_144dd3550_0 *)sub_144ddb100(0);
        sub_144dd3330(((void *)(a1)), &local_2c);
        (void)(sub_144dd3550(v1, local_2c, 266) == 0);
    }
    return;
}

uint64_t sub_1443dfad0(uint32_t a1, uint32_t a2)
{
    struct s_1451e3ff0_1 *v1;
    int32_t v2, v12;
    uint32_t v3, v6, v7, v8, v9, v11, v15, v16, v17, v19;
    uint64_t v4, v5, v13, v14;
    struct s_1451e3ff0_1 *v10;
    struct s_1443dfad0_32 *v18;
    uint8_t local_68[8];
    uint8_t local_60[8];
    uint8_t local_58[8];
    uint32_t local_50;
    uint32_t local_4c;

    v1 = ((struct s_140001550_33 *)(*(ptr_u *)&g_149ce2700));
    v2 = (uint32_t)sub_145352f90(v1);
    if (v2 < 1) {
        v3 = 0xffffffff;
    } else if (v1 == NULL) {
        v3 = 0xffffffff;
    } else {
        v4 = 0;
        v5 = (uint32_t)(v2 - 1);
        do {
            v6 = (uint32_t)(v4 + v5) >> 1;
            v7 = (uint32_t)sub_145352f70(v1, v6);
            if (v7 < a1) {
                v4 = v6 + 1;
            } else {
                if (v7 <= a1) {
                    sub_1451e3fc0(&local_4c, v1, v6);
                    v3 = local_4c;
                    goto L_b10;
                }
                v5 = v6 - 1;
            }
        } while ((int32_t)v4 <= (int32_t)v5);
        v3 = 0xffffffff;
    }
L_b10:
    *(uint32_u *)local_58 = v3;
    *(uint32_u *)&local_58[4] = 0xffffffff;
    sub_145213ee0(((struct s_140196350_32 *)(local_58)), ((struct s_140196350_32 *)(local_60)));
    v8 = *(uint32_u *)local_60 - 1;
    if (v8 > 0xfffffffc) {
        return v8;
    }
    *(uint64_u *)local_60 = *(uint64_u *)local_58;
    sub_145213ee0(((struct s_140196350_32 *)(local_60)), ((struct s_140196350_32 *)(local_68)));
    v9 = *(uint32_u *)local_68;
    v10 = (struct s_1451e3ff0_1 *)sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(0))), v9, 168);
    if (v10 == NULL) {
        v11 = 0xffffffff;
    } else {
        v12 = (uint32_t)sub_145352f90(v10);
        if (v12 < 1) {
            v11 = 0xffffffff;
        } else {
            v13 = 0;
            v14 = (uint32_t)(v12 - 1);
            do {
                v15 = (uint32_t)(v13 + v14) >> 1;
                v16 = (uint32_t)sub_145352f70(v10, v15);
                if (v16 < a2) {
                    v13 = v15 + 1;
                } else {
                    if (v16 <= a2) {
                        sub_1451e3fc0(&local_50, v10, v15);
                        v11 = local_50;
                        goto L_b21;
                    }
                    v14 = v15 - 1;
                }
            } while ((int32_t)v13 <= (int32_t)v14);
            v11 = 0xffffffff;
        }
    }
L_b21:
    *(uint32_u *)local_68 = v11;
    *(uint32_u *)&local_68[4] = 0xffffffff;
    sub_145213ee0(((struct s_140196350_32 *)(local_68)), ((struct s_140196350_32 *)(local_60)));
    v17 = *(uint32_u *)local_60 - 1;
    if (v17 > 0xfffffffc) {
        v18 = (struct s_1443dfad0_32 *)(uint64_t)v17;
    } else {
        v19 = *(uint32_u *)local_68;
        v18 = (struct s_1443dfad0_32 *)sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(0))), v19, 266);
    }
    return (uint64_t)v18;
}

void sub_1443dfc80(uint32_t a1, uint8_t a2)
{
    if (*(uint8_t *)&g_149e2fec8 == 0) {
        sub_1443dfa60(a1);
        if (a2 == 0) {
            sub_1451e3ee0(0xf8234c0c);
        }
    }
    return;
}

struct class_1466c7160 *sub_1443dfcd0(struct class_1461ae0e0 *a1, uint32_t a2)
{
    struct class_1466c7160 *v1;

    v1 = ((struct class_1466c7160 *)(((char *)((void *)a1)) - 16));
    ((struct class_1461ae0e0 *)(a1))->ctor_3();
    ((struct class_1466c7160 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 40);
    }
    return v1;
}

struct class_1466c7160 *sub_1443dfd10(struct class_1466c7160 *a1, uint32_t a2)
{
    ((struct class_1461ae0e0 *)((struct class_1461ae0e0 *)((uint64_t)a1 + 16)))->ctor_3();
    ((struct class_1466c7160 *)(a1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 40);
    }
    return a1;
}

uint64_t class_1465fb190__vf1(void)
{
    return 0x8ee48e7b;
}

int32_t sub_1443dfd60(struct s_1443dfd60_0 *a1)
{
    uint32_t v1;
    struct s_1443dfd60_33 *v2;
    uint64_t v3;
    struct s_1443dfd60_34 *v4;

    if (a1->f0xb0_64 == 0) {
        v1 = 0;
    } else {
        v2 = ((struct s_14000b830_32 *)(*(ptr_u *)(VCALL(a1, 39)(a1)   + 32)));
        if (v2 == NULL) {
            v3 = 0;
        } else {
            v3 = v2->f0x60_64;
        }
        v4 = (struct s_1443dfd60_34 *)sub_1400bf810(v3, 0, 0);
        if (v4 == NULL) {
            v1 = 0;
        } else {
            v1 = v4->f0x68_32;
        }
    }
    return v1;
}

void sub_1443dfdb0(struct s_144ebeeb0_0 *a1, struct s_1443dfdb0_1 *a2)
{
    void *v1;
    uint64_t v2;

    if (a2 != NULL) {
        if (a2->f0x6_8 != 0) {
            v1 = ((char *)((void *)a2)) + 8;
            v2 = 0;
            do {
                sub_144ebeeb0(a1, *(uint32_u *)v1, 0.0f);
                v2 = v2 + 1;
                v1 = ((char *)(v1)) + 16;
            } while (v2 < a2->f0x6_8);
        }
    }
    return;
}

void *sub_1443dfe00(uint32_t a1, uint32_t a2)
{
    struct s_145412b20_0 *v1;
    void *v2;
    struct s_140260a80_0 *v3;

    if (((a2 == -1) | (a1 == -1)) != 0) {
        return sub_1450dd360(0xffff);
    }
    v1 = (struct s_145412b20_0 *)sub_14242de40(a1, a2);
    if (v1 != NULL) {
        v2 = (void *)sub_1450dd360(sub_14242e160(a1, a2));
        v3 = (struct s_140260a80_0 *)sub_145412b20(v1);
        if (v3 == NULL) {
            return v2;
        }
        return sub_140260a80(v3, v2, 0xffffffff00000000);
    }
    return sub_1450dd360(0xffff);
}

void sub_1443dfe90(struct s_1443dfe90_0 *a1)
{
    struct s_1443dfe90_32 *v1;
    uint32_t v2, v4, v5;
    struct s_1443dfe90_33 *v3;

    if (*(uint8_t *)&g_149ce48c9 != 1 || *(uint8_t *)&g_149ce48c8 != 1) {
        return;
    }
    if (sub_144da31b0(a1) == 0) {
        return;
    }
    if (a1->f0x30_32 != a1->f0x28_32) {
        return;
    }
    v1 = (struct s_1443dfe90_32 *)a1->f0x8_64;
    v2 = v1->f0xc_32;
    v3 = (struct s_1443dfe90_33 *)sub_144d9fb90(v1->f0x34_32, ((void *)(v1->f0x38_64)), 0);
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = v3->f0x8_32;
    }
    v5 = v2 - v4;
    if (__builtin_expect(!!(v2 != v4), 0)) {
        ((void (*)(FD_ANYARGS))sub_1443b3f50)(a1->f0x8_64, v5, 0); return;
    }
    return;
}

void sub_1443dff00(struct s_1443dff00_0 *a1)
{
    struct s_140222100_0 *v1, *v2;
    uint128_t local_18;

    v1 = (struct s_140222100_0 *)a1->f0x48_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        v2 = (struct s_140222100_0 *)sub_140221da0();
        a1->f0x48_64 = (uint64_t)v2;
        if (v2 == NULL) {
            return;
        }
        sub_140222100(v2, 0, 40.0f, 0, 500);
        sub_1404a7ee0(((struct s_140221bf0_33 *)(a1->f0x48_64)));
        v1 = (struct s_140222100_0 *)a1->f0x48_64;
        if (v1 == NULL) {
            return;
        }
    }
    local_18 = *(uint128_t *)(((char *)((void *)a1)) + 80);
    sub_1451c5ee0(v1, &local_18);
    return;
}

void sub_1443dff70(struct s_1443dff70_0 *a1, void *a2)
{
    struct s_1443dff70_32 *v1;
    float v2, v3;
    uint8_t local_3b8[752];
    uint8_t local_3e[38];

    if (a1 != NULL) {
        if (a1->f0x28_64 != 0) {
            sub_1452b3070(((struct s_1402232b0_2 *)(local_3b8)));
            *(uint128_t *)local_3b8 = *(uint128_t *)a2;
            *(uint64_u *)&local_3b8[744] = a1->f0x48_64;
            sub_14544b920(((struct s_1402232b0_2 *)(local_3b8)), 0x6ff3ad59, a1->f0x3c_32, 1);
            v1 = (struct s_1443dff70_32 *)a1->f0x28_64;
            v2 = v1->f0x20_f32;
            v3 = (a1->f0x70_f32 - v2) / (v1->f0x24_f32 - v2);
            sub_14544b920(((struct s_1402232b0_2 *)(local_3b8)), 0xefcd993d, ~(uint128_t)(uint32_t)-(int32_t)(v3 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v3)), 0, 32), 1);
            sub_140203990(((struct class_1465fb480 *)(&g_14aa27b80)), v1->f0x18_64, 0, local_3b8);
            sub_144de1380(local_3e);
        }
    }
    return;
}

void sub_1443e0040(struct s_1443e0060_0 *a1, float a2)
{
    bool v1;

    v1 = f32_unordered(a2, 0.0f);
    if (__builtin_expect(!!(f32_lessgreater(a2, 0.0f) || v1), 0)) {
        sub_1443e0060(a1); return;
    }
    return;
}

void sub_1443e0060(struct s_1443e0060_0 *a1)
{
    float v1, v2, v3, v6, v16, v17, v18, v19, v20;
    struct s_140222100_0 *v4, *v5;
    struct s_1409519a0_0 *v7;
    struct s_1443e0060_33 *v8;
    void *v9, *v10, *v11, *v12, *v13, *v14, *v22;
    struct s_1443e0060_32 *v15;
    struct s_1443e0060_34 *v21;
    uint128_t local_3f8;
    uint128_t local_3e8;
    uint128_t local_3d8;
    uint8_t local_3c8[752];
    uint8_t local_4e[38];

    if (a1->f0x28_64 == 0) {
        return;
    }
    v1 = *(float_u *)&g_14abbef4c;
    sub_140abc810(((struct s_140223560_0 *)(((char *)((void *)a1)) + 52)), a1->f0x78_32, v1);
    v2 = a1->f0x70_f32;
    v3 = (a1->f0x3c_f32 - v2) * *(float_u *)(a1->f0x28_64 + 12);
    a1->f0x70_f32 = v3 + v2;
    a1->f0x74_f32 = v3 * v1;
    v4 = (struct s_140222100_0 *)a1->f0x48_64;
    if (__builtin_expect(!!(v4 == NULL), 1)) {
        v5 = (struct s_140222100_0 *)sub_140221da0();
        a1->f0x48_64 = (uint64_t)v5;
        if (v5 == NULL) goto L_b5;
        sub_140222100(v5, 0, 40.0f, 0, 500);
        sub_1404a7ee0(((struct s_140221bf0_33 *)(a1->f0x48_64)));
        v4 = (struct s_140222100_0 *)a1->f0x48_64;
        if (v4 == NULL) goto L_b5;
    }
    local_3d8 = *(uint128_t *)(((char *)((void *)a1)) + 80);
    sub_1451c5ee0(v4, &local_3d8);
L_b5:
    if (__builtin_expect(!!(a1->f0x86_8 == 0), 1)) {
        if ((uint32_t)sub_144e66270(*(uint32_u *)(a1->f0x28_64 + 16)) != 0) {
            v6 = a1->f0x70_f32;
            if (v6 != 0.0f) {
                if (sub_144da31b0(((struct s_140837590_37 *)(a1))) != 0) goto L_b13;
                sub_1452b3070(((struct s_1402232b0_2 *)(local_3c8)));
                *(uint64_u *)&local_3c8[744] = a1->f0x48_64;
                sub_140203990(((struct class_1465fb480 *)(&g_14aa27b80)), *(uint64_u *)(a1->f0x28_64 + 16), a1, local_3c8);
                sub_144de1380(local_4e);
                goto L_b13;
            }
        }
    }
    v7 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(a1)));
    if (v7 != NULL) {
        sub_1409519a0(v7, 1, 0x7585d45d);
    }
L_b13:
    v8 = (struct s_1443e0060_33 *)sub_144da31b0(((struct s_140837590_37 *)(a1)));
    if (v8 != NULL) {
        v9 = (void *)(v8->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v8->f0x7e_8 * 0x8ad0 + 0x8ac0));
        local_3e8 = *(uint128_t *)(((char *)((void *)a1)) + 80);
        sub_145020110(((struct s_14501fd90_1 *)(v9)), &local_3e8, 1);
        v10 = (void *)sub_144da31b0(((struct s_140837590_37 *)(a1)));
        v11 = *(ptr_u *)v10;
        VTCALL(v11, 3)(v10, 0x6ff3ad59, v11);
        v12 = (void *)sub_144da31b0(((struct s_140837590_37 *)(a1)));
        v13 = *(ptr_u *)v12;
        VTCALL(v13, 3)(v12, 0xefcd993d, v13);
    }
    v14 = ((char *)((void *)a1)) + 8;
    if (sub_144da31b0(((struct s_140837590_37 *)(v14))) == 0) {
        if ((uint32_t)sub_144e66270(*(uint32_u *)(a1->f0x28_64 + 40)) != 0) {
            v15 = (struct s_1443e0060_32 *)a1->f0x28_64;
            v16 = v15->f0x30_f32;
            v17 = (a1->f0x74_f32 - v16) / (v15->f0x34_f32 - v16);
            v18 = as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v17 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v17)), 0, 32)));
            if (!(v18 > 0.0f)) {
                a1->f0x85_8 = 0;
                a1->f0x7c_64 = 0;
            } else {
                v19 = a1->f0x7c_f32 + *(float_u *)&g_14abbef4c;
                v20 = f32_max_x86(a1->f0x80_f32, v18);
                a1->f0x7c_f32 = v19;
                a1->f0x80_f32 = v20;
                if (v19 > 0.2f) {
                    if (a1->f0x85_8 == 0) {
                        sub_1452b3070(((struct s_1402232b0_2 *)(local_3c8)));
                        *(uint64_u *)&local_3c8[744] = a1->f0x48_64;
                        *(uint128_t *)local_3c8 = *(uint128_t *)(((char *)((void *)a1)) + 80);
                        sub_14544b920(((struct s_1402232b0_2 *)(local_3c8)), 0x6ff3ad59, a1->f0x70_32, 1);
                        sub_14544b920(((struct s_1402232b0_2 *)(local_3c8)), 0xefcd993d, a1->f0x80_32, 1);
                        sub_140203990(((struct class_1465fb480 *)(&g_14aa27b80)), *(uint64_u *)(a1->f0x28_64 + 40), ((struct s_1409d8bb0_32 *)(v14)), local_3c8);
                        a1->f0x85_8 = 1;
                        sub_144de1380(local_4e);
                    }
                }
            }
        }
    }
    v21 = (struct s_1443e0060_34 *)sub_144da31b0(((struct s_140837590_37 *)(v14)));
    if (v21 != NULL) {
        v22 = (void *)(v21->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v21->f0x7e_8 * 0x8ad0 + 0x8ac0));
        local_3f8 = *(uint128_t *)(((char *)((void *)a1)) + 80);
        sub_145020110(((struct s_14501fd90_1 *)(v22)), &local_3f8, 1);
    }
    a1->f0x84_8 = 0;
    return;
}

void sub_1443e0410(struct s_1443e0410_0 *a1, uint64_t a2, void *a3)
{
    uint64_t v1;
    int32_t v2;
    uint8_t local_3c8[752];
    uint8_t local_4e[46];

    sub_1452b3070(((struct s_1402232b0_2 *)(local_3c8)));
    *(uint64_u *)&local_3c8[744] = a1->f0x48_64;
    v1 = *(uint8_t *)&g_149ce48d8;
    v2 = *(uint32_u *)(g_149ce48cc + (v1 << 2));
    *(uint128_t *)local_3c8 = *(uint128_t *)a3;
    sub_14544b920(((struct s_1402232b0_2 *)(local_3c8)), 0xc3628da0, v2, 1);
    sub_140203990(((struct class_1465fb480 *)(&g_14aa27b80)), a2, 0, local_3c8);
    sub_144de1380(local_4e);
    return;
}

void *sub_1443e04a0(uint64_t a1, uint64_t a2)
{
    void *v1;
    uint64_t v2, v3, v6, v8, v10;
    struct s_1443e04a0_33 *v4;
    struct s_1443e04a0_35 *v5;
    int16_t v7;
    struct s_145124ac0_0 *v9;

    v1 = (void *)sub_1450dd360((uint16_t)a2);
    if (v1 != NULL) {
        v2 = (uint32_t)(uint16_t)a1 << 4;
        v3 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v2;
        if (*(uint16_u *)(v3 + 8) != (uint16_t)(a1 >> 16)) {
            return v1;
        }
        v4 = ((struct class_146208640 *)(*(ptr_u *)v3));
        if (v4 == NULL) {
            return v1;
        }
        v5 = ((struct s_14002eb40_35 *)(*(ptr_u *)(v4->f0x8_64 + 32)));
        if (v5 == NULL) {
            return v1;
        }
        v6 = a1 >> 32;
        if (__builtin_expect(!!((((uint16_t)(a1 >> 32) == 0xfffe) | (v5->f0x10_8 != 6)) == 0), 0)) {
            v7 = (uint16_t)sub_1403dc2f0(v4, v6);
            if (v7 == 0xffff) {
                return v1;
            }
            if (v7 >= v5->f0x9a_16 || *(uint64_u *)(v5->f0x70_64 + ((uint64_t)v7 << 3)) == 0) {
                return v1;
            }
            v8 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v2;
            if (*(uint16_u *)(v8 + 8) != (uint16_t)(a1 >> 16)) {
                return v1;
            }
            v4 = ((struct class_146208640 *)(*(ptr_u *)v8));
            if (v4 == NULL) {
                return v1;
            }
        }
        v9 = (struct s_145124ac0_0 *)sub_144f8c2c0(v4);
        if (v9 != NULL) {
            v10 = ((uint64_t)(sub_145124ac0(v9, v1, a1)));
            v1 = (void *)(v10 != 0 ? v10 : (uint64_t)v1);
        }
    }
    return v1;
}

void sub_1443e05b0(uint32_t a1)
{
    uint64_t v1, v5;
    void *v2, *v4, *v8;
    uint32_t v3;
    struct s_1443e05b0_32 *v6, *v7;

    v1 = (uint64_t)a1 << 3;
    v2 = (void *)sub_144f97130((int32_t)a1 > -1 ? v1 : 0xffffffffffffffff);
    memset(v2, 0, v1);
    v3 = *(uint32_u *)&g_14aa27c90;
    v4 = *(ptr_u *)&g_14aa27c88;
    if (v3 != 0) {
        v5 = 0;
        do {
            v6 = ((struct s_1443e05b0_32 *)(*(ptr_u *)(((char *)(v4)) + (v5 << 3))));
            while (v6 != NULL) {
                v7 = (struct s_1443e05b0_32 *)v6->f0xa0_64;
                v8 = ((char *)(v2)) + ((uint64_t)(v6->f0x0_32 % a1) << 3);
                v6->f0xa0_64 = *(uint64_u *)v8;
                *(ptr_u *)v8 = v6;
                v6 = v7;
            }
            v5 = v5 + 1;
        } while (v5 != v3);
    }
    *(uint32_u *)&g_14aa27c90 = a1;
    if (v4 != NULL) {
        sub_144d9c130(((uint64_t)(v4)));
    }
    *(ptr_u *)&g_14aa27c88 = v2;
    return;
}

void sub_1443e0650(void)
{
    uint64_t v1;

    sub_1409952f0(((struct class_1461ddad0 *)(&g_149ce48f0)));
    v1 = *(uint64_u *)&g_149d171c0;
    *(uint32_u *)&g_149d171b0 = 0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_149d171c0 = 0;
    *(uint16_u *)&g_149d171c8 = 0;
    *(uint8_t *)&g_149d171d0 = 0;
    return;
}

void sub_1443e06a0(void *a1, struct s_1443e06a0_1 *a2, struct s_1450bc1b0_1 *a3, void *a4, uint64_t a5)
{
    uint64_t v1, v2;
    uint8_t local_3f8[32];
    uint8_t local_3d8[890];
    uint8_t local_5e[46];

    v1 = a5;
    sub_1452b3070(((struct s_1402232b0_2 *)(local_3d8)));
    v2 = a2->f0x10_64;
    *(v256_u *)local_3f8 = *(v256_u *)a4;
    sub_141328b20(a1, v2, a3, ((uint64_t)(local_3f8)), v1 == 0 ? (uint64_t)local_3d8 : v1, 0, 0, 0);
    sub_144de1380(local_5e);
    return;
}

void sub_1443e0730(struct s_1443e0730_0 *a1)
{
    uint32_t v1, v2, v8, v9, v11;
    uint64_t v3, v4, v5;
    struct s_145124ac0_0 *v6;
    struct s_1443e0730_32 *v7;
    struct s_1443e0730_33 *v10;

    v1 = (int8_t)a1->f0x13c_8;
    if (v1 >= *(uint16_u *)&g_14a98e500) {
        return;
    }
    v2 = a1->f0xfc_32;
    v3 = a1->f0x118_64;
    v4 = a1->f0x60_64;
    v5 = (uint64_t)v2 & 0x1ffff;
    if (v5 == 0x1ffff) {
        v6 = NULL;
    } else {
        v7 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v7 == NULL) {
            v6 = NULL;
        } else {
            v8 = v7->f0x30_32;
            v9 = *(uint32_u *)(v7->f0x28_64 + (v5 << 2));
            v6 = (struct s_145124ac0_0 *)((((v2 >> 22) ^ ((v9 >> 17) & 0x3ff)) | ((v9 & v8) ^ v8)) == 0 ? v7->f0x8_32 * (uint32_t)v5 + v7->f0x0_64 : 0);
        }
    }
    v10 = (struct s_1443e0730_33 *)sub_145124a90(v6, v4, v3);
    if (v10 == NULL) {
        v11 = 0;
    } else {
        v11 = v10->f0x170_32;
    }
    *(uint32_u *)(*(uint64_u *)&g_14a98e4f8 + (uint64_t)v1 * 48 + 44) = v11;
    return;
}

void sub_1443e0800(void)
{
    uint32_t v1, v2, v4, v9, v12, v13, v15, v17, v18, v19, v21, v24, v27, v28, v30, v32, v33, v34, v36,
        v39, v41, v43;
    bool v3, v40, v45, v49;
    void *v5, *v7, *v14, *v23, *v29, *v37;
    uint64_t v6, v8, v10, v22, v25, v38;
    struct s_1443e0800_32 *v11;
    struct s_1443e0800_33 *v16;
    struct s_144e7de50_0 *v20;
    struct s_1443e0800_35 *v26;
    struct s_1443e0800_36 *v31;
    struct s_144e7de50_0 *v35;
    int64_t v42, v44, v46, v47, v48;
    uint32_t local_54;
    uint8_t local_50[16];

    v1 = *(uint32_u *)&g_14a996520;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_14a996520, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_14a996574;
            v5 = *(ptr_u *)&g_14a996578;
            v6 = (uint64_t)v4 << 4;
            *(ptr_u *)&local_50[8] = ((char *)(v5)) + v6;
            if (v4 == 0) {
                v7 = v5;
            } else {
                local_54 = *(uint32_u *)&g_14abbef40;
                v7 = v5;
                v8 = 0xfffffffffffffff0;
                for (;;) {
                    v9 = *(uint32_u *)v7;
                    v10 = (uint64_t)v9 & 0x1ffff;
                    if (v10 == 0x1ffff) break;
                    v11 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3))));
                    if (v11 == NULL) break;
                    v12 = *(uint32_u *)(v11->f0x28_64 + (v10 << 2));
                    if (((v12 >> 17) & 0x3ff) != v9 >> 22) break;
                    v13 = v11->f0x30_32;
                    if ((v12 & v13) != v13) break;
                    v14 = (void *)v11->f0x0_64;
                    if (v14 == NULL) break;
                    if (sub_144e7de50(((struct s_1400016d0_33 *)(((char *)(v14)) + (uint32_t)v10 * v11->f0x8_32)), 0xffffffff) == 0 || local_54 - *(uint32_u *)(((char *)(v7)) + 8) > 0x2710) break;
                    v15 = *(uint32_u *)v7;
                    v16 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v15 >> 17) & 0x1f) << 3))));
                    v17 = v15 & 0x1ffff;
                    v18 = v16->f0x30_32;
                    v19 = *(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2));
                    if ((((v15 >> 22) ^ ((v19 >> 17) & 0x3ff)) | ((v19 & v18) ^ v18)) == 0) {
                        v20 = (struct s_144e7de50_0 *)(v17 * v16->f0x8_32 + v16->f0x0_64);
                    } else {
                        v20 = NULL;
                    }
                    v21 = *(uint32_u *)(((char *)(v7)) + 4);
                    if (v21 > *(uint8_t *)(sub_144e7de50(v20, 0xffffffff) + 236)) break;
                    if (v6 + v8 == 0) {
                        sub_140465670(((struct s_14002cd70_36 *)(&g_14a996520))); return;
                    }
                    v7 = ((char *)(v7)) + 16;
                    v8 = v8 - 16;
                }
                if ((uint64_t)v7 + 16 != *(uint64_u *)&local_50[8]) {
                    v22 = -v8;
                    do {
                        v23 = ((char *)(v5)) + v22;
                        v24 = *(uint32_u *)v23;
                        v25 = (uint64_t)v24 & 0x1ffff;
                        if (v25 == 0x1ffff) goto continue_b47;
                        v26 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v24 >> 17) & 0x1f) << 3))));
                        if (v26 == NULL) goto continue_b47;
                        v27 = *(uint32_u *)(v26->f0x28_64 + (v25 << 2));
                        if (((v27 >> 17) & 0x3ff) != v24 >> 22) goto continue_b47;
                        v28 = v26->f0x30_32;
                        if ((v27 & v28) != v28) goto continue_b47;
                        v29 = (void *)v26->f0x0_64;
                        if (v29 == NULL) goto continue_b47;
                        if (sub_144e7de50(((struct s_1400016d0_33 *)(((char *)(v29)) + (uint32_t)v25 * v26->f0x8_32)), 0xffffffff) == 0 || local_54 - *(uint32_u *)(((char *)(v23)) + 8) > 0x2710) goto continue_b47;
                        v30 = *(uint32_u *)v23;
                        v31 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v30 >> 17) & 0x1f) << 3))));
                        v32 = v30 & 0x1ffff;
                        v33 = v31->f0x30_32;
                        v34 = *(uint32_u *)(v31->f0x28_64 + ((uint64_t)v32 << 2));
                        if ((((v30 >> 22) ^ ((v34 >> 17) & 0x3ff)) | ((v34 & v33) ^ v33)) == 0) {
                            v35 = (struct s_144e7de50_0 *)(v32 * v31->f0x8_32 + v31->f0x0_64);
                        } else {
                            v35 = NULL;
                        }
                        v36 = *(uint32_u *)(((char *)(v23)) + 4);
                        if (v36 <= *(uint8_t *)(sub_144e7de50(v35, 0xffffffff) + 236)) {
                            *(uint128_u *)v7 = *(uint128_u *)v23;
                            v7 = ((char *)(v7)) + 16;
                        }
                    continue_b47:
                        v22 = v22 + 16;
                    } while (v6 != v22);
                }
            }
            if ((uint64_t)v7 == *(uint64_u *)&local_50[8]) {
                sub_140465670(((struct s_14002cd70_36 *)(&g_14a996520))); return;
            }
            v37 = *(ptr_u *)&local_50[8];
            memmove(v7, v37, ((uint64_t)*(uint32_u *)&g_14a996574 << 4) + *(uint64_u *)&g_14a996578 - (uint64_t)v37);
            *(uint32_u *)&g_14a996574 = *(uint32_u *)&g_14a996574 - (uint32_t)(((uint64_t)v37 - (uint64_t)v7) >> 4);
            sub_140465670(((struct s_14002cd70_36 *)(&g_14a996520))); return;
        }
        v38 = v1;
        v39 = atomic_cas32((uint64_t)&g_14a996520, v1, v1 + 0x10000);
        v40 = v1 == v39;
        if (v1 != v39) {
            v1 = v40 ? v38 : (uint64_t)v39;
            continue;
        }
        v41 = ((uint32_t)*(uint64_u *)&g_14a996530 >> 7) & 0xffffff;
        if (v41 != 0) {
            v42 = *(uint64_u *)&g_14a996530;
            v43 = v41;
            for (;;) {
                if (__builtin_expect(!!(v42 < 4294967296), 0)) {
                    pause();
                    v42 = *(uint64_u *)&g_14a996530;
                } else {
                    v44 = atomic_cas64((uint64_t)&g_14a996530, (uint64_t)v42, (uint64_t)(v42 + -4294967296));
                    v45 = v42 == v44;
                    v46 = v45 ? v42 : v44;
                    if (v42 == v46) goto L_b17;
                    v42 = v46;
                }
                if (v43 == 1) break;
                v43 = v43 - 1;
            }
        }
        v47 = *(uint64_u *)&g_14a996530;
        do {
            *(uint64_u *)local_50 = v47;
            for (; v47 <= 4294967295; v47 = *(uint64_u *)local_50) {
                if ((uint8_t)sub_140006180(&g_14a996530, 1, local_50) != 0) goto L_b17;
            }
            v48 = atomic_cas64((uint64_t)&g_14a996530, (uint64_t)v47, (uint64_t)(v47 + -4294967296));
            v49 = v47 == v48;
            v47 = v49 ? v47 : v48;
        } while (*(uint64_u *)local_50 != (uint64_t)v47);
    L_b17:
        v1 = v38;
    }
}

void sub_1443e0bc0(struct s_1443e0bc0_0 *a1, uint64_t a2, void *a3)
{
    void *v1, *v11;
    struct s_1443e0bc0_32 *v2;
    struct s_1443e0bc0_33 *v3;
    struct s_1443e0bc0_35 *v4;
    struct s_1443e0bc0_36 *v5;
    struct s_1443e0bc0_34 *v6;
    uint32_t v7, v8;
    uint64_t v9, v10, v12, v13;
    v256_t v14;

    if ((uint16_t)a2 == 0xffff) {
        return;
    }
    *(uint64_u *)a3 = 0x3f800000;
    *(uint64_u *)(((char *)(a3)) + 8) = 0;
    *(uint64_u *)(((char *)(a3)) + 16) = 0x3f80000000000000;
    *(uint64_u *)(((char *)(a3)) + 24) = 0;
    v1 = ((char *)(a3)) + 32;
    *(uint64_u *)v1 = 0;
    *(uint64_u *)(((char *)(v1)) + 8) = 0x3f800000;
    *(uint128_t *)(((char *)(a3)) + 48) = 0;
    if (a1 == NULL) {
        return;
    }
    v2 = (struct s_1443e0bc0_32 *)a1->f0x20_64;
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1443e0bc0_33 *)v2->f0x8_64;
    if (v3 == NULL) {
        if (sub_144e4c850(v2->f0x58_32, v2->f0x84_8) == 0) {
            return;
        }
        v4 = (struct s_1443e0bc0_35 *)a1->f0x38_64;
        if (v4 == NULL) {
            return;
        }
        v5 = (struct s_1443e0bc0_36 *)v4->f0x8_64;
        if (v5 == NULL) {
            return;
        }
        v6 = (struct s_1443e0bc0_34 *)v5->f0x20_64;
        if (v6 == NULL) {
            return;
        }
        a2 = (uint32_t)a2;
    } else {
        v6 = (struct s_1443e0bc0_34 *)v3->f0x20_64;
        if (v6 == NULL || v6->f0x10_8 != 6) {
            return;
        }
        v4 = (struct s_1443e0bc0_35 *)a1->f0x38_64;
        if (v4 == NULL) {
            return;
        }
    }
    v7 = v4->f0x10_32;
    v8 = v7 + (v7 == 0);
    v9 = (uint32_t)(uint16_t)v8 << 4;
    v10 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v9;
    if (*(uint16_u *)(v10 + 8) != (uint16_t)(v8 >> 16)) {
        return;
    }
    v11 = *(ptr_u *)v10;
    if (v11 == NULL) {
        return;
    }
    if ((uint16_t)a2 == 0xfffe) {
        v12 = (v9 & 0xffffffffffff0000) | 0xfffe;
    } else {
        v12 = ((uint64_t)(sub_1403dc2f0(v11, a2)));
    }
    if ((uint16_t)v12 < v6->f0x98_16) {
        v13 = v6->f0x78_64 + ((uint32_t)(uint16_t)v12 << 6);
        v14 = *(v256_u *)v13;
        *(v256_u *)v1 = *(v256_u *)(v13 + 32);
        *(v256_u *)a3 = v14;
    }
    return;
}

void sub_1443e0d20(uint16_t a1, struct s_145302dc0_1 *a2)
{
    struct s_1443e0d20_32 *v1;
    uint32_t v2, v3, v5;
    uint64_t v4, v7, v8, v10, v11;
    bool v6;
    void *v9;
    uint128_t local_48;
    uint128_t local_38;

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_1443e0d20_32 *)sub_1450dd360(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = (uint32_t)sub_144e66270(v1->f0x28c_32);
    if (v2 == 0xe38fcf16 || v2 == 0) {
        return;
    }
    v3 = *(uint32_u *)&g_14a99d260;
    v4 = *(uint32_u *)&g_14a99d264;
    for (;;) {
        if (__builtin_expect(!!((uint32_t)v4 == v3), 1)) {
            return;
        }
        v5 = atomic_cas32((uint64_t)&g_14a99d264, (uint32_t)v4, (uint32_t)(v4 + 1));
        v6 = (uint32_t)v4 == v5;
        v7 = v6 ? v4 : (uint64_t)v5;
        if ((uint32_t)v4 != v5) {
            v4 = v7;
        } else {
            break;
        }
    }
    v8 = (uint64_t)(uint32_t)v7 << 5;
    v9 = ((char *)((void *)g_14a99d280)) + v8;
    *(uint64_u *)v9 = 0;
    v10 = v8 + (uint64_t)g_14a99d288;
    *(uint64_u *)v10 = 0xffffffffffffffff;
    if ((uint32_t)v7 != v3) {
        v11 = v8 + (uint64_t)g_14a99d270;
        *(uint64_u *)v10 = v1->f0x28c_64;
        local_48 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        ((uint128_t (*)(FD_ANYARGS))sub_144dc3790)(&local_48, &local_38, 224);
        *(uint128_t *)v11 = local_38;
        ((void (*)(FD_ANYARGS))sub_145302dc0)(v9, a2, 224); return;
    }
    return;
}

int8_t sub_1443e0e00(struct s_1443e0e00_0 *a1, void *a2)
{
    struct s_1443e0e00_32 *v1;
    uint64_t v2, v4, v6, v9, v10, v12, v13;
    uint128_t v3;
    uint32_t v5, v7;
    bool v8;
    void *v11;
    uint128_t local_3e8;
    uint128_t local_3d8;
    uint8_t local_3c8[890];
    uint8_t local_4e[38];

    if (a1 == NULL || a1->f0x20_64 == 0) {
        return 0;
    }
    v1 = (struct s_1443e0e00_32 *)sub_144e7de50(a1, 0xffffffff);
    if (v1 == NULL) {
        return 0;
    }
    v2 = ((int32_t (*)(FD_ANYARGS))sub_144e66270)(v1->f0x74_32,   &v3);
    if ((uint32_t)v2 == 0 || (uint32_t)v2 == 0xe38fcf16) {
        v4 = ((int32_t (*)(FD_ANYARGS))sub_144e66270)(v1->f0x7c_32,   &v3);
        if ((uint32_t)v4 == 0xe38fcf16 || (uint32_t)v4 == 0) {
            return 0;
        }
    }
    v5 = *(uint32_u *)&g_14a99cc50;
    v6 = *(uint32_u *)&g_14a99cc54;
    for (;;) {
        if ((uint32_t)v6 == v5) {
            return 0;
        }
        v7 = atomic_cas32((uint64_t)&g_14a99cc54, (uint32_t)v6, (uint32_t)(v6 + 1));
        v8 = (uint32_t)v6 == v7;
        v9 = v8 ? v6 : (uint64_t)v7;
        if ((uint32_t)v6 != v7) {
            v6 = v9;
        } else {
            break;
        }
    }
    v10 = (uint64_t)(uint32_t)v9 * 48;
    v11 = ((char *)((void *)g_14a99cc70)) + v10;
    *(uint64_u *)v11 = 0;
    v12 = v10 + (uint64_t)g_14a99cc78;
    *(uint128_u *)v12 = v_eq32x4(v3, v3);
    if ((uint32_t)v9 == v5) {
        return 0;
    }
    v13 = v10 + (uint64_t)g_14a99cc60;
    sub_1452b3070(((struct s_1402232b0_2 *)(local_3c8)));
    sub_145302dc0(v11, a1);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a2)) & 7) != 0) {
        local_3e8 = *(uint128_t *)a2;
    } else {
        local_3d8 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        sub_144dc3790(&local_3d8, &local_3e8);
    }
    *(uint128_t *)v13 = local_3e8;
    *(uint64_u *)v12 = v1->f0x74_64;
    *(uint64_u *)(g_14a99cc80 + v10) = v1->f0x7c_64;
    sub_144de1380(local_4e);
    return 1;
}

struct s_1443e0f50_16 *sub_1443e0f50(struct s_1443e0f50_0 *a1)
{
    struct s_1443e0f50_16 *v1;

    v1 = (struct s_1443e0f50_16 *)a1->f0x20_64;
    a1->f0x20_64 = v1->f0x8_64;
    v1->f0x8_64 = 0;
    a1->f0x28_32 = a1->f0x28_32 + 1;
    return v1;
}

void sub_1443e0f70(struct s_1443e0f70_0 *a1, struct s_1443e0f70_1 *a2)
{
    struct s_1443e0f70_1 *v1;

    v1 = (struct s_1443e0f70_1 *)a1->f0x8_64;
    a1->f0x8_64 = (uint64_t)a2;
    if (v1 != NULL) {
        v1->f0x8_64 = (uint64_t)a2;
    }
    if (a1->f0x0_64 == 0) {
        a1->f0x0_64 = (uint64_t)a2;
    }
    a1->f0x10_32 = a1->f0x10_32 + 1;
    return;
}

struct s_145f18f80_0 *sub_1443e0f90(struct s_1443e0f90_0 *a1)
{
    uint32_t v1, v6, v7;
    uint64_t v2, v3;
    void *v4;
    struct s_1443e0f90_32 *v5;
    struct s_145f18f80_0 *v8;

    v1 = a1->f0x4_32;
    v2 = a1->f0x8_32;
    v3 = (uint64_t)v1 & 0x1ffff;
    if (v3 == 0x1ffff) {
        v4 = NULL;
    } else {
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v5 != NULL) {
            v6 = v5->f0x30_32;
            v7 = *(uint32_u *)(v5->f0x28_64 + (v3 << 2));
            v4 = (void *)((((v1 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v5->f0x8_32 * (uint32_t)v3 + v5->f0x0_64 : 0);
        } else {
            v4 = NULL;
        }
    }
    v8 = (struct s_145f18f80_0 *)sub_14587add0(v4, v2);
    if (__builtin_expect(!!(v8 != NULL), 0)) {
        return ((struct s_145f18f80_0 *)(sub_145f18f80(v8)));
    }
    return v8;
}

void sub_1443e1020(struct s_1443e1020_0 *a1, void *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t v1;
    uint128_t v2;
    struct s_1407e3090_0 *v3;
    struct s_1443e1020_32 *v4;
    uint32_t v5, v6;
    uint8_t local_a8[32];
    uint8_t local_88[72];

    if (a1->f0xfa_8 == 1) {
        v1 = a1->f0x30_8;
        v2 = *(uint128_t *)a5;
        v3 = (struct s_1407e3090_0 *)sub_1453df200(v1);
        if (v3 != NULL) {
            v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3))));
            v5 = (uint32_t)(((uint64_t)a1 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
            v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
            *(ptr_u *)local_a8 = local_88;
            *(ptr_u *)local_88 = a1;
            *(ptr_u *)&local_88[8] = a2;
            *(uint64_u *)&local_88[16] = a3;
            *(uint64_u *)&local_88[24] = a4;
            *(uint128_t *)&local_88[32] = v2;
            *(uint32_u *)&local_88[48] = 0x41a00000;
            *(ptr_u *)&local_a8[8] = (void *)sub_1443e1130;
            *(uint32_u *)&local_88[64] = (((uint32_t)v1 & 0x1f) << 17) | v5 | ((v6 << 5) & 0xffc00000);
            *(ptr_u *)&local_a8[16] = (void *)sub_1424eb140;
            *(uint32_u *)&local_88[68] = 0;
            *(ptr_u *)&local_a8[24] = (void *)sub_140004380;
            sub_1407e3090(v3, a1, 0x99896358, local_a8);
        }
    }
    return;
}

void sub_1443e1130(struct s_1443e1130_0 *a1)
{
    uint32_t v1, v4, v5, v6, v15;
    uint64_t v2, v8, v12;
    struct s_1443e1130_32 *v3;
    void *v7, *v9, *v10;
    uint8_t v11;
    struct s_1404cc440_0 *v13;
    struct s_144554de0_0 *v14;
    uint128_t local_28;

    v1 = a1->f0x40_32;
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
    v6 = v4 & v5;
    if (v6 != v5) {
        return;
    }
    v7 = (void *)v3->f0x0_64;
    if (v7 == NULL) {
        return;
    }
    v8 = (uint32_t)v2 * v3->f0x8_32;
    v9 = ((char *)(v7)) + v8;
    v10 = *(ptr_u *)v9;
    v11 = a1->f0x44_32;
    if ((v11 & 6) == 0) {
        v12 = VTCALL(v10, 45)(v9, 1, v10, v6);
    } else {
        v12 = VTCALL(v10, 44)(v9, v8, v10, v6);
    }
    if (v12 == 0) {
        return;
    }
    v13 = (struct s_1404cc440_0 *)VCALL(v12, 44)(v12);
    if ((v11 & 2) != 0) {
        v14 = (struct s_144554de0_0 *)sub_144dd9c70(((struct class_146629d10 *)(v13)), 0x99896358);
    } else {
        v14 = (struct s_144554de0_0 *)sub_1452cd000(v13, 0x99896358);
    }
    if (v14 != NULL) {
        v15 = a1->f0x30_32;
        local_28 = *(uint128_t *)(((char *)((void *)a1)) + 32);
        sub_144554de0(v14, ((struct s_1400016d0_33 *)(a1->f0x0_64)), ((struct s_1400016d0_33 *)(a1->f0x8_64)), a1->f0x10_64, a1->f0x18_64, ((uint64_t)(&local_28)), v15);
    }
    return;
}

int8_t sub_1443e1250(struct s_1443e1250_0 *a1)
{
    struct s_1443e1250_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_1443e1250_32 *)sub_144dd1230(a1->f0x9c_32);
        if (v1 != NULL) {
            return v1->f0x10_8 & 1;
        }
    }
    return 0 & 1;
}

void sub_1443e1280(struct s_1443e1280_0 *a1)
{
    int32_t v1;
    void *v2;
    int64_t v3;

    v1 = *(uint32_u *)&g_14a99c044 - 1;
    if (v1 < 0) {
        return;
    }
    v2 = ((char *)((void *)&g_14a99c080)) + (uint64_t)(uint32_t)v1 * 96;
    v3 = (uint64_t)(uint32_t)v1 + 1;
    for (;;) {
        if (a1->f0x0_32 == *(uint32_u *)(((char *)(v2)) - 16) && a1->f0x4_32 == *(uint32_u *)(((char *)(v2)) - 12) && a1->f0x8_32 == *(uint32_u *)(((char *)(v2)) - 8) && a1->f0xc_32 == *(uint32_u *)(((char *)(v2)) - 4)) {
            *(uint32_u *)v2 = 0xffffffff;
        }
        if (v3 > 1) {
            v2 = ((char *)(v2)) - 96;
            v3 = v3 - 1;
        } else {
            break;
        }
    }
    return;
}

void sub_1443e12e0(struct s_1443e12e0_0 *a1)
{
    uint32_t v1, v2, v5, v6, v10, v12, v14, v22, v24, v26;
    bool v3, v7, v11, v16, v20, v23, v28, v32;
    uint64_t v4, v9, v21;
    struct s_1443e12e0_32 *v8;
    int64_t v13, v15, v17, v18, v19, v25, v27, v29, v30, v31;
    uint64_t local_38;

    if (a1 == NULL) {
        return;
    }
    a1->f0x244_f32 = f32_min_x86(15.0f, a1->f0x244_f32 + 1.0f);
    v1 = *(uint32_u *)&g_14a996538;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&g_14a996538, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = sub_1443e1540(a1);
            sub_140323580(((struct s_14002cd70_36 *)(&g_14a996538)));
            if (v4 != 0) break;
            v5 = *(uint32_u *)&g_14a996538;
            for (;;) {
                if ((v5 & 0x10000ff) == 0) {
                    v6 = atomic_cas32((uint64_t)&g_14a996538, v5, v5 | 0x1000000);
                    v7 = v5 == v6;
                    if (v5 != v6) {
                        v5 = v7 ? (uint64_t)v5 : (uint64_t)v6;
                        continue;
                    }
                    if (*(uint32_u *)&g_14a98e4f0 != *(uint32_u *)&g_14a98e4f4) {
                        v8 = (struct s_1443e12e0_32 *)sub_1443e1560();
                        sub_1443e1590(v8);
                        v8->f0x0_64 = (uint64_t)a1;
                    }
                    sub_140465670(((struct s_14002cd70_36 *)(&g_14a996538))); return;
                }
                v9 = v5;
                v10 = atomic_cas32((uint64_t)&g_14a996538, v5, v5 + 0x10000);
                v11 = v5 == v10;
                if (v5 != v10) {
                    v5 = v11 ? v9 : (uint64_t)v10;
                    continue;
                }
                v12 = ((uint32_t)*(uint64_u *)&g_14a996548 >> 7) & 0xffffff;
                if (v12 != 0) {
                    v13 = *(uint64_u *)&g_14a996548;
                    v14 = v12;
                    for (;;) {
                        if (__builtin_expect(!!(v13 < 4294967296), 0)) {
                            pause();
                            v13 = *(uint64_u *)&g_14a996548;
                        } else {
                            v15 = atomic_cas64((uint64_t)&g_14a996548, (uint64_t)v13, (uint64_t)(v13 + -4294967296));
                            v16 = v13 == v15;
                            v17 = v16 ? v13 : v15;
                            if (v13 == v17) goto L_b37;
                            v13 = v17;
                        }
                        if (v14 == 1) break;
                        v14 = v14 - 1;
                    }
                }
                v18 = *(uint64_u *)&g_14a996548;
                do {
                    local_38 = v18;
                    for (; v18 <= 4294967295; v18 = local_38) {
                        if ((uint8_t)sub_140006180(&g_14a996548, 1, &local_38) != 0) goto L_b37;
                    }
                    v19 = atomic_cas64((uint64_t)&g_14a996548, (uint64_t)v18, (uint64_t)(v18 + -4294967296));
                    v20 = v18 == v19;
                    v18 = v20 ? v18 : v19;
                } while (local_38 != (uint64_t)v18);
            L_b37:
                v5 = v9;
            }
        } else {
            v21 = v1;
            v22 = atomic_cas32((uint64_t)&g_14a996538, v1, v1 + 256);
            v23 = v1 == v22;
            if (v1 != v22) {
                v1 = v23 ? v21 : (uint64_t)v22;
                continue;
            }
            v24 = ((uint32_t)*(uint64_u *)&g_14a996540 >> 7) & 0xffffff;
            if (v24 != 0) {
                v25 = *(uint64_u *)&g_14a996540;
                v26 = v24;
                for (;;) {
                    if (__builtin_expect(!!(v25 < 4294967296), 0)) {
                        pause();
                        v25 = *(uint64_u *)&g_14a996540;
                    } else {
                        v27 = atomic_cas64((uint64_t)&g_14a996540, (uint64_t)v25, (uint64_t)(v25 + -4294967296));
                        v28 = v25 == v27;
                        v29 = v28 ? v25 : v27;
                        if (v25 == v29) goto L_b18;
                        v25 = v29;
                    }
                    if (v26 == 1) break;
                    v26 = v26 - 1;
                }
            }
            v30 = *(uint64_u *)&g_14a996540;
            do {
                local_38 = v30;
                for (; v30 <= 4294967295; v30 = local_38) {
                    if ((uint8_t)sub_140006180(&g_14a996540, 1, &local_38) != 0) goto L_b18;
                }
                v31 = atomic_cas64((uint64_t)&g_14a996540, (uint64_t)v30, (uint64_t)(v30 + -4294967296));
                v32 = v30 == v31;
                v30 = v32 ? v30 : v31;
            } while (local_38 != (uint64_t)v30);
        L_b18:
            v1 = v21;
        }
    }
    return;
}

uint64_t sub_1443e1540(void *a1)
{
    struct s_1443e1540_32 *v1;

    v1 = ((struct s_1443e1540_32 *)(*(ptr_u *)&g_14a98e4c8));
    for (;;) {
        if (v1 == NULL) break;
        if (v1->f0x0_64 == (uint64_t)a1) break;
        v1 = (struct s_1443e1540_32 *)v1->f0x8_64;
    }
    return (uint64_t)v1;
}

struct s_1443e1560_16 *sub_1443e1560(void)
{
    struct s_1443e1560_16 *v1;

    v1 = ((struct s_140007210_32 *)(*(ptr_u *)&g_14a98e4e8));
    *(uint64_u *)&g_14a98e4e8 = v1->f0x8_64;
    v1->f0x8_64 = 0;
    *(uint32_u *)&g_14a98e4f0 = *(uint32_u *)&g_14a98e4f0 + 1;
    return v1;
}

void sub_1443e1590(void *a1)
{
    struct s_1443e1590_32 *v1;

    v1 = ((struct s_140001140_32 *)(*(ptr_u *)&g_14a98e4d0));
    *(ptr_u *)&g_14a98e4d0 = a1;
    if (v1 != NULL) {
        v1->f0x8_64 = (uint64_t)a1;
    }
    if (__builtin_expect(!!(*(uint64_u *)&g_14a98e4c8 == 0), 0)) {
        *(ptr_u *)&g_14a98e4c8 = a1;
    }
    *(uint32_u *)&g_14a98e4d8 = *(uint32_u *)&g_14a98e4d8 + 1;
    return;
}

void sub_1443e15d0(struct s_1443e15d0_0 *a1)
{
    uint32_t v1, v2, v6, v11, v15, v16, v17, v18, v19, v22, v23, v26, v28, v30;
    bool v3, v27, v32, v36;
    struct s_1443e15d0_32 *v4;
    struct s_1443e15d0_33 *v5, *v9;
    uint8_t v7, v8, v20;
    uint64_t v10, v12, v13, v24, v25;
    struct s_1443e15d0_34 *v14;
    struct s_1443e15d0_35 *v21;
    int64_t v29, v31, v33, v34, v35;
    uint8_t local_50[16];

    if (a1 == NULL) {
        return;
    }
    if (a1->f0x30_8 != 4) {
        return;
    }
    v1 = *(uint32_u *)&g_14a996520;
    for (;;) {
    continue_b3:
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_14a996520, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = (struct s_1443e15d0_32 *)sub_14536abf0(a1->f0x9c_32);
            v5 = ((struct s_140133020_3 *)(*(ptr_u *)&g_14a996578));
            v6 = *(uint32_u *)&g_14a996574;
            v7 = 1;
            if (v6 == 0) {
                v8 = 1;
                v9 = v5;
            } else {
                v10 = (uint64_t)v6 << 4;
                *(ptr_u *)&local_50[8] = ((char *)((void *)v5)) + v10;
                v9 = v5;
                for (;;) {
                    v11 = v9->f0x0_32;
                    v12 = (uint64_t)v11 & 0x1ffff;
                    if (v12 == 0x1ffff) {
                        v13 = 0;
                    } else {
                        v14 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3))));
                        if (v14 == NULL) {
                            v13 = 0;
                        } else {
                            v15 = *(uint32_u *)(v14->f0x28_64 + (v12 << 2));
                            v16 = (v15 >> 17) & 0x3ff;
                            v17 = v14->f0x30_32;
                            v18 = ((v11 >> 22) ^ v16) | ((v15 & v17) ^ v17);
                            v13 = v18 != 0 ? 0 : v14->f0x8_32 * (uint32_t)v12 + v14->f0x0_64;
                            v7 = v16;
                        }
                    }
                    v8 = v13 != (uint64_t)a1;
                    if (v13 == (uint64_t)a1) break;
                    if (__builtin_expect(!!(v10 == 16), 1)) {
                        v9 = ((struct s_140133020_3 *)(*(ptr_u *)&local_50[8]));
                        break;
                    }
                    v9 = ((struct s_140133020_3 *)(((char *)((void *)v9)) + 16));
                    v10 = v10 - 16;
                }
                v7 = 1;
            }
            if (v4 != NULL) {
                v7 = ~v4->f0x20_8 & 1;
            }
            if (__builtin_expect(!!(v8 == 0), 1)) {
                v19 = *(uint32_u *)&g_14abbef40;
                v9->f0x4_32 = 0;
            } else {
                v20 = a1->f0x30_8;
                v21 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v20 << 3))));
                v19 = *(uint32_u *)&g_14abbef40;
                v22 = (uint32_t)(((uint64_t)a1 - v21->f0x0_64) / v21->f0x8_32) & 0x1ffff;
                v23 = (((uint32_t)v20 & 0x1f) << 17) | v22 | ((*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v22 << 2)) << 5) & 0xffc00000);
                if (v6 == *(uint32_u *)&g_14a996570) {
                    sub_145e158a0((v6 > 1 ? v6 >> 1 : 1) + v6);
                    v24 = *(uint32_u *)&g_14a996574;
                    v5 = ((struct s_140133020_3 *)(*(ptr_u *)&g_14a996578));
                } else {
                    v24 = v6;
                }
                v9 = ((struct s_140133020_3 *)(((char *)((void *)v5)) + (v24 << 4)));
                *(uint32_u *)&g_14a996574 = (uint32_t)v24 + 1;
                v9->f0x0_32 = v23;
                v9->f0x4_32 = 0;
            }
            v9->f0x8_32 = v19;
            v9->f0xc_8 = v7;
            sub_140465670(((struct s_14002cd70_36 *)(&g_14a996520))); return;
        }
        v25 = v1;
        v26 = atomic_cas32((uint64_t)&g_14a996520, v1, v1 + 0x10000);
        v27 = v1 == v26;
        if (v1 != v26) {
            v1 = v27 ? v25 : (uint64_t)v26;
            continue;
        }
        v28 = ((uint32_t)*(uint64_u *)&g_14a996530 >> 7) & 0xffffff;
        v29 = *(uint64_u *)&g_14a996530;
        v30 = v28;
        while (v30 != 0) {
            if (__builtin_expect(!!(v29 < 4294967296), 0)) {
                pause();
                v29 = *(uint64_u *)&g_14a996530;
            } else {
                v31 = atomic_cas64((uint64_t)&g_14a996530, (uint64_t)v29, (uint64_t)(v29 + -4294967296));
                v32 = v29 == v31;
                v33 = v32 ? v29 : v31;
                if (v29 == v33) {
                    v1 = v25;
                    goto continue_b3;
                }
                v29 = v33;
            }
            v30 = v30 - 1;
        }
        v34 = *(uint64_u *)&g_14a996530;
        do {
            *(uint64_u *)local_50 = v34;
            for (; v34 <= 4294967295; v34 = *(uint64_u *)local_50) {
                if ((uint8_t)sub_140006180(&g_14a996530, 1, local_50) != 0) {
                    v1 = v25;
                    goto continue_b3;
                }
            }
            v35 = atomic_cas64((uint64_t)&g_14a996530, (uint64_t)v34, (uint64_t)(v34 + -4294967296));
            v36 = v34 == v35;
            v34 = v36 ? v34 : v35;
        } while (*(uint64_u *)local_50 != (uint64_t)v34);
        v1 = v25;
    }
}

void sub_1443e1890(struct s_1443e1890_0 *a1)
{
    uint32_t v1, v3, v5, v8, v12, v13, v15, v17, v19;
    uint64_t v2, v7, v9, v10;
    bool v4, v16, v21, v25;
    void *v6, *v14;
    struct s_1443e1890_32 *v11;
    int64_t v18, v20, v22, v23, v24;
    uint64_t local_40;

    if (a1 == NULL) {
        return;
    }
    if (a1->f0x30_8 != 4) {
        return;
    }
    v1 = *(uint32_u *)&g_14a996520;
    for (;;) {
    continue_b3:
        v2 = v1;
        if ((v1 & 0x1ff0000) == 0) {
            v3 = atomic_cas32((uint64_t)&g_14a996520, v1, v1 + 1);
            v4 = v1 == v3;
            if (v1 != v3) {
                v1 = v4 ? v2 : (uint64_t)v3;
                continue;
            }
            v5 = *(uint32_u *)&g_14a996574;
            if (v5 == 0) {
                sub_140323580(((struct s_14002cd70_36 *)(&g_14a996520))); return;
            }
            v6 = *(ptr_u *)&g_14a996578;
            v7 = (uint64_t)v5 << 4;
            do {
                v8 = *(uint32_u *)v6;
                v9 = (uint64_t)v8 & 0x1ffff;
                if (__builtin_expect(!!(v9 == 0x1ffff), 0)) {
                    v10 = 0;
                } else {
                    v11 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
                    if (v11 == NULL) {
                        v10 = 0;
                    } else {
                        v12 = *(uint32_u *)(v11->f0x28_64 + (v9 << 2));
                        v13 = v11->f0x30_32;
                        v10 = (((v8 >> 22) ^ ((v12 >> 17) & 0x3ff)) | ((v12 & v13) ^ v13)) != 0 ? 0 : v11->f0x8_32 * (uint32_t)v9 + v11->f0x0_64;
                    }
                }
                if (v10 == (uint64_t)a1) {
                    v14 = ((char *)(v6)) + 4;
                    *(uint32_u *)v14 = *(uint32_u *)v14 + 1;
                    *(uint32_u *)(((char *)(v6)) + 8) = *(uint32_u *)&g_14abbef40;
                    sub_140323580(((struct s_14002cd70_36 *)(&g_14a996520))); return;
                }
                v6 = ((char *)(v6)) + 16;
                v7 = v7 - 16;
            } while (v7 != 0);
            sub_140323580(((struct s_14002cd70_36 *)(&g_14a996520))); return;
        }
        v15 = atomic_cas32((uint64_t)&g_14a996520, v1, v1 + 256);
        v16 = v1 == v15;
        if (v1 != v15) {
            v1 = v16 ? v2 : (uint64_t)v15;
            continue;
        }
        v17 = ((uint32_t)*(uint64_u *)&g_14a996528 >> 7) & 0xffffff;
        v18 = *(uint64_u *)&g_14a996528;
        v19 = v17;
        while (v19 != 0) {
            if (__builtin_expect(!!(v18 < 4294967296), 0)) {
                pause();
                v18 = *(uint64_u *)&g_14a996528;
            } else {
                v20 = atomic_cas64((uint64_t)&g_14a996528, (uint64_t)v18, (uint64_t)(v18 + -4294967296));
                v21 = v18 == v20;
                v22 = v21 ? v18 : v20;
                if (v18 == v22) {
                    v1 = v2;
                    goto continue_b3;
                }
                v18 = v22;
            }
            v19 = v19 - 1;
        }
        v23 = *(uint64_u *)&g_14a996528;
        do {
            local_40 = v23;
            for (; v23 <= 4294967295; v23 = local_40) {
                if ((uint8_t)sub_140006180(&g_14a996528, 1, &local_40) != 0) {
                    v1 = v2;
                    goto continue_b3;
                }
            }
            v24 = atomic_cas64((uint64_t)&g_14a996528, (uint64_t)v23, (uint64_t)(v23 + -4294967296));
            v25 = v23 == v24;
            v23 = v25 ? v23 : v24;
        } while (local_40 != (uint64_t)v23);
        v1 = v2;
    }
}

uint64_t sub_1443e1a70(struct s_1443e1a70_0 *a1)
{
    uint32_t v1, v5;
    void *v2, *v3, *v6;
    struct s_1443df740_2 *v4;

    v1 = a1->f0x0_32;
    v2 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
    v3 = ((char *)(v2)) + ((uint32_t)(uint16_t)v1 << 4);
    if (*(uint16_u *)(((char *)(v3)) + 8) != (uint16_t)(v1 >> 16)) {
        v4 = NULL;
    } else {
        v4 = ((struct s_140003340_34 *)(*(ptr_u *)v3));
    }
    v5 = a1->f0x8_32;
    v6 = ((char *)(v2)) + ((uint32_t)(uint16_t)v5 << 4);
    if (*(uint16_u *)(((char *)(v6)) + 8) == (uint16_t)(v5 >> 16)) {
        if (v4 != NULL) {
            v2 = *(ptr_u *)v6;
            if (v2 != NULL) {
                return sub_1443df740(((struct s_140003340_34 *)(v2)), a1->f0x10_32, v4);
            }
        }
    }
    return (uint64_t)v2;
}
