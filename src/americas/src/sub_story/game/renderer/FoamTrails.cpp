#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140003300.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/network/network_140006410.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140031700.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_140048b50.h"
#include "americas/src/sub_story/game/physics/physics_140054df0.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/renderer/renderer_140058470.h"
#include "americas/src/sub_story/game/task/ai_1400607c0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/frontend/frontend_140067900.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/audio/audio_14006afe0.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/system/system_14006de60.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/network/network_140091790.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bdce0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/audio/audio_1400c0460.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/network/network_1400f9de0.h"
#include "americas/src/sub_story/game/scene/scene_1400fee90.h"
#include "americas/src/sub_story/game/physics/physics_1401025a0.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140113370.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/renderer/renderer_14011a6c0.h"
#include "americas/src/sub_story/game/network/network_14011a7b0.h"
#include "americas/src/sub_story/game/audio/audio_14011d940.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/scene/scene_1401292b0.h"
#include "americas/src/sub_story/game/network/network_1401294f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140134e10.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a6f0.h"
#include "americas/src/sub_story/game/audio/audio_14013b5a0.h"
#include "americas/src/sub_story/game/task/ai_14013edf0.h"
#include "americas/src/sub_story/game/task/ai_14014a8e0.h"
#include "americas/src/sub_story/game/task/ai_14014b910.h"
#include "americas/src/sub_story/game/system/system_140164ee0.h"
#include "americas/src/sub_story/game/audio/audio_140178410.h"
#include "americas/src/sub_story/game/physics/physics_14017df60.h"
#include "americas/src/sub_story/game/physics/physics_14017ec10.h"
#include "americas/src/sub_story/game/renderer/renderer_14018a7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401a5220.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/audio/audio_1401bd830.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/physics/physics_1401db7a0.h"
#include "americas/src/sub_story/game/system/system_1401efa40.h"
#include "americas/src/sub_story/game/system/system_1401f4640.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/scene/scene_14025f740.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a42d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1402af310.h"
#include "americas/src/sub_story/game/peds/peds_1402e3800.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/peds/peds_1402ef0e0.h"
#include "americas/src/sub_story/game/peds/peds_1402efcb0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/scene/scene_14031a7b0.h"
#include "americas/src/sub_story/game/system/system_1403242e0.h"
#include "americas/src/sub_story/game/system/system_140324ec0.h"
#include "americas/src/sub_story/game/system/system_140324f20.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b6e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/renderer/renderer_140396330.h"
#include "americas/src/sub_story/game/audio/audio_140397460.h"
#include "americas/src/sub_story/game/renderer/renderer_1403a8f50.h"
#include "americas/src/sub_story/game/renderer/renderer_1403a97e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403a9950.h"
#include "americas/src/sub_story/game/renderer/renderer_1403a9ac0.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa7e0.h"
#include "americas/src/sub_story/game/task/ai_1403adf90.h"
#include "americas/src/sub_story/game/task/ai_1403b3c50.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/vfx/vfx_14040ebd0.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bb90.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bc50.h"
#include "americas/src/sub_story/game/renderer/renderer_14045ecc0.h"
#include "americas/src/sub_story/game/camera/camera_140494cd0.h"
#include "americas/src/sub_story/game/camera/camera_1404d57c0.h"
#include "americas/src/sub_story/game/network/network_1404e1520.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1570.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dcc20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405de930.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/audio/audio_140669640.h"
#include "americas/src/sub_story/game/audio/audio_14066d030.h"
#include "americas/src/sub_story/game/physics/physics_140673a00.h"
#include "americas/src/sub_story/game/audio/audio_140677470.h"
#include "americas/src/sub_story/game/task/ai_140677700.h"
#include "americas/src/sub_story/game/network/network_140688af0.h"
#include "americas/src/sub_story/game/network/network_14068df40.h"
#include "americas/src/sub_story/game/network/network_1406d1b00.h"
#include "americas/src/sub_story/game/streaming/streaming_1406da3f0.h"
#include "americas/src/sub_story/game/scene/scene_1406e7310.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"
#include "americas/src/sub_story/game/scene/scene_1406f0740.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407379f0.h"
#include "americas/src/sub_story/game/control/control_140759340.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b4fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b6e50.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b8090.h"
#include "americas/src/sub_story/game/renderer/renderer_1407c7600.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8930.h"
#include "americas/src/sub_story/game/physics/physics_1408ec0e0.h"
#include "americas/src/sub_story/game/system/system_14092ebc0.h"
#include "americas/src/sub_story/game/audio/audio_140930910.h"
#include "americas/src/sub_story/game/camera/camera_14093d730.h"
#include "americas/src/sub_story/game/scene/scene_14095c7b0.h"
#include "americas/src/sub_story/game/scene/scene_140961290.h"
#include "americas/src/sub_story/game/physics/physics_140975c10.h"
#include "americas/src/sub_story/game/renderer/renderer_140978220.h"
#include "americas/src/sub_story/game/renderer/renderer_14097db10.h"
#include "americas/src/sub_story/game/peds/peds_140a03670.h"
#include "americas/src/sub_story/game/renderer/renderer_140a294e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a29530.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a88df0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8c070.h"
#include "americas/src/sub_story/game/network/network_140ac20f0.h"
#include "americas/src/sub_story/game/audio/audio_140acc9b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad09d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b0bec0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b59e40.h"
#include "americas/src/sub_story/game/renderer/renderer_140b68f10.h"
#include "americas/src/sub_story/game/renderer/renderer_140b69420.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83ec0.h"
#include "americas/src/sub_story/game/peds/peds_140bb4750.h"
#include "americas/src/sub_story/game/physics/physics_140c52380.h"
#include "americas/src/sub_story/game/renderer/renderer_140c8f730.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb2500.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce91a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cfd9e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140cfe140.h"
#include "americas/src/sub_story/game/network/network_140d3bee0.h"
#include "americas/src/sub_story/game/renderer/renderer_140d74bf0.h"
#include "americas/src/sub_story/game/renderer/renderer_140dd7ef0.h"
#include "americas/src/sub_story/game/script/script_140e5f870.h"
#include "americas/src/sub_story/game/task/ai_140ee11a0.h"
#include "americas/src/sub_story/game/vfx/vfx_140eec590.h"
#include "americas/src/sub_story/game/audio/audio_140ef5820.h"
#include "americas/src/sub_story/game/task/ai_140f16580.h"
#include "americas/src/sub_story/game/system/system_140f344b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140f66a80.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c8d0.h"
#include "americas/src/sub_story/game/stats/stats_140f7c7b0.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140fea590.h"
#include "americas/src/sub_story/game/script/script_140fefe90.h"
#include "americas/src/sub_story/game/frontend/frontend_14105fdb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108ad20.h"
#include "americas/src/sub_story/game/network/network_1410a4a00.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c39b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c5090.h"
#include "americas/src/sub_story/game/renderer/renderer_1410cabd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141145050.h"
#include "americas/src/sub_story/game/physics/physics_141182b20.h"
#include "americas/src/sub_story/game/renderer/renderer_141184770.h"
#include "americas/src/sub_story/game/renderer/renderer_14119b1c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1411a8b30.h"
#include "americas/src/sub_story/game/renderer/renderer_1411bc610.h"
#include "americas/src/sub_story/game/audio/audio_1411bd300.h"
#include "americas/src/sub_story/game/audio/audio_1411bf250.h"
#include "americas/src/sub_story/game/audio/audio_1411bf2e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141217ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_141232b70.h"
#include "americas/src/sub_story/game/streaming/applyInheritance.h"
#include "americas/src/sub_story/game/audio/audio_1412b7cc0.h"
#include "americas/src/sub_story/game/audio/audio_1412cc310.h"
#include "americas/src/sub_story/game/network/network_1412d87c0.h"
#include "americas/src/sub_story/game/network/network_1412d8800.h"
#include "americas/src/sub_story/game/stats/stats_1413c9220.h"
#include "americas/src/sub_story/game/renderer/renderer_14140f340.h"
#include "americas/src/sub_story/game/streaming/streaming_14141f200.h"
#include "americas/src/sub_story/game/renderer/renderer_14146da10.h"
#include "americas/src/sub_story/game/system/system_1414a6630.h"
#include "americas/src/sub_story/game/renderer/renderer_1414b0d60.h"
#include "americas/src/sub_story/game/weapons/weapons_1415069b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14150ed50.h"
#include "americas/src/sub_story/game/scene/scene_141581280.h"
#include "americas/src/sub_story/game/renderer/renderer_1415dd3a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f0d80.h"
#include "americas/src/sub_story/game/physics/physics_1416190b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141621ae0.h"
#include "americas/src/sub_story/game/frontend/frontend_14169c4d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14175bdf0.h"
#include "americas/src/sub_story/game/network/network_1417f97d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141819250.h"
#include "americas/src/sub_story/game/system/system_141946220.h"
#include "americas/src/sub_story/game/network/network_141972c90.h"
#include "americas/src/sub_story/game/renderer/renderer_1419f3f90.h"
#include "americas/src/sub_story/game/network/network_141a400f0.h"
#include "americas/src/sub_story/game/network/network_141a42920.h"
#include "americas/src/sub_story/game/renderer/renderer_141a666a0.h"
#include "americas/src/sub_story/game/system/system_141ad0ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_141adc9b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ae32a0.h"
#include "americas/src/sub_story/game/vfx/vfx_141af33f0.h"
#include "americas/src/sub_story/game/vfx/vfx_141af34a0.h"
#include "americas/src/sub_story/game/streaming/streaming_141af39c0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b37510.h"
#include "americas/src/sub_story/game/vfx/vfx_141b56030.h"
#include "americas/src/sub_story/game/renderer/renderer_141bd8f20.h"
#include "americas/src/sub_story/game/renderer/renderer_141c73b70.h"
#include "americas/src/sub_story/game/vfx/vfx_141c86e30.h"
#include "americas/src/sub_story/game/network/network_141d28760.h"
#include "americas/src/sub_story/game/vfx/vfx_141d40f90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4f270.h"
#include "americas/src/sub_story/game/scene/scene_141db0f90.h"
#include "americas/src/sub_story/game/script/script_141dc36e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141dd52a0.h"
#include "americas/src/sub_story/game/physics/physics_141e09d50.h"
#include "americas/src/sub_story/game/physics/physics_141e0bac0.h"
#include "americas/src/sub_story/game/weapons/weapons_141f685f0.h"
#include "americas/src/sub_story/game/system/system_141f76d50.h"
#include "americas/src/sub_story/game/renderer/renderer_14200ae70.h"
#include "americas/src/sub_story/game/peds/peds_14206cc90.h"
#include "americas/src/sub_story/game/peds/peds_14206d320.h"
#include "americas/src/sub_story/game/physics/physics_1420abc50.h"
#include "americas/src/sub_story/game/network/network_142264170.h"
#include "americas/src/sub_story/game/renderer/WindNew.h"
#include "americas/src/sub_story/game/renderer/renderer_142493550.h"
#include "americas/src/sub_story/game/renderer/renderer_1425e6980.h"
#include "americas/src/sub_story/game/streaming/fiDeviceDirectStorage.h"
#include "americas/src/sub_story/game/renderer/renderer_1428ebc70.h"
#include "americas/src/sub_story/game/renderer/renderer_142981ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_14334ec60.h"
#include "americas/src/sub_story/game/renderer/renderer_14334f100.h"
#include "americas/src/sub_story/game/frontend/frontend_1435dd8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1439d14c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1439df6c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1439df950.h"
#include "americas/src/sub_story/game/renderer/renderer_1439f06c0.h"
#include "americas/src/sub_story/game/renderer/renderer_143a09220.h"
#include "americas/src/sub_story/game/renderer/renderer_143a13c80.h"
#include "americas/src/sub_story/game/renderer/renderer_143a205f0.h"
#include "americas/src/sub_story/game/renderer/renderer_143a20610.h"
#include "americas/src/sub_story/game/renderer/renderer_143a20620.h"
#include "americas/src/sub_story/game/renderer/renderer_143a25800.h"
#include "americas/src/sub_story/game/renderer/renderer_144056220.h"
#include "americas/src/sub_story/game/renderer/renderer_144056350.h"
#include "americas/src/sub_story/game/renderer/renderer_1440568d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1440588b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144059620.h"
#include "americas/src/sub_story/game/renderer/renderer_144059b90.h"
#include "americas/src/sub_story/game/physics/physics_14442e7b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9efc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/camera/camera_144dd7660.h"
#include "americas/src/sub_story/game/physics/physics_144e46cc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e4cc20.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e77710.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/audio/audio_144eaa740.h"
#include "americas/src/sub_story/game/audio/audio_144eaa760.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/system/system_144ecc7f0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16940.h"
#include "americas/src/sub_story/game/renderer/renderer_144f28cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f43730.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/peds/peds_144faf600.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb5500.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc00.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc40.h"
#include "americas/src/sub_story/game/renderer/renderer_14501aca0.h"
#include "americas/src/sub_story/game/system/system_14501e9e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14501f4a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14504c1b0.h"
#include "americas/src/sub_story/game/peds/peds_1450b21f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/renderer/renderer_14513afb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0920.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145204e60.h"
#include "americas/src/sub_story/game/renderer/renderer_145205680.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14522dda0.h"
#include "americas/src/sub_story/game/renderer/renderer_145232960.h"
#include "americas/src/sub_story/game/renderer/renderer_1452a9590.h"
#include "americas/src/sub_story/game/renderer/renderer_145350ed0.h"
#include "americas/src/sub_story/game/script/script_1453c6320.h"
#include "americas/src/sub_story/game/physics/physics_145456170.h"
#include "americas/src/sub_story/game/peds/peds_14546e580.h"
#include "americas/src/sub_story/game/renderer/renderer_14551d260.h"
#include "americas/src/sub_story/game/renderer/renderer_145523dd0.h"
#include "americas/src/sub_story/3rdparty/zlib/zlib_1455350b0.h"
#include "americas/src/sub_story/game/animation/animation_14554e350.h"
#include "americas/src/sub_story/game/renderer/renderer_14557b5f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/script/script_14571b8d0.h"
#include "americas/src/sub_story/game/renderer/curlNoise.h"
#include "americas/src/sub_story/game/renderer/renderer_145782ea0.h"
#include "americas/src/sub_story/game/vfx/SnowTracks.h"
#include "americas/src/sub_story/game/vfx/vfx_145782fe0.h"
#include "americas/src/sub_story/game/renderer/roughnessLow.h"
#include "americas/src/sub_story/game/renderer/renderer_145791040.h"
#include "americas/src/sub_story/game/renderer/renderer_1457db5e0.h"
#include "americas/src/sub_story/game/vfx/vfx_1458370f0.h"
#include "americas/src/sub_story/game/camera/BULLETPROOF.h"
#include "americas/src/sub_story/game/stats/stats_14589a530.h"
#include "americas/src/sub_story/game/system/system_1458a4210.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458fdf20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458fdf40.h"
#include "americas/src/sub_story/game/renderer/renderer_145915250.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"
#include "americas/src/sub_story/game/network/network_1459ba9b0.h"
#include "americas/src/sub_story/game/renderer/FallenSnow.h"
#include "americas/src/sub_story/game/peds/peds_145a77c00.h"
#include "americas/src/sub_story/game/text/text_145a82400.h"
#include "americas/src/sub_story/game/renderer/renderer_145a99bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ad09f0.h"
#include "americas/src/sub_story/game/task/ai_145af6f20.h"
#include "americas/src/sub_story/game/system/system_145b1a490.h"
#include "americas/src/sub_story/game/network/network_145b2c710.h"
#include "americas/src/sub_story/game/network/network_145b2d540.h"
#include "americas/src/sub_story/game/network/network_145b2dcc0.h"
#include "americas/src/sub_story/game/network/network_145b2dd40.h"
#include "americas/src/sub_story/game/network/network_145b2ddc0.h"
#include "americas/src/sub_story/game/network/network_145b2de40.h"
#include "americas/src/sub_story/game/system/system_145b2e4c0.h"
#include "americas/src/sub_story/game/system/system_145b2e640.h"
#include "americas/src/sub_story/game/system/system_145b2e6c0.h"
#include "americas/src/sub_story/game/system/system_145b2e7c0.h"
#include "americas/src/sub_story/game/system/system_145b2e8c0.h"
#include "americas/src/sub_story/game/system/system_145b2e9c0.h"
#include "americas/src/sub_story/game/system/system_145b2ea40.h"
#include "americas/src/sub_story/game/system/system_145b2eac0.h"
#include "americas/src/sub_story/game/system/system_145b2eb40.h"
#include "americas/src/sub_story/game/network/network_145b492d0.h"
#include "americas/src/sub_story/game/scene/scene_145b4b6d0.h"
#include "americas/src/sub_story/game/scene/scene_145b4c4a0.h"
#include "americas/src/sub_story/game/system/system_145b54ad0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b63a70.h"
#include "americas/src/sub_story/game/renderer/renderer_145b696a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b6bfc0.h"
#include "americas/src/sub_story/game/streaming/streaming_145b6ee50.h"
#include "americas/src/sub_story/game/streaming/streaming_145b6ef00.h"
#include "americas/src/sub_story/game/streaming/streaming_145b6efb0.h"
#include "americas/src/sub_story/game/streaming/streaming_145b6f060.h"
#include "americas/src/sub_story/game/streaming/streaming_145b6f110.h"
#include "americas/src/sub_story/game/streaming/streaming_145b6f2a0.h"
#include "americas/src/sub_story/game/streaming/streaming_145b6f400.h"
#include "americas/src/sub_story/game/streaming/streaming_145b6f560.h"
#include "americas/src/sub_story/game/streaming/streaming_145b6f6c0.h"
#include "americas/src/sub_story/game/streaming/streaming_145b6f820.h"
#include "americas/src/sub_story/game/streaming/streaming_145b6f8d0.h"
#include "americas/src/sub_story/game/network/network_145b77cf0.h"
#include "americas/src/sub_story/game/streaming/DistantObjects.h"
#include "americas/src/sub_story/game/renderer/fireVolumes.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_145bef8d0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_145bf0b40.h"
#include "americas/src/sub_story/game/audio/audio_145bfe420.h"
#include "americas/src/sub_story/game/task/ai_145c17070.h"
#include "americas/src/sub_story/game/renderer/renderer_145c3c2a0.h"
#include "americas/src/sub_story/game/peds/peds_145c74140.h"
#include "americas/src/sub_story/game/network/network_145c90c10.h"
#include "americas/src/sub_story/game/renderer/renderer_145cac600.h"
#include "americas/src/sub_story/game/renderer/renderer_145cac670.h"
#include "americas/src/sub_story/game/renderer/renderer_145cac750.h"
#include "americas/src/sub_story/game/scene/scene_145cb6c40.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd8f80.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd9000.h"
#include "americas/src/sub_story/game/renderer/renderer_145d429c0.h"
#include "americas/src/sub_story/game/vfx/vfx_145d53aa0.h"
#include "americas/src/sub_story/game/vfx/vfx_145d53b10.h"
#include "americas/src/sub_story/game/vfx/vfx_145d53b30.h"
#include "americas/src/sub_story/game/renderer/renderer_145d9b110.h"
#include "americas/src/sub_story/game/renderer/renderer_145d9b330.h"
#include "americas/src/sub_story/game/renderer/renderer_145d9b530.h"
#include "americas/src/sub_story/game/renderer/renderer_145d9b550.h"
#include "americas/src/sub_story/game/peds/peds_145d9bca0.h"
#include "americas/src/sub_story/game/text/text_145de1ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0a0b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e50dd0.h"
#include "americas/src/sub_story/game/system/system_145eab460.h"
#include "americas/src/sub_story/game/system/system_145eab500.h"
#include "americas/src/sub_story/game/system/system_145eb2d70.h"
#include "americas/src/sub_story/game/physics/physics_145ebd9e0.h"
#include "americas/src/sub_story/game/streaming/streaming_145edb810.h"
#include "americas/src/sub_story/game/streaming/streaming_145edb8f0.h"
#include "americas/src/sub_story/game/peds/peds_145ef5c70.h"
#include "americas/src/sub_story/game/renderer/renderer_145ef6610.h"
#include "americas/src/sub_story/game/peds/peds_145ef6820.h"
#include "americas/src/sub_story/game/network/network_145f02550.h"
#include "americas/src/sub_story/game/network/network_145f02910.h"
#include "americas/src/sub_story/game/animation/animation_145f34c60.h"
#include "americas/src/sub_story/game/animation/animation_145f34d00.h"
uint64_t g_146dcc3e0(FD_ANYARGS);

void sub_1415dd550(uint32_t a1)
{
    uint32_t v1, v4, v7;
    void *v2;
    uint64_t v3, v5;
    struct s_1415dd550_32 *v6;

    if (a1 == 8) {
        sub_1415e1f30();
        v1 = *(uint32_u *)&g_1499a440c;
        *(uint32_u *)&g_149587500 = 0;
        if (v1 == 0) {
            return;
        }
        v2 = *(ptr_u *)&g_1499a4410;
        v3 = 0;
        v4 = 0;
        v5 = (uint64_t)v1 << 2;
        do {
            v6 = (struct s_1415dd550_32 *)sub_140bb4750(*(uint32_u *)(((char *)(v2)) + (v3 << 2)));
            if (__builtin_expect(!!(v6 != NULL && v6->f0x8_8 == 1), 0)) {
                v7 = v4 | ((uint32_t)1 << ((uint32_t)v3 & 0x1f));
                *(uint32_u *)&g_149587500 = v7;
                v4 = v7;
            }
            v3 = v3 + 1;
            v5 = v5 - 4;
        } while (v5 != 0);
    } else if (a1 == 2) {
        *(uint32_u *)&g_149587500 = 0;
    }
    return;
}

void sub_1415dd5d0(uint32_t a1)
{
    struct s_1415dd5d0_32 *v1;

    if (__builtin_expect(!!(a1 == 2), 0)) {
        v1 = (struct s_1415dd5d0_32 *)sub_141adcc20(((void *)("vfx_vegetation")), 0);
        *(ptr_u *)&g_149588600 = v1;
        *(uint8_t *)&g_149588608 = (uint8_t)sub_144f28cd0(((void *)(v1->f0xc80_64)), v1->f0xcf8_16, 0x3dee5ed7);
        *(uint16_u *)&g_14958860c = (uint16_t)((int32_t (*)(FD_ANYARGS))sub_1408e8930)(0x97071119, 0, 215);
        *(uint16_u *)&g_14958860e = (uint16_t)sub_1408e8930(0x84076405, 0);
        *(uint16_u *)&g_149588610 = (uint16_t)sub_1408e8930(0x165908c0, 0);
        *(uint16_u *)&g_14958860a = (uint16_t)sub_1408e8930(0x91e4ab00, 3);
    } else if (a1 == 8) {
        sub_145bfe420(); return;
    }
    return;
}

void sub_1415dd670(struct s_1415dd670_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v3, v5, v6, v8;
    void *v2, *v4;
    struct s_1415dd670_32 *v7;

    v1 = a2;
    v2 = (void *)a1->f0x0_64;
    v3 = (v1 << 4) + (v1 << 5);
    v4 = (void *)sub_144d9c140(16, v3);
    v5 = a3;
    v6 = (v5 << 4) + (v5 << 5);
    memcpy(v4, v2, v6);
    if (a3 != a2) {
        v7 = ((struct s_14007d850_1 *)(((char *)(v4)) + v6));
        v8 = v3 - v6;
        do {
            if (v7 != NULL) {
                v7->f0x0_32 = 0x1ffff;
                *(uint128_t *)(((char *)((void *)v7)) + 16) = 0;
                v7->f0x20_64 = 0xffffffff00000000;
            }
            v7 = ((struct s_14007d850_1 *)(((char *)((void *)v7)) + 48));
            v8 = v8 - 48;
        } while (v8 != 0);
    }
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = (uint64_t)v4;
    return;
}

void sub_1415dd720(void)
{
    void *v1, *v3;
    uint64_t v2;

    v1 = *(ptr_u *)&g_1492c7330;
    v2 = 0;
    do {
        v3 = ((char *)(v1)) + v2;
        *(uint8_t *)(((char *)(v3)) + 36) = 0;
        *(uint128_t *)v3 = 0;
        *(uint64_u *)(*(uint64_u *)&g_1492c7330 + v2 + 24) = 0;
        *(uint32_u *)(*(uint64_u *)&g_1492c7330 + v2 + 32) = 0;
        v1 = *(ptr_u *)&g_1492c7330;
        *(uint64_u *)(((char *)(v1)) + v2 + 16) = 0;
        v2 = v2 + 48;
    } while (v2 != 1536);
    return;
}

void sub_1415dd770(uint32_t a1)
{
    struct s_140715f40_0 *v1;
    uint64_t v2, v4, v5;
    uint8_t v3;
    struct s_1415dd770_32 *v6;
    uint16_t v7;
    void *v8;
    uint8_t local_68[54];
    uint8_t local_32[34];

    if (__builtin_expect(!!(a1 != 2), 1)) {
        return;
    }
    v1 = (struct s_140715f40_0 *)sub_140643cd0();
    *(uint64_u *)&local_68[32] = 0x6468645a67535d60;
    *(uint64_u *)&local_68[40] = 0x7163615d636d2832;
    *(uint64_u *)&local_68[45] = 0x435783073716361;
    *(uint8_t *)&local_68[53] = 1;
    v2 = 0;
    v3 = 16;
    do {
        v4 = (uint64_t)local_68 + v2;
        *(uint8_t *)(v4 + 54) = *(uint8_t *)(v4 + 32) + v3;
        v2 = v2 + 1;
        v3 = v3 - 1;
    } while (v2 != 21);
    sub_140715f40(v1, local_32);
    if (__builtin_expect(!!(*(uint8_t *)&local_68[53] == 1), 0)) {
        v5 = 0xffffffffffffffeb;
        do {
            *(uint8_t *)(local_68 + v5 + 75) = 0;
            v5 = v5 + 1;
        } while (v5 != 0);
    }
    *(uint64_u *)&g_14909a040 = ((uint64_u)(sub_141adcc20(((void *)("ContourMode")), 0)));
    sub_140704900(((struct s_1403667f0_0 *)(sub_140643cd0())));
    v6 = ((struct s_14036b6e0_35 *)(*(ptr_u *)&g_14909a040));
    v8 = (void *)v6->f0xc80_64;
    v7 = v6->f0xcf8_16;
    *(uint8_t *)&g_146bdfe5e = (uint8_t)sub_144f28cd0(v8, v7, 0xe2ba7871);
    *(uint8_t *)&g_146bdfe5f = (uint8_t)sub_144f28cd0(v8, v7, 0xb25e5244);
    *(uint16_u *)&g_14909a048 = (uint16_t)((int32_t (*)(FD_ANYARGS))sub_1408e8930)(0x11ebe9c1, 3, 68);
    *(uint16_u *)&g_14909a04a = (uint16_t)sub_1408e8930(0xf3b6cac3, 0);
    ((void (*)(FD_ANYARGS))sub_14577dc80)(195);
    return;
}

void sub_1415dd880(struct s_1415dd880_0 *a1, uint64_t a2, uint64_t a3)
{
    void *v1;

    a1->f0x18_64 = a2;
    if (a2 != 0) {
        v1 = (void *)a1->f0x8_64;
        a1->f0x10_64 = VCALL(v1, 1)(v1, a2 * a1->f0x28_64, a3);
    }
    a1->f0x38_8 = 1;
    sub_1415dd8c0(a1); return;
}

uint64_t sub_1415dd8c0(struct s_1415dd8c0_0 *a1)
{
    void *v1, *v5;
    uint64_t v2, v3, v4, v6;

    v1 = (void *)a1->f0x10_64;
    v2 = a1->f0x18_64;
    a1->f0x30_64 = (uint64_t)v1;
    a1->f0x20_64 = v2;
    v3 = v2 - 1;
    if (v2 != 1) {
        v4 = a1->f0x28_64;
        for (;;) {
            v5 = ((char *)(v1)) + v4;
            v6 = v3 - 1;
            *(ptr_u *)v1 = v5;
            if (v3 == 1) {
                *(uint64_u *)v5 = 0;
                return v6;
            }
            v1 = v5;
            v3 = v6;
        }
    }
    v5 = v1;
    v6 = v3;
    *(uint64_u *)v5 = 0;
    return v6;
}

uint64_t sub_1415dd900(uint64_t a1, uint64_t a2)
{
    uint64_t r8;

    return ((uint64_t)(sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 5))), a2, r8)));
}

void sub_1415dd930(uint32_t a1)
{
    uint8_t local_40[16];
    uint8_t local_30[24];

    if (a1 == 8) {
        *(uint64_u *)&g_1499a2620 = 0;
    } else if (a1 == 2) {
        sub_145d53aa0();
        *(uint16_u *)local_40 = 771;
        *(uint8_t *)&local_40[2] = 1;
        *(uint8_t *)&local_40[11] = 0;
        *(uint64_u *)&local_40[3] = 0;
        *(uint32_u *)&local_40[12] = 257;
        sub_1411bc650(((struct s_1411bcd00_0 *)(local_40)));
        *(uint8_t *)&local_40[1] = 2;
        *(uint8_t *)&g_146b17c32 = (uint8_t)sub_1411bc650(((struct s_1411bcd00_0 *)(local_40)));
        *(uint64_u *)&local_30[4] = 0x10108010101ffff;
        *(uint16_u *)&local_30[12] = 2049;
        *(uint64_u *)&local_30[14] = 256;
        *(uint16_u *)&local_30[22] = 257;
        *(uint32_u *)local_30 = 0x70001;
        sub_1411bc610(((struct s_140001830_35 *)(local_30)));
        *(uint8_t *)local_30 = 0;
        *(uint8_t *)&local_30[15] = 1;
        *(uint16_u *)&g_146b17c30 = (uint16_t)sub_1411bc610(((struct s_140001830_35 *)(local_30)));
        sub_1411bd300(((uint64_t)(&g_148759730)), 10, 0, 0, 0);
        sub_1411bd300(((uint64_t)(&g_148759748)), 15, 0, 0, 0);
        sub_1411bd300(((uint64_t)(&g_148759760)), 20, 0, 0, 0);
        sub_1411bd300(((uint64_t)(&g_148759778)), 3, 0, 0, 0);
    }
    return;
}

void sub_1415dda60(void)
{
    v256_t v1;
    uint64_t v2, v4, v5;
    uint8_t v3;
    uint8_t local_78[76];
    uint8_t local_2c[44];

    v1 = *(v256_u *)&g_1466d2570;
    *(v256_u *)&local_78[43] = *(v256_u *)&g_1466d257b;
    *(v256_u *)&local_78[32] = v1;
    *(uint8_t *)&local_78[75] = 1;
    v2 = 0;
    v3 = 12;
    do {
        v4 = (uint64_t)local_78 + v2;
        *(uint8_t *)(v4 + 76) = *(uint8_t *)(v4 + 32) + v3;
        v2 = v2 + 1;
        v3 = v3 - 1;
    } while (v2 != 43);
    sub_145779310(local_2c);
    if (*(uint8_t *)&local_78[75] == 1) {
        v5 = 0xffffffffffffffd5;
        do {
            *(uint8_t *)(local_78 + v5 + 119) = 0;
            v5 = v5 + 1;
        } while (v5 != 0);
    }
    return;
}

void sub_1415ddad0(void)
{
    struct s_1415ddad0_33 *v1;
    uint16_t v2;
    void *v3;
    uint64_t v4, v7, v8;
    float v5, v10;
    uint32_t v6, v9;

    v1 = ((struct s_1415ddad0_16 *)(*(ptr_u *)(*(uint64_u *)&g_1491884f8 + 792)));
    v2 = v1->f0x8_16;
    if (__builtin_expect(!!(v2 != 0), 1)) {
        v3 = (void *)v1->f0x0_64;
        v4 = (uint64_t)((uint32_t)v2 << 4) * 9;
        v5 = 0.0f;
        v6 = 0;
        for (;;) {
            v7 = 0;
            do {
                v8 = v7 + 144;
                v5 = f32_max_x86(*(float_u *)(((char *)(v3)) + v7 + 68), v5);
                v7 = v8;
            } while (v4 != v7);
            v9 = v6 + 1;
            if (v9 == v2) {
                v10 = v5;
                *(float_u *)&g_146be96e4 = f32_min_x86(f32_max_x86(v10, *(float_u *)&g_149588b18), v1->f0x8c_f32);
                return;
            }
            v6 = v9;
        }
    }
    v10 = 0.0f;
    *(float_u *)&g_146be96e4 = f32_min_x86(f32_max_x86(v10, *(float_u *)&g_149588b18), v1->f0x8c_f32);
    return;
}

void sub_1415ddb40(uint32_t a1)
{
    struct s_140715f40_0 *v1;
    uint64_t v2, v4, v5;
    uint8_t v3;
    struct s_1415ddb40_32 *v6;
    struct s_1425eed50_0 *v7;
    uint8_t local_68[70];
    uint8_t local_22[26];

    if (__builtin_expect(!!(a1 != 2), 1)) {
        return;
    }
    *(uint16_u *)&g_148615fe0 = (uint16_t)sub_1408e8930(0xe62ce0d9, 3);
    *(uint16_u *)&g_148615fe2 = (uint16_t)sub_1408e8930(0x4f710606, 3);
    *(uint16_u *)&g_148615fe4 = (uint16_t)sub_1408e8930(0x212469a4, 0);
    *(uint16_u *)&g_148615fe6 = (uint16_t)sub_1408e8930(0xf3b6cac3, 0);
    v1 = (struct s_140715f40_0 *)((struct s_140643d60_0 * (*)(FD_ANYARGS))sub_140643cd0)(195);
    *(uint64_u *)&local_68[48] = 0xdce0dcd2dfcbd5d8;
    *(uint64_u *)&local_68[56] = 0xe9dbd9d5dbe5a0aa;
    *(uint64_u *)&local_68[61] = 0x7cadf0a8ebe9dbd9;
    *(uint8_t *)&local_68[69] = 1;
    v2 = 0;
    v3 = 152;
    do {
        v4 = (uint64_t)local_68 + v2;
        *(uint8_t *)(v4 + 70) = *(uint8_t *)(v4 + 48) + v3;
        v2 = v2 + 1;
        v3 = v3 - 1;
    } while (v2 != 21);
    sub_140715f40(v1, local_22);
    if (*(uint8_t *)&local_68[69] == 1) {
        v5 = 0xffffffffffffffeb;
        do {
            *(uint8_t *)(local_68 + v5 + 91) = 0;
            v5 = v5 + 1;
        } while (v5 != 0);
    }
    *(uint64_u *)&g_148615fe8 = ((uint64_u)(sub_141adcc20(((void *)("radar")), 0)));
    sub_140704900(((struct s_1403667f0_0 *)(sub_140643cd0())));
    v6 = ((struct s_14036b6e0_35 *)(*(ptr_u *)&g_148615fe8));
    *(uint8_t *)&g_148615ff0 = (uint8_t)sub_144f28cd0(((void *)(v6->f0xc80_64)), v6->f0xcf8_16, 0xfc6a8ef6);
    v7 = (struct s_1425eed50_0 *)sub_144f97130(64);
    *(v256_u *)v7 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v7)) + 32) = v256(0, 0, 0, 0);
    sub_14002fc20(v7);
    *(ptr_u *)&g_148615ff8 = v7;
    sub_141d4f440(v7, 0, 4750, 12, 1, 0);
    sub_14577d3c0();
    return;
}

void sub_1415ddcb0(uint32_t a1)
{
    v256_t v1;

    if (a1 == 32) {
        *(uint64_u *)&g_14ab46140 = 0;
        *(uint32_u *)&g_14ab46150 = 0;
        *(uint32_u *)&g_14ab461fc = 0;
        *(uint32_u *)&g_14ab46190 = (uint32_t)sub_145eab460(0);
        *(uint32_u *)&g_14ab46194 = (uint32_t)sub_145eab460(0);
        *(uint32_u *)&g_14ab46198 = 0;
        *(uint64_u *)&g_14ab461a4 = 0;
        *(uint64_u *)&g_14ab4619c = *(uint64_u *)&g_14ab46190;
        *(uint32_u *)&g_14ab461cc = 0xffffffff;
        *(uint8_t *)&g_14ab461ac = 0;
        *(uint64_u *)&g_14ab461e8 = 0xffffffffffffffff;
        *(uint64_u *)&g_14ab461f0 = 0;
        *(uint32_u *)&g_14ab461f8 = 0;
        sub_145c17090();
        v1 = *(v256_t *)&g_14615ade0;
        *(uint64_u *)&g_14ab46154 = 0;
        *(uint8_t *)&g_14ab4641d = 0;
        *(uint8_t *)&g_14ab461c4 = 0;
        *(uint32_u *)&g_14ab461b0 = 0xffffffff;
        *(uint64_u *)&g_14ab461b4 = 0;
        *(uint32_u *)&g_14ab461c0 = 0;
        *(uint8_t *)&g_14ab461c6 = 0;
        *(uint32_u *)&g_14ab461c8 = 0;
        *(uint64_u *)&g_14ab46210 = 0;
        *(uint128_u *)&g_14ab46200 = 0;
        *(uint128_u *)&g_14ab4621c = 0;
        *(uint128_u *)&g_14ab46228 = 0;
        *(uint64_u *)&g_14ab46358 = 0xc2ca000000000000;
        *(v256_u *)&g_14ab463f8 = v1;
        *(uint32_u *)&g_14ab46418 = 0xffffffff;
        *(uint8_t *)&g_14ab461d0 = 0;
        *(uint32_u *)&g_14ab46420 = 0;
        *(uint16_u *)&g_14ab4613c = 0;
        *(uint128_u *)&g_14ab46498 = 0;
        sub_145eab500();
        sub_1459ba9b0();
    } else if (a1 == 8) {
        sub_14236db70();
    } else if (a1 == 2) {
        sub_14589a530(((uint64_t)(&g_14ab46360)));
        sub_14589a530(((uint64_t)(&g_14ab46424)));
        sub_14236d7b0();
        *(uint8_t *)&g_14ab461ad = 0;
        *(uint32_u *)&g_14ab46150 = 0;
    }
    sub_145bf0b40(a1); return;
}

void sub_1415dde40(uint32_t a1)
{
    void *v1, *v2, *v5;
    uint64_t v3, v4;

    v1 = *(ptr_u *)&g_1492c7330;
    v2 = (void *)sub_144d9c140(16, 1536);
    v3 = a1;
    v4 = (v3 << 4) + (v3 << 5);
    memcpy(v2, v1, v4);
    if (a1 != 32) {
        do {
            if (v2 != NULL) {
                v5 = ((char *)(v2)) + v4;
                *(uint64_u *)(((char *)(v5)) + 24) = 0;
                *(uint32_u *)(((char *)(v5)) + 32) = 0;
            }
            v4 = v4 + 48;
        } while (v4 != 1536);
    }
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint16_u *)&g_1492c733a = 32;
    *(ptr_u *)&g_1492c7330 = v2;
    return;
}

void sub_1415dded0(void)
{
    void *v1;
    int64_t v2, v3;

    *(uint64_u *)&g_14ab83f00 = sub_144d9c140(16, 0x98000);
    *(uint64_u *)&g_14ab83f20 = 2048;
    v1 = (void *)sub_144f97130(512);
    memset(v1, 0, 512);
    *(ptr_u *)&g_14ab83f08 = v1;
    *(ptr_u *)&g_14ab83f10 = ((char *)(v1)) + 256;
    v2 = sub_144f97130(4096);
    *(uint64_u *)&g_14ab83f18 = v2;
    v3 = 0;
    do {
        *(v256_u *)(v2 + (v3 << 1)) = v256(0x1000100010001, 0x1000100010001, 0x1000100010001, 0x1000100010001);
        v3 = v3 + 16;
    } while (v3 != 2048);
    sub_1415e0e80(__noarg, __noarg, __noarg, __noarg); return;
}

struct class_1461ece48 *sub_1415ddf70(void *a1, uint32_t a2, uint8_t a3, uint8_t a4)
{
    struct class_1461ece48 *v1;
    uint32_t local_c;

    local_c = a2;
    v1 = (struct class_1461ece48 *)sub_1415ddfa0(&local_c, a3, a4);
    *(ptr_u *)a1 = v1;
    return v1;
}

struct class_1461ece48 *sub_1415ddfa0(void *a1, uint8_t a2, uint8_t a3)
{
    struct class_1461ece48 *v1;
    uint32_t local_2c;
    uint64_t local_28;

    sub_1415ddff0(&local_28);
    local_2c = *(uint32_u *)a1;
    v1 = (struct class_1461ece48 *)local_28;
    sub_1415de070(v1, &local_2c);
    v1->f0x48_8 = a2;
    v1->f0x49_8 = a3;
    return v1;
}

void sub_1415ddff0(void *a1)
{
    struct class_1461ece48 *v1;

    v1 = (struct class_1461ece48 *)sub_144f97130(88);
    if (v1 != NULL) {
        ((struct class_1461e04a8 *)((struct class_1461e04a8 *)v1))->ctor();
        v1->vt = ((struct class_1461ece48_vtbl *)((void *)&g_1461ece48));
    }
    *(ptr_u *)a1 = v1;
    return;
}

struct class_1461e04a8 *class_1461e04a8::ctor()
{
    this->vt = ((struct class_1461e04a8_vtbl *)((void *)&g_1461e04a8));
    this->f0x8_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    this->f0x20_64 = 0;
    this->f0x28_64 = 0;
    this->f0x30_8 = 255;
    *(uint128_u *)(((char *)((void *)this)) + 56) = 0;
    this->f0x48_16 = 0;
    return this;
}

void sub_1415de070(struct class_1461ece48 *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v5, v6, v8, v9;
    bool v7;

    v1 = *(uint32_u *)a2;
    a1->f0x8_32 = v1;
    v2 = *(uint64_u *)&g_1475e7290;
    for (;;) {
        v3 = (uint32_t)v2;
        if ((uint32_t)v2 > 127) break;
        v4 = (v3 << 2) + (uint64_t)g_1475e7090;
        v5 = *(uint32_u *)v4 | (v2 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&g_1475e7290, v2, v5);
        v7 = v2 == v6;
        v8 = v7 ? v2 : v6;
        if (v2 == v8) {
            v9 = *(uint64_u *)&g_1475e6ef8 + (v3 << 3);
            *(uint64_u *)v9 = 0;
            a1->f0x50_64 = v9;
            *(uint32_u *)v4 = v1;
            return;
        }
        v2 = v8;
    }
    __trap("bp");
}

uint64_t sub_1415de0e0(void)
{
    return sub_14522dda0(8);
}

void sub_1415de0f0(void)
{
    uint8_t v1;
    void *v2;
    uint32_t v3;
    uint64_t v4;

    v1 = *(uint8_t *)&g_147bbcc78;
    v2 = *(ptr_u *)&g_147bbcc68;
    *(ptr_u *)&g_147bbcc88 = v2;
    v3 = (uint32_t)v1 << 8;
    *(uint32_u *)&g_147bbcc90 = v3;
    *(uint32_u *)&g_147bbcc94 = 32;
    *(uint32_u *)&g_147bbcc80 = 0;
    *(uint16_u *)&g_147bbcc84 = 0;
    *(uint16_u *)&g_147bbcc86 = v3;
    if (v1 == 1) {
        v4 = 1;
        do {
            *(uint16_u *)v2 = v4;
            v4 = v4 + 1;
            v2 = ((char *)(v2)) + 32;
        } while (v3 != v4);
    }
    *(uint16_u *)v2 = 0xffff;
    return;
}

void sub_1415de160(uint64_t a1)
{
    v256_t v1, v2;
    uint64_t v3, v5, v6;
    uint8_t v4;
    uint8_t local_78[76];
    uint8_t local_2c[44];

    v1 = *(v256_u *)&g_1466d25a6;
    v2 = *(v256_u *)&g_1466d259b;
    *(uint64_u *)&g_14a9435a0 = a1;
    *(v256_u *)&local_78[43] = v1;
    *(v256_u *)&local_78[32] = v2;
    *(uint8_t *)&local_78[75] = 1;
    v3 = 0;
    v4 = 213;
    do {
        v5 = (uint64_t)local_78 + v3;
        *(uint8_t *)(v5 + 76) = *(uint8_t *)(v5 + 32) + v4;
        v3 = v3 + 1;
        v4 = v4 - 1;
    } while (v3 != 43);
    sub_14577a030(local_2c);
    if (*(uint8_t *)&local_78[75] == 1) {
        v6 = 0xffffffffffffffd5;
        do {
            *(uint8_t *)(local_78 + v6 + 119) = 0;
            v6 = v6 + 1;
        } while (v6 != 0);
    }
    return;
}

int32_t sub_1415de1d0(int32_t a1, uint32_t a2)
{
    struct s_1415de1d0_32 *v1;

    v1 = ((struct s_14036b6e0_35 *)(*(ptr_u *)(g_14a924b70 + ((int64_t)a1 << 3))));
    if (v1 == NULL) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | 255;
    }
    return sub_144f28cd0(((void *)(v1->f0xc80_64)), v1->f0xcf8_16, a2);
}

void sub_1415de200(uint32_t a1)
{
    void *v1, *v2, *v4, *v5;
    uint64_t v3;

    v1 = *(ptr_u *)&g_147bbcc68;
    v2 = (void *)sub_144d9c140(8, 8192);
    v3 = (uint64_t)a1 << 5;
    memcpy(v2, v1, v3);
    if (a1 != 256) {
        v4 = ((char *)(v2)) + 8;
        do {
            if (v2 != NULL) {
                v5 = ((char *)(v4)) + v3;
                *(uint64_u *)(((char *)(v5)) - 8) = 0x1ffff;
                *(uint128_u *)v5 = 0;
                *(uint64_u *)(((char *)(v5)) + 16) = 0;
            }
            v3 = v3 + 32;
        } while (v3 != 8192);
    }
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint8_t *)&g_147bbcc78 = 1;
    *(ptr_u *)&g_147bbcc68 = v2;
    return;
}

void sub_1415de2a0(uint32_t a1)
{
    uint128_t v1;
    uint32_t v2, v3, v4, v6, v8, v9, v11;
    void *v5, *v10;
    uint64_t v7;
    v256_t v12;
    uint8_t local_84[16];
    uint8_t local_74[24];
    uint8_t local_5c[68];

    if (__builtin_expect(!!(a1 != 2), 1)) {
        return;
    }
    if (__builtin_expect(!!(*(uint64_u *)&g_149164f48 == 0), 0)) {
        sub_145bc00e0();
    }
    *(uint32_u *)&g_149164f58 = 0;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xc13cc38, 64.0f,   &v1);
    v2 = f32_to_i32_trunc(as_f32((uint32_t)v1));
    if (*(uint32_u *)&g_149164f60 < v2) {
        sub_145791040(((struct s_140a7ac70_2 *)(&g_149164f60)), v2);
    }
    if ((uint32_t)sub_140930910() != 0) {
        v3 = 0;
        for (;;) {
            v5 = *(ptr_u *)&g_149164f68;
            v4 = *(uint32_u *)&g_149164f64;
            v6 = v3 + 1;
            *(uint32_u *)&g_149164f64 = v4 + 1;
            *(uint64_u *)(((char *)(v5)) + ((uint64_t)v4 << 3)) = 0;
            if (v6 < (uint32_t)sub_140930910()) {
                v3 = v6;
            } else {
                break;
            }
        }
    }
    v7 = (int64_t)(int32_t)v2 << 2;
    if (*(uint32_u *)&g_149164f84 < v2) {
        if (*(uint32_u *)&g_149164f80 < v2) {
            sub_1455350b0(((struct s_140641050_0 *)(&g_149164f80)), v2);
        }
    }
    *(uint32_u *)&g_149164f84 = v2;
    memset(((void *)(*(uint64_u *)&g_149164f88)), 0, v7);
    if (*(uint32_u *)&g_149164f70 < v2) {
        sub_145791040(((struct s_140a7ac70_2 *)(&g_149164f70)), v2);
    }
    if ((uint32_t)sub_140930910() != 0) {
        v8 = 0;
        for (;;) {
            v10 = *(ptr_u *)&g_149164f78;
            v9 = *(uint32_u *)&g_149164f74;
            v11 = v8 + 1;
            *(uint32_u *)&g_149164f74 = v9 + 1;
            *(uint64_u *)(((char *)(v10)) + ((uint64_t)v9 << 3)) = 0;
            if (v11 < (uint32_t)sub_140930910()) {
                v8 = v11;
            } else {
                break;
            }
        }
    }
    if (*(uint32_u *)&g_149164f94 < v2) {
        if (*(uint32_u *)&g_149164f90 < v2) {
            sub_1455350b0(((struct s_140641050_0 *)(&g_149164f90)), v2);
        }
    }
    *(uint32_u *)&g_149164f94 = v2;
    memset(((void *)(*(uint64_u *)&g_149164f98)), 0, v7);
    v12 = *(v256_t *)&g_14615fd80;
    *(uint32_u *)local_5c = 0;
    *(v256_u *)&local_5c[36] = v256(0xf01010201010200, 0xf01010201010200, 0xf01010201010200, 0xf01010201010200);
    *(v256_u *)&local_5c[4] = v12;
    *(uint16_u *)&g_149164f40 = (uint16_t)sub_141819250(((struct s_1400df830_33 *)(local_5c)));
    *(uint16_u *)local_84 = 259;
    *(uint8_t *)&local_84[2] = 1;
    *(uint64_u *)&local_84[3] = 0;
    *(uint8_t *)&local_84[11] = 0;
    *(uint32_u *)&local_84[12] = 257;
    *(uint8_t *)&g_149164f42 = (uint8_t)sub_1411bc650(((struct s_1411bcd00_0 *)(local_84)));
    *(uint64_u *)&local_74[3] = 0x108010101ffff00;
    *(uint16_u *)&local_74[11] = 257;
    *(uint8_t *)&local_74[13] = 8;
    *(uint64_u *)&local_74[14] = 0;
    *(uint16_u *)&local_74[22] = 257;
    *(uint16_u *)local_74 = 1;
    *(uint8_t *)&local_74[2] = 7;
    *(uint16_u *)&g_149164f44 = (uint16_t)sub_1411bc610(((struct s_140001830_35 *)(local_74)));
    *(uint8_t *)&g_149164fa0 = 0;
    sub_140b69070();
    return;
}

void sub_1415de4b0(void)
{
    struct s_1415de4b0_32 *v1;
    uint32_t v2, v4, v5;
    uint64_t v3;
    uint32_t local_34;
    uint8_t local_30[12];
    uint64_t local_20;

    local_20 = (uint64_t)&g_147bba998;
    sub_145350ed0(&local_20, ((struct s_145350ed0_1 *)(local_30)));
    v1 = ((struct s_140006c10_32 *)(*(ptr_u *)local_30));
    v2 = *(uint32_u *)&local_30[8];
    if (((v2 != -1) | (v1 != NULL)) != 1) {
        return;
    }
    v3 = v2;
    do {
        sub_144eaa740(v1->f0xc_32, v3, &local_34);
        v4 = local_34;
        if (__builtin_expect(!!((uint8_t)sub_145523dd0(v4) != 0 && *(int32_u *)&g_149dd7e24 < *(int32_u *)&g_149dd7e20), 0)) {
            sub_14577a580(v4, *(uint32_u *)&g_147bba9a4);
        }
        sub_144eaa760(((struct s_144eaa760_0 *)(local_30)));
        v1 = ((struct s_140006c10_32 *)(*(ptr_u *)local_30));
        v5 = *(uint32_u *)&local_30[8];
        v3 = v5;
    } while (((v5 != -1) | (v1 != NULL)) != 0);
    return;
}

void sub_1415de560(void)
{
    struct s_1415de560_32 *v1;
    uint32_t v2, v4;
    uint64_t v3, v7;
    void *v5, *v6;
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[64];

    v1 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_58)), 0, 0);
    *(uint64_u *)&local_58[29] = 0;
    *(uint64_u *)&local_58[24] = 0;
    *(uint32_u *)&local_58[37] = 1;
    *(uint8_t *)&local_58[41] = 1;
    *(uint64_u *)&local_58[44] = 0;
    *(uint64_u *)&local_58[56] = 0;
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_58[16] = 0xffffffff00000039;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        v4 = v2 - 1;
        if (v2 == 1) {
            v5 = ((char *)((void *)v1)) + 96;
            break;
        }
        v6 = (void *)v1->f0x8_64;
        v7 = v3 + 192;
        if (*(uint32_u *)(((char *)(v6)) + v3 + 336) == 57) {
            v5 = ((char *)(v6)) + v7;
            break;
        }
        v2 = v4;
        v3 = v7;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_58)));
    sub_145b2c710(v5); return;
}

void sub_1415de620(uint64_t a1, uint64_t a2)
{
    void *v1, *v6, *v7, *v12, *v13, *v21;
    uint32_t v2, v8, v14, v18, v19;
    uint64_t v3, v4, v5, v9, v10, v11, v15, v16, v17, v20;

    if (((uint8_t)a2 & 1) != 0) {
        v1 = *(ptr_u *)&g_1491ace28;
        v2 = *(uint32_u *)&g_1491ace24;
        if (v2 != 0) {
            v3 = ((uint64_t)v2 << 2) + ((uint64_t)v2 << 3);
            v4 = 0;
            do {
                if (*(uint32_u *)(((char *)(v1)) + v4) == (uint32_t)a1) goto L_b8;
                v4 = v4 + 12;
            } while (v3 != v4);
        }
        if (__builtin_expect(!!(v2 == *(uint32_u *)&g_1491ace20), 0)) {
            sub_145cd8f80((v2 > 1 ? v2 >> 1 : 1) + v2);
            v1 = *(ptr_u *)&g_1491ace28;
            v5 = *(uint32_u *)&g_1491ace24;
            a1 = (uint32_t)a1;
            a2 = (uint32_t)a2;
        } else {
            v5 = v2;
        }
        *(uint32_u *)&g_1491ace24 = v5 + 1;
        if (v1 != NULL) {
            v6 = ((char *)(v1)) + (uint64_t)(uint32_t)v5 * 12;
            *(uint32_u *)v6 = a1;
            *(uint32_u *)(((char *)(v6)) + 4) = a2;
            *(uint32_u *)(((char *)(v6)) + 8) = 0;
        }
    }
L_b8:
    if (((uint8_t)a2 & 2) != 0) {
        v7 = *(ptr_u *)&g_149188ad8;
        v8 = *(uint32_u *)&g_149188ad4;
        if (v8 != 0) {
            v9 = ((uint64_t)v8 << 2) + ((uint64_t)v8 << 3);
            v10 = 0;
            do {
                if (*(uint32_u *)(((char *)(v7)) + v10) == (uint32_t)a1) goto L_b16;
                v10 = v10 + 12;
            } while (v9 != v10);
        }
        if (__builtin_expect(!!(v8 == *(uint32_u *)&g_149188ad0), 0)) {
            sub_145cd9000((v8 > 1 ? v8 >> 1 : 1) + v8);
            v7 = *(ptr_u *)&g_149188ad8;
            v11 = *(uint32_u *)&g_149188ad4;
            a1 = (uint32_t)a1;
            a2 = (uint32_t)a2;
        } else {
            v11 = v8;
        }
        *(uint32_u *)&g_149188ad4 = v11 + 1;
        if (v7 != NULL) {
            v12 = ((char *)(v7)) + (uint64_t)(uint32_t)v11 * 12;
            *(uint32_u *)v12 = a1;
            *(uint32_u *)(((char *)(v12)) + 4) = a2;
            *(uint32_u *)(((char *)(v12)) + 8) = 0;
        }
    }
L_b16:
    if (((uint8_t)a2 & 4) == 0) {
        return;
    }
    v13 = *(ptr_u *)&g_147bba8e8;
    v14 = *(uint32_u *)&g_147bba8e4;
    if (v14 != 0) {
        v15 = ((uint64_t)v14 << 2) + ((uint64_t)v14 << 3);
        v16 = 0;
        do {
            if (*(uint32_u *)(((char *)(v13)) + v16) == (uint32_t)a1) {
                return;
            }
            v16 = v16 + 12;
        } while (v15 != v16);
    }
    if (v14 != *(uint32_u *)&g_147bba8e0) {
        v17 = v14;
    } else {
        v18 = (v14 > 1 ? v14 >> 1 : 1) + v14;
        v13 = (void *)sub_144d9c140(4, ((uint64_t)v18 << 2) + ((uint64_t)v18 << 3));
        v19 = *(uint32_u *)&g_147bba8e4;
        if (v19 != 0) {
            memcpy(v13, ((void *)(*(uint64_u *)&g_147bba8e8)), ((uint64_t)v19 << 2) + ((uint64_t)v19 << 3));
        }
        v20 = *(uint64_u *)&g_147bba8e8;
        if (v20 != 0) {
            sub_144d9c130(v20);
        }
        *(ptr_u *)&g_147bba8e8 = v13;
        *(uint32_u *)&g_147bba8e0 = v18;
        v17 = *(uint32_u *)&g_147bba8e4;
        a1 = (uint32_t)a1;
        a2 = (uint32_t)a2;
    }
    *(uint32_u *)&g_147bba8e4 = v17 + 1;
    if (v13 != NULL) {
        v21 = ((char *)(v13)) + (uint64_t)(uint32_t)v17 * 12;
        *(uint32_u *)v21 = a1;
        *(uint32_u *)(((char *)(v21)) + 4) = a2;
        *(uint32_u *)(((char *)(v21)) + 8) = 0;
    }
    return;
}

void sub_1415de870(void)
{
    struct s_1415de870_32 *v1;
    uint32_t v2, v4;
    uint64_t v3, v7;
    struct s_1415de870_33 *v5;
    void *v6;
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[64];

    v1 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_58)), 0, 0);
    *(uint64_u *)&local_58[29] = 0;
    *(uint64_u *)&local_58[24] = 0;
    *(uint32_u *)&local_58[37] = 1;
    *(uint8_t *)&local_58[41] = 1;
    *(uint64_u *)&local_58[44] = 0;
    *(uint64_u *)&local_58[56] = 0;
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_58[16] = 0xffffffff00000070;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        v4 = v2 - 1;
        if (v2 == 1) {
            v5 = ((struct s_140061300_0 *)(((char *)((void *)v1)) + 96));
            break;
        }
        v6 = (void *)v1->f0x8_64;
        v7 = v3 + 192;
        if (*(uint32_u *)(((char *)(v6)) + v3 + 336) == 112) {
            v5 = ((struct s_140061300_0 *)(((char *)(v6)) + v7));
            break;
        }
        v2 = v4;
        v3 = v7;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_58)));
    if (__builtin_expect(!!(v5->f0x94_32 != -1), 0)) {
        sub_145b2e8c0(v5); return;
    }
    return;
}

void sub_1415de940(void)
{
    struct s_1415de940_32 *v1;
    uint32_t v2, v4;
    uint64_t v3, v7;
    struct s_1415de940_33 *v5;
    void *v6;
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[64];

    v1 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_58)), 0, 0);
    *(uint64_u *)&local_58[29] = 0;
    *(uint64_u *)&local_58[24] = 0;
    *(uint32_u *)&local_58[37] = 1;
    *(uint8_t *)&local_58[41] = 1;
    *(uint64_u *)&local_58[44] = 0;
    *(uint64_u *)&local_58[56] = 0;
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_58[16] = 0xffffffff00000116;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        v4 = v2 - 1;
        if (v2 == 1) {
            v5 = ((struct s_140061300_0 *)(((char *)((void *)v1)) + 96));
            break;
        }
        v6 = (void *)v1->f0x8_64;
        v7 = v3 + 192;
        if (*(uint32_u *)(((char *)(v6)) + v3 + 336) == 278) {
            v5 = ((struct s_140061300_0 *)(((char *)(v6)) + v7));
            break;
        }
        v2 = v4;
        v3 = v7;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_58)));
    if (__builtin_expect(!!(v5->f0x94_32 != -1), 0)) {
        sub_145b2eb40(v5); return;
    }
    return;
}

void sub_1415dea20(void)
{
    struct s_1415dea20_32 *v1;
    uint32_t v2, v4;
    uint64_t v3, v7;
    struct s_1415dea20_33 *v5;
    void *v6;
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[64];

    v1 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_58)), 0, 0);
    *(uint64_u *)&local_58[29] = 0;
    *(uint64_u *)&local_58[24] = 0;
    *(uint32_u *)&local_58[37] = 1;
    *(uint8_t *)&local_58[41] = 1;
    *(uint64_u *)&local_58[44] = 0;
    *(uint64_u *)&local_58[56] = 0;
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_58[16] = 0xffffffff0000006f;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        v4 = v2 - 1;
        if (v2 == 1) {
            v5 = ((struct s_140061300_0 *)(((char *)((void *)v1)) + 96));
            break;
        }
        v6 = (void *)v1->f0x8_64;
        v7 = v3 + 192;
        if (*(uint32_u *)(((char *)(v6)) + v3 + 336) == 111) {
            v5 = ((struct s_140061300_0 *)(((char *)(v6)) + v7));
            break;
        }
        v2 = v4;
        v3 = v7;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_58)));
    if (__builtin_expect(!!(v5->f0x94_32 != -1), 0)) {
        sub_145b2ea40(v5);
    }
    *(uint64_u *)&g_1499a4ec8 = 0;
    return;
}

void sub_1415deb00(void)
{
    struct s_1415deb00_32 *v1;
    uint32_t v2, v4;
    uint64_t v3, v7;
    struct s_1415deb00_33 *v5;
    void *v6;
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[64];

    v1 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_58)), 0, 0);
    *(uint64_u *)&local_58[29] = 0;
    *(uint64_u *)&local_58[24] = 0;
    *(uint32_u *)&local_58[37] = 1;
    *(uint8_t *)&local_58[41] = 1;
    *(uint64_u *)&local_58[44] = 0;
    *(uint64_u *)&local_58[56] = 0;
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_58[16] = 0xffffffff000000e4;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        v4 = v2 - 1;
        if (v2 == 1) {
            v5 = ((struct s_140061300_0 *)(((char *)((void *)v1)) + 96));
            break;
        }
        v6 = (void *)v1->f0x8_64;
        v7 = v3 + 192;
        if (*(uint32_u *)(((char *)(v6)) + v3 + 336) == 228) {
            v5 = ((struct s_140061300_0 *)(((char *)(v6)) + v7));
            break;
        }
        v2 = v4;
        v3 = v7;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_58)));
    if (__builtin_expect(!!(v5->f0x94_32 != -1), 0)) {
        sub_145b6f400(v5); return;
    }
    return;
}

void sub_1415debe0(void)
{
    struct s_1415debe0_32 *v1;
    uint32_t v2, v4;
    uint64_t v3, v7;
    struct s_1415debe0_33 *v5;
    void *v6;
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[64];

    v1 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_58)), 0, 0);
    *(uint64_u *)&local_58[29] = 0;
    *(uint64_u *)&local_58[24] = 0;
    *(uint32_u *)&local_58[37] = 1;
    *(uint8_t *)&local_58[41] = 1;
    *(uint64_u *)&local_58[44] = 0;
    *(uint64_u *)&local_58[56] = 0;
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_58[16] = 0xffffffff000000e7;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        v4 = v2 - 1;
        if (v2 == 1) {
            v5 = ((struct s_140061300_0 *)(((char *)((void *)v1)) + 96));
            break;
        }
        v6 = (void *)v1->f0x8_64;
        v7 = v3 + 192;
        if (*(uint32_u *)(((char *)(v6)) + v3 + 336) == 231) {
            v5 = ((struct s_140061300_0 *)(((char *)(v6)) + v7));
            break;
        }
        v2 = v4;
        v3 = v7;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_58)));
    if (__builtin_expect(!!(v5->f0x94_32 != -1), 0)) {
        sub_145b2e640(v5); return;
    }
    return;
}

void sub_1415decc0(void)
{
    struct s_1415decc0_32 *v1;
    uint32_t v2, v4;
    uint64_t v3, v7;
    struct s_1415decc0_33 *v5;
    void *v6;
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[64];

    v1 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_58)), 0, 0);
    *(uint64_u *)&local_58[29] = 0;
    *(uint64_u *)&local_58[24] = 0;
    *(uint32_u *)&local_58[37] = 1;
    *(uint8_t *)&local_58[41] = 1;
    *(uint64_u *)&local_58[44] = 0;
    *(uint64_u *)&local_58[56] = 0;
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_58[16] = 0xffffffff000000e6;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        v4 = v2 - 1;
        if (v2 == 1) {
            v5 = ((struct s_140061300_0 *)(((char *)((void *)v1)) + 96));
            break;
        }
        v6 = (void *)v1->f0x8_64;
        v7 = v3 + 192;
        if (*(uint32_u *)(((char *)(v6)) + v3 + 336) == 230) {
            v5 = ((struct s_140061300_0 *)(((char *)(v6)) + v7));
            break;
        }
        v2 = v4;
        v3 = v7;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_58)));
    if (__builtin_expect(!!(v5->f0x94_32 != -1), 0)) {
        sub_145b2eac0(v5); return;
    }
    return;
}

void sub_1415deda0(void)
{
    struct s_1415deda0_32 *v1;
    uint32_t v2, v4;
    uint64_t v3, v7;
    struct s_1415deda0_33 *v5;
    void *v6;
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[64];

    v1 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_58)), 0, 0);
    *(uint64_u *)&local_58[29] = 0;
    *(uint64_u *)&local_58[24] = 0;
    *(uint32_u *)&local_58[37] = 1;
    *(uint8_t *)&local_58[41] = 1;
    *(uint64_u *)&local_58[44] = 0;
    *(uint64_u *)&local_58[56] = 0;
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_58[16] = 0xffffffff000000f0;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        v4 = v2 - 1;
        if (v2 == 1) {
            v5 = ((struct s_140061300_0 *)(((char *)((void *)v1)) + 96));
            break;
        }
        v6 = (void *)v1->f0x8_64;
        v7 = v3 + 192;
        if (*(uint32_u *)(((char *)(v6)) + v3 + 336) == 240) {
            v5 = ((struct s_140061300_0 *)(((char *)(v6)) + v7));
            break;
        }
        v2 = v4;
        v3 = v7;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_58)));
    if (__builtin_expect(!!(v5->f0x94_32 != -1), 0)) {
        sub_145b6f2a0(v5); return;
    }
    return;
}

uint64_t sub_1415dee80(void)
{
    struct s_1415dee80_32 *v1;
    uint32_t v2, v4;
    uint64_t v3, v7, v8;
    struct s_1415dee80_33 *v5;
    void *v6;
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[64];

    v1 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_58)), 0, 0);
    *(uint64_u *)&local_58[29] = 0;
    *(uint64_u *)&local_58[24] = 0;
    *(uint32_u *)&local_58[37] = 1;
    *(uint8_t *)&local_58[41] = 1;
    *(uint64_u *)&local_58[44] = 0;
    *(uint64_u *)&local_58[56] = 0;
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_58[16] = 0xffffffff000000e9;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        v4 = v2 - 1;
        if (v2 == 1) {
            v5 = ((struct s_140061300_0 *)(((char *)((void *)v1)) + 96));
            break;
        }
        v6 = (void *)v1->f0x8_64;
        v7 = v3 + 192;
        if (*(uint32_u *)(((char *)(v6)) + v3 + 336) == 233) {
            v5 = ((struct s_140061300_0 *)(((char *)(v6)) + v7));
            break;
        }
        v2 = v4;
        v3 = v7;
    }
    ((uint128_t (*)(FD_ANYARGS))sub_1403c9020)(local_58,   &v8);
    if (__builtin_expect(!!(v5->f0x94_32 != -1), 0)) {
        return sub_145b2e9c0(v5);
    }
    return v8;
}

void sub_1415def60(void)
{
    struct s_1415def60_32 *v1;
    uint32_t v2, v4;
    uint64_t v3, v7;
    struct s_1415def60_33 *v5;
    void *v6;
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[64];

    v1 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_58)), 0, 0);
    *(uint64_u *)&local_58[29] = 0;
    *(uint64_u *)&local_58[24] = 0;
    *(uint32_u *)&local_58[37] = 1;
    *(uint8_t *)&local_58[41] = 1;
    *(uint64_u *)&local_58[44] = 0;
    *(uint64_u *)&local_58[56] = 0;
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_58[16] = 0xffffffff000000f3;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        v4 = v2 - 1;
        if (v2 == 1) {
            v5 = ((struct s_140061300_0 *)(((char *)((void *)v1)) + 96));
            break;
        }
        v6 = (void *)v1->f0x8_64;
        v7 = v3 + 192;
        if (*(uint32_u *)(((char *)(v6)) + v3 + 336) == 243) {
            v5 = ((struct s_140061300_0 *)(((char *)(v6)) + v7));
            break;
        }
        v2 = v4;
        v3 = v7;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_58)));
    if (__builtin_expect(!!(v5->f0x94_32 != -1), 0)) {
        sub_145b6f820(v5); return;
    }
    return;
}

void sub_1415df040(void)
{
    struct s_1415df040_32 *v1;
    uint32_t v2, v4;
    uint64_t v3, v7;
    struct s_1415df040_33 *v5;
    void *v6;
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[64];

    v1 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_58)), 0, 0);
    *(uint64_u *)&local_58[29] = 0;
    *(uint64_u *)&local_58[24] = 0;
    *(uint32_u *)&local_58[37] = 1;
    *(uint8_t *)&local_58[41] = 1;
    *(uint64_u *)&local_58[44] = 0;
    *(uint64_u *)&local_58[56] = 0;
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_58[16] = 0xffffffff000000ef;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        v4 = v2 - 1;
        if (v2 == 1) {
            v5 = ((struct s_140061300_0 *)(((char *)((void *)v1)) + 96));
            break;
        }
        v6 = (void *)v1->f0x8_64;
        v7 = v3 + 192;
        if (*(uint32_u *)(((char *)(v6)) + v3 + 336) == 239) {
            v5 = ((struct s_140061300_0 *)(((char *)(v6)) + v7));
            break;
        }
        v2 = v4;
        v3 = v7;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_58)));
    if (__builtin_expect(!!(v5->f0x94_32 != -1), 0)) {
        sub_145b6f8d0(v5); return;
    }
    return;
}

void sub_1415df120(void)
{
    struct s_1415df120_32 *v1;
    uint32_t v2, v4;
    uint64_t v3, v7;
    struct s_1415df120_33 *v5;
    void *v6;
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[64];

    v1 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_58)), 0, 0);
    *(uint64_u *)&local_58[29] = 0;
    *(uint64_u *)&local_58[24] = 0;
    *(uint32_u *)&local_58[37] = 1;
    *(uint8_t *)&local_58[41] = 1;
    *(uint64_u *)&local_58[44] = 0;
    *(uint64_u *)&local_58[56] = 0;
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_58[16] = 0xffffffff00000142;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        v4 = v2 - 1;
        if (v2 == 1) {
            v5 = ((struct s_140061300_0 *)(((char *)((void *)v1)) + 96));
            break;
        }
        v6 = (void *)v1->f0x8_64;
        v7 = v3 + 192;
        if (*(uint32_u *)(((char *)(v6)) + v3 + 336) == 322) {
            v5 = ((struct s_140061300_0 *)(((char *)(v6)) + v7));
            break;
        }
        v2 = v4;
        v3 = v7;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_58)));
    if (__builtin_expect(!!(v5->f0x94_32 != -1), 0)) {
        sub_145b2dcc0(v5); return;
    }
    return;
}

void sub_1415df200(void)
{
    struct s_1415df200_32 *v1;
    uint32_t v2, v4;
    uint64_t v3, v7;
    struct s_1415df200_33 *v5;
    void *v6;
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[64];

    v1 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_58)), 0, 0);
    *(uint64_u *)&local_58[29] = 0;
    *(uint64_u *)&local_58[24] = 0;
    *(uint32_u *)&local_58[37] = 1;
    *(uint8_t *)&local_58[41] = 1;
    *(uint64_u *)&local_58[44] = 0;
    *(uint64_u *)&local_58[56] = 0;
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_58[16] = 0xffffffff00000162;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        v4 = v2 - 1;
        if (v2 == 1) {
            v5 = ((struct s_140061300_0 *)(((char *)((void *)v1)) + 96));
            break;
        }
        v6 = (void *)v1->f0x8_64;
        v7 = v3 + 192;
        if (*(uint32_u *)(((char *)(v6)) + v3 + 336) == 354) {
            v5 = ((struct s_140061300_0 *)(((char *)(v6)) + v7));
            break;
        }
        v2 = v4;
        v3 = v7;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_58)));
    if (__builtin_expect(!!(v5->f0x94_32 != -1), 0)) {
        sub_145b77cf0(v5);
        sub_144059620(); return;
    }
    return;
}

void sub_1415df2e0(void)
{
    sub_14501aca0(0xd6b16ed5, 1.0f); return;
}

void sub_1415df300(void)
{
    uint128_t v1, v2, v3, v4;

    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xf775aee, 0.0f,   &v1);
    *(uint32_u *)&g_147b94458 = v1;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xf46bd62, 0.0f,   &v2);
    *(uint32_u *)&g_147b9445c = v2;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x181c4a63, 0.0f,   &v3);
    *(uint32_u *)&g_147b94464 = v3;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x399fc92e, 0.0f,   &v4);
    *(uint32_u *)&g_147b94468 = v4;
    sub_1428ebdb0();
    sub_1428ebd10();
    sub_1428ebd80(); return;
}

void sub_1415df370(void)
{
    uint64_t v1;
    struct s_1415df370_32 *v2;
    float v3;
    uint128_t v4;

    *(uint32_u *)&g_148616830 = 33;
    *(uint8_t *)&g_148617b4c = 1;
    *(v256_u *)&g_148616010 = v256(0, 0, 0, 0);
    v1 = 0;
    v2 = (struct s_1415df370_32 *)&g_148616030;
    do {
        v3 = 0.20268339f * (float)(int64_t)(uint64_t)(uint32_t)v1;
        v4 = sinf(v3);
        v2->f0x0_32 = (uint32_t)as_u128(cosf(v3));
        v2->f0x4_32 = v4;
        *(uint128_u *)(((char *)((void *)v2)) + 8) = 0;
        v2->f0x18_64 = 0x3f8000003f800000;
        v1 = v1 + 1;
        v2 = ((struct s_1402efcb0_37 *)(((char *)((void *)v2)) + 32));
    } while (v1 != 32);
    return;
}

void sub_1415df440(void)
{
    struct s_1415df440_32 *v1;
    uint32_t v2, v4;
    uint64_t v3, v7;
    struct s_1415df440_33 *v5;
    void *v6;
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[64];

    v1 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_58)), 0, 0);
    *(uint64_u *)&local_58[29] = 0;
    *(uint64_u *)&local_58[24] = 0;
    *(uint32_u *)&local_58[37] = 1;
    *(uint8_t *)&local_58[41] = 1;
    *(uint64_u *)&local_58[44] = 0;
    *(uint64_u *)&local_58[56] = 0;
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_58[16] = 0xffffffff0000022c;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        v4 = v2 - 1;
        if (v2 == 1) {
            v5 = ((struct s_140061300_0 *)(((char *)((void *)v1)) + 96));
            break;
        }
        v6 = (void *)v1->f0x8_64;
        v7 = v3 + 192;
        if (*(uint32_u *)(((char *)(v6)) + v3 + 336) == 556) {
            v5 = ((struct s_140061300_0 *)(((char *)(v6)) + v7));
            break;
        }
        v2 = v4;
        v3 = v7;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_58)));
    if (v5->f0x94_32 == -1) {
        return;
    }
    sub_145b2d540(v5); return;
}

void sub_1415df520(uint32_t a1)
{
    struct s_1415df520_32 *v1;
    uint32_t v2, v4, v8, v10, v12, v13, v15;
    uint64_t v3, v7, v16;
    struct s_1415df520_33 *v5, *v11, *v14;
    void *v6, *v17;
    struct s_1415df520_34 *v9;
    uint64_t local_350;
    uint8_t local_348[20];
    uint8_t local_2c8[128];
    uint8_t local_248[444];

    if (a1 != 8) {
        return;
    }
    v1 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
    *(uint64_u *)&g_14856f190 = 0x3f800000;
    *(uint32_u *)&g_14856f198 = 0;
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_248)), 0, 0);
    *(uint64_u *)&local_248[29] = 0;
    *(uint64_u *)&local_248[24] = 0;
    *(uint32_u *)&local_248[37] = 1;
    *(uint8_t *)&local_248[41] = 1;
    *(uint64_u *)&local_248[44] = 0;
    *(uint64_u *)&local_248[56] = 0;
    *(v256_u *)local_2c8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_2c8[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2c8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2c8[96] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_248[16] = 0xffffffff00000022;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        v4 = v2 - 1;
        if (v2 == 1) {
            v5 = ((struct s_14041bc50_35 *)(((char *)((void *)v1)) + 96));
            break;
        }
        v6 = (void *)v1->f0x8_64;
        v7 = v3 + 192;
        if (*(uint32_u *)(((char *)(v6)) + v3 + 336) == 34) {
            v5 = ((struct s_14041bc50_35 *)(((char *)(v6)) + v7));
            break;
        }
        v2 = v4;
        v3 = v7;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_248)));
    v8 = v5->f0x94_32;
    if (v8 == -1) {
        return;
    }
    v9 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
    v10 = v9->f0x4_32;
    v11 = ((struct s_14041bc50_35 *)(((char *)((void *)v9)) + 96));
    v12 = v8;
    for (;;) {
        v13 = v12 + 1;
        for (;;) {
            if (v13 >= v10) {
                v14 = v11;
                break;
            }
            v14 = (struct s_1415df520_33 *)(v9->f0x8_64 + (uint64_t)v13 * 192);
            if (v14->f0x90_32 == v5->f0x90_32) break;
            v13 = v13 + 1;
        }
        v15 = v14->f0x94_32;
        if (v15 != -1) {
            v5 = v14;
            v12 = v15;
        } else {
            break;
        }
    }
    if (v5 == NULL) {
        return;
    }
    v16 = sub_141972d70(v5, ((uint64_t)v10 & 0xffffffffffffff00) | 1);
    if (__builtin_expect(!!(v16 == 0), 1)) {
        return;
    }
    local_350 = v16;
    *(ptr_u *)local_2c8 = (void *)&g_14668a310;
    *(uint32_u *)&local_248[440] = 0;
    sub_145ebd9e0(((struct s_145ebd9e0_0 *)(local_2c8)), ((uint64_t)("vfxsettings")), ((void *)(v16)));
    for (;;) {
        if ((int32_t)((struct class_14668a310 *)((struct class_14668a310 *)local_2c8))->vf2(local_348, 128) < 1) break;
        if (__builtin_expect(!!(((*(uint128_u *)local_348 ^ u128(0x415453495345525f, 0x5249415f58465450)) | ((uint128_t)*(uint32_u *)&local_348[16] ^ 0x45434e)) == 0), 0)) {
            v17 = (void *)&g_14856f190;
        } else if (((*(uint64_u *)&local_348[7] ^ 0x4c4556454c5245) | (*(uint64_u *)local_348 ^ 0x455441575f4e4547)) == 0) {
            v17 = (void *)&g_14856f194;
        } else {
            if (((*(uint128_u *)local_348 ^ u128(0x48474945484e4f5a, 0x49524f485f4e4547)) | ((uint128_t)*(uint16_u *)&local_348[16] ^ 0x54)) != 0) continue;
            v17 = (void *)&g_14856f198;
        }
        *(uint32_u *)v17 = (uint32_t)((struct class_14668a310 *)((struct class_14668a310 *)local_2c8))->vf8(1);
    }
    sub_140048b50(((struct s_140006410_0 *)(local_350)));
    return;
}

void sub_1415df7d0(uint32_t a1)
{
    void *v1, *v2;
    uint64_t v3;
    uint32_t v4, v6;
    struct s_1415df7d0_32 *v5;
    uint8_t local_30[16];

    if (__builtin_expect(!!(a1 != 2), 1)) {
        return;
    }
    sub_1415de620(0x3bd7cb58, 0x1000002);
    v1 = (void *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_14551d260())), 0x160000, 16);
    sub_1415df930(((struct s_140f16580_0 *)(&g_149833b80)), v1, 8192, 176);
    *(ptr_u *)&g_149833b90 = v1;
    v2 = (void *)sub_144fac3c0(((struct class_1461ecb50 *)(((void * (*)(FD_ANYARGS))sub_14551d260)(128))), 0x1c8000, 8);
    sub_1415df930(((struct s_140f16580_0 *)(&g_149833ba0)), v2, 2048, 912);
    *(ptr_u *)&g_149833bb0 = v2;
    *(uint16_u *)&g_149833c68 = (uint16_t)((int32_t (*)(FD_ANYARGS))sub_1408e8930)(0x4d5389ae, 0, 0);
    *(uint16_u *)local_30 = 771;
    *(uint8_t *)&local_30[11] = 0;
    *(uint64_u *)&local_30[3] = 0;
    *(uint32_u *)&local_30[12] = 257;
    *(uint8_t *)&local_30[2] = 0;
    *(uint8_t *)&g_149833c6a = (uint8_t)sub_1411bc650(((struct s_1411bcd00_0 *)(local_30)));
    v3 = *(uint32_u *)&g_149833c94;
    v4 = 2048;
    do {
        v5 = (struct s_1415df7d0_32 *)sub_144f97130(112);
        if (v5 != NULL) {
            *(v256_u *)(((char *)((void *)v5)) + 80) = v256(0, 0, 0, 0);
            *(v256_u *)v5 = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v5)) + 64) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v5)) + 32) = v256(0, 0, 0, 0);
            v5->f0x4_64 = 0xffffffff0001ffff;
            v5->f0x54_8 = 255;
        }
        v6 = v3 + 1;
        *(uint32_u *)&g_149833c94 = v6;
        *(ptr_u *)(g_149833c98 + ((uint64_t)(uint32_t)v3 << 3)) = v5;
        v3 = v6;
        v4 = v4 - 1;
    } while (v4 != 0);
    return;
}

void sub_1415df930(struct s_1415df930_0 *a1, void *a2, uint64_t a3, uint32_t a4)
{
    uint64_t v1;
    void *v2, *v3;

    v1 = (uint32_t)(a3 - 1) * a4 + (uint64_t)a2;
    if (v1 <= (uint64_t)a2) {
        v2 = a2;
    } else {
        v3 = a2;
        do {
            v2 = ((char *)(v3)) + a4;
            *(ptr_u *)v3 = v2;
            v3 = v2;
        } while ((uint64_t)v3 < v1);
    }
    *(uint64_u *)v2 = 0;
    a1->f0x8_64 = (uint64_t)a2;
    a1->f0x4_32 = a3;
    return;
}

void sub_1415df980(void)
{
    struct s_1415df980_32 *v1;
    uint32_t v2, v4;
    uint64_t v3, v7, v8;
    struct s_1415df980_33 *v5;
    void *v6;
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[64];

    v1 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_58)), 0, 0);
    *(uint64_u *)&local_58[29] = 0;
    *(uint64_u *)&local_58[24] = 0;
    *(uint32_u *)&local_58[37] = 1;
    *(uint8_t *)&local_58[41] = 1;
    *(uint64_u *)&local_58[44] = 0;
    *(uint64_u *)&local_58[56] = 0;
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_58[16] = 0xffffffff000000ea;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        v4 = v2 - 1;
        if (v2 == 1) {
            v5 = ((struct s_140061300_0 *)(((char *)((void *)v1)) + 96));
            break;
        }
        v6 = (void *)v1->f0x8_64;
        v7 = v3 + 192;
        if (*(uint32_u *)(((char *)(v6)) + v3 + 336) == 234) {
            v5 = ((struct s_140061300_0 *)(((char *)(v6)) + v7));
            break;
        }
        v2 = v4;
        v3 = v7;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_58)));
    if (__builtin_expect(!!(v5->f0x94_32 != -1), 0)) {
        sub_145b63a70(v5, ((struct s_145721a00_1 *)(&g_1499a2f88)), &g_1499a2f78);
        v8 = *(uint64_u *)&g_1499a2f78;
        if (v8 != 0) {
            *(uint64_u *)&g_1499a2f70 = v8;
        }
    }
    return;
}

void sub_1415dfa70(void)
{
    uint32_t v1;
    uint64_t v2, v5;
    void *v3, *v4, *v6;
    uint8_t local_40[37];

    v1 = *(uint32_u *)&g_149e6fc5c;
    v2 = (uint64_t)v1 * 272;
    v3 = (void *)sub_144f97130(v2);
    if (__builtin_expect(!!(v1 != 0), 1)) {
        if (__builtin_expect(!!(v3 != NULL), 1)) {
            v4 = ((char *)(v3)) + 268;
            v5 = 0;
            do {
                v6 = ((char *)(v4)) + v5;
                *(uint64_u *)(((char *)(v6)) - 252) = 0;
                *(uint64_u *)(((char *)(v6)) - 212) = 0;
                *(uint128_u *)(((char *)(v6)) - 176) = 0;
                *(v256_u *)(((char *)(v6)) - 148) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)(v6)) - 116) = v256(0, 0, 0, 0);
                *(uint64_u *)(((char *)(v6)) - 16) = 0;
                *(uint64_u *)(((char *)(v6)) - 8) = 0x3f8000003f800000;
                *(uint32_u *)v6 = 0x3f800000;
                v5 = v5 + 272;
            } while (v2 != v5);
        }
    }
    sub_1415eaa60(v3);
    *(ptr_u *)local_40 = v3;
    *(uint64_u *)&local_40[8] = v2;
    *(uint128_u *)&local_40[16] = 0;
    *(uint64_u *)&local_40[29] = 0;
    *(uint64_u *)&g_149e6f0e8 = ((uint64_u)(sub_140ad0ad0(v1, 272, 1, ((struct s_14006dc20_1 *)(local_40)), 8, 0, 45, 0, 0)));
    if (v3 != NULL) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    sub_1415e0a20();
    return;
}

void sub_1415dfb70(struct s_14546e580_0 *a1)
{
    sub_14546e580(a1); return;
}

void sub_1415dfb80(uint32_t a1)
{
    uint128_t v1;
    struct s_1415dfb80_32 *v2;
    uint64_t v3, v4, v5;
    uint8_t local_168[296];
    uint8_t local_40[37];

    if (__builtin_expect(!!(a1 != 2), 1)) {
        return;
    }
    *(uint8_t *)&g_148fcfba3 = 0;
    *(uint8_t *)&g_148fcfba0 = 1;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xd00c3aed, 1.0f,   &v1);
    *(uint8_t *)&g_148fcfba5 = !f32_lessgreater(as_f32((uint32_t)v1), 1.0f) & !f32_unordered(as_f32((uint32_t)v1), 1.0f);
    v2 = (struct s_1415dfb80_32 *)sub_141adcc20(((void *)("ambient_map")), 0);
    *(ptr_u *)&g_148fcfa20 = v2;
    *(uint8_t *)&g_148fcfa28 = (uint8_t)sub_144f28cd0(((void *)(v2->f0xc80_64)), v2->f0xcf8_16, 0xc8d9d516);
    v3 = ((uint64_t)(sub_1450cd090(0x798bf4a0)));
    *(uint64_u *)&g_148fcfa30 = v3;
    if (v3 == 0) {
        *(uint64_u *)&g_148fcfa30 = *(uint64_u *)&g_149f361d0;
    }
    v4 = ((uint64_t)(sub_1450cd090(0x99c003e8)));
    *(uint64_u *)&g_148fcfa38 = v4;
    if (v4 == 0) {
        *(uint64_u *)&g_148fcfa38 = *(uint64_u *)&g_149f361d0;
    }
    v5 = ((uint64_t)(sub_1450cd090(0x671a0c59)));
    *(uint64_u *)&g_148fcfa40 = v5;
    if (v5 == 0) {
        *(uint64_u *)&g_148fcfa40 = *(uint64_u *)&g_14a958670;
    }
    *(uint16_u *)&g_148fcfb68 = (uint16_t)sub_1408e8930(0xf0145e4e, 1);
    *(uint16_u *)&g_148fcfb6a = (uint16_t)sub_1408e8930(0xc0021bb1, 1);
    *(uint16_u *)&g_148fcfb6c = (uint16_t)sub_1408e8930(0x37383bcf, 1);
    *(uint16_u *)&g_148fcfb6e = (uint16_t)sub_1408e8930(0x28e69f2c, 1);
    *(uint16_u *)&g_148fcfb70 = (uint16_t)sub_1408e8930(0x5404f568, 1);
    *(uint16_u *)&g_148fcfb72 = (uint16_t)sub_1408e8930(0x445c5617, 1);
    *(uint16_u *)&g_148fcfb76 = (uint16_t)sub_1408e8930(0x49243a05, 1);
    *(uint16_u *)&g_148fcfb74 = (uint16_t)sub_1408e8930(0x44b1e76, 1);
    *(uint16_u *)&g_148fcfb48 = (uint16_t)sub_1408e8930(0x2bafc60c, 3);
    *(uint16_u *)&g_148fcfb4a = (uint16_t)sub_1408e8930(0xc65d2808, 0);
    *(uint16_u *)&g_148fcfb4c = (uint16_t)sub_1408e8930(0xc8d27281, 0);
    *(uint16_u *)&g_148fcfb4e = (uint16_t)sub_1408e8930(0x2f3b9e8, 0);
    *(uint16_u *)&g_148fcfb50 = (uint16_t)sub_1408e8930(0xc703b792, 0);
    *(uint16_u *)&g_148fcfb52 = (uint16_t)sub_1408e8930(0x2759ce56, 0);
    *(uint16_u *)&g_148fcfb54 = (uint16_t)sub_1408e8930(0x33230846, 0);
    *(uint128_t *)&g_148fcfab0 = 0;
    *(uint128_u *)&local_40[16] = 0;
    *(uint64_u *)&local_40[29] = 0;
    *(uint128_u *)&g_148fcfad8 = 0;
    *(uint64_u *)&local_40[8] = 288;
    __chkstk();
    *(ptr_u *)local_40 = local_168;
    sub_140b69420(((struct class_1461e0350 *)(&g_148fcfa48)), 18, 16, 1, ((uint64_t)(local_40)), 260, 0);
    sub_145bef8d0(*(uint32_u *)&g_148fcfa2c);
    return;
}

void sub_1415dfed0(void)
{
    struct s_1415dfed0_32 *v1;
    uint32_t v2, v4, v8, v13;
    uint64_t v3, v7, v9, v11;
    struct s_1415dfed0_33 *v5;
    void *v6, *v12;
    struct s_1415dfed0_34 *v10;
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[64];

    v1 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_58)), 0, 0);
    *(uint64_u *)&local_58[29] = 0;
    *(uint64_u *)&local_58[24] = 0;
    *(uint32_u *)&local_58[37] = 1;
    *(uint8_t *)&local_58[41] = 1;
    *(uint64_u *)&local_58[44] = 0;
    *(uint64_u *)&local_58[56] = 0;
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_58[16] = 0xffffffff00000228;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        v4 = v2 - 1;
        if (v2 == 1) {
            v5 = ((struct s_140061300_0 *)(((char *)((void *)v1)) + 96));
            break;
        }
        v6 = (void *)v1->f0x8_64;
        v7 = v3 + 192;
        if (*(uint32_u *)(((char *)(v6)) + v3 + 336) == 552) {
            v5 = ((struct s_140061300_0 *)(((char *)(v6)) + v7));
            break;
        }
        v2 = v4;
        v3 = v7;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_58)));
    if (__builtin_expect(!!(v5->f0x94_32 != -1), 0)) {
        sub_145b6f6c0(v5); return;
    }
    sub_144059b90(*(uint32_u *)&g_1499a4f10);
    v9 = *(uint16_u *)&g_1499a4f28;
    v8 = *(uint32_u *)&g_1499a4f10;
    v10 = ((struct s_1415dfed0_34 *)(*(ptr_u *)&g_1499a4f20));
    do {
        v11 = v9 >> 1;
        v12 = ((char *)((void *)v10)) + (v11 << 4);
        v13 = *(uint32_u *)v12;
        v9 = v13 >= v8 ? v11 : ~v11 + v9;
        v10 = (struct s_1415dfed0_34 *)(v13 < v8 ? (uint64_t)v12 + 16 : (uint64_t)v10);
    } while ((int64_t)v9 > 0);
    *(uint8_t *)(v10->f0x8_64 + 76) = 1;
    return;
}

void sub_1415e0000(uint32_t a1)
{
    struct s_1415e0000_32 *v1;
    uint32_t v2, v4, v28;
    uint64_t v3, v7, v9, v11, v12, v16, v18, v21, v24, v26, v30, v31;
    void *v5, *v6, *v15;
    struct s_140715f40_0 *v8;
    int8_t v10, v20;
    struct s_1415e0000_33 *v13;
    uint16_t v14, v19, v29;
    v256_t v17;
    uint128_t v22, v25;
    struct s_1415e0000_34 *v23;
    struct s_1415e0000_35 *v27;
    uint8_t local_1b8[176];
    uint8_t local_108[64];
    uint8_t local_c8[32];
    uint8_t local_a8[32];
    uint8_t local_88[24];
    uint8_t local_64[68];

    if (a1 != 2) {
        if (a1 != 8) {
            return;
        }
        v1 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
        sub_1401bd1f0(((struct s_140008d40_0 *)(local_108)), 0, 0);
        *(uint64_u *)&local_108[29] = 0;
        *(uint64_u *)&local_108[24] = 0;
        *(uint32_u *)&local_108[37] = 1;
        *(uint8_t *)&local_108[41] = 1;
        *(uint64_u *)&local_108[44] = 0;
        *(uint64_u *)&local_108[56] = 0;
        *(v256_u *)&local_1b8[48] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1b8[80] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1b8[112] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1b8[144] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_108[16] = 0xffffffff00000221;
        v2 = v1->f0x4_32 + 1;
        v3 = 0xffffffffffffff40;
        for (;;) {
            v4 = v2 - 1;
            if (v2 == 1) {
                v5 = ((char *)((void *)v1)) + 96;
                break;
            }
            v6 = (void *)v1->f0x8_64;
            v7 = v3 + 192;
            if (*(uint32_u *)(((char *)(v6)) + v3 + 336) == 545) {
                v5 = ((char *)(v6)) + v7;
                break;
            }
            v2 = v4;
            v3 = v7;
        }
        sub_1403c9020(((struct s_140008d40_0 *)(local_108)));
        sub_145b6f060(v5); return;
    }
    v8 = (struct s_140715f40_0 *)sub_140643cd0();
    *(uint64_u *)&local_1b8[48] = 0xd4d8d4cad7c3cdd0;
    *(uint64_u *)&local_1b8[56] = 0xe1d3d1cdd3dd98a2;
    *(uint64_u *)&local_1b8[61] = 0x74a5e8a0e3e1d3d1;
    *(uint8_t *)&local_1b8[69] = 1;
    v9 = 0;
    v10 = 160;
    do {
        v11 = (uint64_t)local_1b8 + v9;
        *(uint8_t *)(v11 + 70) = *(uint8_t *)(v11 + 48) + v10;
        v9 = v9 + 1;
        v10 = v10 - 1;
    } while (v9 != 21);
    sub_140715f40(v8, &local_1b8[70]);
    if (*(uint8_t *)&local_1b8[69] == 1) {
        v12 = 0xffffffffffffffeb;
        do {
            *(uint8_t *)(local_1b8 + v12 + 91) = 0;
            v12 = v12 + 1;
        } while (v12 != 0);
    }
    *(ptr_u *)&local_1b8[128] = (void *)sub_1439f06c0;
    *(ptr_u *)&local_1b8[136] = (void *)sub_140004380;
    *(ptr_u *)&local_1b8[144] = (void *)sub_140004380;
    v13 = (struct s_1415e0000_33 *)sub_141adcc20(((void *)("FocusModeTrail")), 0);
    *(ptr_u *)&g_1490c5108 = v13;
    v15 = (void *)v13->f0xc80_64;
    v14 = v13->f0xcf8_16;
    *(uint8_t *)&g_146be7812 = (uint8_t)sub_144f28cd0(v15, v14, 0x6461ad98);
    v16 = sub_144f28cd0(v15, v14, 0x15303321);
    v17 = *(v256_t *)&g_1461760a0;
    *(uint8_t *)&g_146be7813 = v16;
    *(uint32_u *)local_64 = 256;
    *(v256_u *)&local_64[36] = v256(0xf01010201010200, 0xf01010201010200, 0xf01010201010200, 0xf01010201010200);
    *(v256_u *)&local_64[4] = v17;
    v18 = sub_141819250(((struct s_1400df830_33 *)(local_64)));
    *(uint32_u *)&local_1b8[43] = 0;
    *(uint16_u *)&g_146be7814 = v18;
    *(uint32_u *)&local_1b8[40] = 0;
    sub_14140f340(((struct s_14140f340_0 *)(local_88)));
    v19 = *(uint16_u *)&g_149dd6f40;
    v20 = *(uint8_t *)&g_14a9583d8;
    *(uint16_u *)&local_88[16] = v18;
    v21 = *(uint8_t *)&g_146be7812;
    *(uint16_u *)&local_88[18] = v19;
    *(uint8_t *)&local_88[20] = v20;
    *(uint8_t *)&local_88[22] = 4;
    v22 = *(uint128_u *)local_88;
    *(uint64_u *)&local_a8[16] = *(uint64_u *)&local_88[16];
    v23 = ((struct s_140b5adc0_32 *)(*(ptr_u *)&g_1490c5108));
    *(uint128_t *)local_a8 = v22;
    *(uint64_u *)local_a8 = *(uint64_u *)(v23->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v23->f0xc68_64 + (v21 << 2)) >> 15) & 0x1ff) << 3));
    *(uint8_t *)&local_a8[23] = 10;
    *(uint64_u *)&local_a8[24] = 0;
    v24 = sub_140b5a490(((struct s_140b5a5d0_0 *)(local_a8)));
    v25 = *(uint128_u *)local_88;
    v26 = *(uint8_t *)&g_146be7813;
    *(uint64_u *)&g_1490c5110 = v24;
    *(uint64_u *)&local_c8[16] = *(uint64_u *)&local_88[16];
    v27 = ((struct s_140b5adc0_32 *)(*(ptr_u *)&g_1490c5108));
    *(uint128_t *)local_c8 = v25;
    v28 = *(uint32_u *)&local_1b8[41];
    v29 = *(uint16_u *)&local_1b8[45];
    *(uint64_u *)local_c8 = *(uint64_u *)(v27->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v27->f0xc68_64 + (v26 << 2)) >> 15) & 0x1ff) << 3));
    *(uint16_u *)&local_c8[23] = 7178;
    *(uint32_u *)&local_c8[25] = v28;
    *(uint16_u *)&local_c8[29] = v29;
    *(uint8_t *)&local_c8[31] = 0;
    *(uint64_u *)&g_1490c5118 = ((uint64_t (*)(FD_ANYARGS))sub_140b5a490)(local_c8, (uint8_t)v29, (uint8_t)v28);
    *(uint16_u *)&g_1490c5120 = (uint16_t)sub_1408e8930(0xbc894d79, 0);
    *(uint16_u *)&g_1490c5122 = (uint16_t)sub_1408e8930(0x3990a063, 0);
    *(uint16_u *)&g_1490c5124 = (uint16_t)sub_1408e8930(0xa5faaff6, 0);
    *(uint16_u *)&g_1490c5126 = (uint16_t)sub_1408e8930(0x86868270, 0);
    *(uint16_u *)&g_1490c5128 = (uint16_t)sub_1408e8930(0x95ff579a, 3);
    *(uint16_u *)&g_1490c512a = (uint16_t)sub_1408e8930(0x209bcb31, 0);
    v30 = (uint64_t)&local_1b8[63] & 0xfffffffffffffff0;
    ((fn_t)*(uint64_u *)&local_1b8[128])(v30);
    v31 = *(uint64_u *)&local_1b8[144];
    if (v31 != 0) {
        ((fn_t)v31)(v30);
    }
    return;
}

void sub_1415e0390(void)
{
    struct s_1415e0390_32 *v1;
    uint32_t v2, v4;
    uint64_t v3, v7;
    struct s_1415e0390_33 *v5;
    void *v6;
    uint8_t local_1c8[8];
    uint8_t local_1c0[9];
    uint8_t local_1a8[128];
    uint8_t local_128[64];
    uint8_t local_a0[127];

    v1 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_128)), 0, 0);
    *(uint64_u *)&local_128[29] = 0;
    *(uint64_u *)&local_128[24] = 0;
    *(uint32_u *)&local_128[37] = 1;
    *(uint8_t *)&local_128[41] = 1;
    *(uint64_u *)&local_128[44] = 0;
    *(uint64_u *)&local_128[56] = 0;
    *(v256_u *)local_1a8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_1a8[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1a8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1a8[96] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_128[16] = 0xffffffff0000022b;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        v4 = v2 - 1;
        if (v2 == 1) {
            v5 = ((struct s_140061300_0 *)(((char *)((void *)v1)) + 96));
            break;
        }
        v6 = (void *)v1->f0x8_64;
        v7 = v3 + 192;
        if (*(uint32_u *)(((char *)(v6)) + v3 + 336) == 555) {
            v5 = ((struct s_140061300_0 *)(((char *)(v6)) + v7));
            break;
        }
        v2 = v4;
        v3 = v7;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_128)));
    if (__builtin_expect(!!(v5->f0x94_32 != -1), 0)) {
        sub_145de1ee0(((struct s_140107cf0_0 *)(local_1c0)));
        *(uint8_t *)&local_1c0[8] = *(uint8_t *)&local_1c0[8] | 1;
        *(ptr_u *)local_a0 = (void *)&g_1499a3fa0;
        *(uint64_u *)&local_a0[8] = 0;
        *(uint8_t *)local_1a8 = 0;
        *(uint32_u *)&local_a0[120] = 0;
        *(uint32_u *)&local_a0[123] = 0;
        sub_140643cd0();
        sub_14128bb70(local_1a8, 256, v5, ((void *)("zmt")));
        sub_141621ae0(((struct s_140107cf0_0 *)(local_1c0)), local_1c8, local_1a8, ((struct s_141621ae0_3 *)(local_a0)));
    }
    return;
}

void sub_1415e04d0(void)
{
    struct s_1415e04d0_32 *v1;
    uint32_t v2, v4;
    uint64_t v3, v7, v8, v10;
    struct s_1415e04d0_33 *v5;
    void *v6;
    struct s_1415e04d0_34 *v9;
    struct s_1415e04d0_35 *v11;
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[64];

    sub_145c3c2a0();
    v1 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_58)), 0, 0);
    *(uint64_u *)&local_58[29] = 0;
    *(uint64_u *)&local_58[24] = 0;
    *(uint32_u *)&local_58[37] = 1;
    *(uint8_t *)&local_58[41] = 1;
    *(uint64_u *)&local_58[44] = 0;
    *(uint64_u *)&local_58[56] = 0;
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_58[16] = 0xffffffff000000f1;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        v4 = v2 - 1;
        if (v2 == 1) {
            v5 = ((struct s_140061300_0 *)(((char *)((void *)v1)) + 96));
            break;
        }
        v6 = (void *)v1->f0x8_64;
        v7 = v3 + 192;
        if (*(uint32_u *)(((char *)(v6)) + v3 + 336) == 241) {
            v5 = ((struct s_140061300_0 *)(((char *)(v6)) + v7));
            break;
        }
        v2 = v4;
        v3 = v7;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_58)));
    if (v5->f0x94_32 == -1) {
        sub_1440588b0();
        sub_145b492d0(); return;
    }
    sub_145b2e7c0(v5);
    sub_14206cc90();
    if (*(uint16_u *)&g_1499a3a88 != 0) {
        v8 = 0;
        do {
            v9 = ((struct s_14006aff0_33 *)(*(ptr_u *)(*(uint64_u *)&g_1499a3a80 + (v8 << 3))));
            sub_143a25b40(v9->f0x0_32, v9);
            v8 = v8 + 1;
        } while (v8 < *(uint16_u *)&g_1499a3a88);
    }
    if (*(uint16_u *)&g_1499a3a78 != 0) {
        v10 = 0;
        do {
            v11 = ((struct s_14006aff0_33 *)(*(ptr_u *)(*(uint64_u *)&g_1499a3a70 + (v10 << 3))));
            sub_143a25b40(v11->f0x0_32, v11);
            v10 = v10 + 1;
        } while (v10 < *(uint16_u *)&g_1499a3a78);
    }
    sub_1440588b0();
    sub_145b492d0(); return;
}

void sub_1415e0610(void)
{
    void *v1, *v2, *v7, *v9, *v11;
    uint64_t v3, v5, v6, v8, v10;
    struct class_1465283f0 *v4;

    v1 = *(ptr_u *)&g_147bbccc0;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = ((char *)(v1)) - 8;
        v3 = *(uint64_u *)v2;
        if (v3 != 0) {
            v4 = ((struct class_1465283f0 *)(((char *)(v1)) + v3 * 40 - 40));
            v5 = -((v3 << 3) + (v3 << 5));
            do {
                v4->vt = ((struct class_1465283f0_vtbl *)((void *)&g_1465283f0));
                sub_1451f2560(((struct s_144f15400_0 *)(((char *)((void *)v4)) + 16)));
                ((struct class_1466c7160 *)((struct class_1466c7160 *)v4))->dtor();
                v4 = ((struct class_1465283f0 *)(((char *)((void *)v4)) - 40));
                v5 = v5 + 40;
            } while (v5 != 0);
        }
        sub_140108890(v2);
    }
    *(uint8_t *)&g_147bbccc8 = 1;
    v6 = sub_144f97130(5128);
    if (__builtin_expect(!!(v6 == 0), 0)) {
        v7 = NULL;
    } else {
        *(uint64_u *)v6 = 128;
        v8 = 8;
        do {
            v9 = (void *)(v6 + v8);
            ((struct class_1465283f0 *)((struct class_1465283f0 *)v9))->ctor_5();
            *(ptr_u *)v9 = (void *)&g_146307760;
            v8 = v8 + 40;
        } while (v8 != 5128);
        v7 = (void *)(v6 + 8);
        if (*(uint8_t *)&g_147bbccc8 == 0) {
            *(ptr_u *)&g_147bbccc0 = v7;
            goto L_b9;
        }
    }
    *(ptr_u *)&g_147bbccc0 = v7;
    v10 = 37;
    do {
        v11 = ((char *)(v7)) + v10;
        *(uint32_u *)(((char *)(v11)) - 5) = 0;
        *(uint16_u *)(((char *)(v11)) - 1) = 0;
        v10 = v10 + 40;
    } while (v10 != 5157);
L_b9:
    *(uint32_u *)&g_147bbcccc = 0xbf800000;
    *(uint32_u *)&g_147bbccd0 = 0xbf800000;
    *(uint32_u *)&g_147bbccd4 = 0xbf800000;
    *(uint32_u *)&g_147bbccd8 = 0xbf800000;
    *(uint32_u *)&g_147bbccdc = 0xbf800000;
    *(uint32_u *)&g_147bbcce0 = 0xbf800000;
    *(uint32_u *)&g_147bbcce4 = 0xbf800000;
    *(uint32_u *)&g_147bbcce8 = 0xbf800000;
    return;
}

int8_t sub_1415e0750(void *a1)
{
    struct s_140048b50_0 *v1;
    bool v2;
    uint64_t v3, v6, v8, v10;
    uint16_t v4;
    void *v5, *v7, *v9;
    uint64_t local_58;
    uint64_t local_50;

    v1 = (struct s_140048b50_0 *)sub_141f685f0(a1, ((void *)("rb")));
    local_50 = (uint64_t)v1;
    v2 = v1 != NULL;
    if (__builtin_expect(!!(!v2), 1)) {
        return v2;
    }
    v3 = ((uint64_t)(sub_140f344b0(&local_50)));
    if (v3 == 0) {
        sub_145c90c10(v1);
        return v2;
    }
    do {
        local_58 = 0;
        if ((uint8_t)sub_140fea590(((void *)(v3)), &local_58) == 0) goto continue_b13;
        v4 = *(uint16_u *)&g_149aa53c8;
        v5 = *(ptr_u *)&g_149aa53c0;
        if (v4 != *(uint16_u *)&g_149aa53d0) {
            v6 = v4;
            v7 = v5;
        } else {
            v8 = (uint64_t)v4 << 3;
            v7 = (void *)sub_144d9c140(4, v8 + 128);
            memcpy(v7, v5, v8);
            if (v7 != NULL) {
                *(uint64_u *)(((char *)(v7)) + v8) = 0;
            }
            v9 = ((char *)(v7)) + v8;
            *(v256_u *)(((char *)(v9)) + 8) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)(v9)) + 40) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)(v9)) + 72) = v256(0, 0, 0, 0);
            *(uint128_u *)(((char *)(v9)) + 104) = 0;
            *(uint64_u *)(((char *)(v9)) + 120) = 0;
            if (v5 != NULL) {
                sub_144d9c130(((uint64_t)(v5)));
            }
            v6 = *(uint16_u *)&g_149aa53c8;
            *(ptr_u *)&g_149aa53c0 = v7;
            *(uint16_u *)&g_149aa53d0 = v4 + 16;
        }
        v10 = local_58;
        *(uint16_u *)&g_149aa53c8 = v6 + 1;
        *(uint64_u *)(((char *)(v7)) + ((uint64_t)(uint16_t)v6 << 3)) = v10;
    continue_b13:
        v3 = ((uint64_t)(sub_140f344b0(&local_50)));
    } while (v3 != 0);
    sub_145c90c10(v1);
    return v2;
}

void sub_1415e08c0(void)
{
    struct class_1466d16a0 *v1;
    uint64_t v2, v4, v9, v10;
    void *v3;
    struct s_145f02910_0 *v5;
    uint128_t v6;
    struct s_1412d8800_0 *v7;
    struct s_1415e08c0_32 *v8;
    uint8_t local_40[16];
    uint8_t local_30[24];

    sub_145f34c60();
    sub_145f34d00();
    v1 = (struct class_1466d16a0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(0x2b7b0, 16);
    if (v1 != NULL) {
        ((struct class_1466d16a0 *)(v1))->ctor();
        v1->vt = ((struct class_1466d16a0_vtbl *)((void *)&g_1466d16a0));
    }
    *(ptr_u *)&g_14a943760 = v1;
    v2 = ((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(2, 1);
    if (v2 != 0) {
        *(uint8_t *)v2 = 0;
        v3 = (void *)(v2 + 1);
        *(uint8_t *)v3 = 0;
        *(uint8_t *)v3 = 1;
    }
    v4 = *(uint64_u *)&g_14abcd240;
    *(uint64_u *)&g_14a943ab0 = v2;
    if (v4 == 0) {
        v5 = (struct s_145f02910_0 *)sub_144f97130(136);
        if (v5 != NULL) {
            sub_145f02910(v5);
        }
        *(ptr_u *)&g_14abcd240 = v5;
    }
    sub_1412d87c0();
    v6 = *(uint128_u *)&g_14a958660;
    v7 = ((struct s_140096f50_193 *)(*(ptr_u *)&g_14abcd240));
    *(ptr_u *)local_30 = (void *)&g_1462feb60;
    *(uint128_u *)&local_30[8] = v6;
    sub_1412d8800(v7, ((struct class_1462feb60 *)(local_30)));
    v8 = ((struct s_1415e08c0_32 *)(*(ptr_u *)&g_14a943760));
    ((struct class_1466d16a0 *)(v8))->sub_145b4c4a0();
    sub_1458370f0();
    v9 = strlen(&g_146dcc3e0);
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_40)), &g_146dcc3e0, (uint32_t)v9);
    sub_141a66930(((struct s_140008d40_0 *)(local_40)), ((void *)("_bak")), 4);
    v10 = *(uint64_u *)local_40;
    sub_144e4cc20(&g_14a942f80, ((void *)("%s")), *(int8_t *)&local_40[15] < 0 ? (uint64_t)local_40 : (v10 != 0 ? v10 : (uint64_t)&g_14678d1bb));
    sub_1403c9020(((struct s_140008d40_0 *)(local_40)));
    sub_145915250();
    v8->f0x2b7a4_32 = 0;
    return;
}

void sub_1415e0a20(void)
{
    uint32_t v1, v2;
    void *v3;
    int64_t v4, v5, v6, v7, v8;
    uint128_t local_a8;
    uint8_t local_96[14];
    uint128_t local_88;
    uint8_t local_70[37];

    v1 = *(uint32_u *)&g_149e6fc5c;
    v2 = (v1 + 3) & 0xfffffffc;
    v3 = (void *)sub_144f97130((uint64_t)(v2 << 4) << 3);
    if (v1 != 0) {
        v4 = (uint64_t)v1 << 4;
        v5 = 0;
        v6 = 256;
        do {
            v7 = *(uint64_u *)&g_149e6fc60;
            local_a8 = u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a);
            sub_1417f97d0(((struct s_1417f97d0_0 *)(v7 + v6)), ((char *)(v3)) + ((uint64_t)((uint32_t)v5 & 0xfffffff0) << 3), 16, &local_a8);
            v5 = v5 + 16;
            v6 = v6 + 576;
        } while (v4 != v5);
    }
    sub_14501f4a0(((struct s_1403441f0_0 *)(local_96)), 10, 16, (uint16_t)v2, 1, 0, 0, 1, 1);
    v8 = *(uint64_u *)&g_149e6fe60;
    local_88 = 0;
    *(ptr_u *)local_70 = v3;
    *(uint64_u *)&local_70[8] = v2 << 7;
    *(uint128_u *)&local_70[16] = 0;
    *(uint64_u *)&local_70[29] = 0;
    *(uint64_u *)&g_149e6fe60 = sub_145204e60(0, ((struct s_140164db0_1 *)(local_96)), 0, 2, ((uint64_t)(local_70)), 8, 0, ((uint64_t)(&local_88)), 0, v8);
    if (v3 != NULL) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    return;
}

void sub_1415e0b80(void)
{
    uint32_t v1, v2, v4, v6, v7, v9, v10, v14, v15, v16;
    void *v3, *v5;
    struct s_1415e0b80_32 *v8;
    bool v11, v13;
    uint64_t v12;
    uint32_t local_5c;
    uint8_t local_58[12];
    uint64_t local_48;

    v1 = *(uint32_u *)(*(uint64_u *)&g_147bbaa28 + ((0xc27bfea1 % (uint64_t)*(uint32_u *)&g_147bbaa30) << 2));
    if (v1 == -1) {
        v2 = 0x3fffff;
    } else {
        v3 = *(ptr_u *)&g_147bbaa18;
        v4 = v1;
        for (;;) {
            v5 = ((char *)(v3)) + (uint64_t)v4 * 12;
            if (*(uint32_u *)v5 == 0xc27bfea1) break;
            v6 = *(uint32_u *)(((char *)(v5)) + 8);
            if (v6 == -1) {
                v2 = 0x3fffff;
                goto L_b7;
            }
            v4 = v6;
        }
        v7 = *(uint32_u *)(((char *)(v5)) + 4);
        if (v7 == -1) {
            v2 = 0x3fffff;
        } else {
            v2 = ((*(uint32_u *)&g_147bba9a4 & 0x3f) << 22) | (v7 & 0x3fffff);
        }
    }
L_b7:
    local_48 = (uint64_t)&g_147bba998;
    sub_145350ed0(&local_48, ((struct s_145350ed0_1 *)(local_58)));
    v8 = ((struct s_140006c10_32 *)(*(ptr_u *)local_58));
    v9 = *(uint32_u *)&local_58[8];
    if (((v9 != -1) | (v8 != NULL)) != 1) {
        return;
    }
    v10 = v2 & 0x3fffff;
    v11 = v10 != 0x3fffff;
    v12 = v9;
    do {
        v13 = v10 == 0x3fffff;
        sub_144eaa740(v8->f0xc_32, v12, &local_5c);
        v14 = local_5c;
        v15 = v14 & 0x3fffff;
        if ((uint8_t)(v15 == 0x3fffff ? (uint32_t)v13 : (uint32_t)((v10 == v15) & v11)) != 0) goto continue_b12;
        if ((~*(uint32_u *)(((char *)(sub_144fb5500(((struct class_146306520 *)(&g_147bba998)), v14))) + 24) & 0x3fffff) == 0) {
            *(uint32_u *)(((char *)(sub_144da24a0(((struct class_1461ced80 *)(&g_147bba998)), v14))) + 24) = v2;
        }
    continue_b12:
        sub_144eaa760(((struct s_144eaa760_0 *)(local_58)));
        v8 = ((struct s_140006c10_32 *)(*(ptr_u *)local_58));
        v16 = *(uint32_u *)&local_58[8];
        v12 = v16;
    } while (((v16 != -1) | (v8 != NULL)) != 0);
    return;
}

void sub_1415e0cf0(uint64_t a1, uint64_t a2, uint64_t a3, uint128_t a4)
{
    uint64_t v1, v4, v10;
    void *v2, *v11;
    uint128_t v3, v7, v9, v12, v13, v16;
    v256_t v5, v6, v8, v14, v15, v17;

    *(uint64_u *)&g_14ab83ef8 = 0x100000000;
    v1 = *(uint64_u *)&g_14ab83ef0;
    v2 = *(ptr_u *)&g_14ab83ed0;
    if (v1 == 0) {
        *(uint32_u *)(((char *)(v2)) + v1 * 592 - 592) = 0xffffffff;
        memset(((void *)(*(uint64_u *)&g_14ab83ed8)), 0, ((v1 + 31) >> 3) & 0x3fffffffc); return;
    }
    v3 = v_eq32x4(a4, a4);
    v4 = (v1 + 3) & 0xfffffffffffffffc;
    v5 = zext256_64(v1 - 1);
    v6 = v_shuffle64x4(v5, v5, 0, 0, 0, 0);
    v7 = trunc128_256(v6) ^ u128(0x8000000000000000, 0x8000000000000000);
    v8 = xor256(v6, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v9 = u128(0x1, 0x0);
    v10 = 0;
    v11 = v2;
    v12 = u128(0x3, 0x2);
    do {
        v13 = v_sgt64x2(v9 ^ u128(0x8000000000000000, 0x8000000000000000), v7);
        if (((uint8_t)~(uint32_t)v13 & 1) != 0) {
            *(uint32_u *)v11 = v10 + 1;
        }
        if (((uint8_t)((v_shuffle32x4(v13, v13, 2, 2, 2, 2) ^ v3) >> 32) & 1) != 0) {
            *(uint32_u *)(((char *)(v11)) + 592) = v10 + 2;
        }
        v14 = concat256_128(v12, v9);
        v15 = v_sgt64x4(xor256(v14, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8);
        v16 = extract64_256(v15, 128);
        if (((uint8_t)((v_shuffle64x2(v16, v16, 0, 0) ^ v3) >> 64) & 1) != 0) {
            *(uint32_u *)(((char *)(v11)) + 1184) = v10 + 3;
        }
        if (((uint8_t)((v_shuffle32x4(extract128_256(v15, 128), extract128_256(v15, 128), 2, 2, 2, 2) ^ v3) >> 96) & 1) != 0) {
            *(uint32_u *)(((char *)(v11)) + 1776) = v10 + 4;
        }
        v10 = v10 + 4;
        v17 = v_add64x4(v14, v256(0x4, 0x4, 0x4, 0x4));
        v9 = trunc128_256(v17);
        v11 = ((char *)(v11)) + 2368;
        v12 = extract128_256(v17, 128);
    } while (v4 != v10);
    *(uint32_u *)(((char *)(v2)) + v1 * 592 - 592) = 0xffffffff;
    memset(((void *)(*(uint64_u *)&g_14ab83ed8)), 0, ((v1 + 31) >> 3) & 0x3fffffffc); return;
}

void sub_1415e0e80(uint64_t a1, uint64_t a2, uint64_t a3, uint128_t a4)
{
    uint64_t v1, v4, v10;
    void *v2, *v11;
    uint128_t v3, v7, v9, v12, v13, v16;
    v256_t v5, v6, v8, v14, v15, v17;

    *(uint64_u *)&g_14ab83f28 = 0x100000000;
    v1 = *(uint64_u *)&g_14ab83f20;
    v2 = *(ptr_u *)&g_14ab83f00;
    if (v1 == 0) {
        *(uint32_u *)(((char *)(v2)) + v1 * 304 - 304) = 0xffffffff;
        memset(((void *)(*(uint64_u *)&g_14ab83f08)), 0, ((v1 + 31) >> 3) & 0x3fffffffc); return;
    }
    v3 = v_eq32x4(a4, a4);
    v4 = (v1 + 3) & 0xfffffffffffffffc;
    v5 = zext256_64(v1 - 1);
    v6 = v_shuffle64x4(v5, v5, 0, 0, 0, 0);
    v7 = trunc128_256(v6) ^ u128(0x8000000000000000, 0x8000000000000000);
    v8 = xor256(v6, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v9 = u128(0x1, 0x0);
    v10 = 0;
    v11 = v2;
    v12 = u128(0x3, 0x2);
    do {
        v13 = v_sgt64x2(v9 ^ u128(0x8000000000000000, 0x8000000000000000), v7);
        if (((uint8_t)~(uint32_t)v13 & 1) != 0) {
            *(uint32_u *)v11 = v10 + 1;
        }
        if (((uint8_t)((v_shuffle32x4(v13, v13, 2, 2, 2, 2) ^ v3) >> 32) & 1) != 0) {
            *(uint32_u *)(((char *)(v11)) + 304) = v10 + 2;
        }
        v14 = concat256_128(v12, v9);
        v15 = v_sgt64x4(xor256(v14, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8);
        v16 = extract64_256(v15, 128);
        if (((uint8_t)((v_shuffle64x2(v16, v16, 0, 0) ^ v3) >> 64) & 1) != 0) {
            *(uint32_u *)(((char *)(v11)) + 608) = v10 + 3;
        }
        if (((uint8_t)((v_shuffle32x4(extract128_256(v15, 128), extract128_256(v15, 128), 2, 2, 2, 2) ^ v3) >> 96) & 1) != 0) {
            *(uint32_u *)(((char *)(v11)) + 912) = v10 + 4;
        }
        v10 = v10 + 4;
        v17 = v_add64x4(v14, v256(0x4, 0x4, 0x4, 0x4));
        v9 = trunc128_256(v17);
        v11 = ((char *)(v11)) + 1216;
        v12 = extract128_256(v17, 128);
    } while (v4 != v10);
    *(uint32_u *)(((char *)(v2)) + v1 * 304 - 304) = 0xffffffff;
    memset(((void *)(*(uint64_u *)&g_14ab83f08)), 0, ((v1 + 31) >> 3) & 0x3fffffffc); return;
}

void sub_1415e1010(struct s_1415e1010_0 *a1)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    if (a1->f0x4_32 <= 1535) {
        if (a1->f0x0_32 <= 1535) {
            sub_14577d0b0(a1);
        }
        v1 = (void *)a1->f0x8_64;
        v2 = a1->f0x4_32;
        if (v2 == 1536) {
            (void)(atomic_xchg32((uint64_t)&a1->f0x4_32, 1536));
            return;
        }
        v3 = (uint64_t)v2 << 4;
        do {
            if (v1 != NULL) {
                *(uint128_u *)(((char *)(v1)) + v3) = 0;
            }
            v3 = v3 + 16;
        } while (v3 != 0x6000);
    }
    (void)(atomic_xchg32((uint64_t)&a1->f0x4_32, 1536));
    return;
}

uint64_t sub_1415e1080(void)
{
    uint64_t v1, v3, v5;
    void *v2, *v4;

    *(uint64_u *)&g_14a92fa80 = 0;
    *(uint64_u *)&g_14a931aa0 = 0;
    *(uint64_u *)&g_14a933ac0 = 0;
    *(uint64_u *)&g_14a938ae0 = 0;
    *(ptr_u *)&g_14a93eb20 = (void *)&g_14a93eb30;
    *(uint64_u *)&g_14a93eb28 = 0x1000000200;
    *(uint32_u *)&g_14a93eb18 = 0;
    *(uint16_u *)&g_14a93eb1c = 0;
    *(uint16_u *)&g_14a93eb1e = 512;
    v1 = 0xfffffffffffffe01;
    v2 = (void *)&g_14a93eb30;
    do {
        *(uint16_u *)v2 = v1 + 512;
        v2 = ((char *)(v2)) + 16;
        v1 = v1 + 1;
    } while (v1 != 0);
    *(uint16_u *)v2 = 0xffff;
    *(uint64_u *)&g_14a930a90 = 0;
    *(uint64_u *)&g_14a932ab0 = 0;
    *(uint64_u *)&g_14a934ad0 = 0;
    *(uint64_u *)&g_14a93caf0 = 0;
    *(ptr_u *)&g_14a940b38 = (void *)&g_14a940b48;
    *(uint64_u *)&g_14a940b40 = 0x1000000200;
    *(uint32_u *)&g_14a940b30 = 0;
    *(uint16_u *)&g_14a940b34 = 0;
    *(uint16_u *)&g_14a940b36 = 512;
    v3 = 0xfffffffffffffe01;
    v4 = (void *)&g_14a940b48;
    for (;;) {
        *(uint16_u *)v4 = v3 + 512;
        v4 = ((char *)(v4)) + 16;
        v5 = v3 + 1;
        if (v3 != -1) {
            v3 = v5;
        } else {
            break;
        }
    }
    *(uint16_u *)v4 = 0xffff;
    return v5;
}

void sub_1415e1170(struct s_1415e1170_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_1406eb740_0 *v1;
    uint32_t v2;
    struct s_1406eb740_2 *v3;
    struct s_1406eb740_0 *v4;
    struct s_1406eb740_2 *v5;
    struct s_1406eb740_0 *v6;
    uint64_t v7, v9;
    struct s_1415e1170_33 *v8;
    uint8_t local_24[12];

    if (__builtin_expect(!!((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1415e6800)(a1, 2, a2, a3, 1, 0, 136, 45, 0)   != 0), 1)) {
        v1 = (struct s_1406eb740_0 *)a1->f0x0_64;
        if (v1 == NULL) {
            v2 = 0;
        } else {
            *(uint64_u *)local_24 = 0xffffffff00000000;
            *(uint32_u *)&local_24[8] = 0;
            v3 = (struct s_1406eb740_2 *)sub_1406eb740(v1, ((struct s_14005d3e0_1 *)(local_24)), 0);
            a1->f0x40_64 = (uint64_t)v3;
            if (v3 == NULL) {
                return;
            }
            v4 = (struct s_1406eb740_0 *)a1->f0x8_64;
            if (v4 == NULL) {
                v2 = 1;
            } else {
                *(uint64_u *)local_24 = 0xffffffff00000000;
                *(uint32_u *)&local_24[8] = 0;
                v5 = (struct s_1406eb740_2 *)sub_1406eb740(v4, ((struct s_14005d3e0_1 *)(local_24)), 0);
                a1->f0x48_64 = (uint64_t)v5;
                if (v5 == NULL) {
                    return;
                }
                v6 = (struct s_1406eb740_0 *)a1->f0x10_64;
                if (v6 != NULL) {
                    *(uint64_u *)local_24 = 0xffffffff00000000;
                    *(uint32_u *)&local_24[8] = 0;
                    a1->f0x50_64 = ((uint64_t)(sub_1406eb740(v6, ((struct s_14005d3e0_1 *)(local_24)), 0)));
                    return;
                }
                v2 = 2;
            }
        }
        v7 = v2 << 3;
        memset(((char *)((void *)a1)) + 64 + v7, 0, v7 ^ 0x18); return;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
        v8 = ((struct s_140054df0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v8->f0x1440_8 = 1;
        v9 = sub_1400063f0();
        v8->f0x1438_64 = v9;
    } else {
        v9 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v9 != -1) {
        __trap("bp");
    }
    return;
}

void sub_1415e12d0(uint32_t a1)
{
    struct s_1415e12d0_32 *v1, *v9;
    uint32_t v2, v3, v6, v7;
    void *v4, *v5, *v12, *v13;
    uint64_t v8, v10, v11;
    uint8_t local_60[24];

    v1 = ((struct s_1415e12d0_32 *)(*(ptr_u *)&g_147bbcc60));
    v3 = a1 > 32 ? a1 : 32;
    v2 = *(uint32_u *)&g_147bbcc58;
    v4 = (void *)sub_144d9c140(8, (uint64_t)v3 << 5);
    *(ptr_u *)&g_147bbcc60 = v4;
    *(uint32_u *)&g_147bbcc58 = v3;
    v5 = v4;
    v6 = v3;
    do {
        *(uint32_u *)v5 = 0x1ffff;
        *(uint128_u *)(((char *)(v5)) + 4) = 0;
        *(uint32_u *)(((char *)(v5)) + 20) = 0;
        v5 = ((char *)(v5)) + 32;
        v6 = v6 - 1;
    } while (v6 != 0);
    if (v2 == 0) {
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v1))); return;
        }
        return;
    }
    v7 = v3 - 1;
    v8 = ((uint64_t)v2 << 5) + (uint64_t)v1;
    v9 = v1;
    for (;;) {
        *(uint64_u *)local_60 = 0x1ffff;
        *(uint128_u *)&local_60[8] = 0;
        if ((((uint128_t)v9->f0x10_64 ^ (uint128_t)*(uint64_u *)&local_60[16]) | (*(uint128_u *)v9 ^ *(uint128_u *)local_60)) != 0) {
            v10 = sub_145232960(((struct s_140008d40_0 *)(v9)), 24);
            for (;;) {
                *(uint64_u *)local_60 = 0x1ffff;
                *(uint128_u *)&local_60[8] = 0;
                v11 = (uint64_t)((uint32_t)v10 & v7) << 5;
                v12 = ((char *)(v4)) + v11;
                v13 = ((char *)(v12)) + 16;
                if ((((uint128_t)*(uint64_u *)v13 ^ (uint128_t)*(uint64_u *)&local_60[16]) | (*(uint128_u *)v12 ^ *(uint128_u *)local_60)) == 0) break;
                v10 = (v11 + 32) >> 5;
            }
            *(uint64_u *)v13 = v9->f0x10_64;
            *(uint128_u *)v12 = *(uint128_u *)v9;
            *(uint64_u *)(((char *)(v12)) + 24) = v9->f0x18_64;
            v9->f0x0_32 = 0x1ffff;
            *(uint128_u *)(((char *)((void *)v9)) + 4) = 0;
            v9->f0x14_32 = 0;
        }
        v9 = ((struct s_1415e12d0_32 *)(((char *)((void *)v9)) + 32));
        if ((uint64_t)v9 == v8) break;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1))); return;
    }
    return;
}

void sub_1415e1470(uint32_t a1)
{
    uint64_t v1, v3, v5, v6, v11, v13, v14, v16, v23, v24;
    struct s_140715f40_0 *v2;
    int8_t v4, v12, v18, v21;
    struct s_1415e1470_32 *v7;
    uint16_t v8, v19, v20;
    void *v9;
    struct s_140715f40_0 *v10;
    struct s_1415e1470_33 *v15;
    struct s_1415e1470_34 *v17;
    struct s_1415e1470_35 *v22;
    int32_t v25;
    struct s_1415e1470_36 *v26;
    uint128_t v27, v28, v29;
    uint8_t local_208[48];
    uint8_t local_1d8[198];
    uint8_t local_108[32];
    uint8_t local_d0[37];
    uint8_t local_a8[37];
    uint8_t local_7c[68];

    if (__builtin_expect(!!(a1 != 2), 1)) {
        sub_14577d850(a1);
        sub_1415e19d0(a1);
        sub_14577d800(a1);
        sub_14577d7d0(a1); return;
    }
    *(uint64_u *)local_7c = 0x106050100000000;
    *(v256_u *)&local_7c[8] = v256(0x10102000f010102, 0x10102000f010102, 0x10102000f010102, 0x10102000f010102);
    *(uint64_u *)&local_7c[40] = 0x10102000f010102;
    *(uint64_u *)&local_7c[48] = 0x10102000f010102;
    *(uint64_u *)&local_7c[56] = 0x10102000f010102;
    *(uint32_u *)&local_7c[64] = 0xf010102;
    v1 = sub_141819250(((struct s_1400df830_33 *)(local_7c)));
    *(uint16_u *)&local_7c[5] = 514;
    *(uint16_u *)&g_149160b30 = v1;
    *(uint32_u *)&local_7c[8] = 0x7010201;
    *(uint16_u *)&g_149160b32 = (uint16_t)sub_141819250(((struct s_1400df830_33 *)(local_7c)));
    v2 = (struct s_140715f40_0 *)sub_140643cd0();
    *(uint64_u *)local_1d8 = 0x90d09ff0cf80205;
    *(uint64_u *)&local_1d8[8] = 0x160806020812cdd7;
    *(uint64_u *)&local_1d8[13] = 0xa9da1dd518160806;
    *(uint8_t *)&local_1d8[21] = 1;
    v3 = 0;
    v4 = 107;
    do {
        v5 = (uint64_t)local_208 + v3;
        *(uint8_t *)(v5 + 70) = *(uint8_t *)(v5 + 48) + v4;
        v3 = v3 + 1;
        v4 = v4 - 1;
    } while (v3 != 21);
    sub_140715f40(v2, &local_1d8[22]);
    if (*(uint8_t *)&local_1d8[21] == 1) {
        v6 = 0xffffffffffffffeb;
        do {
            *(uint8_t *)(local_208 + v6 + 91) = 0;
            v6 = v6 + 1;
        } while (v6 != 0);
    }
    *(uint64_u *)&g_149160b38 = ((uint64_u)(sub_141adcc20(((void *)("radar")), 0)));
    sub_140704900(((struct s_1403667f0_0 *)(sub_140643cd0())));
    v7 = ((struct s_14036b6e0_35 *)(*(ptr_u *)&g_149160b38));
    v8 = v7->f0xcf8_16;
    v9 = (void *)v7->f0xc80_64;
    *(uint8_t *)&g_149160b40 = (uint8_t)sub_144f28cd0(v9, v8, 0x48fc74f);
    *(uint8_t *)&g_149160b41 = (uint8_t)sub_144f28cd0(v9, v8, 0x8056ab7b);
    *(uint8_t *)&g_149160b42 = (uint8_t)sub_144f28cd0(v9, v8, 0xf8623917);
    *(uint32_u *)&g_149160b44 = (uint32_t)sub_1419f3f90(((void *)("depthonly")));
    *(uint32_u *)&g_149160b48 = (uint32_t)sub_1419f3f90(((void *)("blurmask")));
    *(uint32_u *)&g_149160b4c = (uint32_t)sub_1419f3f90(((void *)("glow")));
    v10 = (struct s_140715f40_0 *)sub_140643cd0();
    *(uint64_u *)local_1d8 = 0xf7fbf7edfae6f0f3;
    *(uint64_u *)&local_1d8[8] = 0x4f6f4f0f600bbc5;
    *(uint64_u *)&local_1d8[13] = 0x97c80bc30604f6f4;
    *(uint8_t *)&local_1d8[21] = 1;
    v11 = 0;
    v12 = 125;
    do {
        v13 = (uint64_t)local_208 + v11;
        *(uint8_t *)(v13 + 70) = *(uint8_t *)(v13 + 48) + v12;
        v11 = v11 + 1;
        v12 = v12 - 1;
    } while (v11 != 21);
    sub_140715f40(v10, &local_1d8[22]);
    if (*(uint8_t *)&local_1d8[21] == 1) {
        v14 = 0xffffffffffffffeb;
        do {
            *(uint8_t *)(local_208 + v14 + 91) = 0;
            v14 = v14 + 1;
        } while (v14 != 0);
    }
    *(uint64_u *)&g_149160b50 = ((uint64_u)(sub_141adcc20(((void *)("im")), 0)));
    sub_140704900(((struct s_1403667f0_0 *)(sub_140643cd0())));
    v15 = ((struct s_14036b6e0_35 *)(*(ptr_u *)&g_149160b50));
    *(uint8_t *)&g_149160b58 = (uint8_t)sub_144f28cd0(((void *)(v15->f0xc80_64)), v15->f0xcf8_16, 0xaffd2fc6);
    *(uint16_u *)&g_149160b5a = (uint16_t)((int32_t (*)(FD_ANYARGS))sub_1408e8930)(0x7e6fe9b6, 3, 198);
    *(uint16_u *)&g_149160b5c = (uint16_t)sub_1408e8930(0xe3738bb, 0);
    *(uint16_u *)&g_149160b5e = (uint16_t)sub_1408e8930(0x212469a4, 0);
    *(uint16_u *)&g_149160b60 = (uint16_t)sub_1408e8930(0x4f710606, 3);
    *(uint16_u *)&g_149160b62 = (uint16_t)sub_1408e8930(0xc9540358, 3);
    *(uint64_u *)&local_1d8[190] = 0;
    *(v256_u *)&local_1d8[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1d8[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1d8[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1d8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1d8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_1d8 = v256(0, 0, 0, 0);
    sub_1411bf250(((struct s_140008d40_0 *)(local_1d8)), 0, 6);
    v16 = ((uint64_t)(sub_140b5afd0(((struct s_140008d40_0 *)(local_1d8)), *(uint16_u *)&local_1d8[128], 0, 0)));
    v17 = ((struct s_140118cb0_49 *)(*(ptr_u *)&g_149188c40));
    *(uint64_u *)&g_149160b68 = v16;
    v18 = v17->f0x13_8;
    sub_14140f340(((struct s_14140f340_0 *)(local_108)));
    v19 = *(uint16_u *)&g_149c3d7e8;
    v20 = *(uint16_u *)&g_149dd6f40;
    v21 = *(uint8_t *)&g_14a9583d8;
    v22 = ((struct s_140b5adc0_32 *)(*(ptr_u *)&g_149160b38));
    *(uint64_u *)&local_108[8] = v16;
    *(uint8_t *)&local_108[23] = v18;
    *(uint64_u *)&local_108[24] = 0;
    *(uint16_u *)&local_108[16] = v19;
    v23 = *(uint8_t *)&g_149160b40;
    *(uint8_t *)&local_108[20] = v21;
    *(uint16_u *)&local_108[18] = v20;
    *(uint64_u *)local_108 = *(uint64_u *)(v22->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v22->f0xc68_64 + (v23 << 2)) >> 15) & 0x1ff) << 3));
    *(uint64_u *)&g_149160b70 = sub_140b5a490(((struct s_140b5a5d0_0 *)(local_108)));
    *(ptr_u *)local_a8 = (void *)&g_149160a80;
    *(uint64_u *)&local_a8[8] = 144;
    *(uint128_u *)&local_a8[16] = 0;
    *(uint64_u *)&local_a8[29] = 0;
    *(uint64_u *)&g_149160b78 = ((uint64_u)(sub_1411bf2e0(12, 12, 0, ((uint64_t)(local_a8)), 1, 0)));
    *(ptr_u *)local_d0 = (void *)&g_146be8f92;
    *(uint64_u *)&local_d0[8] = 84;
    *(uint128_u *)&local_d0[16] = 0;
    *(uint64_u *)&local_d0[29] = 0;
    *(uint64_u *)&g_149160b80 = ((uint64_u)(sub_1411bf2e0(42, 2, 0, ((uint64_t)(local_d0)), 2, 0)));
    v24 = sub_1415e19a0(0, 1);
    v25 = (int32_t)(v24 + (((uint32_t)v24 - 1) >> 31) - 1) >> 1;
    sub_14577d8b0(((struct s_1411bfff0_0 *)(local_108)));
    v26 = ((struct s_1415e1470_36 *)(*(ptr_u *)&local_108[24]));
    v27 = (uint128_t)as_u32((float)v25);
    v28 = v_sitof32x4(v_zext16to32x4((uint64_t)v_umax16x8(v_lshr16x8((uint128_t)*(uint32_u *)(v26->f0x8_64 + 56), (uint64_t)(((uint32_t)v26->f0x12_8 >> 1) & 0xf)), u128(0x1000100010001, 0x1000100010001))));
    v29 = (uint128_t)as_u32((float)*(int32_u *)&g_1499fecfc / as_f32((uint32_t)v_shuffle32x4(v28, v28, 1, 1, 3, 3)));
    *(uint128_t *)&g_149160b90 = v_fmul32x4(v_fdiv32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_shuffle32x4(v28, v28, 0, 1, 4, 4)), v_shuffle32x4(v29, v29, 0, 0, 0, 0));
    ((void (*)(FD_ANYARGS))sub_14577d850)(2, 1);
    sub_1415e19d0(2);
    sub_14577d800(2);
    sub_14577d7d0(2);
    return;
}

int32_t sub_1415e19a0(uint32_t a1, uint32_t a2)
{
    uint32_t v1, v2;
    void *v3;
    uint64_t v4;

    v1 = a1 - 1;
    if (__builtin_expect(!!(v1 > 3), 0)) {
        v2 = a2 - 1;
        if (v2 > 7) {
            return 0;
        }
        v3 = (void *)&g_146300e60;
        v4 = v2;
    } else {
        v3 = (void *)&g_146300e50;
        v4 = v1;
    }
    return *(uint32_u *)(((char *)(v3)) + (v4 << 2));
}

void sub_1415e19d0(uint32_t a1)
{
    struct s_1415e19d0_32 *v1;
    uint32_t v2, v4;
    uint64_t v3, v7;
    void *v5, *v6;
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[64];

    if (__builtin_expect(!!(a1 != 2), 1)) {
        return;
    }
    v1 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_58)), 0, 0);
    *(uint64_u *)&local_58[29] = 0;
    *(uint64_u *)&local_58[24] = 0;
    *(uint32_u *)&local_58[37] = 1;
    *(uint8_t *)&local_58[41] = 1;
    *(uint64_u *)&local_58[44] = 0;
    *(uint64_u *)&local_58[56] = 0;
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_58[16] = 0xffffffff00000252;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        v4 = v2 - 1;
        if (v2 == 1) {
            v5 = ((char *)((void *)v1)) + 96;
            break;
        }
        v6 = (void *)v1->f0x8_64;
        v7 = v3 + 192;
        if (*(uint32_u *)(((char *)(v6)) + v3 + 336) == 594) {
            v5 = ((char *)(v6)) + v7;
            break;
        }
        v2 = v4;
        v3 = v7;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_58)));
    sub_145b2de40(v5); return;
}

void sub_1415e1aa0(uint32_t a1)
{
    v256_t v1;
    struct s_140715f40_0 *v2;
    uint64_t v3, v5, v6, v9, v14;
    int8_t v4, v8, v10, v12, v13, v16;
    struct s_1415e1aa0_32 *v7;
    uint16_t v11, v15, v17;
    uint8_t local_c8[32];
    uint8_t local_a8[22];
    uint8_t local_92[18];
    uint8_t local_74[68];

    if (__builtin_expect(!!(a1 != 2), 1)) {
        return;
    }
    v1 = *(v256_t *)&g_1461639e0;
    *(uint32_u *)local_74 = 0;
    *(v256_u *)&local_74[36] = v256(0xf01010201010200, 0xf01010201010200, 0xf01010201010200, 0xf01010201010200);
    *(v256_u *)&local_74[4] = v1;
    *(uint16_u *)&g_146be8fe6 = (uint16_t)sub_141819250(((struct s_1400df830_33 *)(local_74)));
    *(uint16_u *)&g_149164060 = (uint16_t)sub_1408e8930(0xe62ce0d9, 3);
    *(uint16_u *)&g_149164062 = (uint16_t)sub_1408e8930(0x212469a4, 0);
    *(uint16_u *)&g_149164064 = (uint16_t)sub_1408e8930(0xf3b6cac3, 0);
    v2 = (struct s_140715f40_0 *)((struct s_140643d60_0 * (*)(FD_ANYARGS))sub_140643cd0)(195);
    *(uint64_u *)local_a8 = 0x171b170d1a061013;
    *(uint64_u *)&local_a8[8] = 0x241614101620dbe5;
    *(uint64_u *)&local_a8[13] = 0xb7e82be326241614;
    *(uint8_t *)&local_a8[21] = 1;
    v3 = 0;
    v4 = 93;
    do {
        v5 = (uint64_t)local_c8 + v3;
        *(uint8_t *)(v5 + 54) = *(uint8_t *)(v5 + 32) + v4;
        v3 = v3 + 1;
        v4 = v4 - 1;
    } while (v3 != 21);
    sub_140715f40(v2, local_92);
    if (*(uint8_t *)&local_a8[21] == 1) {
        v6 = 0xffffffffffffffeb;
        do {
            *(uint8_t *)(local_c8 + v6 + 75) = 0;
            v6 = v6 + 1;
        } while (v6 != 0);
    }
    *(uint64_u *)&g_149164068 = ((uint64_u)(sub_141adcc20(((void *)("radar")), 0)));
    sub_140704900(((struct s_1403667f0_0 *)(sub_140643cd0())));
    v7 = ((struct s_140cc6200_44 *)(*(ptr_u *)&g_149164068));
    v8 = (uint8_t)sub_144f28cd0(((void *)(v7->f0xc80_64)), v7->f0xcf8_16, 0xda2f4cec);
    *(uint8_t *)&g_146be8fe8 = v8;
    v9 = sub_14175c750(0);
    v10 = (uint8_t)sub_14175c750(1);
    v11 = (uint8_t)v9 | ((uint32_t)v10 << 8);
    v12 = ((uint8_t)v9 != v10) << 7;
    v13 = ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_14577d570)(1)   & 0x7f) | v12;
    sub_145a99f60(((struct s_145a99f60_0 *)(local_a8)));
    v14 = *(uint64_u *)&g_149dd6f38;
    v15 = *(uint16_u *)&g_146be8fe6;
    v16 = *(uint8_t *)&g_14a9583d8;
    v17 = *(uint16_u *)&g_14909ebc0;
    *(uint64_u *)local_a8 = *(uint64_u *)(v7->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v7->f0xc68_64 + ((uint64_t)v8 << 2)) >> 15) & 0x1ff) << 3));
    *(uint64_u *)&local_a8[8] = v14;
    *(uint8_t *)local_92 = 4;
    *(uint8_t *)&local_a8[20] = v16;
    *(uint16_u *)&local_a8[18] = v17;
    *(uint16_u *)&local_a8[16] = v15;
    *(uint16_u *)&local_92[1] = v11;
    *(uint64_u *)&local_92[3] = 0;
    *(uint64_u *)&local_92[9] = 0;
    *(uint8_t *)&local_92[17] = v13;
    *(uint64_u *)&g_149164070 = ((uint64_t (*)(FD_ANYARGS))sub_141bd8f20)(local_a8, (uint8_t)v17, v16);
    return;
}

void sub_1415e1ca0(void)
{
    struct s_1415e1ca0_32 *v1;
    uint32_t v2, v4;
    uint64_t v3, v7;
    struct s_1415e1ca0_33 *v5;
    void *v6;
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[64];

    v1 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_58)), 0, 0);
    *(uint64_u *)&local_58[29] = 0;
    *(uint64_u *)&local_58[24] = 0;
    *(uint32_u *)&local_58[37] = 1;
    *(uint8_t *)&local_58[41] = 1;
    *(uint64_u *)&local_58[44] = 0;
    *(uint64_u *)&local_58[56] = 0;
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_58[16] = 0xffffffff0000006b;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        v4 = v2 - 1;
        if (v2 == 1) {
            v5 = ((struct s_140061300_0 *)(((char *)((void *)v1)) + 96));
            break;
        }
        v6 = (void *)v1->f0x8_64;
        v7 = v3 + 192;
        if (*(uint32_u *)(((char *)(v6)) + v3 + 336) == 107) {
            v5 = ((struct s_140061300_0 *)(((char *)(v6)) + v7));
            break;
        }
        v2 = v4;
        v3 = v7;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_58)));
    if (__builtin_expect(!!(v5->f0x94_32 != -1), 0)) {
        sub_145b2e4c0(v5); return;
    }
    return;
}

void sub_1415e1d70(void)
{
    struct s_1415e1d70_32 *v1;
    uint32_t v2, v4;
    uint64_t v3, v7;
    struct s_1415e1d70_33 *v5;
    void *v6;
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[64];

    sub_145ef6610();
    v1 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_58)), 0, 0);
    *(uint64_u *)&local_58[29] = 0;
    *(uint64_u *)&local_58[24] = 0;
    *(uint32_u *)&local_58[37] = 1;
    *(uint8_t *)&local_58[41] = 1;
    *(uint64_u *)&local_58[44] = 0;
    *(uint64_u *)&local_58[56] = 0;
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_58[16] = 0xffffffff00000235;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        v4 = v2 - 1;
        if (v2 == 1) {
            v5 = ((struct s_140061300_0 *)(((char *)((void *)v1)) + 96));
            break;
        }
        v6 = (void *)v1->f0x8_64;
        v7 = v3 + 192;
        if (*(uint32_u *)(((char *)(v6)) + v3 + 336) == 565) {
            v5 = ((struct s_140061300_0 *)(((char *)(v6)) + v7));
            break;
        }
        v2 = v4;
        v3 = v7;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_58)));
    if (v5->f0x94_32 == -1) {
        return;
    }
    sub_145b2dd40(v5); return;
}

void sub_1415e1e50(void)
{
    struct s_1415e1e50_32 *v1;
    uint32_t v2, v4;
    uint64_t v3, v7;
    struct s_1415e1e50_33 *v5;
    void *v6;
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[64];

    sub_145a82400();
    v1 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_58)), 0, 0);
    *(uint64_u *)&local_58[29] = 0;
    *(uint64_u *)&local_58[24] = 0;
    *(uint32_u *)&local_58[37] = 1;
    *(uint8_t *)&local_58[41] = 1;
    *(uint64_u *)&local_58[44] = 0;
    *(uint64_u *)&local_58[56] = 0;
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_58[16] = 0xffffffff00000253;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        v4 = v2 - 1;
        if (v2 == 1) {
            v5 = ((struct s_140061300_0 *)(((char *)((void *)v1)) + 96));
            break;
        }
        v6 = (void *)v1->f0x8_64;
        v7 = v3 + 192;
        if (*(uint32_u *)(((char *)(v6)) + v3 + 336) == 595) {
            v5 = ((struct s_140061300_0 *)(((char *)(v6)) + v7));
            break;
        }
        v2 = v4;
        v3 = v7;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_58)));
    if (v5->f0x94_32 == -1) {
        return;
    }
    sub_145b2ddc0(v5); return;
}

void sub_1415e1f30(void)
{
    struct s_1415e1f30_32 *v1;
    int32_t v2, v4, v8, v10, v14, v15;
    uint64_t v3, v7, v11, v12, v16;
    struct s_1415e1f30_33 *v5;
    void *v6, *v13;
    struct s_1415e1f30_34 *v9;
    int32_t v17;
    uint8_t local_f8[32];
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[64];

    v1 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_78)), 0, 0);
    *(uint64_u *)&local_78[29] = 0;
    *(uint64_u *)&local_78[24] = 0;
    *(uint32_u *)&local_78[37] = 1;
    *(uint8_t *)&local_78[41] = 1;
    *(uint64_u *)&local_78[44] = 0;
    *(uint64_u *)&local_78[56] = 0;
    *(v256_u *)local_f8 = v256(0, 0, 0, 0);
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_78[16] = 0xffffffff000000e5;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        v4 = v2 - 1;
        if (v2 == 1) {
            v5 = ((struct s_140061300_0 *)(((char *)((void *)v1)) + 96));
            break;
        }
        v6 = (void *)v1->f0x8_64;
        v7 = v3 + 192;
        if (*(uint32_u *)(((char *)(v6)) + v3 + 336) == 229) {
            v5 = ((struct s_140061300_0 *)(((char *)(v6)) + v7));
            break;
        }
        v2 = v4;
        v3 = v7;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_78)));
    if (__builtin_expect(!!(v5->f0x94_32 != -1), 0)) {
        sub_145b6f560(v5);
    }
    if (*(uint16_u *)&g_1499a43d0 == 0) {
        return;
    }
    v8 = 0;
    v9 = (struct s_1415e1f30_34 *)&g_1499a43c0;
    do {
        v10 = *(uint32_u *)&g_1499a440c;
        v11 = ((uint64_t)v8 << 4) + v9->f0x8_64;
        if (v10 != *(uint32_u *)&g_1499a4408) {
            v12 = v10;
            v13 = *(ptr_u *)&g_1499a4410;
        } else {
            v14 = (v10 < 2 ? 1 : v10 >> 1) + v10;
            v13 = (void *)sub_144d9c140(4, (uint64_t)v14 << 2);
            v15 = *(uint32_u *)&g_1499a440c;
            if (__builtin_expect(!!(v15 != 0), 0)) {
                memcpy(v13, ((void *)(*(uint64_u *)&g_1499a4410)), (uint64_t)v15 << 2);
            }
            v16 = *(uint64_u *)&g_1499a4410;
            if (__builtin_expect(!!(v16 != 0), 0)) {
                sub_144d9c130(v16);
            }
            *(ptr_u *)&g_1499a4410 = v13;
            *(uint32_u *)&g_1499a4408 = v14;
            v12 = *(uint32_u *)&g_1499a440c;
        }
        v17 = v8 + 1;
        *(uint32_u *)&g_1499a440c = v12 + 1;
        *(uint32_u *)(((char *)(v13)) + ((uint64_t)(uint32_t)v12 << 2)) = *(uint32_u *)v11;
        if (v17 < v9->f0x10_16) {
            v8 = v17;
        } else {
            v8 = 0;
            v9 = NULL;
        }
    } while (((v9 != NULL) | (v8 != 0)) != 0);
    return;
}

void sub_1415e2100(struct s_1415e2100_0 *a1, int32_t a2, uint32_t a3)
{
    void *v1, *v7, *v8, *v9;
    uint64_t v2, v3, v4, v5, v6, v12, v14;
    uint32_t v10;
    v256_t v11;
    struct s_140f708a0_0 *v13;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (void *)a1->f0x0_64;
    v2 = (int64_t)a2 * 304;
    v3 = sub_144d9c140(16, v2);
    v4 = a3;
    if (__builtin_expect(!!(a3 != 0), 0)) {
        v5 = v4 * 304;
        local_48 = v5;
        v6 = 0;
        for (;;) {
            v7 = (void *)(v3 + v6);
            if (__builtin_expect(!!(v7 != NULL), 0)) {
                v8 = ((char *)(v1)) + v6;
                *(uint64_u *)v7 = *(uint64_u *)v8;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                    *(uint32_u *)(((char *)(v7)) + 8) = 0;
                }
                v9 = ((char *)(v8)) + 24;
                v10 = *(uint32_u *)(((char *)(v8)) + 8);
                local_50 = (uint64_t)v9;
                *(uint32_u *)(((char *)(v7)) + 8) = v10;
                *(uint64_u *)(((char *)(v7)) + 12) = *(uint64_u *)(((char *)(v8)) + 12);
                *(uint8_t *)(((char *)(v7)) + 20) = *(uint8_t *)(((char *)(v8)) + 20);
                memcpy(((char *)(v7)) + 24, v9, 172);
                *(uint128_t *)(((char *)(v7)) + 208) = *(uint128_t *)(((char *)(v8)) + 208);
                *(uint128_t *)(((char *)(v7)) + 224) = *(uint128_t *)(((char *)(v8)) + 224);
                v11 = *(v256_u *)(((char *)(v8)) + 240);
                *(v256_u *)(((char *)(v7)) + 268) = *(v256_u *)(((char *)(v8)) + 268);
                *(v256_u *)(((char *)(v7)) + 240) = v11;
            }
            v6 = v6 + 304;
            if (v5 == v6) break;
        }
    }
    if (a3 != (uint32_t)a2) {
        v12 = v4 * 304;
        v13 = (struct s_140f708a0_0 *)(v3 + v12);
        v14 = v2 - v12;
        do {
            if (v13 != NULL) {
                sub_140f708a0(v13);
            }
            v13 = ((struct s_140f708a0_0 *)(((char *)((void *)v13)) + 304));
            v14 = v14 - 304;
        } while (v14 != 0);
    }
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = v3;
    return;
}

void sub_1415e22b0(uint32_t a1)
{
    void *v1, *v5, *v8, *v9, *v11, *v13;
    uint64_t v2, v3, v4, v6, v7, v12;
    v256_t v10;

    v1 = *(ptr_u *)&g_14ab83e50;
    v2 = sub_144d9c140(8, 0x4b00);
    v3 = a1;
    v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    if (__builtin_expect(!!(a1 != 0), 0)) {
        v5 = ((char *)(v1)) + 88;
        v6 = v3 << 7;
        v7 = 0;
        do {
            v8 = (void *)(v2 + v7);
            if (v8 == NULL) goto continue_b18;
            v9 = ((char *)(v5)) + v7;
            v10 = *(v256_u *)(((char *)(v9)) - 88);
            *(v256_u *)(((char *)(v8)) + 28) = *(v256_u *)(((char *)(v9)) - 60);
            *(v256_u *)v8 = v10;
            *(uint32_u *)(((char *)(v8)) + 72) = *(uint32_u *)(((char *)(v9)) - 16);
            *(uint64_u *)(((char *)(v8)) + 64) = *(uint64_u *)(((char *)(v9)) - 24);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)v4 == 0) {
                *(uint32_u *)(((char *)(v8)) + 76) = 0;
            }
            *(uint32_u *)(((char *)(v8)) + 76) = *(uint32_u *)(((char *)(v9)) - 12);
            *(uint8_t *)(((char *)(v8)) + 80) = *(uint8_t *)(((char *)(v9)) - 8);
            *(v256_u *)(((char *)(v8)) + 88) = *(v256_u *)v9;
            *(uint32_u *)(((char *)(v8)) + 120) = *(uint32_u *)(((char *)(v9)) + 32);
        continue_b18:
            v7 = v7 + 128;
        } while (v6 != v7);
        if (a1 == 150) goto L_b8;
    }
    v11 = (void *)(v2 + 80);
    v12 = v3 << 7;
    do {
        if (v2 == 0) goto continue_b7;
        v13 = ((char *)(v11)) + v12;
        *(uint64_u *)(((char *)(v13)) - 48) = 0;
        *(uint64_u *)(((char *)(v13)) - 16) = 0;
        *(uint32_u *)(((char *)(v13)) - 8) = 0;
        *(uint32_u *)(((char *)(v13)) - 64) = 0;
        *(uint128_u *)(((char *)(v13)) - 80) = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)v4 == 0) {
            *(uint32_u *)(((char *)(v13)) - 4) = 0;
        }
        *(uint8_t *)v13 = 0;
    continue_b7:
        v12 = v12 + 128;
    } while (v12 != 0x4b00);
L_b8:
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint16_u *)&g_14ab83e5a = 150;
    *(uint64_u *)&g_14ab83e50 = v2;
    return;
}

void sub_1415e2480(uint32_t a1)
{
    struct class_1464705b0 *v1;
    struct class_1464705b0 *v2;
    struct class_1464705a8 *v3;
    struct class_1464705a8 *v4;
    struct class_1464705b0 *v5;
    struct class_1464705b0 *v6;
    struct s_1415e6800_0 *v7;
    struct s_1415e2480_33 *v8, *v11;
    uint64_t v9, v12;
    struct s_1415e6800_0 *v10;
    struct s_1406eb740_0 *v13;
    struct s_1406eb740_2 *v14;
    struct s_1406eb740_0 *v15;
    struct s_1406eb740_2 *v16;
    uint8_t local_54[12];
    uint8_t local_48[16];
    uint8_t local_38[16];

    if (a1 == 32) {
        *(uint32_u *)&g_14ab55190 = 0;
        if (*(uint32_u *)&g_14ab56370 == 0) {
            *(uint32_u *)&g_14ab56370 = (uint32_t)sub_145edb810(32 - clz32((uint32_t)*(uint16_u *)&g_1499a3a88));
            *(uint32_u *)&g_14ab56374 = (uint32_t)sub_145edb810(8);
        }
    } else if (a1 == 2) {
        sub_145ef6820();
        v1 = (struct class_1464705b0 *)sub_144f97130(168);
        if (v1 != NULL) {
            ((struct class_1464705b0 *)(v1))->ctor(32, 32, 36);
        }
        *(ptr_u *)local_38 = v1;
        v2 = (struct class_1464705b0 *)sub_144f97130(168);
        if (v2 != NULL) {
            ((struct class_1464705b0 *)(v2))->ctor(32, 32, 36);
        }
        *(ptr_u *)&local_38[8] = v2;
        sub_1435ddb10(((struct s_14025f7b0_0 *)(&g_14ab56020)), 32, 32, 36, ((uint64_t)(local_38)));
        v3 = (struct class_1464705a8 *)sub_144f97130(144);
        if (v3 != NULL) {
            ((struct class_1464705a8 *)(v3))->ctor();
        }
        *(ptr_u *)&g_14ab551a8 = v3;
        v4 = (struct class_1464705a8 *)sub_144f97130(144);
        if (v4 != NULL) {
            ((struct class_1464705a8 *)(v4))->ctor();
        }
        *(ptr_u *)&g_14ab551b0 = v4;
        if (*(uint64_u *)&g_14ab55198 == 0) {
            *(uint64_u *)&g_14ab55198 = sub_144f97130(((*(uint32_u *)&g_14ab4e800 + 31) >> 3) & 0xfffffffc);
        }
        if (*(uint64_u *)&g_14ab551a0 == 0) {
            *(uint64_u *)&g_14ab551a0 = sub_144f97130(((*(uint32_u *)&g_14ab4e880 + 31) >> 3) & 0xfffffffc);
        }
        *(ptr_u *)&g_14ab56270 = (void *)sub_143a205f0;
        *(uint32_u *)&g_14ab56278 = 0;
        *(uint16_u *)&g_14ab5627c = 1284;
        v5 = (struct class_1464705b0 *)sub_144f97130(168);
        if (v5 != NULL) {
            ((struct class_1464705b0 *)(v5))->ctor(64, 64, 1);
        }
        *(ptr_u *)local_48 = v5;
        v6 = (struct class_1464705b0 *)sub_144f97130(168);
        if (v6 != NULL) {
            ((struct class_1464705b0 *)(v6))->ctor(64, 64, 1);
        }
        *(ptr_u *)&local_48[8] = v6;
        sub_1435ddb10(((struct s_14025f7b0_0 *)(&g_14ab56068)), 64, 64, 1, ((uint64_t)(local_48)));
        *(ptr_u *)&g_14ab562f0 = (void *)sub_143a20610;
        *(uint16_u *)&g_14ab562fc = 1280;
        *(uint32_u *)&g_14ab562f8 = 0;
        *(uint8_t *)&g_14ab562fc = 4;
        v7 = (struct s_1415e6800_0 *)sub_144f97130(64);
        *(v256_u *)v7 = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v7)) + 32) = v256(0, 0, 0, 0);
        sub_14002fc20(v7);
        *(ptr_u *)&g_14ab56060 = v7;
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1415e6800)(v7, 2, 2048, 48, 1, 0, 8, 45, 0)   == 0) {
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
                v8 = ((struct s_140054df0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                v8->f0x1440_8 = 1;
                v9 = sub_1400063f0();
                v8->f0x1438_64 = v9;
            } else {
                v9 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v9 != -1) {
                __trap("bp");
            }
        }
        v10 = (struct s_1415e6800_0 *)sub_144f97130(64);
        *(v256_u *)v10 = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v10)) + 32) = v256(0, 0, 0, 0);
        sub_14002fc20(v10);
        *(ptr_u *)&g_14ab56208 = v10;
        if (__builtin_expect(!!((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1415e6800)(v10, 2, 3328, 48, 1, 0, 8, 45, 0)   == 0), 0)) {
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v11 = ((struct s_140054df0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                v11->f0x1440_8 = 1;
                v12 = sub_1400063f0();
                v11->f0x1438_64 = v12;
            } else {
                v12 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v12 != -1) {
                __trap("bp");
            }
        }
        *(uint8_t *)&g_14ab563d0 = 1;
        v13 = (struct s_1406eb740_0 *)sub_1406ebaa0(16, 4, 1, 0, 144, 0, 39, 0, 0);
        v14 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14ab56128));
        *(uint64_u *)local_54 = 0xffffffff00000000;
        *(uint32_u *)&local_54[8] = 0;
        *(uint64_u *)&g_14ab56128 = ((uint64_u)(sub_1406eb740(v13, ((struct s_14005d3e0_1 *)(local_54)), v14)));
        v15 = (struct s_1406eb740_0 *)sub_1406ebaa0(16, 4, 1, 0, 144, 0, 39, 0, 0);
        v16 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14ab56120));
        *(uint64_u *)local_54 = 0xffffffff00000000;
        *(uint32_u *)&local_54[8] = 0;
        *(uint64_u *)&g_14ab56120 = ((uint64_u)(sub_1406eb740(v15, ((struct s_14005d3e0_1 *)(local_54)), v16)));
        *(uint16_u *)&g_14ab56130 = (uint16_t)sub_1408e8930(0x66eb68ae, 0);
        *(uint16_u *)&g_14ab56132 = (uint16_t)sub_1408e8930(0x956cd42d, 3);
        *(uint16_u *)&g_14ab56134 = (uint16_t)sub_1408e8930(0x16640fe4, 1);
        *(uint16_u *)&g_14ab56146 = (uint16_t)sub_1408e8930(0x14ad45ab, 1);
        *(uint16_u *)&g_14ab56138 = (uint16_t)sub_1408e8930(0x6a1e252a, 1);
        *(uint16_u *)&g_14ab56136 = (uint16_t)sub_1408e8930(0x35640531, 1);
        *(uint16_u *)&g_14ab5613a = (uint16_t)sub_1408e8930(0xd7e2a2fd, 1);
        *(uint16_u *)&g_14ab5613c = (uint16_t)sub_1408e8930(0x4797dbba, 1);
        *(uint16_u *)&g_14ab5613e = (uint16_t)sub_1408e8930(0xbffb8942, 1);
        *(uint16_u *)&g_14ab56140 = (uint16_t)sub_1408e8930(0x52d90a96, 1);
        *(uint16_u *)&g_14ab56142 = (uint16_t)sub_1408e8930(0xd16f4004, 1);
        *(uint16_u *)&g_14ab56144 = (uint16_t)sub_1408e8930(0x89c523ec, 0);
        *(uint64_u *)&g_14ab560f8 = ((uint64_u)(sub_141adcc20(((void *)("firevbuffer")), 0)));
        *(uint64_u *)&g_14ab56100 = ((uint64_u)(sub_141adcc20(((void *)("firevbuffer_emissive")), 0)));
        sub_14206d320();
        sub_145bc85c0();
        sub_1415de620(0x48353d97, 0x1000003);
    }
    *(v256_u *)&g_14ab50970 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14ab50950 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14ab50930 = v256(0, 0, 0, 0);
    *(uint8_t *)&g_14ab56384 = 0;
    sub_143a20620(); return;
}

void sub_1415e2a60(uint32_t a1)
{
    uint64_t v1, v2, v10;
    struct s_141a42920_0 *v3;
    struct s_1415e2a60_33 *v4;
    uint32_t v5;
    v256_t v6, v7;
    struct s_1415e6800_0 *v8;
    struct s_1415e2a60_34 *v9;
    struct s_1415e1170_0 *v11;
    struct s_1406eb740_0 *v12;
    struct s_1406eb740_2 *v13;
    struct s_1406eb740_0 *v14;
    struct s_1406eb740_2 *v15;
    uint8_t local_7c[12];
    uint8_t local_70[68];

    if (a1 == 8) {
        sub_141db0f90(); return;
    }
    if (a1 == 32) {
        sub_144e523e0(local_70, *(uint32_u *)&g_14a943788);
        v1 = *(uint64_u *)local_70;
        *(uint32_u *)&g_14ab1a490 = ((uint32_t)(v1 >> 32) + (uint32_t)v1 * 0x5cdcfaa7) & 0x7fffffff;
    } else {
        if (a1 != 2) {
            return;
        }
        v2 = 0;
        do {
            v3 = (struct s_141a42920_0 *)sub_144f97130(5920);
            if (v3 != NULL) {
                sub_141a42920(v3);
            }
            *(ptr_u *)(g_14aaf4228 + (v2 << 3)) = v3;
            v2 = v2 + 1;
        } while (v2 != 128);
        sub_1439e1f70();
        sub_1439df6c0();
        sub_145d9b530();
        sub_145ef5c70();
        *(uint8_t *)&g_14ab1a4e7 = (uint8_t)sub_1415f2230(((void *)("draw")));
        *(uint8_t *)&g_14ab1a4e8 = (uint8_t)sub_1415f2230(((void *)("alphaTransmission_draw")));
        *(uint8_t *)&g_14ab1a4e9 = (uint8_t)sub_1415f2230(((void *)("alphaTransmissionSpatter_draw")));
        *(uint8_t *)&g_14ab1a4ea = (uint8_t)sub_1415f2230(((void *)("alphaPrepass_draw")));
        *(uint8_t *)&g_14ab1a4eb = (uint8_t)sub_1415f2230(((void *)("alphaPrepassSpatter_draw")));
        *(uint8_t *)&g_14ab1a4ec = (uint8_t)sub_1415f2230(((void *)("decal_draw")));
        *(uint8_t *)&g_14ab1a4ed = (uint8_t)sub_1415f2230(((void *)("alphaTransmissiondecal_draw")));
        *(uint8_t *)&g_14ab1a4ee = (uint8_t)sub_1415f2230(((void *)("alphaTransmissionSpatterdecal_draw")));
        *(uint8_t *)&g_14ab1a4ef = (uint8_t)sub_1415f2230(((void *)("alphaPrepassdecal_draw")));
        *(uint8_t *)&g_14ab1a4f0 = (uint8_t)sub_1415f2230(((void *)("alphaPrepassSpatterdecal_draw")));
        v4 = ((struct s_14036b6e0_35 *)(*(ptr_u *)&g_14aaf6bb8));
        *(uint8_t *)&g_14aaf6bb4 = (uint8_t)sub_144f28cd0(((void *)(v4->f0xc80_64)), v4->f0xcf8_16, 0x70a0e26e);
        *(uint16_u *)&g_14aaf6bb0 = (uint16_t)((int32_t (*)(FD_ANYARGS))sub_1408e8930)(0x2f4132ad, 0, 110);
        *(uint16_u *)&g_14aaf6bb2 = (uint16_t)sub_1408e8930(0x485c5880, 0);
        *(uint16_u *)&g_14ab1a4de = (uint16_t)sub_1408e8930(0x248e63f2, 3);
        *(uint16_u *)&g_14aaf6b94 = (uint16_t)sub_1408e8930(0xe7995268, 1);
        *(uint16_u *)&g_14aaf6b96 = (uint16_t)sub_1408e8930(0x3a5d29a3, 0);
        *(uint16_u *)&g_14ab1a5dc = (uint16_t)sub_1408e8930(0x3ba099e5, 0);
        *(uint16_u *)&g_14ab1a5d8 = (uint16_t)sub_1408e8930(0x2351fd7e, 1);
        *(uint16_u *)&g_14aaf6b98 = (uint16_t)sub_1408e8930(0xfdc9ee2e, 0);
        *(uint16_u *)&g_14aaf6b9a = (uint16_t)sub_1408e8930(0x16d19bb9, 0);
        *(uint16_u *)&g_14aaf6b9c = (uint16_t)sub_1408e8930(0x39d78ed3, 0);
        *(uint16_u *)&g_14ab1a5de = (uint16_t)sub_1408e8930(0xc5aebaa6, 0);
        *(uint16_u *)&g_14ab1a4da = (uint16_t)sub_1408e8930(0x5de4a76c, 1);
        *(uint16_u *)&g_14ab1a4dc = (uint16_t)sub_1408e8930(0x8e1aea98, 0);
        *(uint16_u *)&g_14ab1a5e0 = (uint16_t)sub_1408e8930(0xa54b1719, 0);
        *(uint16_u *)&g_14ab1a4e0 = (uint16_t)sub_1408e8930(0x4e622264, 0);
        *(uint16_u *)&g_14aaf6b90 = (uint16_t)sub_1408e8930(0x85c9aba5, 0);
        *(uint16_u *)&g_14aaf6b92 = (uint16_t)sub_1408e8930(0x7bc2fcde, 1);
        *(uint16_u *)&g_14ab1a4c0 = (uint16_t)sub_1408e8930(0x66eb68ae, 0);
        *(uint16_u *)&g_14ab1a4c2 = (uint16_t)sub_1408e8930(0xbdaa1735, 3);
        *(uint16_u *)&g_14ab1a4c4 = (uint16_t)sub_1408e8930(0x4a676d69, 1);
        *(uint16_u *)&g_14ab1a4c6 = (uint16_t)sub_1408e8930(0xe9ec8558, 1);
        *(uint16_u *)&g_14ab1a4c8 = (uint16_t)sub_1408e8930(0xae68769b, 1);
        *(uint16_u *)&g_14ab1a4ca = (uint16_t)sub_1408e8930(0x55bea732, 1);
        *(uint16_u *)&g_14ab1a4cc = (uint16_t)sub_1408e8930(0xd7e2a2fd, 1);
        *(uint16_u *)&g_14ab1a4ce = (uint16_t)sub_1408e8930(0x4797dbba, 1);
        *(uint16_u *)&g_14ab1a4d0 = (uint16_t)sub_1408e8930(0xbffb8942, 1);
        *(uint16_u *)&g_14ab1a4d2 = (uint16_t)sub_1408e8930(0x6b321844, 1);
        *(uint16_u *)&g_14ab1a4d4 = (uint16_t)sub_1408e8930(0x52d90a96, 1);
        *(uint16_u *)&g_14ab1a4d6 = (uint16_t)sub_1408e8930(0xd16f4004, 1);
        v5 = *(uint32_u *)&g_14ab3cbbc;
        if (*(uint32_u *)&g_14ab1a5f8 < v5) {
            sub_145d9b550(v5);
        }
        v6 = *(v256_t *)&g_146175c60;
        v7 = *(v256_t *)&g_14616fcc0;
        *(uint32_u *)local_70 = 256;
        *(v256_u *)&local_70[4] = v6;
        *(v256_u *)&local_70[36] = v7;
        *(uint16_u *)&g_14ab1a4e2 = (uint16_t)sub_141819250(((struct s_1400df830_33 *)(local_70)));
        sub_145d9b110();
        sub_145d9b330(((struct class_14655b9b0 *)(sub_14504c1b0())));
        sub_1439e2050();
        v8 = (struct s_1415e6800_0 *)sub_144f97130(64);
        *(v256_u *)v8 = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v8)) + 32) = v256(0, 0, 0, 0);
        sub_14002fc20(v8);
        *(ptr_u *)&g_14ab1a5c0 = v8;
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1415e6800)(v8, 2, 1500, 4, 1, 0, 8, 45, 0)   == 0) {
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
                v9 = ((struct s_140054df0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                v9->f0x1440_8 = 1;
                v10 = sub_1400063f0();
                v9->f0x1438_64 = v10;
            } else {
                v10 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v10 != -1) {
                __trap("bp");
            }
        }
        v11 = (struct s_1415e1170_0 *)sub_144f97130(88);
        *(v256_u *)(((char *)((void *)v11)) + 32) = v256(0, 0, 0, 0);
        *(v256_u *)v11 = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v11)) + 56) = v256(0, 0, 0, 0);
        sub_14002fc20(v11);
        *(ptr_u *)&g_14ab1a5b8 = v11;
        sub_1415e1170(v11, 128, 1472);
        *(uint8_t *)&g_14ab3cbc8 = 1;
        *(uint32_u *)&g_14aaf6b40 = (uint32_t)sub_145edb810(9);
        v12 = (struct s_1406eb740_0 *)sub_1406ebaa0(16, 4, 1, 0, 144, 0, 39, 0, 0);
        v13 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14ab1a4b0));
        *(uint64_u *)local_7c = 0xffffffff00000000;
        *(uint32_u *)&local_7c[8] = 0;
        *(uint64_u *)&g_14ab1a4b0 = ((uint64_u)(sub_1406eb740(v12, ((struct s_14005d3e0_1 *)(local_7c)), v13)));
        v14 = (struct s_1406eb740_0 *)sub_1406ebaa0(16, 4, 1, 0, 144, 0, 39, 0, 0);
        v15 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14ab1a4a8));
        *(uint64_u *)local_7c = 0xffffffff00000000;
        *(uint32_u *)&local_7c[8] = 0;
        *(uint64_u *)&g_14ab1a4a8 = ((uint64_u)(sub_1406eb740(v14, ((struct s_14005d3e0_1 *)(local_7c)), v15)));
    }
    return;
}

void sub_1415e3050(void)
{
    uint32_t v1, v6, v7, v9, v10, v13, v14, v19, v23;
    struct s_1415e3050_32 *v2;
    uint64_t v3, v5, v8, v15, v16, v17, v18, v20, v22;
    void *v4, *v12, *v21, *v25;
    bool v11;
    uint8_t v24, v26;

    v1 = *(uint32_u *)&g_14ab87f7c;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (struct s_1415e3050_32 *)&g_14ab87f80;
        v3 = (uint64_t)v1 << 5;
        for (;;) {
            sub_141619230(((struct s_141619230_0 *)(v2)));
            v4 = (void *)sub_143a09630(v2->f0x0_32);
            if (v4 != NULL) {
                sub_143a09700(v4);
            }
            v2 = ((struct s_14006aff0_33 *)(((char *)((void *)v2)) + 32));
            v5 = v3 - 32;
            if (v3 == 32) break;
            v3 = v5;
        }
    }
    v6 = *(uint32_u *)&g_14ab83f74;
    if (__builtin_expect(!!(v6 != 0), 0)) {
        v7 = *(uint32_u *)&g_14ab83f70;
        if (v7 == 0) {
            v8 = 0;
        } else {
            v8 = 0;
            while (*(uint32_u *)(g_14ab83f78 + (v8 << 3)) == 0x1ffff) {
                v8 = v8 + 1;
                if (v7 == v8) {
                    v9 = v6;
                    goto L_b42;
                }
            }
        }
        if ((uint32_t)v8 == v7) {
            v9 = v6;
        } else {
            do {
                sub_141619230(((struct s_141619230_0 *)(((char *)((void *)&g_14ab87f80)) + ((uint32_t)*(uint16_u *)(g_14ab83f7c + ((uint64_t)(uint32_t)v8 << 3)) << 5))));
                if (__builtin_expect(!!((uint32_t)v8 == v7), 1)) {
                    v10 = v7;
                    goto continue_b33;
                }
                v10 = (uint32_t)v8 + 1;
                for (;;) {
                    v11 = v10 == v7;
                    if (v10 >= v7) {
                        if (v11) break;
                    } else if (*(uint32_u *)(g_14ab83f78 + ((uint64_t)v10 << 3)) != 0x1ffff) goto continue_b33;
                    v10 = v10 + 1;
                }
                v10 = v7;
            continue_b33:
                v8 = v10;
            } while (v10 != *(uint32_u *)&g_14ab83f70);
            v9 = *(uint32_u *)&g_14ab83f74;
        }
    L_b42:
        if (v9 != 0) {
            v12 = (void *)g_14ab83f78;
            for (;;) {
                if (*(uint32_u *)v12 != 0x1ffff) {
                    *(uint32_u *)v12 = 0x1ffff;
                    v13 = *(uint32_u *)&g_14ab83f74 - 1;
                    *(uint32_u *)&g_14ab83f74 = v13;
                    v9 = v13;
                }
                v12 = ((char *)(v12)) + 8;
                if (v9 == 0) break;
            }
        }
    }
    v14 = *(uint32_u *)&g_14ab87f7c;
    if (__builtin_expect(!!(v14 != 0), 0)) {
        v15 = (uint64_t)v14 << 5;
        v16 = 0;
        for (;;) {
            *(uint32_u *)(g_14ab87f8c + v16) = 0;
            v17 = v16 + (uint64_t)g_14ab87f90;
            v18 = *(uint64_u *)v17;
            if (v18 != 0) {
                sub_144d9c130(v18);
            }
            *(uint32_u *)(g_14ab87f88 + v16) = 0;
            *(uint64_u *)v17 = 0;
            v16 = v16 + 32;
            if (v15 == v16) break;
        }
    }
    *(uint32_u *)&g_14ab87f7c = 0;
    v19 = *(uint32_u *)&g_14ab83f4c;
    if (v19 == 0) {
        v20 = 0;
    } else {
        v21 = *(ptr_u *)&g_14ab83f30;
        v20 = 0;
        while ((*(uint8_t *)(((char *)(v21)) + v20) & 1) == 0) {
            v20 = v20 + 1;
            if (v19 == v20) {
                *(uint32_u *)&g_14ab8ff80 = 0;
                return;
            }
        }
    }
    if (__builtin_expect(!!((uint32_t)v20 == v19), 0)) {
        *(uint32_u *)&g_14ab8ff80 = 0;
        return;
    }
    v22 = (uint32_t)v20;
    v23 = v19 - 1;
    v24 = *(uint8_t *)(*(uint64_u *)&g_14ab83f30 + v22);
    for (;;) {
        sub_145205e30(((struct s_141858be0_0 *)(&g_14ab83f30)), ((void *)((*(uint32_u *)&g_14ab83f48 * (uint32_t)v20 + *(uint64_u *)&g_14ab83f38) & -(uint64_t)(v24 & 1))));
        v25 = *(ptr_u *)&g_14ab83f30;
        do {
            if (v23 == (uint32_t)v20) {
                *(uint32_u *)&g_14ab8ff80 = 0;
                return;
            }
            v20 = (uint32_t)v20 + 1;
            v26 = *(uint8_t *)(((char *)(v25)) + v20);
            v24 = v26;
        } while ((v26 & 1) == 0);
    }
}

void class_146674a90::sub_1415e3270()
{
    void *v1, *v5, *v10, *v11, *v12, *v13, *v14, *v15, *v16;
    uint64_t v2, v4;
    uint32_t v3, v6, v8, v9;
    uint8_t v7;

    v1 = ((char *)((void *)this)) + 0x1c3a0;
    v2 = 0;
    do {
        v3 = 0;
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            *(uint128_t *)((uint64_t)v5 + 0xfffffffffffe4000) = 0;
            v6 = (uint32_t)1 << ((uint8_t)((v4 + 0xc000) >> 11) & 0x1f);
            v7 = (uint8_t)(v4 >> 11) & 0x1f;
            this->f0x203a0_32 = this->f0x203a0_32 | ((uint32_t)1 << (((uint8_t)v3 >> 2) & 0x1f));
            *(uint128_t *)((uint64_t)v5 + 0xfffffffffffe8000) = 0;
            v8 = (uint32_t)1 << ((uint8_t)((v4 + 0x4000) >> 11) & 0x1f);
            v9 = shl32(1, v7 ^ 0x10);
            this->f0x203a0_32 = this->f0x203a0_32 | v8;
            *(uint128_t *)((uint64_t)v5 + 0xfffffffffffec000) = 0;
            this->f0x203a0_32 = this->f0x203a0_32 | v9;
            *(uint128_t *)(((char *)(v5)) - 0x10000) = 0;
            this->f0x203a0_32 = this->f0x203a0_32 | v6;
            *(uint128_t *)(((char *)(v5)) - 0xc000) = 0;
            this->f0x203a4_32 = this->f0x203a4_32 | shl32(1, v7);
            *(uint128_t *)(((char *)(v5)) - 0x8000) = 0;
            this->f0x203a4_32 = this->f0x203a4_32 | v8;
            *(uint128_t *)(((char *)(v5)) - 0x4000) = 0;
            this->f0x203a4_32 = this->f0x203a4_32 | v9;
            *(uint128_t *)v5 = 0;
            this->f0x203a4_32 = this->f0x203a4_32 | v6;
            v3 = v3 + 1;
            v4 = v4 + 512;
        } while (v4 != 0x4000);
        v1 = ((char *)(v1)) + 16;
        v2 = v2 + 1;
    } while (v2 != 32);
    v10 = ((char *)((void *)this)) + 512;
    this->f0x203a0_64 = 0;
    ((struct class_146674ca0 *)((struct class_146674ca0 *)v10))->vf1(4);
    this->f0x208_8 = 0;
    ((struct class_146674ca0 *)((struct class_146674ca0 *)v10))->vf3();
    v11 = ((char *)((void *)this)) + 568;
    ((struct class_146674da0 *)((struct class_146674da0 *)v11))->vf1(16);
    this->f0x240_8 = 0;
    ((struct class_146674da0 *)((struct class_146674da0 *)v11))->vf3();
    v12 = ((char *)((void *)this)) + 608;
    ((struct class_146674ce0 *)((struct class_146674ce0 *)v12))->vf1(16);
    this->f0x268_8 = 0;
    ((struct class_146674ce0 *)((struct class_146674ce0 *)v12))->vf3();
    v13 = ((char *)((void *)this)) + 664;
    ((struct class_146674d20 *)((struct class_146674d20 *)v13))->vf1(16);
    this->f0x2a0_8 = 0;
    ((struct class_146674d20 *)((struct class_146674d20 *)v13))->vf3();
    v14 = ((char *)((void *)this)) + 720;
    ((struct class_146674d20 *)((struct class_146674d20 *)v14))->vf1(16);
    this->f0x2d8_8 = 0;
    ((struct class_146674d20 *)((struct class_146674d20 *)v14))->vf3();
    v15 = ((char *)((void *)this)) + 776;
    ((struct class_146674de0 *)((struct class_146674de0 *)v15))->vf1(4);
    this->f0x310_8 = 0;
    this->f0x314_64 = 0x443160000;
    ((struct class_146674de0 *)((struct class_146674de0 *)v15))->vf3();
    v16 = ((char *)((void *)this)) + 872;
    ((struct class_146674d60 *)((struct class_146674d60 *)v16))->vf1(8);
    this->f0x370_8 = 0;
    ((struct class_146674d60 *)((struct class_146674d60 *)v16))->vf3(); return;
}

uint64_t sub_1415e34a0(struct s_1415e34a0_0 *a1, int32_t a2)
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
                v2 = (struct class_1462f9ce8 *)((struct class_1462f9ce8 *)(v9))->ctor_2();
            }
            v9 = ((struct class_1462f9ce8 *)(((char *)((void *)v9)) + 96));
            v10 = v10 - 96;
        } while (v10 != 0);
    }
    a1->f0x4_32 = a2;
    return (uint64_t)v2;
}

struct class_1462f9ce8 *class_1462f9ce8::ctor_2()
{
    this->f0x13_32 = 0;
    this->f0x10_32 = 0;
    this->vt = ((struct class_1462f9ce8_vtbl *)((void *)&g_1462f9ce8));
    *(v256_u *)(((char *)((void *)this)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 64) = v256(0, 0, 0, 0);
    return this;
}

uint64_t sub_1415e3580(struct s_1415e3580_0 *a1, int32_t a2)
{
    int32_t v1;
    struct class_1462f8c70 *v2;
    uint64_t v3, v4, v6, v7, v8, v10;
    void *v5;
    struct class_1462f8c70 *v9;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 >= a2), 0)) {
        if (v1 <= a2) {
            v2 = (struct class_1462f8c70 *)(uint64_t)(uint32_t)v1;
        } else {
            v3 = a2;
            v4 = (v3 << 4) + (v3 << 6);
            v5 = (void *)(a1->f0x8_64 + v4);
            v6 = ((int64_t)v1 << 4) + ((int64_t)v1 << 6) - v4;
            do {
                v2 = (struct class_1462f8c70 *)VCALL(v5, 0)(v5, 0);
                v5 = ((char *)(v5)) + 80;
                v6 = v6 - 80;
            } while (v6 != 0);
        }
    } else {
        if ((int32_t)a1->f0x0_32 >= a2) {
            v2 = (struct class_1462f8c70 *)(uint64_t)(uint32_t)v1;
        } else {
            sub_14577e8f0(a1, (uint32_t)a2);
            v2 = (struct class_1462f8c70 *)(uint64_t)a1->f0x4_32;
        }
        if ((uint32_t)(uint64_t)v2 == (uint32_t)a2) {
            a1->f0x4_32 = a2;
            return (uint64_t)v2;
        }
        v7 = a2;
        v8 = (int32_t)(uint64_t)v2;
        v2 = (struct class_1462f8c70 *)((v8 << 4) + (v8 << 6));
        v9 = ((struct class_1462f8c70 *)(((char *)((void *)v2)) + a1->f0x8_64));
        v10 = (v7 << 4) + (v7 << 6) - (uint64_t)v2;
        do {
            if (v9 != NULL) {
                v2 = (struct class_1462f8c70 *)((struct class_1462f8c70 *)(v9))->ctor_4();
            }
            v9 = ((struct class_1462f8c70 *)(((char *)((void *)v9)) + 80));
            v10 = v10 - 80;
        } while (v10 != 0);
    }
    a1->f0x4_32 = a2;
    return (uint64_t)v2;
}

struct class_1462f8c70 *class_1462f8c70::ctor_4()
{
    this->f0x13_32 = 0;
    this->f0x10_32 = 0;
    this->vt = ((struct class_1462f8c70_vtbl *)((void *)&g_1462f8c70));
    *(v256_u *)(((char *)((void *)this)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 48) = v256(0, 0, 0, 0);
    return this;
}

uint64_t sub_1415e3660(struct s_1415e3660_0 *a1, int32_t a2)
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
                v2 = (struct class_1462f9ce8 *)((struct class_1462f9ce8 *)(v9))->ctor_3();
            }
            v9 = ((struct class_1462f9ce8 *)(((char *)((void *)v9)) + 96));
            v10 = v10 - 96;
        } while (v10 != 0);
    }
    a1->f0x4_32 = a2;
    return (uint64_t)v2;
}

struct class_1462f9ce8 *class_1462f9ce8::ctor_3()
{
    this->f0x13_32 = 0;
    this->f0x10_32 = 0;
    this->vt = ((struct class_1462f9ce8_vtbl *)((void *)&g_1462f9ce8));
    *(v256_u *)(((char *)((void *)this)) + 32) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)this)) + 80) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 88) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 64) = 0;
    return this;
}

void sub_1415e3750(void)
{
    uint128_t v1, v3, v5, v7, v9, v11, v13, v15, v17, v19, v21, v23, v25, v27, v29, v31, v33, v35, v37,
        v39, v41, v42, v43, v44, v45, v46, v48, v50, v52, v54, v56, v57, v67;
    uint32_t v2, v4, v6, v8, v10, v12, v14, v16, v18, v20, v22, v24, v26, v28, v30, v32, v34, v36, v38,
        v40, v49, v51, v53, v58, v59, v60, v61, v63, v64, v68;
    int64_t v47, v55;
    float v62;
    uint64_t v65;
    void *v66;

    if (*(uint8_t *)&g_149aa53b8 != 1) {
        return;
    }
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x6cb04e45, (float)(int32_t)*(int8_t *)&g_146b5270c,   &v1);
    v2 = *(uint32_u *)&g_148d3b998;
    *(uint8_t *)&g_146b5270c = f32_lessgreater(as_f32((uint32_t)v1), 0.0f) | f32_unordered(as_f32((uint32_t)v1), 0.0f);
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xbad1b386, v2,   &v3);
    v4 = *(uint32_u *)&g_148d3b99c;
    *(uint32_u *)&g_148d3b998 = v3;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x391f301f, v4,   &v5);
    v6 = *(uint32_u *)&g_148d3b9a0;
    *(uint32_u *)&g_148d3b99c = v5;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x756cc8f, v6,   &v7);
    v8 = *(uint32_u *)&g_148d3b9a4;
    *(uint32_u *)&g_148d3b9a0 = v7;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x15986912, v8,   &v9);
    v10 = *(uint32_u *)&g_148d3b9a8;
    *(uint32_u *)&g_148d3b9a4 = v9;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xe2df4bb3, v10,   &v11);
    v12 = *(uint32_u *)&g_148d3b9ac;
    *(uint32_u *)&g_148d3b9a8 = v11;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xf07566df, v12,   &v13);
    v14 = *(uint32_u *)&g_148d3b9b0;
    *(uint32_u *)&g_148d3b9ac = v13;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x6d48e088, v14,   &v15);
    v16 = *(uint32_u *)&g_148d3b9b4;
    *(uint32_u *)&g_148d3b9b0 = v15;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x3e93031d, v16,   &v17);
    v18 = *(uint32_u *)&g_148d3bc2c;
    *(uint32_u *)&g_148d3b9b4 = v17;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x46bed011, v18,   &v19);
    v20 = *(uint32_u *)&g_148d3b9b8;
    *(uint32_u *)&g_148d3bc2c = v19;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x403f7a86, v20,   &v21);
    v22 = *(uint32_u *)&g_148d3b9bc;
    *(uint32_u *)&g_148d3b9b8 = v21;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xef517f2, v22,   &v23);
    v24 = *(uint32_u *)&g_148d3b9c0;
    *(uint32_u *)&g_148d3b9bc = v23;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x1bd8b1b9, v24,   &v25);
    v26 = *(uint32_u *)&g_148d3b9c4;
    *(uint32_u *)&g_148d3b9c0 = v25;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x6a1c4e3f, v26,   &v27);
    v28 = *(uint32_u *)&g_148d3b9c8;
    *(uint32_u *)&g_148d3b9c4 = v27;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xbd5d0ed5, v28,   &v29);
    v30 = *(uint32_u *)&g_148d3b9cc;
    *(uint32_u *)&g_148d3b9c8 = v29;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xebfaec10, v30,   &v31);
    v32 = *(uint32_u *)&g_148d3b9d0;
    *(uint32_u *)&g_148d3b9cc = v31;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xd9c9c7ae, v32,   &v33);
    v34 = *(uint32_u *)&g_148d3b9d4;
    *(uint32_u *)&g_148d3b9d0 = v33;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x88efa5fb, v34,   &v35);
    v36 = *(uint32_u *)&g_146b52710;
    *(uint32_u *)&g_148d3b9d4 = v35;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x84a71809, v36,   &v37);
    v38 = *(uint32_u *)&g_146b52714;
    *(uint32_u *)&g_146b52710 = v37;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x81f22400, v38,   &v39);
    v40 = *(uint32_u *)&g_148d3b9e0;
    *(uint32_u *)&g_146b52714 = v39;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xe128f967, v40,   &v41);
    *(uint32_u *)&g_148d3b9e0 = v41;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x9b4cedac, *(uint32_u *)&g_148d3b9e4,   &v42);
    *(uint32_u *)&g_148d3b9e4 = v42;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x8bea4ee7, *(uint32_u *)&g_148d3b9e8,   &v43);
    *(uint32_u *)&g_148d3b9e8 = v43;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xa7b88687, *(uint32_u *)&g_148d3b9ec,   &v44);
    *(uint32_u *)&g_148d3b9ec = v44;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x19fe6b11, *(uint32_u *)&g_148d3b9f0,   &v45);
    *(uint32_u *)&g_148d3b9f0 = v45;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xd4745ffe, *(uint32_u *)&g_148d3b9f4,   &v46);
    v47 = *(uint32_u *)&g_146b52718;
    *(uint32_u *)&g_148d3b9f4 = v46;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xe74954ad, (float)v47,   &v48);
    v49 = *(uint32_u *)&g_146b5271c;
    *(uint32_u *)&g_146b52718 = f32_to_i64_trunc(as_f32((uint32_t)v48));
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xe83d805e, v49,   &v50);
    v51 = *(uint32_u *)&g_146b52720;
    *(uint32_u *)&g_146b5271c = v50;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x7eab378d, v51,   &v52);
    v53 = *(uint32_u *)&g_146b52724;
    *(uint32_u *)&g_146b52720 = v52;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x878af404, v53,   &v54);
    v55 = *(uint32_u *)&g_146b52728;
    *(uint32_u *)&g_146b52724 = v54;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x77f1b2a6, (float)v55,   &v56);
    *(uint32_u *)&g_146b52728 = f32_to_i64_trunc(as_f32((uint32_t)v56));
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x5c97a89d, (float)(int64_t)(uint64_t)*(uint32_u *)&g_146b526f8,   &v57);
    v58 = *(uint32_u *)&g_148d3b9dc;
    v59 = f32_to_i64_trunc(as_f32((uint32_t)v57));
    *(uint32_u *)&g_146b526f8 = v59;
    v60 = v58 - 1;
    if (__builtin_expect(!!(v58 <= v59), 0)) {
        v61 = v59 <= v60 ? v60 : v59;
        *(uint32_u *)&g_146b526f8 = v61;
        v59 = v61;
    }
    v62 = *(float_u *)&g_148d3b9b8;
    v63 = v59 + 1;
    v64 = *(uint32_u *)&g_148d3ba1c;
    *(uint32_u *)&g_146b526fc = (v63 >= v60 ? v60 : v63) - 1;
    *(float_u *)&g_148d3b9b8 = f32_max_x86(v62, 0.0f);
    *(float_u *)&g_148d3b9c8 = f32_max_x86(*(float_u *)&g_148d3b9c8, 0.0f);
    *(float_u *)&g_148d3b9bc = f32_max_x86(*(float_u *)&g_148d3b9bc, 0.0f);
    *(float_u *)&g_148d3b9cc = f32_max_x86(*(float_u *)&g_148d3b9cc, 0.0f);
    *(float_u *)&g_148d3b9c0 = f32_max_x86(*(float_u *)&g_148d3b9c0, 0.0f);
    *(float_u *)&g_148d3b9d0 = f32_max_x86(*(float_u *)&g_148d3b9d0, 0.0f);
    *(float_u *)&g_148d3b9c4 = f32_max_x86(*(float_u *)&g_148d3b9c4, 0.0f);
    *(float_u *)&g_148d3b9d4 = f32_max_x86(*(float_u *)&g_148d3b9d4, 0.0f);
    if (v64 == 0) {
        return;
    }
    v65 = 0;
    v66 = (void *)&g_148d3ba22;
    do {
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(*(uint32_u *)(g_148d3bae8 + (v65 << 2)), -1.0f,   &v67);
        if (f32_lessgreater(as_f32((uint32_t)v67), -1.0f) || f32_unordered(as_f32((uint32_t)v67), -1.0f)) {
            v68 = f32_to_i64_trunc(as_f32((uint32_t)v67));
            *(uint8_t *)(((char *)(v66)) - 2) = (uint8_t)(v68 >> 16);
            *(uint8_t *)(((char *)(v66)) - 1) = (uint8_t)(v68 >> 8);
            *(uint8_t *)v66 = v68;
        }
        v65 = v65 + 1;
        v66 = ((char *)(v66)) + 3;
    } while (v65 < *(uint32_u *)&g_148d3ba1c);
    return;
}

void sub_1415e3c10(uint32_t a1, void *a2, void *a3)
{
    uint64_t v1;
    uint32_t v2, v4;
    int32_t v3;

    BinkSetOSFileCallbacks(sub_141946220, sub_14092ebc0, sub_14442e890, sub_141a400f0);
    BinkSetMemory(sub_143a1a170, sub_14169c4d0);
    *(v256_u *)&g_149dd6ea8 = *(v256_u *)a2;
    *(v256_u *)&g_149dd6ec8 = *(v256_u *)a3;
    if (__builtin_expect(!!(a1 == 0), 1)) {
        __trap("bp");
    }
    v1 = *(uint64_u *)BinkStartAsyncThread;
    *(uint32_u *)&g_149dd6ea4 = a1 < 4 ? a1 : 4;
    v2 = 0;
    do {
        if (((uint32_t (*)(FD_ANYARGS))((fn_t)v1))(v2, 0)   == 0) {
            *(uint32_u *)&g_149dd6ea4 = v2;
            break;
        }
        v3 = *(uint32_u *)&g_149dd6ea0;
        *(uint32_u *)&g_149dd6ea0 = v3 + 1;
        *(uint32_u *)(g_149dd6e90 + ((int64_t)v3 << 2)) = v2;
        v4 = v2 + 1;
        v2 = v4;
    } while (v2 < *(uint32_u *)&g_149dd6ea4);
    *(uint64_u *)&g_149dc6e90 = sub_141ad0ef0(((uint64_t)(sub_14442fa80)), 0, 0x10000, 0xffffffff, 0xffffffff, 0, 0);
    sub_14442fce0();
    sub_145e50dd0();
    sub_145e50f40(); return;
}

void sub_1415e3d20(void)
{
    uint128_t xmm4;
    struct s_1415e3d20_32 *v1;
    void *v2, *v6;
    uint64_t v3, v8, v12, v13, v18, v19, v20;
    struct s_1415e3d20_33 *v4;
    uint128_t v5, v7, v9, v10, v11, v16;
    v256_t v14, v15, v17, v21, v22, v23, v24, v25;

    v1 = (struct s_1415e3d20_32 *)sub_141b56030(0);
    if (v1->f0xa_16 <= 159) {
        sub_141c741f0(v1, 160, v1->f0x8_16);
        xmm4 = __clobbered_xmm4;
    }
    v1->f0x8_16 = 160;
    v2 = (void *)v1->f0x0_64;
    v3 = 18;
    do {
        *(uint8_t *)(((char *)(v2)) + v3) = 0;
        v3 = v3 + 48;
    } while (v3 != 7698);
    v4 = (struct s_1415e3d20_33 *)sub_141b56030(1);
    if (v4->f0xa_16 <= 99) {
        sub_141c741f0(v4, 100, v4->f0x8_16);
        xmm4 = __clobbered_xmm4;
    }
    v4->f0x8_16 = 100;
    v5 = v_eq32x4(xmm4, xmm4);
    v6 = (void *)v4->f0x0_64;
    v7 = u128(0x1, 0x0);
    v8 = 354;
    v9 = u128(0x3, 0x2);
    v10 = u128(0x5, 0x4);
    v11 = u128(0x7, 0x6);
    do {
        v12 = v_truncsats32to16x4(v_sgt64x2(v7 ^ u128(0x8000000000000000, 0x8000000000000000), u128(0x8000000000000063, 0x8000000000000063)));
        v13 = v_truncsats32to16x4((((uint128_t)v12 << 64) | v12) ^ v5);
        if (((uint8_t)v13 & 1) != 0) {
            *(uint8_t *)(((char *)(v6)) + v8 - 336) = 1;
        }
        if (((uint8_t)(v13 >> 16) & 1) != 0) {
            *(uint8_t *)(((char *)(v6)) + v8 - 288) = 1;
        }
        v14 = concat256_128(v9, v7);
        v15 = concat256_128(v11, v10);
        v16 = v_truncsats32to16x8(v15);
        v17 = concat256_128(v16, v_truncsats32to16x8(v_sgt64x4(xor256(v14, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v256(0x8000000000000063, 0x8000000000000063, 0x8000000000000063, 0x8000000000000063))));
        v18 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v17, v17, 0, 2, 1, 3), 128) ^ v5);
        if (((uint8_t)v18 & 1) != 0) {
            *(uint8_t *)(((char *)(v6)) + v8 - 240) = 1;
        }
        if (((uint8_t)(v18 >> 16) & 1) != 0) {
            *(uint8_t *)(((char *)(v6)) + v8 - 192) = 1;
        }
        v19 = v_truncsats32to16x4(v_sgt64x2(v10 ^ u128(0x8000000000000000, 0x8000000000000000), u128(0x8000000000000063, 0x8000000000000063)));
        v20 = v_truncsats32to16x4((((uint128_t)v19 << 64) | v19) ^ v5);
        if (((uint8_t)(v20 >> 32) & 1) != 0) {
            *(uint8_t *)(((char *)(v6)) + v8 - 144) = 1;
        }
        if (((uint8_t)(v20 >> 48) & 1) != 0) {
            *(uint8_t *)(((char *)(v6)) + v8 - 96) = 1;
        }
        v21 = xor256(v15, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v22 = concat256_128(v_truncsats32to16x8(v_sgt64x4(v21, v256(0x8000000000000063, 0x8000000000000063, 0x8000000000000063, 0x8000000000000063))), v16);
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v22, v22, 0, 2, 1, 3), 128) ^ v5) >> 32) & 1) != 0) {
            *(uint8_t *)(((char *)(v6)) + v8 - 48) = 1;
        }
        v23 = v_slt64x4(v21, v256(0x8000000000000064, 0x8000000000000064, 0x8000000000000064, 0x8000000000000064));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v23, v23, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128)) >> 48) & 1) != 0) {
            *(uint8_t *)(((char *)(v6)) + v8) = 1;
        }
        v24 = v_add64x4(v14, v256(0x8, 0x8, 0x8, 0x8));
        v25 = v_add64x4(v15, v256(0x8, 0x8, 0x8, 0x8));
        v7 = trunc128_256(v24);
        v8 = v8 + 384;
        v9 = extract128_256(v24, 128);
        v10 = trunc128_256(v25);
        v11 = extract128_256(v25, 128);
    } while (v8 != 5346);
    return;
}

void sub_1415e3f90(uint32_t a1)
{
    uint64_t rbp;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm6;
    uint64_t v1, v2, v7, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21;
    struct s_141d40f90_0 *v3;
    struct s_141d40f90_0 *v4;
    struct s_1415e6800_0 *v5;
    struct s_1415e3f90_33 *v6;
    v256_t v8, v9, v10, v11;
    struct s_1415e3f90_34 *v22;
    struct s_1415e3f90_35 *v23;
    struct s_1415e3f90_36 *v24;
    uint8_t local_acc8[32304];
    uint8_t local_2e98[3424];
    uint8_t local_2138[37];
    uint8_t local_138[64];
    uint8_t local_ec[100];
    uint8_t local_88[37];
    uint8_t local_60[37];
    uint128_t local_38;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r14;
    local_18 = rsi;
    local_20 = rdi;
    local_28 = rbx;
    __chkstk();
    local_38 = xmm6;
    if (__builtin_expect(!!(a1 != 2), 1)) {
        sub_145d429c0();
        return;
    }
    *(uint8_t *)&g_14848dff0 = (uint8_t)sub_145cb6c40();
    sub_14200ae70();
    *(uint64_u *)&local_2138[29] = 0;
    *(uint128_u *)&local_2138[16] = 0;
    *(uint64_u *)&local_2138[8] = 3424;
    __chkstk();
    *(ptr_u *)local_2138 = local_2e98;
    sub_140b69420(((struct class_1461e0350 *)(&g_148492dd0)), 214, 16, 1, ((uint64_t)(local_2138)), 260, 0);
    *(uint64_u *)&local_2138[29] = 0;
    *(uint128_u *)&local_2138[16] = 0;
    *(uint64_u *)&local_2138[8] = 0x7e30;
    __chkstk();
    *(ptr_u *)local_2138 = local_acc8;
    sub_140b69420(((struct class_1461e0350 *)(&g_14849ac40)), 2019, 16, 1, ((uint64_t)(local_2138)), 260, 0);
    v1 = ((uint64_t)(sub_1450cd090(0x8c026145)));
    *(uint64_u *)&g_14849ad78 = v1;
    if (v1 == 0) {
        *(uint64_u *)&g_14849ad78 = *(uint64_u *)&g_14a958670;
    }
    v2 = ((uint64_t)(sub_1450cd090(0x88e0ba88)));
    *(uint64_u *)&g_14849ad80 = v2;
    if (v2 == 0) {
        *(uint64_u *)&g_14849ad80 = *(uint64_u *)&g_149f361d0;
    }
    sub_145b696a0();
    *(ptr_u *)local_88 = local_138;
    *(uint64_u *)&local_88[8] = 64;
    *(uint128_u *)&local_88[16] = 0;
    *(v256_u *)&local_138[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_138 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_88[29] = 0;
    *(uint64_u *)&local_138[32] = 0x3f8000003f800000;
    *(uint64_u *)&local_138[40] = 0x3f8000003f800000;
    v3 = (struct s_141d40f90_0 *)sub_144f97130(120);
    if (v3 != NULL) {
        sub_141c86e30(v3);
        *(v256_u *)(((char *)((void *)v3)) + 88) = v256(0, 0, 0, 0);
    }
    *(ptr_u *)&g_14849acf0 = v3;
    sub_141d40f90(v3, 2, 4, (uint32_t)sub_144d9f3c0(2) >> 3, 2, ((uint64_t)(local_88)), 2, 45, 0, 0);
    memset(local_2138, 0, 8192);
    *(ptr_u *)local_60 = local_2138;
    *(uint64_u *)&local_60[8] = 8192;
    *(uint128_u *)&local_60[16] = 0;
    *(uint64_u *)&local_60[29] = 0;
    v4 = (struct s_141d40f90_0 *)sub_144f97130(120);
    if (v4 != NULL) {
        sub_141c86e30(v4);
        *(v256_u *)(((char *)((void *)v4)) + 88) = v256(0, 0, 0, 0);
    }
    *(ptr_u *)&g_14849acf8 = v4;
    sub_141d40f90(v4, 2, 1024, (uint32_t)sub_144d9f3c0(17) >> 3, 2, ((uint64_t)(local_60)), 2, 45, 0, 0);
    v5 = (struct s_1415e6800_0 *)sub_144f97130(64);
    *(v256_u *)v5 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v5)) + 32) = v256(0, 0, 0, 0);
    sub_14002fc20(v5);
    *(ptr_u *)&g_14849ad88 = v5;
    if (__builtin_expect(!!((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1415e6800)(v5, 0, 256, 20, 1, 0, 8, 45, 0)   == 0), 0)) {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
            v6 = ((struct s_140054df0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
            v6->f0x1440_8 = 1;
            v7 = sub_1400063f0();
            v6->f0x1438_64 = v7;
        } else {
            v7 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
        }
        if (v7 != -1) {
            __trap("bp");
        }
    }
    v8 = *(v256_t *)&g_146164080;
    *(uint32_u *)local_ec = 0;
    *(v256_u *)&local_ec[36] = v256(0xf01010201010200, 0xf01010201010200, 0xf01010201010200, 0xf01010201010200);
    *(v256_u *)&local_ec[68] = v256(0xf01010201010200, 0xf01010201010200, 0xf01010201010200, 0xf01010201010200);
    *(v256_u *)&local_ec[4] = v8;
    sub_141819250(((struct s_1400df830_33 *)(local_ec)));
    v9 = *(v256_u *)&local_ec[68];
    v10 = *(v256_t *)&g_14616dee0;
    *(uint32_u *)local_ec = 0;
    *(v256_u *)&local_ec[36] = v9;
    *(v256_u *)&local_ec[4] = v10;
    sub_141819250(((struct s_1400df830_33 *)(local_ec)));
    v11 = *(v256_u *)&local_ec[68];
    *(uint32_u *)local_ec = 0;
    *(v256_u *)&local_ec[20] = v11;
    *(uint128_u *)&local_ec[52] = trunc128_256(v11);
    *(uint64_u *)&local_ec[4] = 0xf01020201020201;
    *(uint64_u *)&local_ec[12] = 0xf01020201020201;
    sub_141819250(((struct s_1400df830_33 *)(local_ec)));
    *(uint32_u *)local_ec = 0x80001;
    *(uint16_u *)&local_ec[4] = 255;
    *(uint64_u *)&local_ec[6] = 0x801010108010101;
    *(uint64_u *)&local_ec[14] = 0;
    *(uint16_u *)&local_ec[22] = 257;
    v12 = sub_1411bc610(((struct s_140001830_35 *)(local_ec)));
    *(uint16_u *)local_ec = 515;
    *(uint8_t *)&local_ec[2] = 1;
    *(uint16_u *)&g_146add844 = v12;
    *(uint64_u *)&local_ec[3] = 0;
    *(uint8_t *)&local_ec[11] = 0;
    *(uint32_u *)&local_ec[12] = 0x2000100;
    *(uint8_t *)&g_146add846 = (uint8_t)sub_1411bc650(((struct s_1411bcd00_0 *)(local_ec)));
    v13 = ((uint64_t)(sub_1450cd090(0x71f02f71)));
    *(uint64_u *)&g_14849ad90 = v13;
    v14 = ((uint64_t)(sub_1450cd090(0x582b2463)));
    *(uint64_u *)&g_14849ad98 = v14;
    if (v13 == 0) {
        *(uint64_u *)&g_14849ad90 = *(uint64_u *)&g_148fcfc38;
    }
    if (v14 == 0) {
        *(uint64_u *)&g_14849ad98 = *(uint64_u *)&g_148fcfc38;
    }
    v15 = ((uint64_t)(sub_1450cd090(0x7d4ef927)));
    *(uint64_u *)&g_14849ada0 = v15;
    if (v15 == 0) {
        *(uint64_u *)&g_14849ada0 = *(uint64_u *)&g_14a958670;
    }
    v16 = ((uint64_t)(sub_1450cd090(0x51ee1948)));
    *(uint64_u *)&g_14849ada8 = v16;
    if (v16 == 0) {
        *(uint64_u *)&g_14849ada8 = *(uint64_u *)&g_14a958670;
    }
    v17 = ((uint64_t)(sub_1450cd090(0x9c2b9948)));
    *(uint64_u *)&g_14849adb0 = v17;
    if (v17 == 0) {
        *(uint64_u *)&g_14849adb0 = *(uint64_u *)&g_14a958670;
    }
    v18 = ((uint64_t)(sub_1450cd090(0x3884dde1)));
    *(uint64_u *)&g_14849adb8 = v18;
    if (v18 == 0) {
        *(uint64_u *)&g_14849adb8 = *(uint64_u *)&g_14a958670;
    }
    v19 = ((uint64_t)(sub_1450cd090(0xe5628eb)));
    *(uint64_u *)&g_14849adc0 = v19;
    if (v19 == 0) {
        *(uint64_u *)&g_14849adc0 = *(uint64_u *)&g_14a958670;
    }
    v20 = ((uint64_t)(sub_1450cd090(0xfb79784c)));
    *(uint64_u *)&g_14849adc8 = v20;
    if (v20 == 0) {
        *(uint64_u *)&g_14849adc8 = *(uint64_u *)&g_14a958670;
    }
    v21 = ((uint64_t)(sub_1450cd090(0xcef2bd46)));
    *(uint64_u *)&g_14849add0 = v21;
    if (v21 == 0) {
        *(uint64_u *)&g_14849add0 = *(uint64_u *)&g_14a958670;
    }
    v22 = (struct s_1415e3f90_34 *)sub_1450cd090(0x57df9a96);
    *(ptr_u *)&g_14849add8 = v22;
    v23 = (struct s_1415e3f90_35 *)sub_1450cd090(0x9796312b);
    *(ptr_u *)&g_14849ade0 = v23;
    v24 = (struct s_1415e3f90_36 *)sub_1450cd090(0x6d7fdcff);
    *(ptr_u *)&g_14849ade8 = v24;
    if (v22 == NULL || v22->f0x3e_8 != 1) {
        *(uint64_u *)&g_14849add8 = *(uint64_u *)&g_14a958670;
    }
    if (v23 == NULL || v23->f0x3e_8 != 1) {
        *(uint64_u *)&g_14849ade0 = *(uint64_u *)&g_14a958670;
    }
    if (v24 == NULL || v24->f0x3e_8 != 1) {
        *(uint64_u *)&g_14849ade8 = *(uint64_u *)&g_14a958670;
    }
    sub_1415ddf70(&g_14849ad28, 0xd1c493e9, 1, 2);
    sub_1415ddf70(&g_14849ad30, 0x8efb512f, 2, 1);
    sub_145d429c0();
    return;
}

void sub_1415e4710(uint32_t a1)
{
    uint64_t v1, v3, v4, v6, v7, v12, v14, v17, v19, v24, v26, v29, v33, v40, v41, v44, v45, v50, v52,
        v54, v55, v58, v62, v63, v68, v69, v72, v73, v78, v80, v82, v83, v86, v90, v91, v95, v96, v99,
        v100, v106, v107, v117;
    v256_t v2, v11;
    void *v5, *v13, *v18, *v21, *v22, *v25, *v32, *v39, *v53, *v67, *v81, *v94, *v105;
    struct s_14095c7b0_0 *v8;
    uint128_t v9, v10;
    struct s_14095c7b0_0 *v15;
    struct s_1415e4710_34 *v16;
    uint16_t v20, v38, v51, v66, v79, v93, v104;
    struct s_14095c7b0_0 *v23;
    struct s_1415e4710_32 *v27;
    uint32_t v28, v30, v34, v36, v42, v43, v56, v57, v64, v70, v71, v84, v85, v92, v97, v98, v108, v109;
    struct s_1415e4710_33 *v31;
    struct s_1415e4710_35 *v35, *v37, *v49, *v65, *v77;
    bool v46, v59, v74, v87, v101, v110;
    int32_t v47, v48, v60, v61, v75, v76, v88, v89, v102, v103, v111, v112, v114;
    struct class_14651c7e0 *v113;
    int64_t v115, v116;
    uint8_t local_140[16];
    uint8_t local_130[24];
    uint8_t local_118[128];
    uint8_t local_98[64];

    if (__builtin_expect(!!(a1 == 2), 1)) {
        *(uint16_u *)local_140 = 259;
        *(uint8_t *)&local_140[2] = 1;
        *(uint64_u *)&local_140[3] = 0;
        *(uint8_t *)&local_140[11] = 0;
        *(uint32_u *)&local_140[12] = 257;
        *(uint8_t *)&g_146b16500 = (uint8_t)sub_1411bc650(((struct s_1411bcd00_0 *)(local_140)));
        *(uint16_u *)local_130 = 257;
        *(uint64_u *)&local_130[3] = 0x108010101ffff00;
        *(uint16_u *)&local_130[11] = 257;
        *(uint8_t *)&local_130[13] = 8;
        *(uint64_u *)&local_130[14] = 0;
        *(uint16_u *)&local_130[22] = 257;
        *(uint8_t *)&local_130[2] = 7;
        v1 = sub_1411bc610(((struct s_140001830_35 *)(local_130)));
        v2 = *(v256_t *)&g_14616fc60;
        *(uint16_u *)&g_146b16502 = v1;
        *(uint32_u *)local_118 = 0;
        *(v256_u *)&local_118[36] = v256(0xf01010201010200, 0xf01010201010200, 0xf01010201010200, 0xf01010201010200);
        *(v256_u *)&local_118[4] = v2;
        *(uint16_u *)&g_146b16504 = (uint16_t)sub_141819250(((struct s_1400df830_33 *)(local_118)));
        *(uint32_u *)&g_14aaeb710 = 0;
        v3 = sub_144f97130(0x6800);
        if (v3 != 0) {
            v4 = 200;
            do {
                v5 = (void *)(v3 + v4);
                *(v256_u *)(((char *)(v5)) - 168) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)(v5)) - 200) = v256(0, 0, 0, 0);
                *(uint64_u *)(((char *)(v5)) - 136) = 0;
                *(uint64_u *)(((char *)(v5)) - 128) = 0x3f800000;
                *(v256_u *)(((char *)(v5)) - 120) = v256(0, 0, 0, 0);
                *(uint64_u *)(((char *)(v5)) - 88) = 0x1ffff0001ffff;
                *(uint32_u *)(((char *)(v5)) - 80) = 0x1ffff;
                *(uint64_u *)(((char *)(v5)) - 72) = 0xffffffff00000000;
                *(uint64_u *)(((char *)(v5)) - 64) = 0;
                *(uint64_u *)(((char *)(v5)) - 56) = 0xffffffffffffffff;
                *(uint64_u *)(((char *)(v5)) - 48) = 0x3f80000000000000;
                *(v256_u *)(((char *)(v5)) - 40) = v256(0, 0, 0, 0);
                *(uint64_u *)(((char *)(v5)) - 8) = 0;
                *(uint8_t *)v5 = 1;
                v4 = v4 + 208;
            } while (v4 != 0x68c8);
        }
        *(uint64_u *)&g_14aaeb718 = v3;
        *(uint32_u *)&g_14aaeb740 = 0;
        v6 = sub_144f97130(4096);
        if (v6 != 0) {
            v7 = 0;
            do {
                *(uint32_u *)(v6 + v7 + 16) = 0x1ffff;
                v7 = v7 + 32;
            } while (v7 != 4096);
        }
        *(uint64_u *)&g_14aaeb748 = v6;
        v8 = (struct s_14095c7b0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144f97130)(0x60010,   &v9,   &v10);
        sub_14095c7b0(v8);
        v11 = concat256_128(v9, v10);
        v12 = 320;
        do {
            v13 = ((char *)((void *)v8)) + v12;
            *(uint64_u *)(((char *)(v13)) - 304) = 0;
            *(v256_u *)v13 = v_eq32x8(v11, v11);
            *(uint32_u *)(((char *)(v13)) + 32) = 0xffffffff;
            v12 = v12 + 384;
        } while (v12 != 0x60140);
        *(ptr_u *)&g_14aaeb770 = v8;
        v14 = 16;
        do {
            sub_140a29530(v8, ((char *)((void *)v8)) + v14);
            v14 = v14 + 384;
        } while (v14 != 0x60010);
        v15 = (struct s_14095c7b0_0 *)sub_144f97130(0x1d810);
        sub_14095c7b0(v15);
        v16 = ((struct s_1415e4710_34 *)(((char *)((void *)v15)) + 800));
        v17 = 0x1d800;
        do {
            *(uint64_u *)(((char *)((void *)v16)) - 784) = 0;
            sub_14095c7b0(((struct s_1402f1f00_0 *)(((char *)((void *)v16)) - 776)));
            *(uint128_t *)(((char *)((void *)v16)) - 608) = 0;
            *(uint128_t *)(((char *)((void *)v16)) - 656) = 0;
            *(uint32_u *)(((char *)((void *)v16)) - 641) = 0;
            *(uint64_u *)(((char *)((void *)v16)) - 592) = 0x3fffff0001ffff;
            v18 = ((char *)((void *)v16)) - 432;
            *(uint64_u *)v18 = 0;
            *(uint128_t *)(((char *)((void *)v16)) - 448) = 0;
            *(uint32_u *)v18 = 4;
            *(uint64_u *)(((char *)((void *)v16)) - 352) = 8;
            sub_14068df40(v16);
            *(uint128_u *)(((char *)((void *)v16)) + 16) = 0;
            *(v256_u *)(((char *)((void *)v16)) + 32) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v16)) + 64) = v256(0, 0, 0, 0);
            v16->f0x70_64 = 0;
            *(uint64_u *)(((char *)((void *)v16)) + 128) = 0x7f7fffff7f7fffff;
            *(uint64_u *)(((char *)((void *)v16)) + 136) = 0x7f7fffff7f7fffff;
            *(uint64_u *)(((char *)((void *)v16)) + 144) = 0xff7fffffff7fffff;
            *(uint64_u *)(((char *)((void *)v16)) + 152) = 0xff7fffffff7fffff;
            v16 = ((struct s_1415e4710_34 *)(((char *)((void *)v16)) + 944));
            v17 = v17 - 944;
        } while (v17 != 0);
        *(ptr_u *)&g_14aaeb778 = v15;
        v19 = 16;
        do {
            sub_140a29530(v15, ((char *)((void *)v15)) + v19);
            v19 = v19 + 944;
        } while (v19 != 0x1d810);
        if (*(uint16_u *)&g_14aaeb7c2 <= 127) {
            v20 = *(uint16_u *)&g_14aaeb7c0;
            v21 = *(ptr_u *)&g_14aaeb7b8;
            v22 = (void *)sub_144d9c140(8, 1024);
            memcpy(v22, v21, (uint32_t)v20 << 3);
            if (v21 != NULL) {
                sub_144d9c130(((uint64_t)(v21)));
            }
            *(uint16_u *)&g_14aaeb7c2 = 128;
            *(ptr_u *)&g_14aaeb7b8 = v22;
        }
        v23 = (struct s_14095c7b0_0 *)sub_144f97130(7024);
        sub_14095c7b0(v23);
        v24 = 28;
        do {
            v25 = ((char *)((void *)v23)) + v24;
            *(uint64_u *)(((char *)(v25)) - 12) = 0;
            *(uint64_u *)(((char *)(v25)) - 4) = 0xfffffff;
            v24 = v24 + 48;
        } while (v24 != 7036);
        *(ptr_u *)&g_14aaeb790 = v23;
        v26 = 16;
        do {
            sub_140a29530(v23, ((char *)((void *)v23)) + v26);
            v26 = v26 + 48;
        } while (v26 != 7024);
        *(uint8_t *)&g_14aaec140 = 1;
    } else if (a1 == 32) {
        v27 = ((struct s_1415e4710_32 *)(*(ptr_u *)&g_14abcd238));
        sub_1401bd1f0(((struct s_140008d40_0 *)(local_98)), 0, 0);
        *(uint64_u *)&local_98[29] = 0;
        *(uint64_u *)&local_98[24] = 0;
        *(uint32_u *)&local_98[37] = 1;
        *(uint8_t *)&local_98[41] = 1;
        *(uint64_u *)&local_98[44] = 0;
        *(uint64_u *)&local_98[56] = 0;
        *(v256_u *)local_118 = v256(0, 0, 0, 0);
        *(v256_u *)&local_118[32] = v256(0, 0, 0, 0);
        *(v256_u *)&local_118[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_118[96] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_98[16] = 0xffffffff000000f7;
        v28 = v27->f0x4_32 + 1;
        v29 = 0xffffffffffffff40;
        for (;;) {
            v30 = v28 - 1;
            if (v28 == 1) {
                v31 = ((struct s_1415e4710_33 *)(((char *)((void *)v27)) + 96));
                break;
            }
            v32 = (void *)v27->f0x8_64;
            v33 = v29 + 192;
            if (*(uint32_u *)(((char *)(v32)) + v29 + 336) == 247) {
                v31 = ((struct s_1415e4710_33 *)(((char *)(v32)) + v33));
                break;
            }
            v28 = v30;
            v29 = v33;
        }
        sub_1403c9020(((struct s_140008d40_0 *)(local_98)));
        if (v31->f0x94_32 == -1) {
            return;
        }
        sub_145b6ef00(v31);
        v34 = *(uint32_u *)&g_146bd1660;
        if ((~v34 & 0x3fffff) == 0) {
            return;
        }
        v35 = ((struct s_1415e4710_35 *)(*(ptr_u *)sub_14003b530(((struct class_146306520 *)(&g_14ab42e88)), v34)));
        if (v35 == NULL) {
            return;
        }
        v36 = *(uint32_u *)&g_14aaec00c;
        if (__builtin_expect(!!(v36 != 0), 0)) {
            v37 = v35;
            do {
                v38 = v37->f0x28_16;
                if (v38 == 0) goto continue_1415e4cfe;
                v39 = (void *)v37->f0x20_64;
                v40 = (uint32_t)v38 - 1;
                v41 = 0;
                do {
                    v42 = (uint32_t)(v40 + v41) >> 1;
                    v43 = *(uint32_u *)(((char *)(v39)) + ((uint64_t)v42 << 2));
                    if (v43 != v36) goto continue_1415e4ce5;
                    v44 = v42;
                    v45 = *(uint64_u *)(v37->f0x30_64 + (v44 << 3));
                    *(uint64_u *)&g_148758590 = v45;
                    goto L_1415e4d65;
                continue_1415e4ce5:
                    v46 = v43 < v36;
                    v47 = v46 ? (uint32_t)v40 : v42 - 1;
                    v48 = v46 ? v42 + 1 : (uint32_t)v41;
                    v40 = (uint32_t)v47;
                    v41 = (uint32_t)v48;
                } while (v48 <= v47);
            continue_1415e4cfe:
                v37 = (struct s_1415e4710_35 *)v37->f0x10_64;
            } while (v37 != NULL);
            v49 = ((struct s_1415e4710_35 *)(*(ptr_u *)&g_14ab83b08));
            if (v49 == NULL) {
                v50 = 0;
                *(uint64_u *)&g_148758590 = v50;
            } else {
                v51 = v49->f0x28_16;
                if (v51 == 0) {
                    v52 = 0;
                    *(uint64_u *)&g_148758590 = v52;
                } else {
                    v53 = (void *)v49->f0x20_64;
                    v54 = (uint32_t)v51 - 1;
                    v55 = 0;
                    for (;;) {
                        v56 = (uint32_t)(v54 + v55) >> 1;
                        v57 = *(uint32_u *)(((char *)(v53)) + ((uint64_t)v56 << 2));
                        if (v57 == v36) {
                            v58 = v56;
                            break;
                        }
                        v59 = v57 < v36;
                        v60 = v59 ? (uint32_t)v54 : v56 - 1;
                        v61 = v59 ? v56 + 1 : (uint32_t)v55;
                        if (v61 > v60) {
                            v62 = 0;
                            *(uint64_u *)&g_148758590 = v62;
                            goto L_1415e4d65;
                        }
                        v54 = (uint32_t)v60;
                        v55 = (uint32_t)v61;
                    }
                    v63 = *(uint64_u *)(v49->f0x30_64 + (v58 << 3));
                    *(uint64_u *)&g_148758590 = v63;
                }
            }
        }
    L_1415e4d65:
        v64 = *(uint32_u *)&g_14aaec004;
        if (v64 != 0) {
            v65 = v35;
            do {
                v66 = v65->f0x28_16;
                if (v66 == 0) goto continue_1415e4db2;
                v67 = (void *)v65->f0x20_64;
                v68 = (uint32_t)v66 - 1;
                v69 = 0;
                do {
                    v70 = (uint32_t)(v68 + v69) >> 1;
                    v71 = *(uint32_u *)(((char *)(v67)) + ((uint64_t)v70 << 2));
                    if (v71 != v64) goto continue_1415e4d99;
                    v72 = v70;
                    v73 = *(uint64_u *)(v65->f0x30_64 + (v72 << 3));
                    *(uint64_u *)&g_148758588 = v73;
                    goto L_1415e4e19;
                continue_1415e4d99:
                    v74 = v71 < v64;
                    v75 = v74 ? (uint32_t)v68 : v70 - 1;
                    v76 = v74 ? v70 + 1 : (uint32_t)v69;
                    v68 = (uint32_t)v75;
                    v69 = (uint32_t)v76;
                } while (v76 <= v75);
            continue_1415e4db2:
                v65 = (struct s_1415e4710_35 *)v65->f0x10_64;
            } while (v65 != NULL);
            v77 = ((struct s_1415e4710_35 *)(*(ptr_u *)&g_14ab83b08));
            if (v77 == NULL) {
                v78 = 0;
                *(uint64_u *)&g_148758588 = v78;
            } else {
                v79 = v77->f0x28_16;
                if (v79 == 0) {
                    v80 = 0;
                    *(uint64_u *)&g_148758588 = v80;
                } else {
                    v81 = (void *)v77->f0x20_64;
                    v82 = (uint32_t)v79 - 1;
                    v83 = 0;
                    for (;;) {
                        v84 = (uint32_t)(v82 + v83) >> 1;
                        v85 = *(uint32_u *)(((char *)(v81)) + ((uint64_t)v84 << 2));
                        if (v85 == v64) {
                            v86 = v84;
                            break;
                        }
                        v87 = v85 < v64;
                        v88 = v87 ? (uint32_t)v82 : v84 - 1;
                        v89 = v87 ? v84 + 1 : (uint32_t)v83;
                        if (v89 > v88) {
                            v90 = 0;
                            *(uint64_u *)&g_148758588 = v90;
                            goto L_1415e4e19;
                        }
                        v82 = (uint32_t)v88;
                        v83 = (uint32_t)v89;
                    }
                    v91 = *(uint64_u *)(v77->f0x30_64 + (v86 << 3));
                    *(uint64_u *)&g_148758588 = v91;
                }
            }
        }
    L_1415e4e19:
        v92 = *(uint32_u *)&g_14aaec014;
        if (__builtin_expect(!!(v92 == 0), 1)) {
            return;
        }
        for (;;) {
            v93 = v35->f0x28_16;
            if (v93 == 0) goto continue_1415e4e60;
            v94 = (void *)v35->f0x20_64;
            v95 = (uint32_t)v93 - 1;
            v96 = 0;
            do {
                v97 = (uint32_t)(v95 + v96) >> 1;
                v98 = *(uint32_u *)(((char *)(v94)) + ((uint64_t)v97 << 2));
                if (__builtin_expect(!!(v98 == v92), 1)) {
                    v99 = v97;
                    v100 = *(uint64_u *)(v35->f0x30_64 + (v99 << 3));
                    *(uint64_u *)&g_148758598 = v100;
                    return;
                }
                v101 = v98 < v92;
                v102 = v101 ? (uint32_t)v95 : v97 - 1;
                v103 = v101 ? v97 + 1 : (uint32_t)v96;
                v95 = (uint32_t)v102;
                v96 = (uint32_t)v103;
            } while (v103 <= v102);
        continue_1415e4e60:
            v35 = (struct s_1415e4710_35 *)v35->f0x10_64;
            if (v35 == NULL) {
                v35 = ((struct s_1415e4710_35 *)(*(ptr_u *)&g_14ab83b08));
                if (v35 == NULL) {
                    v100 = 0;
                    break;
                }
                v104 = v35->f0x28_16;
                if (v104 == 0) {
                    v100 = 0;
                    break;
                }
                v105 = (void *)v35->f0x20_64;
                v106 = (uint32_t)v104 - 1;
                v107 = 0;
                do {
                    v108 = (uint32_t)(v106 + v107) >> 1;
                    v109 = *(uint32_u *)(((char *)(v105)) + ((uint64_t)v108 << 2));
                    if (v109 == v92) {
                        v99 = v108;
                        v100 = *(uint64_u *)(v35->f0x30_64 + (v99 << 3));
                        *(uint64_u *)&g_148758598 = v100;
                        return;
                    }
                    v110 = v109 < v92;
                    v111 = v110 ? (uint32_t)v106 : v108 - 1;
                    v112 = v110 ? v108 + 1 : (uint32_t)v107;
                    v106 = (uint32_t)v111;
                    v107 = (uint32_t)v112;
                } while (v112 <= v111);
                v100 = 0;
                break;
            }
        }
        *(uint64_u *)&g_148758598 = v100;
    } else {
        if (a1 != 8) {
            return;
        }
        v113 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
        v114 = v113->f0x18_32;
        if (v114 < 1) {
            return;
        }
        v115 = (uint32_t)v114;
        v116 = 0;
        do {
            v117 = v113->f0x10_64 & v116;
            if (v117 >= (uint32_t)v115) {
                v117 = 0;
            }
            if ((uint8_t)sub_144dd7660(*(uint32_u *)(v113->f0x20_64 + v113->f0x1c_32 * v117 + 64), 3) != 0) {
                *(v256_u *)&local_118[32] = v256(0, 0, 0, 0);
                *(v256_u *)local_118 = v256(0, 0, 0, 0);
                v113->vt->vf7(v113, v116, local_118, 64);
                sub_145885510((uint32_t)v116, local_118);
                v113 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
            }
            v115 = (int32_t)v113->f0x18_32;
            v116 = v116 + 1;
        } while (v116 < v115);
    }
    return;
}

void sub_1415e4ee0(uint32_t a1)
{
    struct s_1415e4ee0_35 *v1;
    uint32_t v2, v4, v14;
    uint64_t v3, v7, v12, v15, v23, v26, v27, v36, v37, v53, v55, v63, v64, v74, v76, v77, v81, v83, v94,
        v95;
    struct s_1415e4ee0_36 *v5;
    void *v6, *v10, *v13, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v43, *v44, *v45, *v46, *v47, *v48,
        *v49, *v50, *v70, *v80;
    struct s_1415e4ee0_37 *v8;
    uint16_t v9, v11, v71, v79, v87, v88, v91, v92;
    uint128_t v24, v25, v28, v29, v31, v35, v39, v42, v51, v52, v54, v56, v58, v62, v66, v69;
    v256_t v30, v32, v33, v34, v38, v40, v41, v57, v59, v60, v61, v65, v67, v68, v82, v84, v85;
    struct s_140a03670_0 *v72;
    struct s_140715f40_0 *v73;
    int8_t v75, v89, v93;
    struct s_1415e4ee0_32 *v78;
    struct s_1415e4ee0_33 *v86;
    struct s_1415e4ee0_34 *v90;
    uint8_t local_198[64];
    uint8_t local_150[200];
    uint8_t local_88[64];

    if (!(a1 == 8)) {
        if (a1 != 2) {
            return;
        }
        v73 = (struct s_140715f40_0 *)sub_140643cd0();
        *(uint64_u *)&local_150[72] = 0xbabebab0bda9b3b6;
        *(uint64_u *)&local_150[80] = 0xc7b9b7b3b9c37e88;
        *(uint64_u *)&local_150[85] = 0x5a8bce86c9c7b9b7;
        *(uint8_t *)&local_150[93] = 1;
        v74 = 0;
        v75 = 186;
        do {
            v76 = (uint64_t)local_198 + v74;
            *(uint8_t *)(v76 + 166) = *(uint8_t *)(v76 + 144) + v75;
            v74 = v74 + 1;
            v75 = v75 - 1;
        } while (v74 != 21);
        sub_140715f40(v73, &local_150[94]);
            if (__builtin_expect(!!(v2 == 1), 0)) {
            v77 = 0xffffffffffffffeb;
            do {
                *(uint8_t *)(local_198 + v77 + 187) = 0;
                v77 = v77 + 1;
            } while (v77 != 0);
        }
        *(ptr_u *)&local_150[152] = (void *)sub_1439f06c0;
        *(ptr_u *)&local_150[160] = (void *)sub_140004380;
        *(ptr_u *)&local_150[168] = (void *)sub_140004380;
        v78 = (struct s_1415e4ee0_32 *)sub_141adcc20(((void *)("FoamTrails")), 0);
        *(ptr_u *)&g_1490c72c8 = v78;
        v79 = v78->f0xcf8_16;
        v80 = (void *)v78->f0xc80_64;
        *(uint8_t *)&g_1490c72d0 = (uint8_t)sub_144f28cd0(v80, v79, 0x772ade02);
        v81 = sub_144f28cd0(v80, v79, 0x844b41b3);
        v82 = *(v256_t *)&g_1461760c0;
        *(uint8_t *)&g_1490c72d1 = v81;
        *(uint32_u *)local_150 = 0;
        *(v256_u *)&local_150[36] = v256(0xf01010201010200, 0xf01010201010200, 0xf01010201010200, 0xf01010201010200);
        *(v256_u *)&local_198[32] = v256(0xf01010201010200, 0xf01010201010200, 0xf01010201010200, 0xf01010201010200);
        *(v256_u *)&local_150[4] = v82;
        v83 = sub_141819250(((struct s_1400df830_33 *)(local_150)));
        v84 = *(v256_u *)&local_198[32];
        v85 = *(v256_t *)&g_1461760e0;
        *(uint32_u *)local_150 = 256;
        *(uint16_u *)&g_1490c72d2 = v83;
        *(v256_u *)&local_150[36] = v84;
        *(v256_u *)&local_150[4] = v85;
        *(uint16_u *)&g_1490c72d4 = (uint16_t)sub_141819250(((struct s_1400df830_33 *)(local_150)));
        sub_14140f340(((struct s_14140f340_0 *)(local_150)));
        v86 = ((struct s_140b5adc0_32 *)(*(ptr_u *)&g_1490c72c8));
        v87 = *(uint16_u *)&g_1490c72d2;
        v88 = *(uint16_u *)&g_14909ebc0;
        *(uint64_u *)local_150 = *(uint64_u *)(v86->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v86->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_1490c72d0 << 2)) >> 15) & 0x1ff) << 3));
        *(uint16_u *)&local_150[16] = v87;
        *(uint16_u *)&local_150[18] = v88;
        v89 = *(uint8_t *)&g_14a9583d8;
        *(uint32_u *)&local_150[27] = 0;
        *(uint32_u *)&local_150[24] = 0;
        *(uint8_t *)&local_150[31] = 40;
        *(uint8_t *)&local_150[20] = v89;
        *(uint16_u *)&local_150[22] = 0x3104;
        *(uint64_u *)&g_1490c72d8 = ((uint64_t (*)(FD_ANYARGS))sub_140b5a490)(local_150, (uint8_t)v87);
        sub_14140f340(((struct s_14140f340_0 *)(local_150)));
        v90 = ((struct s_140b5adc0_32 *)(*(ptr_u *)&g_1490c72c8));
        v91 = *(uint16_u *)&g_1490c72d4;
        v92 = *(uint16_u *)&g_149dd6f40;
        *(uint64_u *)local_150 = *(uint64_u *)(v90->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v90->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_1490c72d1 << 2)) >> 15) & 0x1ff) << 3));
        *(uint16_u *)&local_150[16] = v91;
        *(uint16_u *)&local_150[18] = v92;
        v93 = *(uint8_t *)&g_14a9583d8;
        *(uint8_t *)&local_150[24] = 51;
        *(uint32_u *)&local_150[28] = 0;
        *(uint32_u *)&local_150[25] = 0;
        *(uint8_t *)&local_150[20] = v93;
        *(uint16_u *)&local_150[22] = 0x3d04;
        *(uint64_u *)&g_1490c72e0 = ((uint64_t (*)(FD_ANYARGS))sub_140b5a490)(local_150, (uint8_t)v91);
        *(uint16_u *)&g_1490c72e8 = (uint16_t)sub_1408e8930(0x25a3fbc, 3);
        *(uint16_u *)&g_1490c72ea = (uint16_t)sub_1408e8930(0x49b81f4d, 0);
        *(uint16_u *)&g_1490c72ec = (uint16_t)sub_1408e8930(0x644dcf02, 0);
        v94 = (uint64_t)&local_150[87] & 0xfffffffffffffff0;
        ((fn_t)*(uint64_u *)&local_150[152])(v94);
        v95 = *(uint64_u *)&local_150[168];
        if (v95 != 0) {
            ((fn_t)v95)(v94);
        }
    } else {
        v1 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
        sub_1401bd1f0(((struct s_140008d40_0 *)(local_88)), 0, 0);
        *(uint64_u *)&local_88[29] = 0;
        *(uint64_u *)&local_88[24] = 0;
        *(uint32_u *)&local_88[37] = 1;
        *(uint8_t *)&local_88[41] = 1;
        *(uint64_u *)&local_88[44] = 0;
        *(uint64_u *)&local_88[56] = 0;
        *(v256_u *)&local_150[72] = v256(0, 0, 0, 0);
        *(v256_u *)&local_150[104] = v256(0, 0, 0, 0);
        *(v256_u *)&local_150[136] = v256(0, 0, 0, 0);
        *(v256_u *)&local_150[168] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_88[16] = 0xffffffff00000238;
        v2 = v1->f0x4_32 + 1;
        v3 = 0xffffffffffffff40;
        for (;;) {
            v4 = v2 - 1;
            if (v2 == 1) {
                v5 = ((struct s_140061300_0 *)(((char *)((void *)v1)) + 96));
                break;
            }
            v6 = (void *)v1->f0x8_64;
            v7 = v3 + 192;
            if (*(uint32_u *)(((char *)(v6)) + v3 + 336) == 568) {
                v5 = ((struct s_140061300_0 *)(((char *)(v6)) + v7));
                break;
            }
            v2 = v4;
            v3 = v7;
        }
        sub_1403c9020(((struct s_140008d40_0 *)(local_88)));
        if (__builtin_expect(!!(v5->f0x94_32 != -1), 0)) {
            sub_145b6f110(v5); return;
        }
        v8 = (struct s_1415e4ee0_37 *)sub_144f97130(16);
        v9 = *(uint16_u *)&g_1490c7302;
        *(uint128_u *)v8 = 0;
        v10 = *(ptr_u *)&g_1490c72f8;
        v8->f0x0_64 = 0;
        v11 = *(uint16_u *)&g_1490c7300;
        v8->f0x8_64 = 0;
        *(uint8_t *)&g_1490c72f0 = 0;
        if (v11 != v9) {
            v12 = v11;
            v13 = v10;
        } else {
            v14 = (uint64_t)v9 + 16;
            v13 = (void *)sub_144d9c140(8, v14 << 4);
            v15 = (uint32_t)v9 << 4;
            memcpy(v13, v10, v15);
            v16 = ((char *)(v13)) + v15;
            v17 = ((char *)(v16)) + 32;
            v18 = ((char *)(v16)) + 48;
            v19 = ((char *)(v16)) + 16;
            v20 = ((char *)(v16)) + 64;
            v21 = ((char *)(v16)) + 80;
            v22 = ((char *)(v16)) + 96;
            v23 = (uint64_t)v16 + 112;
            v24 = v_shuffle64x2((uint128_t)(uint64_t)v16, (uint128_t)(uint64_t)v19, 0, 2);
            v25 = v_eq64x2(v24, 0);
            v26 = v_truncsats32to16x4(v25);
            v27 = v_truncsats32to16x4((((uint128_t)v26 << 64) | v26) ^ v_eq32x4(v25, v25));
            if (((uint8_t)v27 & 1) != 0) {
                *(uint32_u *)v16 = 0;
            }
            v28 = v_shuffle64x2((uint128_t)(uint64_t)v20, (uint128_t)(uint64_t)v21, 0, 2);
            if (((uint8_t)(v27 >> 16) & 1) != 0) {
                *(uint32_u *)v19 = 0;
            }
            v29 = v_eq32x4((uint128_t)v23, (uint128_t)v23);
            v30 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v17, (uint128_t)(uint64_t)v18, 0, 2), v24);
            v31 = v_truncsats32to16x8(v_eq64x4(v30, v256(0, 0, 0, 0)));
            v32 = concat256_128(v_truncsats32to16x8(v30), v31);
            if (((uint8_t)v_truncsats32to16x4(extract128_256(v_shuffle64x4(v32, v32, 0, 2, 1, 3), 128) ^ v29) & 1) != 0) {
                *(uint32_u *)v17 = 0;
            }
            v33 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v22, (uint128_t)v23, 0, 2), v28);
            v34 = concat256_128(v_truncsats32to16x8(v33), v31);
        if (*(uint8_t *)&g_1490c72f0 == 0) {
                *(uint32_u *)v18 = 0;
            }
            v35 = v_eq64x2(v28, 0);
            v36 = v_truncsats32to16x4(v35);
            v37 = v_truncsats32to16x4((((uint128_t)v36 << 64) | v36) ^ v_eq32x4(v35, v35));
            if (((uint8_t)(v37 >> 32) & 1) != 0) {
                *(uint32_u *)v20 = 0;
            }
            if (((uint8_t)(v37 >> 48) & 1) != 0) {
                *(uint32_u *)v21 = 0;
            }
            v38 = v_eq64x4(v33, v256(0, 0, 0, 0));
            v39 = v_truncsats32to16x8(v38);
            v40 = concat256_128(v39, v39);
            v41 = v_shuffle64x4(v40, v40, 0, 2, 1, 3);
            v42 = v_eq32x4(trunc128_256(v41), trunc128_256(v41));
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v41, 128) ^ v42) >> 32) & 1) != 0) {
                *(uint32_u *)v22 = 0;
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v38, v38, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v42) >> 48) & 1) != 0) {
                *(uint32_u *)v23 = 0;
            }
            v43 = ((char *)(v16)) + 160;
            v44 = ((char *)(v16)) + 176;
            v45 = ((char *)(v16)) + 128;
            v46 = ((char *)(v16)) + 144;
            v47 = ((char *)(v16)) + 192;
            v48 = ((char *)(v16)) + 208;
            v49 = ((char *)(v16)) + 224;
            v50 = ((char *)(v16)) + 240;
            v51 = v_shuffle64x2((uint128_t)(uint64_t)v45, (uint128_t)(uint64_t)v46, 0, 2);
            v52 = v_eq64x2(v51, 0);
            v53 = v_truncsats32to16x4(v52);
            v54 = v_eq32x4(v52, v52);
            v55 = v_truncsats32to16x4((((uint128_t)v53 << 64) | v53) ^ v54);
            if (((uint8_t)v55 & 1) != 0) {
                *(uint32_u *)v45 = 0;
            }
            v56 = v_shuffle64x2((uint128_t)(uint64_t)v47, (uint128_t)(uint64_t)v48, 0, 2);
            if (((uint8_t)(v55 >> 16) & 1) != 0) {
                *(uint32_u *)v46 = 0;
            }
            v57 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v43, (uint128_t)(uint64_t)v44, 0, 2), v51);
            v58 = v_truncsats32to16x8(v_eq64x4(v57, v256(0, 0, 0, 0)));
            v59 = concat256_128(v_truncsats32to16x8(v57), v58);
            if (((uint8_t)v_truncsats32to16x4(extract128_256(v_shuffle64x4(v59, v59, 0, 2, 1, 3), 128) ^ v54) & 1) != 0) {
                *(uint32_u *)v43 = 0;
            }
            v60 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v49, (uint128_t)(uint64_t)v50, 0, 2), v56);
            v61 = concat256_128(v_truncsats32to16x8(v60), v58);
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v61, v61, 0, 2, 1, 3), 128) ^ v54) >> 16) & 1) != 0) {
                *(uint32_u *)v44 = 0;
            }
            v62 = v_eq64x2(v56, 0);
            v63 = v_truncsats32to16x4(v62);
            v64 = v_truncsats32to16x4((((uint128_t)v63 << 64) | v63) ^ v_eq32x4(v62, v62));
            if (((uint8_t)(v64 >> 32) & 1) != 0) {
                *(uint32_u *)v47 = 0;
            }
            if (((uint8_t)(v64 >> 48) & 1) != 0) {
                *(uint32_u *)v48 = 0;
            }
            v65 = v_eq64x4(v60, v256(0, 0, 0, 0));
            v66 = v_truncsats32to16x8(v65);
            v67 = concat256_128(v66, v66);
            v68 = v_shuffle64x4(v67, v67, 0, 2, 1, 3);
            v69 = v_eq32x4(trunc128_256(v68), trunc128_256(v68));
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v68, 128) ^ v69) >> 32) & 1) != 0) {
                *(uint32_u *)v49 = 0;
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v65, v65, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v69) >> 48) & 1) != 0) {
                *(uint32_u *)v50 = 0;
            }
            if (v10 != NULL) {
                sub_144d9c130(((uint64_t)(v10)));
            }
            *(uint16_u *)&g_1490c7302 = v14;
            *(ptr_u *)&g_1490c72f8 = v13;
            v12 = *(uint16_u *)&g_1490c7300;
        }
        *(uint16_u *)&g_1490c7300 = v12 + 1;
        v70 = ((char *)(v13)) + ((uint32_t)(uint16_t)v12 << 4);
        *(uint32_u *)v70 = 0x397b9db2;
        *(ptr_u *)(((char *)(v70)) + 8) = v8;
        if (*(uint8_t *)&g_1490c72f0 == 0) {
            v71 = *(uint16_u *)&g_1490c7300;
            if (v71 != 0) {
                v72 = ((struct s_140a03670_0 *)(*(ptr_u *)&g_1490c72f8));
                sub_140a03670(v72, ((struct s_140a03670_0 *)(((char *)((void *)v72)) + ((uint32_t)v71 << 4))), v71);
            }
            *(uint8_t *)&g_1490c72f0 = 1;
        }
    }
    return;
}

void sub_1415e5700(void)
{
    struct s_1415e5700_32 *v1;
    uint32_t v2, v4, v17, v18, v20;
    uint64_t v3, v7, v9, v12, v15, v16, v21, v22, v23, v25, v26;
    struct s_1415e5700_33 *v5;
    void *v6, *v10, *v13, *v14, *v27;
    uint16_t v8, v11;
    struct s_140c52940_0 *v19;
    struct s_14501e9e0_0 *v24;
    uint64_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint8_t local_108[128];
    uint8_t local_88[64];

    v1 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_88)), 0, 0);
    *(uint64_u *)&local_88[29] = 0;
    *(uint64_u *)&local_88[24] = 0;
    *(uint32_u *)&local_88[37] = 1;
    *(uint8_t *)&local_88[41] = 1;
    *(uint64_u *)&local_88[44] = 0;
    *(uint64_u *)&local_88[56] = 0;
    *(v256_u *)local_108 = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[96] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_88[16] = 0xffffffff00000119;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        v4 = v2 - 1;
        if (v2 == 1) {
            v5 = ((struct s_140061300_0 *)(((char *)((void *)v1)) + 96));
            break;
        }
        v6 = (void *)v1->f0x8_64;
        v7 = v3 + 192;
        if (*(uint32_u *)(((char *)(v6)) + v3 + 336) == 281) {
            v5 = ((struct s_140061300_0 *)(((char *)(v6)) + v7));
            break;
        }
        v2 = v4;
        v3 = v7;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_88)));
    if (__builtin_expect(!!(v5->f0x94_32 != -1), 0)) {
        sub_145f02550(((void *)(*(uint64_u *)&g_1499a3258)), *(uint16_u *)&g_1499a3262);
        *(uint64_u *)&g_1499a3258 = 0;
        *(uint32_u *)&g_1499a3260 = 0;
        sub_145b2e6c0(v5);
    }
    v8 = *(uint16_u *)&g_1499a3260;
    if (v8 == 0) {
        return;
    }
    v9 = 0;
    v10 = *(ptr_u *)&g_1499a3258;
    v11 = v8;
    do {
        v12 = v9 * 160;
        v13 = ((char *)(v10)) + v12;
        if (*(uint16_u *)(((char *)(v13)) + 16) == 0) goto continue_b27;
        v14 = ((char *)(v13)) + 8;
        v15 = 0;
        do {
            v16 = *(uint64_u *)(*(uint64_u *)v14 + (v15 << 3));
            *(uint64_u *)local_108 = 0;
            *(uint16_u *)&local_108[8] = 1;
            if ((uint8_t)sub_140c528f0(((struct s_140324ed0_0 *)(local_108)), v16, 36, 1) == 0) goto continue_b15;
            v17 = *(uint32_u *)&g_1499a3284;
            if (__builtin_expect(!!(v17 == *(uint32_u *)&g_1499a3280), 0)) {
                v18 = (v17 < 2 ? 1 : v17 >> 1) + v17;
                v19 = (struct s_140c52940_0 *)sub_144d9c140(8, (uint64_t)v18 << 4);
                v20 = *(uint32_u *)&g_1499a3284;
                if (__builtin_expect(!!(v20 != 0), 0)) {
                    v21 = *(uint64_u *)&g_1499a3288;
                    v22 = (uint64_t)v20 << 4;
                    local_110 = (uint64_t)v19;
                    local_118 = v22;
                    local_120 = v21;
                    local_128 = v21;
                    do {
                        if (v19 != NULL) {
                            sub_140c52940(v19, ((struct s_140324ed0_0 *)(local_128)));
                        }
                        local_128 = local_128 + 16;
                        v23 = local_118;
                        local_118 = v23 - 16;
                        v19 = ((struct s_140324ed0_0 *)(((char *)((void *)v19)) + 16));
                    } while (v23 != 16);
                    do {
                        v24 = (struct s_14501e9e0_0 *)local_120;
                        sub_14501e9e0(v24);
                        v19 = (struct s_140c52940_0 *)local_110;
                        local_120 = (uint64_t)v24 + 16;
                        v22 = v22 - 16;
                    } while (v22 != 0);
                }
                v25 = *(uint64_u *)&g_1499a3288;
                if (v25 != 0) {
                    sub_144d9c130(v25);
                }
                *(ptr_u *)&g_1499a3288 = v19;
                *(uint32_u *)&g_1499a3280 = v18;
                v26 = *(uint32_u *)&g_1499a3284;
            } else {
                v26 = v17;
                v19 = ((struct s_140324ed0_0 *)(*(ptr_u *)&g_1499a3288));
            }
            *(uint32_u *)&g_1499a3284 = v26 + 1;
            if (v19 != NULL) {
                sub_140c52940(((struct s_140324ed0_0 *)(((char *)((void *)v19)) + ((uint64_t)(uint32_t)v26 << 4))), ((struct s_140324ed0_0 *)(local_108)));
            }
        continue_b15:
            sub_14501e9e0(((struct s_140324ed0_0 *)(local_108)));
            v10 = *(ptr_u *)&g_1499a3258;
            v15 = v15 + 1;
            v27 = ((char *)(v10)) + v12;
            v14 = ((char *)(v27)) + 8;
        } while (v15 < *(uint16_u *)(((char *)(v27)) + 16));
        v11 = *(uint16_u *)&g_1499a3260;
    continue_b27:
        v9 = v9 + 1;
    } while (v9 < v11);
    return;
}

void sub_1415e59c0(uint32_t a1)
{
    void *v1, *v4, *v7, *v8, *v14;
    int64_t v2, v3, v5, v6, v16, v17, v19, v22, v23;
    v256_t v9, v10, v11, v12, v13, v15;
    struct s_1415e59c0_32 *v18;
    uint16_t v20;
    struct s_144e510e0_0 *v21;

    v1 = *(ptr_u *)&g_149e74d80;
    v2 = sub_144d9c140(16, 5120);
    v3 = a1;
    if (a1 != 0) {
        v4 = ((char *)(v1)) + 304;
        v5 = (v3 << 6) + (v3 << 8);
        v6 = 0;
        do {
            v7 = (void *)(v2 + v6);
            if (v7 != NULL) {
                v8 = ((char *)(v4)) + v6;
                v9 = *(v256_u *)(((char *)(v8)) - 304);
                v10 = *(v256_u *)(((char *)(v8)) - 272);
                v11 = *(v256_u *)(((char *)(v8)) - 240);
                *(v256_u *)(((char *)(v7)) + 96) = *(v256_u *)(((char *)(v8)) - 208);
                *(v256_u *)(((char *)(v7)) + 64) = v11;
                *(v256_u *)(((char *)(v7)) + 32) = v10;
                *(v256_u *)v7 = v9;
                v12 = *(v256_u *)(((char *)(v8)) - 176);
                v13 = *(v256_u *)(((char *)(v8)) - 144);
                *(v256_u *)(((char *)(v7)) + 176) = *(v256_u *)(((char *)(v8)) - 128);
                *(v256_u *)(((char *)(v7)) + 160) = v13;
                *(v256_u *)(((char *)(v7)) + 128) = v12;
                v14 = ((char *)(v8)) - 96;
                *(uint128_u *)(((char *)(v7)) + 208) = *(uint128_u *)v14;
                *(uint64_u *)(((char *)(v7)) + 224) = *(uint64_u *)(((char *)(v8)) - 80);
                *(uint32_u *)(((char *)(v7)) + 232) = *(uint32_u *)(((char *)(v8)) - 72);
                *(uint32_u *)(((char *)(v7)) + 236) = *(uint32_u *)(((char *)(v8)) - 68);
                *(uint32_u *)(((char *)(v7)) + 240) = *(uint32_u *)(((char *)(v8)) - 64);
                *(uint8_t *)(((char *)(v7)) + 244) = *(uint8_t *)(((char *)(v8)) - 60);
                *(uint64_u *)v14 = 0;
                v15 = *(v256_u *)(((char *)(v8)) - 56);
                *(v256_u *)(((char *)(v7)) + 257) = *(v256_u *)(((char *)(v8)) - 47);
                *(v256_u *)(((char *)(v7)) + 248) = v15;
                v16 = *(uint64_u *)(((char *)(v8)) + 5);
                *(uint64_u *)(((char *)(v7)) + 304) = *(uint64_u *)v8;
                *(uint64_u *)(((char *)(v7)) + 309) = v16;
            }
            v6 = v6 + 320;
        } while (v5 != v6);
        if (a1 == 16) goto L_b5;
    }
    v17 = (v3 << 6) + (v3 << 8);
    v18 = (struct s_1415e59c0_32 *)(v2 + v17);
    v19 = 5120 - v17;
    do {
        if (v2 != 0) {
            *(uint128_t *)(((char *)((void *)v18)) + 208) = 0;
            v18->f0xe0_64 = 0;
            v18->f0xe8_64 = 0x1ffffffff;
            v18->f0xf0_32 = 0;
            v18->f0xf4_8 = 0;
            v18->f0xf8_64 = 0x1ffff0001ffff;
            v18->f0x118_64 = 0xffffffff00000000;
            v18->f0x120_8 = 1;
            sub_145456170(((struct s_141cb32d0_0 *)(((char *)((void *)v18)) + 128)));
            sub_1415e5c80(((struct s_140f7aae0_0 *)(v18)), __noarg);
        }
        v18 = ((struct s_1415e59c0_32 *)(((char *)((void *)v18)) + 320));
        v19 = v19 - 320;
    } while (v19 != 0);
L_b5:
    v20 = *(uint16_u *)&g_149e74d8a;
    if (v20 != 0) {
        v21 = ((struct class_1463708a0 *)(((char *)(v1)) + 208));
        v22 = (uint64_t)((uint32_t)v20 << 6) * 5;
        for (;;) {
            sub_144e510e0(v21);
            v21 = ((struct class_1463708a0 *)(((char *)((void *)v21)) + 320));
            v23 = v22 - 320;
            if (v22 == 320) break;
            v22 = v23;
        }
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint16_u *)&g_149e74d8a = 16;
    *(uint64_u *)&g_149e74d80 = v2;
    return;
}

void sub_1415e5c80(struct s_1415e5c80_0 *a1, uint128_t a2)
{
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)a1)) + 32) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 40) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 48) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 56) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)a1)) + 64) = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 80) = v_eq32x4(a2, a2);
    a1->f0x60_64 = 0xffffffffffffffff;
    *(uint128_u *)(((char *)((void *)a1)) + 104) = 0;
    a1->f0x13c_8 = 255;
    a1->f0x130_16 = 1;
    a1->f0x134_64 = 0;
    sub_145456170(((struct s_141cb32d0_0 *)(((char *)((void *)a1)) + 128))); return;
}

void sub_1415e5ce0(uint32_t a1)
{
    struct s_1415e5ce0_32 *v1, *v27;
    int32_t v2, v3, v24, v28, v29, v30;
    uint64_t v4, v6, v11, v15, v16, v18, v20, v21, v26, v31, v32;
    uint128_t v5, v9;
    v256_t v7, v8, v10, v13, v14, v17, v19, v22, v23;
    void *v12, *v25, *v33;

    v1 = ((struct s_140057970_32 *)(*(ptr_u *)&g_1487598c8));
    v2 = *(uint32_u *)&g_1487598c0;
    v3 = a1 > 32 ? a1 : 32;
    v4 = sub_144d9c140(8, (uint64_t)v3 << 4);
    v5 = v_eq32x4(__clobbered_xmm4, __clobbered_xmm4);
    *(uint64_u *)&g_1487598c8 = v4;
    *(uint32_u *)&g_1487598c0 = v3;
    v6 = ((uint64_t)v3 + 7) & 0xfffffffffffffff8;
    v7 = zext256_64((uint64_t)v3 - 1);
    v8 = v_shuffle64x4(v7, v7, 0, 0, 0, 0);
    v9 = trunc128_256(v8) ^ u128(0x8000000000000000, 0x8000000000000000);
    v10 = xor256(v8, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v11 = 0;
    v12 = (void *)(v4 + 112);
    do {
        v13 = v_shuffle64x4(zext256_64(v11), zext256_64(v11), 0, 0, 0, 0);
        v14 = or256(v13, v256(0x3, 0x2, 0x1, 0x0));
        v15 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v14) ^ u128(0x8000000000000000, 0x8000000000000000), v9));
        v16 = v_truncsats32to16x4((((uint128_t)v15 << 64) | v15) ^ v5);
        if (((uint8_t)v16 & 1) != 0) {
            *(uint32_u *)(((char *)(v12)) - 112) = 0;
        }
        if (((uint8_t)(v16 >> 16) & 1) != 0) {
            *(uint32_u *)(((char *)(v12)) - 96) = 0;
        }
        v17 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v14, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10)));
        v18 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v17, v17, 0, 2, 1, 3), 128) ^ v5);
        if (((uint8_t)v18 & 1) != 0) {
            *(uint32_u *)(((char *)(v12)) - 80) = 0;
        }
        if (((uint8_t)(v18 >> 16) & 1) != 0) {
            *(uint32_u *)(((char *)(v12)) - 64) = 0;
        }
        v19 = or256(v13, v256(0x7, 0x6, 0x5, 0x4));
        v20 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v19) ^ u128(0x8000000000000000, 0x8000000000000000), v9));
        v21 = v_truncsats32to16x4((((uint128_t)v20 << 64) | v20) ^ v5);
        if (((uint8_t)(v21 >> 32) & 1) != 0) {
            *(uint32_u *)(((char *)(v12)) - 48) = 0;
        }
        if (((uint8_t)(v21 >> 48) & 1) != 0) {
            *(uint32_u *)(((char *)(v12)) - 32) = 0;
        }
        v22 = v_sgt64x4(xor256(v19, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10);
        v23 = concat256_128(v_truncsats32to16x8(v22), u128(0x700000006, 0x500000004));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v23, v23, 0, 2, 1, 3), 128) ^ v5) >> 32) & 1) != 0) {
            *(uint32_u *)(((char *)(v12)) - 16) = 0;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v22, v22, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v5) >> 48) & 1) != 0) {
            *(uint32_u *)v12 = 0;
        }
        v11 = v11 + 8;
        v12 = ((char *)(v12)) + 128;
    } while (v6 != v11);
    if (v2 == 0) {
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v1))); return;
        }
        return;
    }
    v24 = v3 - 1;
    v25 = (void *)(v4 + 16);
    v26 = ((uint64_t)v2 << 4) + (uint64_t)v1;
    v27 = v1;
    for (;;) {
        v28 = v27->f0x0_32;
        if (v28 != 0) {
            v29 = ((v28 >> 16) ^ v28) * 0x85ebca6b;
            v30 = ((v29 >> 13) ^ v29) * 0xc2b2ae35;
            v31 = ((v30 >> 16) ^ v30) & v24;
            for (;;) {
                v32 = v31 << 4;
                v33 = (void *)(v4 + v32);
                if (*(uint32_u *)v33 == 0) break;
                v31 = (uint32_t)((v32 + (uint64_t)v25 - v4) >> 4) & v24;
            }
            *(uint32_u *)v33 = v28;
            *(uint64_u *)(((char *)(v33)) + 8) = v27->f0x8_64;
            v27->f0x0_32 = 0;
        }
        v27 = ((struct s_140057970_32 *)(((char *)((void *)v27)) + 16));
        if ((uint64_t)v27 == v26) break;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1))); return;
    }
    return;
}

void sub_1415e6000(void)
{
    uint64_t v1, v2, v3, v4;

    v1 = sub_144f97130(1216);
    if (v1 != 0) {
        *(v256_u *)v1 = v256(0x1000100010001, 0x1000100010001, 0x1000100010001, 0x1000100010001);
        *(v256_u *)(v1 + 32) = v256(0x1000100010001, 0x1000100010001, 0x1000100010001, 0x1000100010001);
        *(v256_u *)(v1 + 64) = v256(0x1000100010001, 0x1000100010001, 0x1000100010001, 0x1000100010001);
        *(v256_u *)(v1 + 96) = v256(0x1000100010001, 0x1000100010001, 0x1000100010001, 0x1000100010001);
        *(v256_u *)(v1 + 128) = v256(0x1000100010001, 0x1000100010001, 0x1000100010001, 0x1000100010001);
        *(v256_u *)(v1 + 160) = v256(0x1000100010001, 0x1000100010001, 0x1000100010001, 0x1000100010001);
        *(v256_u *)(v1 + 192) = v256(0x1000100010001, 0x1000100010001, 0x1000100010001, 0x1000100010001);
        *(v256_u *)(v1 + 224) = v256(0x1000100010001, 0x1000100010001, 0x1000100010001, 0x1000100010001);
        *(v256_u *)(v1 + 256) = v256(0x1000100010001, 0x1000100010001, 0x1000100010001, 0x1000100010001);
        *(v256_u *)(v1 + 288) = v256(0x1000100010001, 0x1000100010001, 0x1000100010001, 0x1000100010001);
        *(v256_u *)(v1 + 320) = v256(0x1000100010001, 0x1000100010001, 0x1000100010001, 0x1000100010001);
        *(v256_u *)(v1 + 352) = v256(0x1000100010001, 0x1000100010001, 0x1000100010001, 0x1000100010001);
        *(v256_u *)(v1 + 384) = v256(0x1000100010001, 0x1000100010001, 0x1000100010001, 0x1000100010001);
        *(v256_u *)(v1 + 416) = v256(0x1000100010001, 0x1000100010001, 0x1000100010001, 0x1000100010001);
        *(v256_u *)(v1 + 448) = v256(0x1000100010001, 0x1000100010001, 0x1000100010001, 0x1000100010001);
        *(v256_u *)(v1 + 480) = v256(0x1000100010001, 0x1000100010001, 0x1000100010001, 0x1000100010001);
        *(v256_u *)(v1 + 512) = v256(0x1000100010001, 0x1000100010001, 0x1000100010001, 0x1000100010001);
        *(v256_u *)(v1 + 544) = v256(0x1000100010001, 0x1000100010001, 0x1000100010001, 0x1000100010001);
        *(v256_u *)(v1 + 576) = v256(0x1000100010001, 0x1000100010001, 0x1000100010001, 0x1000100010001);
        *(v256_u *)(v1 + 608) = v256(0x1000100010001, 0x1000100010001, 0x1000100010001, 0x1000100010001);
        *(v256_u *)(v1 + 640) = v256(0x1000100010001, 0x1000100010001, 0x1000100010001, 0x1000100010001);
        *(v256_u *)(v1 + 672) = v256(0x1000100010001, 0x1000100010001, 0x1000100010001, 0x1000100010001);
        *(v256_u *)(v1 + 704) = v256(0x1000100010001, 0x1000100010001, 0x1000100010001, 0x1000100010001);
        *(v256_u *)(v1 + 736) = v256(0x1000100010001, 0x1000100010001, 0x1000100010001, 0x1000100010001);
        *(v256_u *)(v1 + 768) = v256(0x1000100010001, 0x1000100010001, 0x1000100010001, 0x1000100010001);
        *(v256_u *)(v1 + 800) = v256(0x1000100010001, 0x1000100010001, 0x1000100010001, 0x1000100010001);
        *(v256_u *)(v1 + 832) = v256(0x1000100010001, 0x1000100010001, 0x1000100010001, 0x1000100010001);
        *(v256_u *)(v1 + 864) = v256(0x1000100010001, 0x1000100010001, 0x1000100010001, 0x1000100010001);
        *(v256_u *)(v1 + 896) = v256(0x1000100010001, 0x1000100010001, 0x1000100010001, 0x1000100010001);
        *(v256_u *)(v1 + 928) = v256(0x1000100010001, 0x1000100010001, 0x1000100010001, 0x1000100010001);
        *(v256_u *)(v1 + 960) = v256(0x1000100010001, 0x1000100010001, 0x1000100010001, 0x1000100010001);
        *(v256_u *)(v1 + 992) = v256(0x1000100010001, 0x1000100010001, 0x1000100010001, 0x1000100010001);
        *(v256_u *)(v1 + 1184) = v256(0, 0, 0, 0);
        *(v256_u *)(v1 + 1152) = v256(0, 0, 0, 0);
        *(v256_u *)(v1 + 1120) = v256(0, 0, 0, 0);
        *(v256_u *)(v1 + 1088) = v256(0, 0, 0, 0);
        *(v256_u *)(v1 + 1056) = v256(0, 0, 0, 0);
        *(v256_u *)(v1 + 1024) = v256(0, 0, 0, 0);
    }
    *(uint64_u *)&g_14a92ea20 = v1;
    v2 = sub_144f97130(2432);
    if (v2 != 0) {
        v3 = 0;
        do {
            *(v256_u *)(v2 + (v3 << 1)) = v256(0x1000100010001, 0x1000100010001, 0x1000100010001, 0x1000100010001);
            v3 = v3 + 16;
        } while (v3 != 1024);
        memset(((void *)(v2 + 2048)), 0, 384);
    }
    *(uint64_u *)&g_14a92ea28 = v2;
    v4 = sub_144f97130(1216);
    if (v4 != 0) {
        *(v256_u *)v4 = v256(0x1000100010001, 0x1000100010001, 0x1000100010001, 0x1000100010001);
        *(v256_u *)(v4 + 32) = v256(0x1000100010001, 0x1000100010001, 0x1000100010001, 0x1000100010001);
        *(v256_u *)(v4 + 64) = v256(0x1000100010001, 0x1000100010001, 0x1000100010001, 0x1000100010001);
        *(v256_u *)(v4 + 96) = v256(0x1000100010001, 0x1000100010001, 0x1000100010001, 0x1000100010001);
        *(v256_u *)(v4 + 128) = v256(0x1000100010001, 0x1000100010001, 0x1000100010001, 0x1000100010001);
        *(v256_u *)(v4 + 160) = v256(0x1000100010001, 0x1000100010001, 0x1000100010001, 0x1000100010001);
        *(v256_u *)(v4 + 192) = v256(0x1000100010001, 0x1000100010001, 0x1000100010001, 0x1000100010001);
        *(v256_u *)(v4 + 224) = v256(0x1000100010001, 0x1000100010001, 0x1000100010001, 0x1000100010001);
        *(v256_u *)(v4 + 256) = v256(0x1000100010001, 0x1000100010001, 0x1000100010001, 0x1000100010001);
        *(v256_u *)(v4 + 288) = v256(0x1000100010001, 0x1000100010001, 0x1000100010001, 0x1000100010001);
        *(v256_u *)(v4 + 320) = v256(0x1000100010001, 0x1000100010001, 0x1000100010001, 0x1000100010001);
        *(v256_u *)(v4 + 352) = v256(0x1000100010001, 0x1000100010001, 0x1000100010001, 0x1000100010001);
        *(v256_u *)(v4 + 384) = v256(0x1000100010001, 0x1000100010001, 0x1000100010001, 0x1000100010001);
        *(v256_u *)(v4 + 416) = v256(0x1000100010001, 0x1000100010001, 0x1000100010001, 0x1000100010001);
        *(v256_u *)(v4 + 448) = v256(0x1000100010001, 0x1000100010001, 0x1000100010001, 0x1000100010001);
        *(v256_u *)(v4 + 480) = v256(0x1000100010001, 0x1000100010001, 0x1000100010001, 0x1000100010001);
        *(v256_u *)(v4 + 512) = v256(0x1000100010001, 0x1000100010001, 0x1000100010001, 0x1000100010001);
        *(v256_u *)(v4 + 544) = v256(0x1000100010001, 0x1000100010001, 0x1000100010001, 0x1000100010001);
        *(v256_u *)(v4 + 576) = v256(0x1000100010001, 0x1000100010001, 0x1000100010001, 0x1000100010001);
        *(v256_u *)(v4 + 608) = v256(0x1000100010001, 0x1000100010001, 0x1000100010001, 0x1000100010001);
        *(v256_u *)(v4 + 640) = v256(0x1000100010001, 0x1000100010001, 0x1000100010001, 0x1000100010001);
        *(v256_u *)(v4 + 672) = v256(0x1000100010001, 0x1000100010001, 0x1000100010001, 0x1000100010001);
        *(v256_u *)(v4 + 704) = v256(0x1000100010001, 0x1000100010001, 0x1000100010001, 0x1000100010001);
        *(v256_u *)(v4 + 736) = v256(0x1000100010001, 0x1000100010001, 0x1000100010001, 0x1000100010001);
        *(v256_u *)(v4 + 768) = v256(0x1000100010001, 0x1000100010001, 0x1000100010001, 0x1000100010001);
        *(v256_u *)(v4 + 800) = v256(0x1000100010001, 0x1000100010001, 0x1000100010001, 0x1000100010001);
        *(v256_u *)(v4 + 832) = v256(0x1000100010001, 0x1000100010001, 0x1000100010001, 0x1000100010001);
        *(v256_u *)(v4 + 864) = v256(0x1000100010001, 0x1000100010001, 0x1000100010001, 0x1000100010001);
        *(v256_u *)(v4 + 896) = v256(0x1000100010001, 0x1000100010001, 0x1000100010001, 0x1000100010001);
        *(v256_u *)(v4 + 928) = v256(0x1000100010001, 0x1000100010001, 0x1000100010001, 0x1000100010001);
        *(v256_u *)(v4 + 960) = v256(0x1000100010001, 0x1000100010001, 0x1000100010001, 0x1000100010001);
        *(v256_u *)(v4 + 992) = v256(0x1000100010001, 0x1000100010001, 0x1000100010001, 0x1000100010001);
        *(v256_u *)(v4 + 1184) = v256(0, 0, 0, 0);
        *(v256_u *)(v4 + 1152) = v256(0, 0, 0, 0);
        *(v256_u *)(v4 + 1120) = v256(0, 0, 0, 0);
        *(v256_u *)(v4 + 1088) = v256(0, 0, 0, 0);
        *(v256_u *)(v4 + 1056) = v256(0, 0, 0, 0);
        *(v256_u *)(v4 + 1024) = v256(0, 0, 0, 0);
    }
    *(uint64_u *)&g_14a92ea30 = v4;
    *(uint64_u *)&g_14a92ea38 = sub_144d9c140(16, 0x214000);
    *(uint64_u *)&g_14a92ea40 = sub_144d9c140(16, 0x164000);
    *(uint64_u *)&g_14a92ea48 = sub_144d9c140(16, 0xc20000);
    return;
}

void sub_1415e6340(void *a1)
{
    struct s_140715f40_0 *v1;
    uint64_t v2, v4, v5;
    uint8_t v3;
    uint8_t local_58[54];
    uint8_t local_22[26];

    v1 = (struct s_140715f40_0 *)sub_140643cd0();
    *(uint64_u *)&local_58[32] = 0x26306363605f6053;
    *(uint64_u *)&local_58[40] = 0x6564622b5c6e5a5c;
    *(uint64_u *)&local_58[45] = 0x476766465656462;
    *(uint8_t *)&local_58[53] = 1;
    v2 = 0;
    v3 = 16;
    do {
        v4 = (uint64_t)local_58 + v2;
        *(uint8_t *)(v4 + 54) = *(uint8_t *)(v4 + 32) + v3;
        v2 = v2 + 1;
        v3 = v3 - 1;
    } while (v2 != 21);
    sub_140715f40(v1, local_22);
    if (*(uint8_t *)&local_58[53] == 1) {
        v5 = 0xffffffffffffffeb;
        do {
            *(uint8_t *)(local_58 + v5 + 75) = 0;
            v5 = v5 + 1;
        } while (v5 != 0);
    }
    sub_145a470b0(((struct s_1400f2190_33 *)(*(uint64_u *)&g_14abcd240)), ((uint64_t)(a1)));
    sub_140704900(((struct s_1403667f0_0 *)(sub_140643cd0())));
    return;
}

void sub_1415e63e0(struct s_1415e63e0_0 *a1)
{
    v256_t v1;
    struct s_1415e6800_0 *v2;
    struct s_1415e63e0_33 *v3, *v8, *v11, *v15;
    uint64_t v4, v7, v9, v12, v16;
    struct s_1415e6800_0 *v5;
    uint32_t v6, v14;
    struct s_1415e6800_0 *v10;
    struct s_1415e6800_0 *v13;

    v1 = *(v256_t *)&g_146183e00;
    a1->f0xcd0_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 3264) = 0;
    *(v256_u *)(((char *)((void *)a1)) + 3284) = v1;
    *(uint64_u *)(((char *)((void *)a1)) + 3316) = 0xffffffffffffffff;
    *(uint64_u *)(((char *)((void *)a1)) + 3324) = 0x8000000000000000;
    a1->f0xd04_32 = 0x3f800000;
    *(uint128_u *)(((char *)((void *)a1)) + 3336) = 0;
    a1->f0xd18_32 = 0x3f800000;
    *(uint128_u *)(((char *)((void *)a1)) + 3356) = 0;
    a1->f0xd2c_64 = 0x3f800000;
    a1->f0xd34_32 = 0x3f800000;
    *(uint128_u *)(((char *)((void *)a1)) + 3384) = 0;
    a1->f0xd48_32 = 0x3f800000;
    *(uint128_u *)(((char *)((void *)a1)) + 3404) = 0;
    a1->f0xd5c_64 = 0x3f800000;
    v2 = (struct s_1415e6800_0 *)sub_144f97130(64);
    *(v256_u *)v2 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v2)) + 32) = v256(0, 0, 0, 0);
    sub_14002fc20(v2);
    a1->f0xd80_64 = (uint64_t)v2;
    if (__builtin_expect(!!((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1415e6800)(v2, 3, 576, 4, 1, 0, 8, 39, 0)   == 0), 0)) {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
            v3 = ((struct s_140054df0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
            v3->f0x1440_8 = 1;
            v4 = sub_1400063f0();
            v3->f0x1438_64 = v4;
        } else {
            v4 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
        }
        if (v4 != -1) {
            __trap("bp");
        }
    }
    sub_1415e69e0(((struct class_1466236e8 *)(((char *)((void *)a1)) + 3088)));
    v5 = (struct s_1415e6800_0 *)sub_144f97130(64);
    *(v256_u *)v5 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v5)) + 32) = v256(0, 0, 0, 0);
    sub_14002fc20(v5);
    a1->f0xd88_64 = (uint64_t)v5;
    v6 = a1->f0xc54_32;
    v7 = (uint32_t)sub_144d9f3c0(41) >> 3;
    if (__builtin_expect(!!((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1415e6800)(v5, 3, v6, v7, 1, 0, 8, 255, 41)   == 0), 0)) {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
            v8 = ((struct s_140054df0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
            v8->f0x1440_8 = 1;
            v9 = sub_1400063f0();
            v8->f0x1438_64 = v9;
        } else {
            v9 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
        }
        if (__builtin_expect(!!(v9 != -1), 0)) {
            __trap("bp");
        }
    }
    v10 = (struct s_1415e6800_0 *)sub_144f97130(64);
    *(v256_u *)v10 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v10)) + 32) = v256(0, 0, 0, 0);
    sub_14002fc20(v10);
    a1->f0xd90_64 = (uint64_t)v10;
    if (__builtin_expect(!!((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1415e6800)(v10, 3, a1->f0xc64_32, v7, 1, 0, 8, 255, 41)   == 0), 0)) {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
            v11 = ((struct s_140054df0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
            v11->f0x1440_8 = 1;
            v12 = sub_1400063f0();
            v11->f0x1438_64 = v12;
        } else {
            v12 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
        }
        if (v12 != -1) {
            __trap("bp");
        }
    }
    v13 = (struct s_1415e6800_0 *)sub_144f97130(64);
    *(v256_u *)v13 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v13)) + 32) = v256(0, 0, 0, 0);
    sub_14002fc20(v13);
    a1->f0xd98_64 = (uint64_t)v13;
    v14 = a1->f0xc74_32;
    if (__builtin_expect(!!((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1415e6800)(v13, 3, v14, (uint32_t)sub_144d9f3c0(43) >> 3, 1, 0, 8, 255, 43)   == 0), 0)) {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 1)) {
            v15 = ((struct s_140054df0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
            v15->f0x1440_8 = 1;
            v16 = sub_1400063f0();
            v15->f0x1438_64 = v16;
        } else {
            v16 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
        }
        if (v16 != -1) {
            __trap("bp");
        }
    }
    a1->f0xcb2_8 = 0;
    a1->f0xc88_64 = (uint64_t)a1 + 3432;
    a1->f0xda4_16 = 0;
    return;
}

int8_t sub_1415e6800(struct s_1415e6800_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint8_t a5, uint64_t a6, uint32_t a7)
{
    uint8_t v1;
    struct s_144faf600_0 *v2;
    struct s_144faf600_0 *v3;
    uint8_t v4;
    struct s_144faf600_0 *v5;
    uint64_t v6, v7, v8, v9, v10, v12;
    struct s_1415e6800_33 *v11;
    uint8_t local_aa;
    uint8_t local_a9;
    uint32_t local_a8;
    uint32_t local_a4;
    uint64_t local_a0;
    uint8_t local_80[64];
    uint64_t local_40;
    uint8_t stack_arg_3[8];
    uint8_t stack_arg_4[8];

    v1 = a7;
    local_a4 = a4;
    local_a8 = a3;
    v2 = (struct s_144faf600_0 *)a1->f0x0_64;
    if (v2 != NULL) {
        sub_144faf600(v2);
        a1->f0x0_64 = 0;
    }
    v3 = (struct s_144faf600_0 *)a1->f0x8_64;
    if (v3 != NULL) {
        sub_144faf600(v3);
        a1->f0x8_64 = 0;
    }
    v4 = a5;
    v5 = (struct s_144faf600_0 *)a1->f0x10_64;
    if (v5 != NULL) {
        sub_144faf600(v5);
        a1->f0x10_64 = 0;
    }
    local_aa = v4;
    local_a9 = 1;
    if (v1 < 0) {
        *(ptr_u *)local_80 = &local_a8;
        *(ptr_u *)&local_80[8] = &local_a4;
        *(ptr_u *)&local_80[16] = &local_aa;
        *(ptr_u *)&local_80[24] = &a6;
        *(ptr_u *)&local_80[32] = &a7;
        *(ptr_u *)&local_80[40] = &local_a9;
        *(ptr_u *)&local_80[48] = stack_arg_3;
        *(ptr_u *)&local_80[56] = stack_arg_4;
        local_40 = (uint64_t)local_80;
        v6 = (uint64_t)sub_14226c500;
        v7 = (uint64_t)&local_40;
        v8 = (uint64_t)sub_14226c570;
        v9 = (uint64_t)sub_140004380;
    } else {
        *(ptr_u *)local_80 = &local_a8;
        *(ptr_u *)&local_80[8] = &local_a4;
        *(ptr_u *)&local_80[16] = &local_aa;
        *(ptr_u *)&local_80[24] = &a6;
        *(ptr_u *)&local_80[32] = &a7;
        *(ptr_u *)&local_80[40] = &local_a9;
        *(ptr_u *)&local_80[48] = stack_arg_3;
        *(ptr_u *)&local_80[56] = stack_arg_4;
        local_a0 = (uint64_t)local_80;
        v6 = (uint64_t)sub_14226c590;
        v7 = (uint64_t)&local_a0;
        v8 = (uint64_t)sub_14226c570;
        v9 = (uint64_t)sub_140004380;
    }
    *(uint64_u *)(v7 + 8) = v6;
    *(uint64_u *)(v7 + 16) = v8;
    *(uint64_u *)(v7 + 24) = v9;
    v10 = sub_1424959d0(((struct s_140003730_35 *)(a1)), a2, ((struct s_140007b80_0 *)(v7)));
    if (__builtin_expect(!!((uint8_t)v10 != 0), 1)) {
        return 1;
    }
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v11 = ((struct s_140054df0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v11->f0x1440_8 = 1;
        v12 = sub_1400063f0();
        v11->f0x1438_64 = v12;
    } else {
        v12 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (__builtin_expect(!!(v12 != -1), 1)) {
        __trap("bp");
    }
    return 0;
}

void sub_1415e69e0(struct s_1415e69e0_0 *a1)
{
    uint64_t v1, v4, v7, v10;
    void *v2, *v3, *v5, *v6, *v8, *v9, *v11, *v12;

    if (a1->f0x24_32 <= 63) {
        v1 = (int32_t)a1->f0x20_32;
        v2 = (void *)a1->f0x18_64;
        v3 = (void *)sub_144d9c140(16, 7168);
        memcpy(v3, v2, v1 * 112);
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v2)));
        }
        a1->f0x24_32 = 64;
        a1->f0x18_64 = (uint64_t)v3;
    }
    if (a1->f0x44_32 <= 64) {
        v4 = (int32_t)a1->f0x40_32;
        v5 = (void *)a1->f0x38_64;
        v6 = (void *)sub_144d9c140(4, 260);
        memcpy(v6, v5, v4 << 2);
        if (__builtin_expect(!!(v5 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v5)));
        }
        a1->f0x44_32 = 65;
        a1->f0x38_64 = (uint64_t)v6;
    }
    if (a1->f0x54_32 <= 63) {
        v7 = (int32_t)a1->f0x50_32;
        v8 = (void *)a1->f0x48_64;
        v9 = (void *)sub_144d9c140(4, 256);
        memcpy(v9, v8, v7 << 2);
        if (__builtin_expect(!!(v8 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v8)));
        }
        a1->f0x54_32 = 64;
        a1->f0x48_64 = (uint64_t)v9;
    }
    if (a1->f0x64_32 <= 256) {
        v10 = (int32_t)a1->f0x60_32;
        v11 = (void *)a1->f0x58_64;
        v12 = (void *)sub_144d9c140(4, 1028);
        memcpy(v12, v11, v10 << 2);
        if (__builtin_expect(!!(v11 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v11)));
        }
        a1->f0x64_32 = 257;
        a1->f0x58_64 = (uint64_t)v12;
    }
    return;
}

struct s_1415e6b40_2 *sub_1415e6b40(struct s_1415e6b40_0 *a1, struct s_1415e6b40_1 *a2, struct s_1415e6b40_2 *a3)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v9;
    uint64_t local_20;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        __trap("bp");
    }
    local_20 = (uint64_t)a3;
    if (__builtin_expect(!!(a3 != NULL), 0)) {
        sub_144fafef0(a3);
    } else {
        sub_140f7d460(&local_20);
        a3 = (struct s_1415e6b40_2 *)local_20;
    }
    a3->f0x8_64 = (uint64_t)a1;
    a3->f0x10_8 = 20;
    a3->f0x12_32 = 0xffffffff;
    a3->f0x16_16 = 0xffff;
    v1 = a2->f0x8_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (a1->f0x10_32 >> 7) & 0x3f;
        if (v2 > 45) {
            v3 = (uint32_t)sub_144d9f3c0((uint8_t)v1) >> 3;
        } else if (lshr64(0x308000080000, (uint64_t)v2) & 1) {
            v3 = v1;
        } else {
            v3 = (uint32_t)sub_144d9f3c0((uint8_t)v1) >> 3;
        }
    } else {
        v3 = (uint32_t)a1->f0xc_16 & 0xfff;
    }
    v4 = a2->f0x0_32;
    v5 = a1->f0x8_32;
    v6 = ((uint32_t)a1->f0xc_16 & 0xfff) * v5;
    if (__builtin_expect(!!(v4 * v3 >= v6), 0)) {
        v7 = v6 / v3 - 1;
        a2->f0x0_32 = v7;
        v8 = v7;
        v9 = v5 * ((uint32_t)a1->f0xc_16 & 0xfff);
    } else {
        v8 = v4;
        v9 = v6;
    }
    if ((a2->f0x4_32 + v8) * v3 > v9) {
        a2->f0x4_32 = v9 / v3 - v8;
    }
    a3->f0x12_32 = 0xffffffff;
    a3->f0x16_16 = 0xffff;
    sub_1415e6c70(((struct s_140014c60_34 *)(a3)), a1, a2->f0x0_32, a2->f0x4_32);
    return a3;
}

void sub_1415e6c70(struct s_1415e6c70_0 *a1, struct s_1415e6c70_1 *a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1, v3;
    uint64_t v2;
    uint8_t local_c0[36];
    uint8_t local_98[64];
    uint8_t local_58[52];

    *(uint64_u *)local_c0 = 0x100000039;
    *(uint32_u *)&local_c0[8] = 5768;
    v1 = (uint32_t)a2->f0x10_16 & 0x2040;
    *(uint64_u *)&local_c0[16] = (v1 == 0 ? v1 : a2->f0x14_32 >> 1) + a3;
    *(uint32_u *)&local_c0[24] = a4;
    *(uint64_u *)&local_c0[28] = 0;
    sub_14006de60(local_98);
    v2 = *(uint64_u *)local_98;
    a1->f0x18_64 = v2;
    if (__builtin_expect(!!((uint16_t)(a2->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8), 0)) {
        sub_140164ee0(a2->f0x20_64, ((uint64_t)(local_c0)), v2);
    } else {
        v3 = ((uint32_t)a2->f0xc_16 & 0xfff) * a2->f0x8_32;
        *(uint32_u *)local_58 = 1;
        *(uint64_u *)&local_58[8] = 0;
        *(uint64_u *)&local_58[16] = (v3 + 15) & 0xfffffff0;
        *(uint64_u *)&local_58[24] = 0x1000100000001;
        *(uint64_u *)&local_58[32] = 0x100000000;
        *(uint64_u *)&local_58[40] = 0x100000000;
        *(uint32_u *)&local_58[48] = 0;
        *(v256_u *)&local_98[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_98 = v256(0, 0, 0, 0);
        sub_144ecc890(((struct s_144ecc890_0 *)(local_98)), ((struct s_144ecc890_0 *)(local_c0)));
        *(uint64_u *)&local_98[40] = a2->f0x38_64;
        sub_144ecc800(((uint64_t)(local_58)), ((uint64_t)(local_98)), v2);
    }
    return;
}

void sub_1415e6da0(uint32_t a1)
{
    struct s_1415e6da0_34 *v1;
    uint32_t v2, v4, v47;
    uint64_t v3, v7, v12, v13, v16, v17, v18, v20, v21, v38, v39, v40, v45, v48, v59, v61, v69, v70, v86,
        v88, v96, v97, v107, v109, v110, v112, v118, v119;
    struct s_1415e6da0_35 *v5;
    void *v6, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v37, *v44, *v46, *v49, *v50, *v51, *v52,
        *v53, *v54, *v55, *v56, *v76, *v77, *v78, *v79, *v80, *v81, *v82, *v83, *v103;
    uint16_t v8, v9, v10, v11, v43, v104, v114, v116;
    v256_t v14, v15, v19, v30, v31, v32, v33, v34, v41, v42, v63, v65, v66, v67, v71, v73, v74, v90, v92,
        v93, v94, v98, v100, v101, v113;
    uint128_t v35, v36, v57, v58, v60, v62, v64, v68, v72, v75, v84, v85, v87, v89, v91, v95, v99, v102;
    struct s_140a03670_0 *v105;
    struct s_140715f40_0 *v106;
    int8_t v108, v117;
    struct s_1415e6da0_32 *v111;
    struct s_1415e6da0_33 *v115;
    uint8_t local_1c8[32];
    uint8_t local_1a8[128];
    uint8_t local_128[64];
    uint8_t local_e0[32];
    uint8_t local_bc[68];

    if (!(a1 == 8)) {
        if (a1 != 2) {
            return;
        }
        v106 = (struct s_140715f40_0 *)sub_140643cd0();
        *(uint64_u *)local_1a8 = 0x6468645a67535d60;
        *(uint64_u *)&local_1a8[8] = 0x7163615d636d2832;
        *(uint64_u *)&local_1a8[13] = 0x435783073716361;
        *(uint8_t *)&local_1a8[21] = 1;
        v107 = 0;
        v108 = 16;
        do {
            v109 = (uint64_t)local_1c8 + v107;
            *(uint8_t *)(v109 + 54) = *(uint8_t *)(v109 + 32) + v108;
            v107 = v107 + 1;
            v108 = v108 - 1;
        } while (v107 != 21);
        sub_140715f40(v106, &local_1a8[22]);
        if (*(uint8_t *)&local_1a8[21] == 1) {
            v110 = 0xffffffffffffffeb;
            do {
                *(uint8_t *)(local_1c8 + v110 + 75) = 0;
                v110 = v110 + 1;
            } while (v110 != 0);
        }
        *(ptr_u *)&local_1a8[80] = (void *)sub_145d53b10;
        *(ptr_u *)&local_1a8[88] = (void *)sub_145955790;
        *(ptr_u *)&local_1a8[96] = (void *)sub_145955790;
        v111 = (struct s_1415e6da0_32 *)sub_141adcc20(((void *)("PlaneTrails")), 0);
        *(ptr_u *)&g_1485702f0 = v111;
        v112 = sub_144f28cd0(((void *)(v111->f0xc80_64)), v111->f0xcf8_16, 0x86023e32);
        v113 = *(v256_t *)&g_14615fd80;
        *(uint8_t *)&g_146b15fa0 = v112;
        *(uint32_u *)local_bc = 0;
        *(v256_u *)&local_bc[36] = v256(0xf01010201010200, 0xf01010201010200, 0xf01010201010200, 0xf01010201010200);
        *(v256_u *)&local_bc[4] = v113;
        v114 = (uint16_t)sub_141819250(((struct s_1400df830_33 *)(local_bc)));
        *(uint16_u *)&g_146b15fa2 = v114;
        sub_14140f340(((struct s_14140f340_0 *)(local_e0)));
        v115 = ((struct s_140b5adc0_32 *)(*(ptr_u *)&g_1485702f0));
        v117 = *(uint8_t *)&g_14a9583d8;
        v116 = *(uint16_u *)&g_14909ebc0;
        *(uint64_u *)local_e0 = *(uint64_u *)(v115->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v115->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_146b15fa0 << 2)) >> 15) & 0x1ff) << 3));
        *(uint16_u *)&local_e0[16] = v114;
        *(uint16_u *)&local_e0[18] = v116;
        *(uint32_u *)&local_e0[27] = 0;
        *(uint32_u *)&local_e0[24] = 0;
        *(uint8_t *)&local_e0[31] = 20;
        *(uint8_t *)&local_e0[20] = v117;
        *(uint16_u *)&local_e0[22] = 2564;
        *(uint64_u *)&g_1485702f8 = ((uint64_t (*)(FD_ANYARGS))sub_140b5a490)(local_e0, (uint8_t)v116, 15);
        *(uint16_u *)&g_148570302 = (uint16_t)sub_1408e8930(0xeaf9332f, 0);
        *(uint16_u *)&g_148570300 = (uint16_t)sub_1408e8930(0x31927fcc, 3);
        *(uint16_u *)&g_148570304 = (uint16_t)sub_1408e8930(0x62e391be, 0);
        v118 = (uint64_t)&local_1a8[15] & 0xfffffffffffffff0;
        sub_145d53b10();
        v119 = *(uint64_u *)&local_1a8[96];
        if (v119 != 0) {
            ((fn_t)v119)(v118);
        }
    } else {
        v1 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
        sub_1401bd1f0(((struct s_140008d40_0 *)(local_128)), 0, 0);
        *(uint64_u *)&local_128[29] = 0;
        *(uint64_u *)&local_128[24] = 0;
        *(uint32_u *)&local_128[37] = 1;
        *(uint8_t *)&local_128[41] = 1;
        *(uint64_u *)&local_128[44] = 0;
        *(uint64_u *)&local_128[56] = 0;
        *(v256_u *)local_1a8 = v256(0, 0, 0, 0);
        *(v256_u *)&local_1a8[32] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1a8[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1a8[96] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_128[16] = 0xffffffff0000024f;
        v2 = v1->f0x4_32 + 1;
        v3 = 0xffffffffffffff40;
        for (;;) {
            v4 = v2 - 1;
            if (v2 == 1) {
                v5 = ((struct s_140061300_0 *)(((char *)((void *)v1)) + 96));
                break;
            }
            v6 = (void *)v1->f0x8_64;
            v7 = v3 + 192;
            if (*(uint32_u *)(((char *)(v6)) + v3 + 336) == 591) {
                v5 = ((struct s_140061300_0 *)(((char *)(v6)) + v7));
                break;
            }
            v2 = v4;
            v3 = v7;
        }
        sub_1403c9020(((struct s_140008d40_0 *)(local_128)));
        if (v5->f0x94_32 != -1) {
            sub_145b6ee50(v5); return;
        }
        sub_145af6f20(((struct s_14334ec60_0 *)(local_1a8)));
        v8 = *(uint16_u *)&local_1a8[32];
        *(uint64_u *)&g_148570320 = *(uint64_u *)local_1a8;
        *(uint32_u *)&g_148570328 = *(uint32_u *)&local_1a8[8];
        *(uint8_t *)&g_148570330 = *(uint8_t *)&local_1a8[16];
        v9 = *(uint16_u *)&g_148570340;
        if (v9 == v8 || *(uint16_u *)&g_148570342 == 0) {
            v10 = v9;
            v11 = v8;
        } else {
            v12 = *(uint64_u *)&g_148570338;
            if (v12 == 0) {
                v10 = v9;
                v11 = v8;
            } else {
                sub_144d9c130(v12);
                v10 = *(uint16_u *)&g_148570340;
                v11 = *(uint16_u *)&local_1a8[32];
            }
        }
        if (v10 != v11) {
            *(uint16_u *)&g_148570340 = v11;
            *(uint16_u *)&g_148570342 = v11;
            if (v11 == 0) {
                *(uint64_u *)&g_148570338 = 0;
                goto L_b48;
            }
            v13 = sub_144d9c140(8, (uint32_t)v11 << 4);
            v14 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
            v15 = v_eq32x8(v14, v14);
            v16 = (uint64_t)v11 + 0xfffffffffffffff;
            v17 = v16 & 0xfffffffffffffff;
            v18 = v17 - ((uint32_t)v16 & 7) + 8;
            v19 = or256(v_shuffle64x4(zext256_64(v17), zext256_64(v17), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v20 = 0;
            v21 = 0;
            do {
                v22 = (void *)(v13 + v20);
                v23 = ((char *)(v22)) + 32;
                v24 = ((char *)(v22)) + 48;
                v25 = ((char *)(v22)) + 16;
                v26 = ((char *)(v22)) + 96;
                v27 = ((char *)(v22)) + 112;
                v28 = ((char *)(v22)) + 64;
                v29 = ((char *)(v22)) + 80;
                v30 = v_shuffle64x4(zext256_64(v21), zext256_64(v21), 0, 0, 0, 0);
                v31 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v26, (uint128_t)(uint64_t)v27, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v28, (uint128_t)(uint64_t)v29, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v23, (uint128_t)(uint64_t)v24, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v22, (uint128_t)(uint64_t)v25, 0, 2)), v256(0, 0, 0, 0))));
                v32 = xor256(v_shuffle64x4(v31, v31, 0, 2, 1, 3), v15);
                v33 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v30, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v19)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v30, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v19)));
                v34 = xor256(v_shuffle64x4(v33, v33, 0, 2, 1, 3), v15);
                v35 = (((uint128_t)v_truncsats32to16x4(extract128_256(v34, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v34))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v32, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v32)));
                if (((uint8_t)v35 & 1) != 0) {
                    *(uint32_u *)v22 = 0;
                }
                v36 = v_shuffle32x4(v35, v35, 0, 2, 1, 3);
                if (((uint8_t)(v36 >> 16) & 1) != 0) {
                    *(uint32_u *)v25 = 0;
                }
                if (((uint8_t)(v36 >> 32) & 1) != 0) {
                    *(uint32_u *)v23 = 0;
                }
                if (((uint8_t)(v36 >> 48) & 1) != 0) {
                    *(uint32_u *)v24 = 0;
                }
                if (((uint8_t)(v36 >> 64) & 1) != 0) {
                    *(uint32_u *)v28 = 0;
                }
                if (((uint8_t)(v36 >> 80) & 1) != 0) {
                    *(uint32_u *)v29 = 0;
                }
                if (((uint8_t)(v36 >> 96) & 1) != 0) {
                    *(uint32_u *)v26 = 0;
                }
                if (((uint8_t)(v36 >> 112) & 1) != 0) {
                    *(uint32_u *)v27 = 0;
                }
                v21 = v21 + 8;
                v20 = v20 + 128;
            } while (v18 != v21);
            *(uint64_u *)&g_148570338 = v13;
            v11 = *(uint16_u *)&g_148570340;
        } else {
            v13 = *(uint64_u *)&g_148570338;
        }
        if (v11 != 0) {
            v37 = *(ptr_u *)&local_1a8[24];
            v38 = (uint32_t)v11 << 4;
            v39 = 0;
            do {
                *(uint128_u *)(v13 + v39) = *(uint128_u *)(((char *)(v37)) + v39);
                v39 = v39 + 16;
            } while (v38 != v39);
        }
    L_b48:
        sub_14334ec60(((struct s_14334ec60_0 *)(local_1a8)));
        v40 = sub_144f97130(56);
        sub_141d28760(((struct s_141d28760_0 *)(local_1a8)));
        v41 = *(v256_u *)&local_1a8[24];
        v42 = *(v256_u *)local_1a8;
        *(uint8_t *)&g_148570330 = 0;
        v43 = *(uint16_u *)&g_148570340;
        v44 = *(ptr_u *)&g_148570338;
        *(v256_u *)(v40 + 24) = v41;
        *(v256_u *)v40 = v42;
        if (v43 != *(uint16_u *)&g_148570342) {
            v45 = v43;
            v46 = v44;
        } else {
            v47 = (uint32_t)v43 + 16;
            v46 = (void *)sub_144d9c140(8, v47 << 4);
            v48 = (uint32_t)v43 << 4;
            memcpy(v46, v44, v48);
            v49 = ((char *)(v46)) + v48;
            v50 = ((char *)(v49)) + 32;
            v51 = ((char *)(v49)) + 48;
            v52 = ((char *)(v49)) + 16;
            v53 = ((char *)(v49)) + 64;
            v54 = ((char *)(v49)) + 80;
            v55 = ((char *)(v49)) + 96;
            v56 = ((char *)(v49)) + 112;
            v57 = v_shuffle64x2((uint128_t)(uint64_t)v49, (uint128_t)(uint64_t)v52, 0, 2);
            v58 = v_eq64x2(v57, 0);
            v59 = v_truncsats32to16x4(v58);
            v60 = v_eq32x4(v58, v58);
            v61 = v_truncsats32to16x4((((uint128_t)v59 << 64) | v59) ^ v60);
            if (((uint8_t)v61 & 1) != 0) {
                *(uint32_u *)v49 = 0;
            }
            v62 = v_shuffle64x2((uint128_t)(uint64_t)v53, (uint128_t)(uint64_t)v54, 0, 2);
            if (((uint8_t)(v61 >> 16) & 1) != 0) {
                *(uint32_u *)v52 = 0;
            }
            v63 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v50, (uint128_t)(uint64_t)v51, 0, 2), v57);
            v64 = v_truncsats32to16x8(v_eq64x4(v63, v256(0, 0, 0, 0)));
            v65 = concat256_128(v_truncsats32to16x8(v63), v64);
            if (((uint8_t)v_truncsats32to16x4(extract128_256(v_shuffle64x4(v65, v65, 0, 2, 1, 3), 128) ^ v60) & 1) != 0) {
                *(uint32_u *)v50 = 0;
            }
            v66 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v55, (uint128_t)(uint64_t)v56, 0, 2), v62);
            v67 = concat256_128(v_truncsats32to16x8(v66), v64);
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v67, v67, 0, 2, 1, 3), 128) ^ v60) >> 16) & 1) != 0) {
                *(uint32_u *)v51 = 0;
            }
            v68 = v_eq64x2(v62, 0);
            v69 = v_truncsats32to16x4(v68);
            v70 = v_truncsats32to16x4((((uint128_t)v69 << 64) | v69) ^ v_eq32x4(v68, v68));
            if (((uint8_t)(v70 >> 32) & 1) != 0) {
                *(uint32_u *)v53 = 0;
            }
            if (((uint8_t)(v70 >> 48) & 1) != 0) {
                *(uint32_u *)v54 = 0;
            }
            v71 = v_eq64x4(v66, v256(0, 0, 0, 0));
            v72 = v_truncsats32to16x8(v71);
            v73 = concat256_128(v72, v72);
            v74 = v_shuffle64x4(v73, v73, 0, 2, 1, 3);
            v75 = v_eq32x4(trunc128_256(v74), trunc128_256(v74));
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v74, 128) ^ v75) >> 32) & 1) != 0) {
                *(uint32_u *)v55 = 0;
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v71, v71, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v75) >> 48) & 1) != 0) {
                *(uint32_u *)v56 = 0;
            }
            v76 = ((char *)(v49)) + 160;
            v77 = ((char *)(v49)) + 176;
            v78 = ((char *)(v49)) + 128;
            v79 = ((char *)(v49)) + 144;
            v80 = ((char *)(v49)) + 192;
            v81 = ((char *)(v49)) + 208;
            v82 = ((char *)(v49)) + 224;
            v83 = ((char *)(v49)) + 240;
            v84 = v_shuffle64x2((uint128_t)(uint64_t)v78, (uint128_t)(uint64_t)v79, 0, 2);
            v85 = v_eq64x2(v84, 0);
            v86 = v_truncsats32to16x4(v85);
            v87 = v_eq32x4(v85, v85);
            v88 = v_truncsats32to16x4((((uint128_t)v86 << 64) | v86) ^ v87);
            if (((uint8_t)v88 & 1) != 0) {
                *(uint32_u *)v78 = 0;
            }
            v89 = v_shuffle64x2((uint128_t)(uint64_t)v80, (uint128_t)(uint64_t)v81, 0, 2);
            if (((uint8_t)(v88 >> 16) & 1) != 0) {
                *(uint32_u *)v79 = 0;
            }
            v90 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v76, (uint128_t)(uint64_t)v77, 0, 2), v84);
            v91 = v_truncsats32to16x8(v_eq64x4(v90, v256(0, 0, 0, 0)));
            v92 = concat256_128(v_truncsats32to16x8(v90), v91);
            if (((uint8_t)v_truncsats32to16x4(extract128_256(v_shuffle64x4(v92, v92, 0, 2, 1, 3), 128) ^ v87) & 1) != 0) {
                *(uint32_u *)v76 = 0;
            }
            v93 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v82, (uint128_t)(uint64_t)v83, 0, 2), v89);
            v94 = concat256_128(v_truncsats32to16x8(v93), v91);
        if (*(uint8_t *)&local_1a8[21] == 1) {
                *(uint32_u *)v77 = 0;
            }
            v95 = v_eq64x2(v89, 0);
            v96 = v_truncsats32to16x4(v95);
            v97 = v_truncsats32to16x4((((uint128_t)v96 << 64) | v96) ^ v_eq32x4(v95, v95));
            if (((uint8_t)(v97 >> 32) & 1) != 0) {
                *(uint32_u *)v80 = 0;
            }
            if (((uint8_t)(v97 >> 48) & 1) != 0) {
                *(uint32_u *)v81 = 0;
            }
            v98 = v_eq64x4(v93, v256(0, 0, 0, 0));
            v99 = v_truncsats32to16x8(v98);
            v100 = concat256_128(v99, v99);
            v101 = v_shuffle64x4(v100, v100, 0, 2, 1, 3);
            v102 = v_eq32x4(trunc128_256(v101), trunc128_256(v101));
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v101, 128) ^ v102) >> 32) & 1) != 0) {
                *(uint32_u *)v82 = 0;
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v98, v98, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v102) >> 48) & 1) != 0) {
                *(uint32_u *)v83 = 0;
            }
            if (v44 != NULL) {
                sub_144d9c130(((uint64_t)(v44)));
            }
            *(uint16_u *)&g_148570342 = v47;
            *(ptr_u *)&g_148570338 = v46;
            v45 = *(uint16_u *)&g_148570340;
        }
        *(uint16_u *)&g_148570340 = v45 + 1;
        v103 = ((char *)(v46)) + ((uint32_t)(uint16_t)v45 << 4);
        *(uint32_u *)v103 = 0x2edb4d5;
        *(uint64_u *)(((char *)(v103)) + 8) = v40;
        if (*(uint8_t *)&g_148570330 == 0) {
            v104 = *(uint16_u *)&g_148570340;
            if (v104 != 0) {
                v105 = ((struct s_140a03670_0 *)(*(ptr_u *)&g_148570338));
                sub_140a03670(v105, ((struct s_140a03670_0 *)(((char *)((void *)v105)) + ((uint32_t)v104 << 4))), v104);
            }
            *(uint8_t *)&g_148570330 = 1;
        }
    }
    return;
}

void sub_1415e77f0(uint32_t a1)
{
    int32_t v1, v85;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v18, v22, v25, v27, v30, v32, v35, v37, v40,
        v42, v45, v47, v50, v52, v55, v57, v60, v62, v65, v67, v70, v72, v75, v77;
    struct s_1415e77f0_32 *v13;
    v256_t v14;
    uint16_t v15, v16, v20, v24, v29, v34, v39, v44, v49, v54, v59, v64, v69, v74, v79;
    void *v17, *v19, *v23, *v28, *v33, *v38, *v43, *v48, *v53, *v58, *v63, *v68, *v73, *v78, *v81, *v83;
    uint32_t v21, v26, v31, v36, v41, v46, v51, v56, v61, v66, v71, v76, v80, v82, v84;
    uint8_t local_10a8[112];
    uint8_t local_1038[4096];

    __chkstk();
    if (a1 == 8) {
        v1 = *(uint32_u *)&g_149aae3e8;
        if (v1 >= 1) {
            v2 = (int64_t)v1 << 4;
            v3 = 0;
            v4 = (uint64_t)local_10a8;
            do {
                v5 = v3 + 16;
                *(uint64_u *)v4 = v_sitof32x4((uint128_t)*(uint64_u *)(g_149aae3ec + v3));
                v3 = v5;
                v4 = v4 + 8;
            } while (v2 != v3);
        }
        if (*(uint32_u *)&g_14ab45ee4 == 0) {
            v6 = 0;
            v7 = v1;
        } else {
            v8 = *(uint64_u *)strcpy_s;
            v9 = 0;
            v10 = (uint64_t)local_1038;
            v6 = 0;
            do {
                v11 = *(uint64_u *)&g_14ab45ee8 + v9;
                v12 = *(uint64_u *)v11;
                ((fn_t)v8)(v10, 64, *(int8_t *)(v11 + 15) < 0 ? v11 : (v12 == 0 ? (uint64_t)&g_14678d1bb : v12));
                v6 = v6 + 1;
                v9 = v9 + 16;
                v10 = v10 + 64;
            } while (v6 < *(uint32_u *)&g_14ab45ee4);
            v7 = *(uint32_u *)&g_149aae3e8;
        }
        sub_141dd52a0((uint32_t)v6, local_1038, *(uint32_u *)&g_14ab4bad0, v7, ((uint64_t)(local_10a8)));
    } else if (a1 == 32) {
        *(uint32_u *)&g_14ab4bb0c = 0xffffffff;
        *(uint64_u *)&g_14ab4bb10 = 0;
        *(uint8_t *)&g_14ab4bb18 = 0;
        *(uint64_u *)&g_14ab4bb1c = 0xffffffffffffffff;
        *(uint16_u *)&g_14ab4be08 = 0;
        *(uint64_u *)&g_14ab4bb24 = 0;
        *(uint16_u *)&g_14ab4bb2c = 0;
        *(uint64_u *)&g_14ab4bd64 = 0xffffffff;
        *(uint32_u *)&g_14ab4be0c = 0;
        *(uint32_u *)&g_14ab4bad4 = 0xffffffff;
        *(uint8_t *)&g_14ab4be18 = 0;
        *(uint64_u *)&g_14ab4be24 = 0xffffffffffffffff;
        *(uint64_u *)&g_14ab4bb04 = 0x3f800000ffffffff;
        *(uint16_u *)&g_14ab4be2c = 256;
        sub_1412b7cc0(local_1038, ((void *)("Weather_LUT_T%c_H%c")), 76, 76);
        sub_144fc2180(0, local_1038);
        sub_1412b7cc0(local_1038, ((void *)("Weather_LUT_T%c_H%c")), 76, 77);
        sub_144fc2180(0, local_1038);
        sub_1412b7cc0(local_1038, ((void *)("Weather_LUT_T%c_H%c")), 76, 72);
        sub_144fc2180(0, local_1038);
        sub_1412b7cc0(local_1038, ((void *)("Weather_LUT_T%c_H%c")), 77, 76);
        sub_144fc2180(0, local_1038);
        sub_1412b7cc0(local_1038, ((void *)("Weather_LUT_T%c_H%c")), 77, 77);
        sub_144fc2180(0, local_1038);
        sub_1412b7cc0(local_1038, ((void *)("Weather_LUT_T%c_H%c")), 77, 72);
        sub_144fc2180(0, local_1038);
        sub_1412b7cc0(local_1038, ((void *)("Weather_LUT_T%c_H%c")), 72, 76);
        sub_144fc2180(0, local_1038);
        sub_1412b7cc0(local_1038, ((void *)("Weather_LUT_T%c_H%c")), 72, 77);
        sub_144fc2180(0, local_1038);
        sub_1412b7cc0(local_1038, ((void *)("Weather_LUT_T%c_H%c")), 72, 72);
        sub_144fc2180(0, local_1038);
    } else if (a1 == 2) {
        sub_145b4b6d0();
        sub_141e0bac0(((void *)(&g_1465d9a20)));
        sub_141b37510(25, &g_149aa5450, 2);
        *(uint64_u *)&g_14ab4bb04 = 0x3f800000ffffffff;
        *(uint64_u *)&g_14ab4bb10 = 0;
        *(uint32_u *)&g_14ab4bb0c = 0xffffffff;
        *(uint8_t *)&g_14ab4bb18 = 0;
        *(uint64_u *)&g_14ab4bb1c = 0xffffffffffffffff;
        *(uint16_u *)&g_14ab4be08 = 0;
        *(uint64_u *)&g_14ab4bb30 = 0;
        *(uint64_u *)&g_14ab4bb24 = 0;
        *(uint16_u *)&g_14ab4bb2c = 0;
        *(uint64_u *)&g_14ab4bd64 = 0xffffffff;
        *(uint32_u *)&g_14ab4be0c = 0;
        v13 = (struct s_1415e77f0_32 *)sub_14504c1b0();
        v14 = *(v256_t *)&g_14617b8e0;
        *(uint32_u *)&g_14ab4be1c = v13->f0x1cc_32;
        *(uint32_u *)&g_14ab4bad4 = 0xffffffff;
        *(uint8_t *)&g_14ab4be18 = 0;
        *(uint32_u *)&g_14ab4be28 = 0xffffffff;
        *(uint16_u *)&g_14ab4be2c = 256;
        *(uint64_u *)&g_14ab4be20 = 0xffffffff3f800000;
        *(uint64_u *)&g_14ab4bb38 = 0;
        *(uint64_u *)&g_14ab4bb4c = 0;
        *(v256_t *)&g_14ab4bae0 = v14;
        sub_1452aa980(((struct s_1404952e0_0 *)(&g_14ab4bd80)));
        *(uint32_u *)&g_14ab4bdd0 = *(uint32_u *)&g_14ab4bac8 * 1000 + 999;
        v15 = *(uint16_u *)&g_14ab4bd78;
        v16 = *(uint16_u *)&g_14ab4bd7a;
        v17 = *(ptr_u *)&g_14ab4bd70;
        if (__builtin_expect(!!(v15 != v16), 1)) {
            v18 = v15;
            v19 = v17;
            v20 = v16;
        } else {
            v19 = (void *)sub_144d9c140(4, ((uint64_t)v15 << 2) + 64);
            if (v15 != 0) {
                memcpy(v19, v17, (uint32_t)v15 << 2);
            }
            v20 = (uint64_t)v15 + 16;
            if (v17 != NULL) {
                sub_144d9c130(((uint64_t)(v17)));
            }
            *(uint16_u *)&g_14ab4bd7a = v20;
            *(ptr_u *)&g_14ab4bd70 = v19;
            v18 = *(uint16_u *)&g_14ab4bd78;
        }
        v21 = v18 + 1;
        *(uint16_u *)&g_14ab4bd78 = v21;
        *(uint32_u *)(((char *)(v19)) + ((uint64_t)(uint16_t)v18 << 2)) = 250;
        if ((uint16_t)v21 != v20) {
            v22 = v21;
            v23 = v19;
            v24 = v20;
        } else {
            v25 = v20;
            v24 = v25 + 16;
            v23 = (void *)sub_144d9c140(4, (v25 << 2) + 64);
            if (__builtin_expect(!!(v20 != 0), 0)) {
                memcpy(v23, v19, (uint32_t)v20 << 2);
            }
            sub_144d9c130(((uint64_t)(v19)));
            *(uint16_u *)&g_14ab4bd7a = v24;
            *(ptr_u *)&g_14ab4bd70 = v23;
            v22 = *(uint16_u *)&g_14ab4bd78;
        }
        v26 = v22 + 1;
        *(uint16_u *)&g_14ab4bd78 = v26;
        *(uint32_u *)(((char *)(v23)) + ((uint64_t)(uint16_t)v22 << 2)) = 20;
        if ((uint16_t)v26 != v24) {
            v27 = v26;
            v28 = v23;
            v29 = v24;
        } else {
            v30 = v24;
            v29 = v30 + 16;
            v28 = (void *)sub_144d9c140(4, (v30 << 2) + 64);
            if (__builtin_expect(!!(v24 != 0), 0)) {
                memcpy(v28, v23, (uint32_t)v24 << 2);
            }
            sub_144d9c130(((uint64_t)(v23)));
            *(uint16_u *)&g_14ab4bd7a = v29;
            *(ptr_u *)&g_14ab4bd70 = v28;
            v27 = *(uint16_u *)&g_14ab4bd78;
        }
        v31 = v27 + 1;
        *(uint16_u *)&g_14ab4bd78 = v31;
        *(uint32_u *)(((char *)(v28)) + ((uint64_t)(uint16_t)v27 << 2)) = 21;
        if ((uint16_t)v31 != v29) {
            v32 = v31;
            v33 = v28;
            v34 = v29;
        } else {
            v35 = v29;
            v34 = v35 + 16;
            v33 = (void *)sub_144d9c140(4, (v35 << 2) + 64);
            if (__builtin_expect(!!(v29 != 0), 0)) {
                memcpy(v33, v28, (uint32_t)v29 << 2);
            }
            sub_144d9c130(((uint64_t)(v28)));
            *(uint16_u *)&g_14ab4bd7a = v34;
            *(ptr_u *)&g_14ab4bd70 = v33;
            v32 = *(uint16_u *)&g_14ab4bd78;
        }
        v36 = v32 + 1;
        *(uint16_u *)&g_14ab4bd78 = v36;
        *(uint32_u *)(((char *)(v33)) + ((uint64_t)(uint16_t)v32 << 2)) = 22;
        if ((uint16_t)v36 != v34) {
            v37 = v36;
            v38 = v33;
            v39 = v34;
        } else {
            v40 = v34;
            v39 = v40 + 16;
            v38 = (void *)sub_144d9c140(4, (v40 << 2) + 64);
            if (__builtin_expect(!!(v34 != 0), 0)) {
                memcpy(v38, v33, (uint32_t)v34 << 2);
            }
            sub_144d9c130(((uint64_t)(v33)));
            *(uint16_u *)&g_14ab4bd7a = v39;
            *(ptr_u *)&g_14ab4bd70 = v38;
            v37 = *(uint16_u *)&g_14ab4bd78;
        }
        v41 = v37 + 1;
        *(uint16_u *)&g_14ab4bd78 = v41;
        *(uint32_u *)(((char *)(v38)) + ((uint64_t)(uint16_t)v37 << 2)) = 23;
        if ((uint16_t)v41 != v39) {
            v42 = v41;
            v43 = v38;
            v44 = v39;
        } else {
            v45 = v39;
            v44 = v45 + 16;
            v43 = (void *)sub_144d9c140(4, (v45 << 2) + 64);
            if (__builtin_expect(!!(v39 != 0), 0)) {
                memcpy(v43, v38, (uint32_t)v39 << 2);
            }
            sub_144d9c130(((uint64_t)(v38)));
            *(uint16_u *)&g_14ab4bd7a = v44;
            *(ptr_u *)&g_14ab4bd70 = v43;
            v42 = *(uint16_u *)&g_14ab4bd78;
        }
        v46 = v42 + 1;
        *(uint16_u *)&g_14ab4bd78 = v46;
        *(uint32_u *)(((char *)(v43)) + ((uint64_t)(uint16_t)v42 << 2)) = 24;
        if ((uint16_t)v46 != v44) {
            v47 = v46;
            v48 = v43;
            v49 = v44;
        } else {
            v50 = v44;
            v49 = v50 + 16;
            v48 = (void *)sub_144d9c140(4, (v50 << 2) + 64);
            if (__builtin_expect(!!(v44 != 0), 0)) {
                memcpy(v48, v43, (uint32_t)v44 << 2);
            }
            sub_144d9c130(((uint64_t)(v43)));
            *(uint16_u *)&g_14ab4bd7a = v49;
            *(ptr_u *)&g_14ab4bd70 = v48;
            v47 = *(uint16_u *)&g_14ab4bd78;
        }
        v51 = v47 + 1;
        *(uint16_u *)&g_14ab4bd78 = v51;
        *(uint32_u *)(((char *)(v48)) + ((uint64_t)(uint16_t)v47 << 2)) = 25;
        if ((uint16_t)v51 != v49) {
            v52 = v51;
            v53 = v48;
            v54 = v49;
        } else {
            v55 = v49;
            v54 = v55 + 16;
            v53 = (void *)sub_144d9c140(4, (v55 << 2) + 64);
            if (__builtin_expect(!!(v49 != 0), 0)) {
                memcpy(v53, v48, (uint32_t)v49 << 2);
            }
            sub_144d9c130(((uint64_t)(v48)));
            *(uint16_u *)&g_14ab4bd7a = v54;
            *(ptr_u *)&g_14ab4bd70 = v53;
            v52 = *(uint16_u *)&g_14ab4bd78;
        }
        v56 = v52 + 1;
        *(uint16_u *)&g_14ab4bd78 = v56;
        *(uint32_u *)(((char *)(v53)) + ((uint64_t)(uint16_t)v52 << 2)) = 178;
        if ((uint16_t)v56 != v54) {
            v57 = v56;
            v58 = v53;
            v59 = v54;
        } else {
            v60 = v54;
            v59 = v60 + 16;
            v58 = (void *)sub_144d9c140(4, (v60 << 2) + 64);
            if (__builtin_expect(!!(v54 != 0), 0)) {
                memcpy(v58, v53, (uint32_t)v54 << 2);
            }
            sub_144d9c130(((uint64_t)(v53)));
            *(uint16_u *)&g_14ab4bd7a = v59;
            *(ptr_u *)&g_14ab4bd70 = v58;
            v57 = *(uint16_u *)&g_14ab4bd78;
        }
        v61 = v57 + 1;
        *(uint16_u *)&g_14ab4bd78 = v61;
        *(uint32_u *)(((char *)(v58)) + ((uint64_t)(uint16_t)v57 << 2)) = 3;
        if ((uint16_t)v61 != v59) {
            v62 = v61;
            v63 = v58;
            v64 = v59;
        } else {
            v65 = v59;
            v64 = v65 + 16;
            v63 = (void *)sub_144d9c140(4, (v65 << 2) + 64);
            if (__builtin_expect(!!(v59 != 0), 0)) {
                memcpy(v63, v58, (uint32_t)v59 << 2);
            }
            sub_144d9c130(((uint64_t)(v58)));
            *(uint16_u *)&g_14ab4bd7a = v64;
            *(ptr_u *)&g_14ab4bd70 = v63;
            v62 = *(uint16_u *)&g_14ab4bd78;
        }
        v66 = v62 + 1;
        *(uint16_u *)&g_14ab4bd78 = v66;
        *(uint32_u *)(((char *)(v63)) + ((uint64_t)(uint16_t)v62 << 2)) = 186;
        if ((uint16_t)v66 != v64) {
            v67 = v66;
            v68 = v63;
            v69 = v64;
        } else {
            v70 = v64;
            v69 = v70 + 16;
            v68 = (void *)sub_144d9c140(4, (v70 << 2) + 64);
            if (__builtin_expect(!!(v64 != 0), 0)) {
                memcpy(v68, v63, (uint32_t)v64 << 2);
            }
            sub_144d9c130(((uint64_t)(v63)));
            *(uint16_u *)&g_14ab4bd7a = v69;
            *(ptr_u *)&g_14ab4bd70 = v68;
            v67 = *(uint16_u *)&g_14ab4bd78;
        }
        v71 = v67 + 1;
        *(uint16_u *)&g_14ab4bd78 = v71;
        *(uint32_u *)(((char *)(v68)) + ((uint64_t)(uint16_t)v67 << 2)) = 1293;
        if ((uint16_t)v71 != v69) {
            v72 = v71;
            v73 = v68;
            v74 = v69;
        } else {
            v75 = v69;
            v74 = v75 + 16;
            v73 = (void *)sub_144d9c140(4, (v75 << 2) + 64);
            if (__builtin_expect(!!(v69 != 0), 0)) {
                memcpy(v73, v68, (uint32_t)v69 << 2);
            }
            sub_144d9c130(((uint64_t)(v68)));
            *(uint16_u *)&g_14ab4bd7a = v74;
            *(ptr_u *)&g_14ab4bd70 = v73;
            v72 = *(uint16_u *)&g_14ab4bd78;
        }
        v76 = v72 + 1;
        *(uint16_u *)&g_14ab4bd78 = v76;
        *(uint32_u *)(((char *)(v73)) + ((uint64_t)(uint16_t)v72 << 2)) = 1305;
        if ((uint16_t)v76 != v74) {
            v77 = v76;
            v78 = v73;
        } else {
            v78 = (void *)sub_144d9c140(4, ((uint64_t)v74 << 2) + 64);
            if (v74 != 0) {
                memcpy(v78, v73, (uint32_t)v74 << 2);
            }
            sub_144d9c130(((uint64_t)(v73)));
            *(uint16_u *)&g_14ab4bd7a = v74 + 16;
            *(ptr_u *)&g_14ab4bd70 = v78;
            v77 = *(uint16_u *)&g_14ab4bd78;
        }
        v79 = (uint16_t)v77 + 1;
        v80 = (v77 & 0xffffffffffff0000) | v79;
        *(uint16_u *)&g_14ab4bd78 = v79;
        *(uint32_u *)(((char *)(v78)) + ((uint64_t)(uint16_t)v77 << 2)) = 1304;
        if ((uint16_t)v77 != 0xffff) {
            v81 = *(ptr_u *)&g_14ab7ed20;
            v82 = 0;
            do {
                v83 = ((char *)(v81)) + (int64_t)*(int32_u *)(((char *)(v78)) + ((uint64_t)v82 << 2)) * 24;
                if (*(uint32_u *)(((char *)(v83)) + 20) == 0 || *(uint32_u *)(((char *)(v83)) + 12) == 0) {
                    v84 = v80 - 1;
                    *(uint16_u *)&g_14ab4bd78 = v84;
                    *(uint32_u *)(((char *)(v78)) + ((uint64_t)(v82 & 0xffff) << 2)) = *(uint32_u *)(((char *)(v78)) + ((uint64_t)(v84 & 0xffff) << 2));
                    v82 = v82 - 1;
                    v80 = v84;
                }
                v85 = v82 + 1;
                v82 = v85;
            } while ((int32_t)v82 < (uint16_t)v80);
        }
        *(uint64_u *)&g_14ab4be00 = 0;
        *(v256_t *)&g_14ab4bde0 = v256(0, 0, 0, 0);
    }
    *(uint32_u *)&g_14ab4e6b8 = 0;
    *(uint64_u *)&g_14ab4beb0 = 0;
    *(uint64_u *)&g_14ab4bb58 = 0;
    return;
}

void sub_1415e82b0(uint32_t a1)
{
    uint128_t xmm7;
    uint128_t xmm6;
    struct s_1415e82b0_37 *v1;
    uint32_t v2, v4, v76, v78;
    uint64_t v3, v7, v13, v20, v21, v22, v28, v29, v30, v34, v44, v47, v48, v49, v53, v54, v55, v58, v66,
        v74, v75, v81;
    struct s_1415e82b0_38 *v5;
    void *v6;
    uint128_t v8, v11, v12, v14, v15, v16, v17, v18, v19, v27, v31, v37, v39, v52, v56, v61;
    v256_t v9, v10, v23, v24, v25, v26, v32, v33, v35, v36, v38, v40, v41, v42, v43, v45, v46, v50, v51,
        v57, v59, v60, v62, v63, v64, v65, v67, v68, v69, v70, v82, v83;
    struct s_1415e6800_0 *v71;
    struct class_1461d17f0 *v72;
    struct s_1415e82b0_34 *v73;
    struct s_1415e82b0_35 *v77;
    struct s_1415e82b0_36 *v79;
    uint16_t v80;
    uint64_t local_220;
    uint8_t local_218[16];
    uint8_t local_208[24];
    uint8_t local_1f0[24];
    uint8_t local_1d8[37];
    uint8_t local_1b0[37];
    uint8_t local_188[128];
    uint8_t local_108[64];

    if (__builtin_expect(!!(a1 == 32), 0)) {
        v1 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
        sub_1401bd1f0(((struct s_140008d40_0 *)(local_108)), 0, 0);
        *(uint64_u *)&local_108[29] = 0;
        *(uint64_u *)&local_108[24] = 0;
        *(uint32_u *)&local_108[37] = 1;
        *(uint8_t *)&local_108[41] = 1;
        *(uint64_u *)&local_108[44] = 0;
        *(uint64_u *)&local_108[56] = 0;
        *(v256_u *)local_188 = v256(0, 0, 0, 0);
        *(v256_u *)&local_188[32] = v256(0, 0, 0, 0);
        *(v256_u *)&local_188[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_188[96] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_108[16] = 0xffffffff000000f6;
        v2 = v1->f0x4_32 + 1;
        v3 = 0xffffffffffffff40;
        for (;;) {
            v4 = v2 - 1;
            if (v2 == 1) {
                v5 = ((struct s_140061300_0 *)(((char *)((void *)v1)) + 96));
                break;
            }
            v6 = (void *)v1->f0x8_64;
            v7 = v3 + 192;
            if (*(uint32_u *)(((char *)(v6)) + v3 + 336) == 246) {
                v5 = ((struct s_140061300_0 *)(((char *)(v6)) + v7));
                break;
            }
            v2 = v4;
            v3 = v7;
        }
        sub_1403c9020(((struct s_140008d40_0 *)(local_108)));
        if (__builtin_expect(!!(v5->f0x94_32 != -1), 0)) {
            sub_145b6efb0(v5);
        }
        sub_1439d2d90();
        sub_144056350();
        memset(&g_14a49c560, 0, 4998);
        v8 = v_eq32x4(xmm6, xmm6);
        v9 = concat256_128(__clobbered_ymm7h, xmm7);
        v10 = v_eq32x8(v9, v9);
        v11 = u128(0x1, 0x0);
        v12 = u128(0x3, 0x2);
        v13 = 0;
        v14 = u128(0x5, 0x4);
        v15 = u128(0x7, 0x6);
        v16 = u128(0xd, 0xc);
        v17 = u128(0xf, 0xe);
        v18 = u128(0x9, 0x8);
        v19 = u128(0xb, 0xa);
        do {
            v20 = v_truncsats32to16x4(v_sgt64x2(v11 ^ u128(0x8000000000000000, 0x8000000000000000), u128(0x80000000000009c2, 0x80000000000009c2)));
            v21 = v_truncsats32to16x4((((uint128_t)v20 << 64) | v20) ^ v8);
            v22 = v_truncsats16to8x8(((uint128_t)v21 << 64) | v21);
            v23 = concat256_128(v12, v11);
            v24 = v_sub64x4(v23, v10);
            if (((uint8_t)v22 & 1) != 0) {
                *(uint16_u *)(g_14a49d8e8 + (v13 << 1)) = trunc16_256(v24);
            }
            if (__builtin_expect(!!(((uint8_t)(v22 >> 8) & 1) != 0), 0)) {
                *(uint16_u *)(g_14a49d8ea + (v13 << 1)) = extract16_256(v24, 64);
            }
            v25 = xor256(v23, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v26 = v_slt64x4(v25, v256(0x80000000000009c3, 0x80000000000009c3, 0x80000000000009c3, 0x80000000000009c3));
            v27 = extract32_256(v_shuffle16x16(v26, v26, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v28 = v_truncsats32to16x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0));
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v28 << 64) | v28) >> 16) & 1) != 0) {
                *(uint16_u *)(g_14a49d8ec + (v13 << 1)) = extract16_256(v24, 128);
            }
            v29 = v_truncsats32to16x4(extract128_256(v_sgt64x4(v25, v256(0x80000000000009c2, 0x80000000000009c2, 0x80000000000009c2, 0x80000000000009c2)), 128));
            v30 = v_truncsats32to16x4((((uint128_t)v29 << 64) | v29) ^ v8);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v30 << 64) | v30) >> 24) & 1) != 0) {
                *(uint16_u *)(g_14a49d8ee + (v13 << 1)) = extract16_256(v24, 192);
            }
            v31 = v14 ^ u128(0x8000000000000000, 0x8000000000000000);
            v32 = concat256_128(v15, v14);
            v33 = v_sub64x4(v32, v10);
            v34 = v_truncsats32to16x4(v_sgt64x2(v31, u128(0x80000000000009c2, 0x80000000000009c2)));
            v35 = zext256_128((((uint128_t)v34 << 64) | v34) ^ v8);
            v36 = concat256_128(v17, v16);
            v37 = v_truncsats32to16x8(v36);
            v38 = concat256_128(v37, v_truncsats32to16x8(v_shuffle64x4(v35, v35, 1, 1, 1, 1)));
            if (((uint8_t)v_truncsats16to8x8(extract128_256(v_shuffle64x4(v38, v38, 0, 2, 1, 3), 128)) & 1) != 0) {
                *(uint16_u *)(g_14a49d8f0 + (v13 << 1)) = trunc16_256(v33);
            }
            v39 = v_slt64x2(v31, u128(0x80000000000009c3, 0x80000000000009c3));
            v40 = zext256_128(v_shuffle16x8(v39, v39, 0, 1, 2, 3, 4, 5, 4, 6));
            v41 = concat256_128(v37, v_truncsats32to16x8(v_shuffle64x4(v40, v40, 1, 1, 1, 1)));
            if (__builtin_expect(!!(((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v41, v41, 0, 2, 1, 3), 128)) >> 8) & 1) != 0), 0)) {
                *(uint16_u *)(g_14a49d8f2 + (v13 << 1)) = extract16_256(v33, 64);
            }
            v42 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v32, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v256(0x80000000000009c2, 0x80000000000009c2, 0x80000000000009c2, 0x80000000000009c2))), v37);
            v43 = concat256_128(v37, v_truncsats32to16x8(xor256(v_shuffle64x4(v42, v42, 0, 2, 1, 3), v10)));
            v44 = v_truncsats16to8x8(extract128_256(v_shuffle64x4(v43, v43, 0, 2, 1, 3), 128));
            if (((uint8_t)(v44 >> 16) & 1) != 0) {
                *(uint16_u *)(g_14a49d8f4 + (v13 << 1)) = extract16_256(v33, 128);
            }
            if (__builtin_expect(!!(((uint8_t)(v44 >> 24) & 1) != 0), 0)) {
                *(uint16_u *)(g_14a49d8f6 + (v13 << 1)) = extract16_256(v33, 192);
            }
            v45 = concat256_128(v19, v18);
            v46 = v_sub64x4(v45, v10);
            v47 = v_truncsats32to16x4(v_sgt64x2(v18 ^ u128(0x8000000000000000, 0x8000000000000000), u128(0x80000000000009c2, 0x80000000000009c2)));
            v48 = v_truncsats32to16x4((((uint128_t)v47 << 64) | v47) ^ v8);
            v49 = v_truncsats16to8x8(((uint128_t)v48 << 64) | v48);
            if (((uint8_t)(v49 >> 32) & 1) != 0) {
                *(uint16_u *)(g_14a49d8f8 + (v13 << 1)) = trunc16_256(v46);
            }
            if (((uint8_t)(v49 >> 40) & 1) != 0) {
                *(uint16_u *)(g_14a49d8fa + (v13 << 1)) = extract16_256(v46, 64);
            }
            v50 = xor256(v45, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v51 = v_slt64x4(v50, v256(0x80000000000009c3, 0x80000000000009c3, 0x80000000000009c3, 0x80000000000009c3));
            v52 = extract32_256(v_shuffle16x16(v51, v51, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v53 = v_truncsats32to16x4(v_shuffle32x4(v52, v52, 0, 0, 0, 0));
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v53 << 64) | v53) >> 48) & 1) != 0) {
                *(uint16_u *)(g_14a49d8fc + (v13 << 1)) = extract16_256(v46, 128);
            }
            v54 = v_truncsats32to16x4(extract128_256(v_sgt64x4(v50, v256(0x80000000000009c2, 0x80000000000009c2, 0x80000000000009c2, 0x80000000000009c2)), 128));
            v55 = v_truncsats32to16x4((((uint128_t)v54 << 64) | v54) ^ v8);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v55 << 64) | v55) >> 56) & 1) != 0) {
                *(uint16_u *)(g_14a49d8fe + (v13 << 1)) = extract16_256(v46, 192);
            }
            v56 = v16 ^ u128(0x8000000000000000, 0x8000000000000000);
            v57 = v_sub64x4(v36, v10);
            v58 = v_truncsats32to16x4(v_sgt64x2(v56, u128(0x80000000000009c2, 0x80000000000009c2)));
            v59 = zext256_128((((uint128_t)v58 << 64) | v58) ^ v8);
            v60 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v59, v59, 1, 1, 1, 1)), v37);
            if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v60, v60, 0, 2, 1, 3), 128)) >> 32) & 1) != 0) {
                *(uint16_u *)(g_14a49d900 + (v13 << 1)) = trunc16_256(v57);
            }
            v61 = v_slt64x2(v56, u128(0x80000000000009c3, 0x80000000000009c3));
            v62 = zext256_128(v_shuffle16x8(v61, v61, 0, 1, 2, 3, 4, 5, 4, 6));
            v63 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v62, v62, 1, 1, 1, 1)), v37);
            if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v63, v63, 0, 2, 1, 3), 128)) >> 40) & 1) != 0) {
                *(uint16_u *)(g_14a49d902 + (v13 << 1)) = extract16_256(v57, 64);
            }
            v64 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v36, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v256(0x80000000000009c2, 0x80000000000009c2, 0x80000000000009c2, 0x80000000000009c2))), v37);
            v65 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v64, v64, 0, 2, 1, 3), v10)), v37);
            v66 = v_truncsats16to8x8(extract128_256(v_shuffle64x4(v65, v65, 0, 2, 1, 3), 128));
            if (((uint8_t)(v66 >> 48) & 1) != 0) {
                *(uint16_u *)(g_14a49d904 + (v13 << 1)) = extract16_256(v57, 128);
            }
            if (((uint8_t)(v66 >> 56) & 1) != 0) {
                *(uint16_u *)(g_14a49d906 + (v13 << 1)) = extract16_256(v57, 192);
            }
            v67 = v_add64x4(v23, v256(0x10, 0x10, 0x10, 0x10));
            v68 = v_add64x4(v32, v256(0x10, 0x10, 0x10, 0x10));
            v69 = v_add64x4(v45, v256(0x10, 0x10, 0x10, 0x10));
            v70 = v_add64x4(v36, v256(0x10, 0x10, 0x10, 0x10));
            v11 = trunc128_256(v67);
            v12 = extract128_256(v67, 128);
            v13 = v13 + 16;
            v14 = trunc128_256(v68);
            v15 = extract128_256(v68, 128);
            v16 = trunc128_256(v70);
            v17 = extract128_256(v70, 128);
            v18 = trunc128_256(v69);
            v19 = extract128_256(v69, 128);
        } while (v13 != 2512);
        *(uint16_u *)&g_14a49ec6e = 0xffff;
        *(uint16_u *)&g_14a49d8e6 = 0;
        *(uint32_u *)&g_14a49ec70 = 0;
    } else {
        if (__builtin_expect(!!(a1 != 2), 0)) {
            return;
        }
        *(ptr_u *)local_1b0 = (void *)&g_14909eb20;
        *(uint64_u *)&local_1b0[8] = 160;
        *(uint128_u *)&local_1b0[16] = 0;
        *(uint64_u *)&local_1b0[29] = 0;
        *(uint64_u *)&g_14a21b770 = sub_141e09d50(8, 20, ((uint64_t)(local_1b0)));
        *(ptr_u *)local_1d8 = (void *)&g_146be1d20;
        *(uint64_u *)&local_1d8[8] = 72;
        *(uint128_u *)&local_1d8[16] = 0;
        *(uint64_u *)&local_1d8[29] = 0;
        *(uint64_u *)&g_14a21b778 = sub_1415ec7a0(36, ((uint64_t)(local_1d8)));
        v71 = (struct s_1415e6800_0 *)sub_144f97130(64);
        if (v71 != NULL) {
            *(v256_u *)(((char *)((void *)v71)) + 32) = v256(0, 0, 0, 0);
            *(v256_u *)v71 = v256(0, 0, 0, 0);
            sub_14002fc20(v71);
        }
        *(ptr_u *)&g_14a21ffb0 = v71;
        v72 = (struct class_1461d17f0 *)sub_144f97130(64);
        if (v72 != NULL) {
            if (*(int32_u *)&g_149e4ec40 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                sub_1455db8cc(&g_149e4ec40);
                if (*(uint32_u *)&g_149e4ec40 == -1) {
                    sub_1455db934(&g_149e4ec40);
                }
            }
            v72->f0x8_64 = (uint64_t)&g_146d7a568;
            *(uint128_u *)(((char *)((void *)v72)) + 16) = 0;
            v72->f0x20_64 = 0;
            v72->f0x28_64 = 1120;
            v72->f0x30_64 = 0;
            v72->f0x38_8 = 0;
            v72->vt = ((struct class_1461d17f0_vtbl *)((void *)&g_1461d17f0));
            sub_1415dd880(((struct class_14618dfd0 *)(v72)), 64, 16);
            v71 = ((struct s_140a8c260_32 *)(*(ptr_u *)&g_14a21ffb0));
        }
        *(ptr_u *)&g_14a3b85c0 = v72;
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1415e6800)(v71, 2, 2500, 384, 2, 0, 8, 45, 0)   == 0) {
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 1)) {
                v73 = ((struct s_140054df0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                v73->f0x1440_8 = 1;
                v74 = sub_1400063f0();
                v73->f0x1438_64 = v74;
            } else {
                v74 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v74 != -1) {
                __trap("bp");
            }
        }
        v75 = *(uint32_u *)&g_14a3b9614;
        v76 = 2500;
        do {
            v77 = (struct s_1415e82b0_35 *)sub_144f97130(192);
            if (v77 != NULL) {
                *(v256_u *)v77 = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)((void *)v77)) + 160) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)((void *)v77)) + 128) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)((void *)v77)) + 96) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)((void *)v77)) + 64) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)((void *)v77)) + 32) = v256(0, 0, 0, 0);
                v77->f0x4_32 = 0x1ffff;
                v77->f0x10_32 = 0xffffffff;
                v77->f0xa4_8 = 255;
            }
            v78 = v75 + 1;
            *(uint32_u *)&g_14a3b9614 = v78;
            *(ptr_u *)(g_14a3b9618 + ((uint64_t)(uint32_t)v75 << 3)) = v77;
            v75 = v78;
            v76 = v76 - 1;
        } while (v76 != 0);
        v79 = (struct s_1415e82b0_36 *)sub_141adcc20(((void *)("vfx_decal_standard_new")), 0);
        *(ptr_u *)&g_14a49c308 = v79;
        v80 = v79->f0xcf8_16;
        *(uint8_t *)&g_14a49c31b = (uint8_t)sub_144f28cd0(((void *)(v79->f0xc80_64)), v80, 0x25e03e7b);
        *(uint8_t *)&g_14a49c310 = (uint8_t)sub_144f28cd0(((void *)(v79->f0xc80_64)), v80, 0xa1a4c059);
        *(uint8_t *)&g_14a49c311 = (uint8_t)sub_144f28cd0(((void *)(v79->f0xc80_64)), v80, 0x6607fbac);
        *(uint8_t *)&g_14a49c312 = (uint8_t)sub_144f28cd0(((void *)(v79->f0xc80_64)), v80, 0x5df8b652);
        *(uint8_t *)&g_14a49c313 = (uint8_t)sub_144f28cd0(((void *)(v79->f0xc80_64)), v80, 0xca137930);
        *(uint8_t *)&g_14a49c314 = (uint8_t)sub_144f28cd0(((void *)(v79->f0xc80_64)), v80, 0xb869e782);
        *(uint8_t *)&g_14a49c315 = (uint8_t)sub_144f28cd0(((void *)(v79->f0xc80_64)), v80, 0x3ceab933);
        *(uint8_t *)&g_14a49c31c = (uint8_t)sub_144f28cd0(((void *)(v79->f0xc80_64)), v80, 0x92e88af);
        *(uint8_t *)&g_14a49c31d = (uint8_t)sub_144f28cd0(((void *)(v79->f0xc80_64)), v80, 0x1698b90a);
        *(uint8_t *)&g_14a49c31e = (uint8_t)sub_144f28cd0(((void *)(v79->f0xc80_64)), v80, 0x996d3cab);
        *(uint8_t *)&g_14a49c31f = (uint8_t)sub_144f28cd0(((void *)(v79->f0xc80_64)), v80, 0x9e2b127);
        *(uint16_u *)&g_14a49c320 = (uint16_t)((int32_t (*)(FD_ANYARGS))sub_1408e8930)(0x6bef339f, 0, 39);
        *(uint16_u *)&g_14a49c322 = (uint16_t)sub_1408e8930(0x378fd658, 0);
        *(uint16_u *)&g_14a49c324 = (uint16_t)sub_1408e8930(0xdbb6d7f1, 0);
        *(uint16_u *)&g_14a49c326 = (uint16_t)sub_1408e8930(0x5fe3ea8c, 0);
        *(uint16_u *)&g_14a49c328 = (uint16_t)sub_1408e8930(0x373506ca, 0);
        *(uint16_u *)&g_14a49c32a = (uint16_t)sub_1408e8930(0xa5faaff6, 0);
        v81 = sub_1408e8930(0x57418052, 0);
        v82 = *(v256_t *)&g_146175f00;
        v83 = *(v256_t *)&g_14616fcc0;
        *(uint16_u *)&g_14a49c32c = v81;
        *(uint32_u *)local_188 = 256;
        *(v256_u *)&local_188[4] = v82;
        *(v256_u *)&local_188[36] = v83;
        *(uint16_u *)&g_14a49c32e = (uint16_t)sub_141819250(((struct s_1400df830_33 *)(local_188)));
        *(uint8_t *)local_1f0 = 1;
        *(uint64_u *)&local_1f0[14] = 0;
        *(uint16_u *)&local_1f0[22] = 257;
        *(uint32_u *)&local_1f0[1] = 0x37010700;
        *(uint64_u *)&local_1f0[5] = 0x101010601010100;
        *(uint8_t *)&local_1f0[13] = 6;
        *(uint16_u *)&g_14a49c330 = (uint16_t)sub_1411bc610(((struct s_140001830_35 *)(local_1f0)));
        local_220 = 0x7001880700000300;
        *(uint64_u *)&g_14a49c338 = ((uint64_u)(sub_140b5afd0(((struct s_140008d40_0 *)(&local_220)), 2, 1, 0)));
        *(uint64_u *)local_208 = 0x101ffff00070001;
        *(uint64_u *)&local_208[14] = 0;
        *(uint16_u *)&local_208[22] = 257;
        *(uint16_u *)&local_208[8] = 769;
        *(uint32_u *)&local_208[10] = *(uint32_u *)&local_208[6];
        *(uint16_u *)&g_14a49c316 = (uint16_t)sub_1411bc610(((struct s_140001830_35 *)(local_208)));
        *(uint8_t *)&local_208[2] = 4;
        *(uint16_u *)&g_14a49c318 = (uint16_t)sub_1411bc610(((struct s_140001830_35 *)(local_208)));
        *(uint16_u *)local_218 = 515;
        *(uint8_t *)&local_218[2] = 1;
        *(uint64_u *)&local_218[3] = 0;
        *(uint8_t *)&local_218[11] = 0;
        *(uint32_u *)&local_218[12] = 257;
        *(uint8_t *)&g_14a49c31a = (uint8_t)sub_1411bc650(((struct s_1411bcd00_0 *)(local_218)));
        sub_1415de620(0xa6b36a18, 0x1000002);
        sub_1439d6110();
    }
    return;
}

void sub_1415e8e00(void)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v34;
    uint32_t v33;

    if (*(uint8_t *)&g_149aa53b8 == 1) {
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xda0977ec, 1.8f,   &v1);
        *(uint32_u *)&g_1484ddd70 = v1;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x52cbefc, 0.35f,   &v2);
        *(uint32_u *)&g_1484ddd78 = v2;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xb0ae2a60, 1.75f,   &v3);
        *(uint32_u *)&g_1484ddd94 = v3;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x85dcda36, 0.99f,   &v4);
        *(uint32_u *)&g_1484ddd5c = v4;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x9024b6e5, 25.0f,   &v5);
        *(uint32_u *)&g_1484ddd60 = v5;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xd8830e31, 0.8f,   &v6);
        *(uint32_u *)&g_1484ddd68 = v6;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x174eb5c6, 0.8f,   &v7);
        *(uint32_u *)&g_1484ddd64 = v7;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xa038349b, 3.0f,   &v8);
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xe7ccfb44, 1.08f,   &v9);
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x49469573, 1.2f,   &v10);
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x8c989142, 5.0f,   &v11);
        *(uint32_u *)&g_1484dddc4 = v8;
        *(uint32_u *)&g_1484dddc8 = v9;
        *(uint32_u *)&g_1484dddcc = v10;
        *(uint32_u *)&g_1484dddd0 = v11;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x2973ee92, 5.0f,   &v12);
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x724cf40c, 6.0f,   &v13);
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x4d905ed, 5.0f,   &v14);
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xa778d412, 8.0f,   &v15);
        *(uint32_u *)&g_1484dddd4 = v12;
        *(uint32_u *)&g_1484dddd8 = v13;
        *(uint32_u *)&g_1484ddddc = v14;
        *(uint32_u *)&g_1484ddde0 = v15;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xcb7343d2, 0.65f,   &v16);
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xda23a817, 2.5f,   &v17);
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x376afc37, 1.2f,   &v18);
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x5ed64169, 4.0f,   &v19);
        *(uint32_u *)&g_1484dddf4 = v16;
        *(uint32_u *)&g_1484dddf8 = v17;
        *(uint32_u *)&g_1484dddfc = v18;
        *(uint32_u *)&g_1484dde00 = v19;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xf2a855a6, 1.0f,   &v20);
        *(uint32_u *)&g_1484ddda0 = v20;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x5f09a89a, 0.1f,   &v21);
        *(uint32_u *)&g_1484ddda4 = v21;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xd629ce05, 1.2f,   &v22);
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xf1bb6ec, 6.0f,   &v23);
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x92c058a9, 0.9f,   &v24);
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xd1e87fde, 0.89f,   &v25);
        *(uint32_u *)&g_1484ddde4 = v24;
        *(uint32_u *)&g_1484ddde8 = v25;
        *(uint32_u *)&g_1484dddec = v22;
        *(uint32_u *)&g_1484dddf0 = v23;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xd0b72238, 0.7f,   &v26);
        *(uint32_u *)&g_1484dddb0 = v26;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x6ebd6853, 1000.0f,   &v27);
        *(uint32_u *)&g_1484dddb4 = v27;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x184b5c60, 0.38f,   &v28);
        *(uint32_u *)&g_1484dddb8 = v28;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xbc1c9f0b, 0.08f,   &v29);
        *(uint32_u *)&g_1484dddbc = v29;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x765a617c, 0.93f,   &v30);
        *(uint32_u *)&g_1484dddc0 = v30;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xb04dad9b, *(uint32_u *)&g_1484ddda8,   &v31);
        *(uint32_u *)&g_1484ddda8 = v31;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x69eeb528, *(uint32_u *)&g_1484dddac,   &v32);
        v33 = *(uint32_u *)&g_146ade598;
        *(uint32_u *)&g_1484dddac = v32;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x1703c9a4, v33,   &v34);
        *(uint32_u *)&g_146ade598 = v34;
    }
    return;
}

void sub_1415e91e0(void)
{
    struct s_140715f40_0 *v1;
    uint64_t v2, v4, v5, v10, v11, v12, v19;
    int8_t v3;
    struct s_1415e91e0_32 *v6;
    struct s_1415e91e0_33 *v7;
    struct s_14554e350_0 *v8;
    struct s_145b54b90_2 *v9;
    void *v13;
    int32_t v14;
    struct s_1406eb740_0 *v15;
    struct s_1406eb740_2 *v16;
    struct s_1415e91e0_34 *v17;
    uint32_t v18, v20, v21;
    uint8_t local_d8[80];
    uint8_t local_88[37];
    uint8_t local_50[37];

    v1 = (struct s_140715f40_0 *)sub_140643cd0();
    *(uint64_u *)local_88 = 0xbabebab0bda9b3b6;
    *(uint64_u *)&local_88[8] = 0xc7b9b7b3b9c37e88;
    *(uint64_u *)&local_88[13] = 0x5a8bce86c9c7b9b7;
    *(uint8_t *)&local_88[21] = 1;
    v2 = 0;
    v3 = 186;
    do {
        v4 = (uint64_t)local_d8 + v2;
        *(uint8_t *)(v4 + 102) = *(uint8_t *)(v4 + 80) + v3;
        v2 = v2 + 1;
        v3 = v3 - 1;
    } while (v2 != 21);
    sub_140715f40(v1, &local_88[22]);
    if (*(uint8_t *)&local_88[21] == 1) {
        v5 = 0xffffffffffffffeb;
        do {
            *(uint8_t *)(local_d8 + v5 + 123) = 0;
            v5 = v5 + 1;
        } while (v5 != 0);
    }
    *(uint64_u *)&g_14909a3f8 = ((uint64_u)(sub_141adcc20(((void *)("vfx_triangleClip")), 0)));
    sub_140704900(((struct s_1403667f0_0 *)(sub_140643cd0())));
    v6 = ((struct s_14036b6e0_35 *)(*(ptr_u *)&g_14909a3f8));
    *(uint8_t *)&g_14909a400 = (uint8_t)sub_144f28cd0(((void *)(v6->f0xc80_64)), v6->f0xcf8_16, 0x6d01361e);
    *(uint16_u *)&g_14909a406 = (uint16_t)((int32_t (*)(FD_ANYARGS))sub_1408e8930)(0x9f38cefa, 0, 30);
    *(uint16_u *)&g_14909a408 = (uint16_t)sub_1408e8930(0xd62b7157, 0);
    *(uint16_u *)&g_14909a40a = (uint16_t)sub_1408e8930(0x374dad0, 0);
    *(uint16_u *)&g_14909a402 = (uint16_t)sub_1408e8930(0xc56f580c, 1);
    *(uint16_u *)&g_14909a404 = (uint16_t)sub_1408e8930(0x5de4a76c, 1);
    *(uint16_u *)&g_14909a40e = (uint16_t)sub_1408e8930(0xdc101990, 1);
    *(uint16_u *)&g_14909a40c = (uint16_t)sub_1408e8930(0x823044b2, 0);
    v7 = (struct s_1415e91e0_33 *)sub_144f97130(192);
    if (v7 != NULL) {
        sub_145cac600(((struct s_145cac600_0 *)(v7)));
    }
    *(ptr_u *)&g_14909a418 = v7;
    v7->f0x8_64 = 0x800000010;
    v7->f0x10_32 = 4;
    v7->f0x0_32 = 0x15e000;
    sub_145eb2d70(v7);
    v7->f0x14_32 = 128;
    sub_142496ac0(((struct s_142496ac0_0 *)(v7)), v6, 0x2aba53ba);
    sub_145cac670(v7);
    sub_1424968b0(v7);
    v8 = (struct s_14554e350_0 *)sub_145b54ad0(((struct s_145b54ad0_0 *)(v7)));
    *(ptr_u *)&g_14909eaa0 = v8;
    v7->f0x20_64 = (uint64_t)v8;
    v9 = ((struct s_145b54b90_2 *)(*(ptr_u *)&g_14909eaa8));
    *(uint64_u *)local_88 = 0xffffffff00000000;
    *(uint32_u *)&local_88[8] = 0;
    *(uint64_u *)&g_14909eaa8 = ((uint64_u)(sub_145b54b90(v8, ((struct s_140005a50_0 *)(local_88)), v9)));
    v10 = *(uint64_u *)&g_14909a438;
    if (__builtin_expect(!!(v10 != 0), 0)) {
        sub_144d9c130(v10);
    }
    *(uint64_u *)&g_14909a440 = 0x7d00000003f;
    v11 = sub_144f97130(252);
    *(uint64_u *)&g_14909a438 = v11;
    *(v256_u *)(v11 + 192) = v256(0, 0, 0, 0);
    *(v256_u *)v11 = v256(0, 0, 0, 0);
    *(v256_u *)(v11 + 32) = v256(0, 0, 0, 0);
    *(v256_u *)(v11 + 64) = v256(0, 0, 0, 0);
    *(v256_u *)(v11 + 96) = v256(0, 0, 0, 0);
    *(v256_u *)(v11 + 128) = v256(0, 0, 0, 0);
    *(v256_u *)(v11 + 160) = v256(0, 0, 0, 0);
    *(v256_u *)(v11 + 220) = v256(0, 0, 0, 0);
    sub_144ec6720();
    v12 = *(int32_u *)&g_14909a444;
    v13 = (void *)sub_144f97130(mulhi_u64(v12, 20) == 0 ? v12 * 20 : 0xffffffffffffffff);
    memset(v13, 0, (v12 << 2) + (v12 << 4));
    sub_144ec6670();
    v14 = *(uint32_u *)&g_14909a444;
    *(ptr_u *)local_50 = v13;
    *(uint64_u *)&local_50[8] = ((int64_t)v14 << 2) + ((int64_t)v14 << 4);
    *(uint128_u *)&local_50[16] = 0;
    *(uint64_u *)&local_50[29] = 0;
    v15 = (struct s_1406eb740_0 *)sub_1406ebaa0((uint32_t)(v14 * 5), 4, 1, ((struct s_14006dc20_1 *)(local_50)), 144, 0, 39, 0, 0);
    *(ptr_u *)&g_14909a428 = v15;
    v16 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14909a430));
    *(uint64_u *)local_88 = 0xffffffff00000000;
    *(uint32_u *)&local_88[8] = 0;
    *(uint64_u *)&g_14909a430 = ((uint64_u)(sub_1406eb740(v15, ((struct s_14005d3e0_1 *)(local_88)), v16)));
    if (v13 != NULL) {
        sub_144d9c130(((uint64_t)(v13)));
    }
    v17 = (struct s_1415e91e0_34 *)sub_144f97130(232);
    sub_145cac750(v17);
    *(ptr_u *)&g_14909a410 = v17;
    v17->f0x88_32 = 1;
    v17->f0x80_32 = 4;
    v18 = *(uint32_u *)&g_14909a444;
    v17->f0x84_32 = v18;
    v19 = sub_144d9c140(4, (uint64_t)v18 << 2);
    v17->f0x78_64 = v19;
    *(uint128_u *)(((char *)((void *)v17)) + 208) = 0;
    v21 = v17->f0x80_32;
    v20 = v17->f0x84_32;
    *(uint64_u *)&local_88[8] = v20 * v21;
    *(uint64_u *)local_88 = v19;
    *(uint128_u *)&local_88[16] = 0;
    *(uint64_u *)&local_88[29] = 0;
    sub_142496b80(((struct s_141d40f90_0 *)(v17)), v20, v21, ((uint64_t)(local_88)));
    return;
}

void sub_1415e95c0(uint32_t a1)
{
    uint32_t v1, v10, v11, v25, v26, v37, v38, v52, v53, v64, v65, v76, v77, v86, v87, v97, v98, v104,
        v107, v110, v112, v113;
    uint64_t v2, v4, v8, v9, v12, v13, v19, v21, v23, v24, v27, v31, v32, v35, v36, v39, v40, v46, v48,
        v50, v51, v54, v58, v59, v62, v63, v66, v67, v74, v75, v78, v84, v85, v88, v95, v96, v99, v108,
        v115, v117, v122, v123, v129, v151, v152, v155, v163, v164, v167;
    struct s_1415e95c0_32 *v3, *v5, *v14, *v18, *v41, *v45, *v71, *v92;
    uint16_t v6, v20, v33, v47, v60, v72, v82, v93, v120, v124, v125, v130, v131, v134, v136, v141, v145,
        v146, v158, v160;
    void *v7, *v22, *v34, *v49, *v61, *v73, *v83, *v94, *v103, *v109, *v111, *v121;
    bool v15, v28, v42, v55, v68, v79, v89, v100;
    int32_t v16, v17, v29, v30, v43, v44, v56, v57, v69, v70, v80, v81, v90, v91, v101, v102;
    uint128_t v105, v106;
    v256_t v114, v116;
    struct s_1415e95c0_33 *v118;
    struct s_1415e95c0_34 *v119;
    uint8_t v126, v127, v128, v132, v133, v135, v137, v142, v143, v147, v148, v149, v153, v156, v159,
        v161, v165, v168;
    struct s_1415e95c0_36 *v138;
    struct s_14175c6c0_1 *v139;
    struct s_1415e95c0_38 *v140;
    struct s_14175c6c0_1 *v144;
    struct s_14175c6c0_1 *v150;
    struct s_14175c6c0_1 *v154;
    struct s_14175c6c0_1 *v157;
    struct s_14175c6c0_1 *v162;
    struct s_14175c6c0_1 *v166;
    struct s_14175c6c0_1 *v169;
    uint32_t local_e8;
    uint32_t local_e4;
    uint8_t local_e0[68];
    uint8_t local_9c[24];
    uint8_t local_84[24];
    uint8_t local_6c[68];

    if (__builtin_expect(!!(a1 == 8), 1)) {
        if ((uint8_t)sub_144e7ac10(&g_148617e48) != 0) {
            sub_144f16940(&g_148617e48, &local_e4);
            sub_1453c6320(local_e0, local_e4);
            *(uint64_u *)&g_148618188 = sub_145edb8f0(((struct s_145edb8f0_0 *)(*(uint64_u *)sub_14003b530(((struct class_146306520 *)(&g_14a92e700)), *(uint32_u *)local_e0))));
        }
        sub_142981ec0(local_e0, 0xea9e5696ae898e4a);
        sub_144fefc00(&g_148617e4c, local_e0);
        sub_144fefc30(local_e0);
        sub_144f16940(&g_148617e4c, local_e0);
        v1 = *(uint32_u *)local_e0;
        if ((~v1 & 0xfffffff) == 0) {
            v2 = 0x3fffff;
        } else {
            sub_1453c6320(&local_e8, v1);
            v2 = local_e8;
        }
        v3 = (struct s_1415e95c0_32 *)sub_145bc9730(v2);
        *(uint32_u *)&g_148617e60 = 0x40200000;
        if (v3 == NULL) {
            *(uint64_u *)&g_148618190 = 0;
            *(uint64_u *)&g_148618198 = 0;
            *(uint64_u *)&g_1486181a0 = 0;
            *(v256_u *)&g_148617f10 = v256(0, 0, 0, 0);
            v4 = 0;
        } else {
            v5 = v3;
            for (;;) {
                v6 = v5->f0x28_16;
                if (v6 == 0) goto continue_1415e975c;
                v7 = (void *)v5->f0x20_64;
                v8 = (uint32_t)v6 - 1;
                v9 = 0;
                do {
                    v10 = (uint32_t)(v8 + v9) >> 1;
                    v11 = *(uint32_u *)(((char *)(v7)) + ((uint64_t)v10 << 2));
                    if (v11 != 0x7d951891) goto continue_1415e9740;
                    v12 = v10;
                    v13 = *(uint64_u *)(v5->f0x30_64 + (v12 << 3));
                    *(uint64_u *)&g_148618190 = v13;
                    v14 = v3;
                    goto break_b27;
                continue_1415e9740:
                    v15 = v11 < 0x7d951891;
                    v16 = v15 ? (uint32_t)v8 : v10 - 1;
                    v17 = v15 ? v10 + 1 : (uint32_t)v9;
                    v8 = (uint32_t)v16;
                    v9 = (uint32_t)v17;
                } while (v17 <= v16);
            continue_1415e975c:
                v5 = (struct s_1415e95c0_32 *)v5->f0x10_64;
                if (v5 == NULL) {
                    v18 = ((struct s_1415e95c0_32 *)(*(ptr_u *)&g_14ab83b08));
                    if (v18 == NULL) {
                        v19 = 0;
                        *(uint64_u *)&g_148618190 = v19;
                        v14 = v3;
                        break;
                    }
                    v20 = v18->f0x28_16;
                    if (v20 == 0) {
                        v21 = 0;
                        *(uint64_u *)&g_148618190 = v21;
                        v14 = v3;
                        break;
                    }
                    v22 = (void *)v18->f0x20_64;
                    v23 = (uint32_t)v20 - 1;
                    v24 = 0;
                    for (;;) {
                        v25 = (uint32_t)(v23 + v24) >> 1;
                        v26 = *(uint32_u *)(((char *)(v22)) + ((uint64_t)v25 << 2));
                        if (v26 == 0x7d951891) {
                            v27 = v25;
                            break;
                        }
                        v28 = v26 < 0x7d951891;
                        v29 = v28 ? (uint32_t)v23 : v25 - 1;
                        v30 = v28 ? v25 + 1 : (uint32_t)v24;
                        if (v30 > v29) {
                            v31 = 0;
                            *(uint64_u *)&g_148618190 = v31;
                            v14 = v3;
                            goto break_b27;
                        }
                        v23 = (uint32_t)v29;
                        v24 = (uint32_t)v30;
                    }
                    v32 = *(uint64_u *)(v18->f0x30_64 + (v27 << 3));
                    *(uint64_u *)&g_148618190 = v32;
                    v14 = v3;
                    break;
                }
            }
            for (;;) {
            break_b27:
                v33 = v14->f0x28_16;
                if (v33 == 0) goto continue_1415e9810;
                v34 = (void *)v14->f0x20_64;
                v35 = (uint32_t)v33 - 1;
                v36 = 0;
                do {
                    v37 = (uint32_t)(v35 + v36) >> 1;
                    v38 = *(uint32_u *)(((char *)(v34)) + ((uint64_t)v37 << 2));
                    if (v38 != 0x9c38af52) goto continue_1415e97f4;
                    v39 = v37;
                    v40 = *(uint64_u *)(v14->f0x30_64 + (v39 << 3));
                    *(uint64_u *)&g_148618198 = v40;
                    v41 = v3;
                    goto break_b40;
                continue_1415e97f4:
                    v42 = v38 < 0x9c38af52;
                    v43 = v42 ? (uint32_t)v35 : v37 - 1;
                    v44 = v42 ? v37 + 1 : (uint32_t)v36;
                    v35 = (uint32_t)v43;
                    v36 = (uint32_t)v44;
                } while (v44 <= v43);
            continue_1415e9810:
                v14 = (struct s_1415e95c0_32 *)v14->f0x10_64;
                if (v14 == NULL) {
                    v45 = ((struct s_1415e95c0_32 *)(*(ptr_u *)&g_14ab83b08));
                    if (v45 == NULL) {
                        v46 = 0;
                        *(uint64_u *)&g_148618198 = v46;
                        v41 = v3;
                        break;
                    }
                    v47 = v45->f0x28_16;
                    if (v47 == 0) {
                        v48 = 0;
                        *(uint64_u *)&g_148618198 = v48;
                        v41 = v3;
                        break;
                    }
                    v49 = (void *)v45->f0x20_64;
                    v50 = (uint32_t)v47 - 1;
                    v51 = 0;
                    for (;;) {
                        v52 = (uint32_t)(v50 + v51) >> 1;
                        v53 = *(uint32_u *)(((char *)(v49)) + ((uint64_t)v52 << 2));
                        if (v53 == 0x9c38af52) {
                            v54 = v52;
                            break;
                        }
                        v55 = v53 < 0x9c38af52;
                        v56 = v55 ? (uint32_t)v50 : v52 - 1;
                        v57 = v55 ? v52 + 1 : (uint32_t)v51;
                        if (v57 > v56) {
                            v58 = 0;
                            *(uint64_u *)&g_148618198 = v58;
                            v41 = v3;
                            goto break_b40;
                        }
                        v50 = (uint32_t)v56;
                        v51 = (uint32_t)v57;
                    }
                    v59 = *(uint64_u *)(v45->f0x30_64 + (v54 << 3));
                    *(uint64_u *)&g_148618198 = v59;
                    v41 = v3;
                    break;
                }
            }
            for (;;) {
            break_b40:
                v60 = v41->f0x28_16;
                if (v60 == 0) goto continue_1415e98c4;
                v61 = (void *)v41->f0x20_64;
                v62 = (uint32_t)v60 - 1;
                v63 = 0;
                do {
                    v64 = (uint32_t)(v62 + v63) >> 1;
                    v65 = *(uint32_u *)(((char *)(v61)) + ((uint64_t)v64 << 2));
                    if (v65 == 0x5d16d39b) {
                        v66 = v64;
                        v67 = *(uint64_u *)(v41->f0x30_64 + (v66 << 3));
                        goto break_b52;
                    }
                    v68 = v65 < 0x5d16d39b;
                    v69 = v68 ? (uint32_t)v62 : v64 - 1;
                    v70 = v68 ? v64 + 1 : (uint32_t)v63;
                    v62 = (uint32_t)v69;
                    v63 = (uint32_t)v70;
                } while (v70 <= v69);
            continue_1415e98c4:
                v41 = (struct s_1415e95c0_32 *)v41->f0x10_64;
                if (v41 == NULL) {
                    v71 = ((struct s_1415e95c0_32 *)(*(ptr_u *)&g_14ab83b08));
                    if (v71 == NULL) {
                        v67 = 0;
                        break;
                    }
                    v72 = v71->f0x28_16;
                    if (v72 == 0) {
                        v67 = 0;
                        break;
                    }
                    v73 = (void *)v71->f0x20_64;
                    v74 = (uint32_t)v72 - 1;
                    v75 = 0;
                    for (;;) {
                        v76 = (uint32_t)(v74 + v75) >> 1;
                        v77 = *(uint32_u *)(((char *)(v73)) + ((uint64_t)v76 << 2));
                        if (v77 == 0x5d16d39b) {
                            v78 = v76;
                            break;
                        }
                        v79 = v77 < 0x5d16d39b;
                        v80 = v79 ? (uint32_t)v74 : v76 - 1;
                        v81 = v79 ? v76 + 1 : (uint32_t)v75;
                        if (v81 > v80) {
                            v67 = 0;
                            goto break_b52;
                        }
                        v74 = (uint32_t)v80;
                        v75 = (uint32_t)v81;
                    }
                    v67 = *(uint64_u *)(v71->f0x30_64 + (v78 << 3));
                    break;
                }
            }
        break_b52:
            *(uint64_u *)&g_1486181a0 = v67;
            *(v256_u *)&g_148617f10 = v256(0, 0, 0, 0);
            do {
                v82 = v3->f0x28_16;
                if (v82 == 0) goto continue_1415e9981;
                v83 = (void *)v3->f0x20_64;
                v84 = (uint32_t)v82 - 1;
                v85 = 0;
                do {
                    v86 = (uint32_t)(v84 + v85) >> 1;
                    v87 = *(uint32_u *)(((char *)(v83)) + ((uint64_t)v86 << 2));
                    if (v87 == 0xdf7bb86) {
                        v88 = v86;
                        v4 = *(uint64_u *)(v3->f0x30_64 + (v88 << 3));
                        goto L_b66;
                    }
                    v89 = v87 < 0xdf7bb86;
                    v90 = v89 ? (uint32_t)v84 : v86 - 1;
                    v91 = v89 ? v86 + 1 : (uint32_t)v85;
                    v84 = (uint32_t)v90;
                    v85 = (uint32_t)v91;
                } while (v91 <= v90);
            continue_1415e9981:
                v3 = (struct s_1415e95c0_32 *)v3->f0x10_64;
            } while (v3 != NULL);
            v92 = ((struct s_1415e95c0_32 *)(*(ptr_u *)&g_14ab83b08));
            if (v92 == NULL) {
                v4 = 0;
            } else {
                v93 = v92->f0x28_16;
                if (v93 == 0) {
                    v4 = 0;
                } else {
                    v94 = (void *)v92->f0x20_64;
                    v95 = (uint32_t)v93 - 1;
                    v96 = 0;
                    for (;;) {
                        v97 = (uint32_t)(v95 + v96) >> 1;
                        v98 = *(uint32_u *)(((char *)(v94)) + ((uint64_t)v97 << 2));
                        if (v98 == 0xdf7bb86) {
                            v99 = v97;
                            break;
                        }
                        v100 = v98 < 0xdf7bb86;
                        v101 = v100 ? (uint32_t)v95 : v97 - 1;
                        v102 = v100 ? v97 + 1 : (uint32_t)v96;
                        if (v102 > v101) {
                            v4 = 0;
                            goto L_b66;
                        }
                        v95 = (uint32_t)v101;
                        v96 = (uint32_t)v102;
                    }
                    v4 = *(uint64_u *)(v92->f0x30_64 + (v99 << 3));
                }
            }
        }
    L_b66:
        *(uint64_u *)&g_148617f30 = v4;
        *(uint32_u *)&g_148617f38 = 0x3f800000;
        *(uint64_u *)&g_148617f40 = 0x3f8000003f800000;
        *(uint64_u *)(((char *)((void *)&g_148617f40)) + 8) = 0x3f8000003f800000;
        *(uint32_u *)&g_148617f50 = 0x40200000;
    } else {
        if (a1 != 2) {
            return;
        }
        v103 = *(ptr_u *)&g_14a92e790;
        v104 = *(uint32_u *)&g_14a92e70c;
        v105 = *(uint32_u *)&g_14a92e798;
        v106 = 0xea9e5696ae898e4a / v105;
        if ((uint128_t)(uint64_t)v106 != v106) __trap("de");
        v107 = *(uint32_u *)(((char *)(v103)) + ((uint64_t)(0xea9e5696ae898e4a % v105) << 2));
        if (v107 == -1) {
            v108 = 0x3fffff;
        } else {
            v109 = *(ptr_u *)&g_14a92e780;
            v110 = v107;
            for (;;) {
                v111 = ((char *)(v109)) + ((uint64_t)v110 << 4);
                if (*(uint64_u *)v111 == 0xea9e5696ae898e4a) break;
                v112 = *(uint32_u *)(((char *)(v111)) + 12);
                if (v112 == -1) {
                    v108 = 0x3fffff;
                    goto L_b69;
                }
                v110 = v112;
            }
            v113 = *(uint32_u *)(((char *)(v111)) + 8);
            if (v113 == -1) {
                v108 = 0x3fffff;
            } else {
                v108 = ((v104 & 0x3f) << 22) | (v113 & 0x3fffff);
            }
        }
    L_b69:
        sub_1451d0a60(local_e0, v108, v104);
        sub_144fefc40(&g_148617e48, *(uint32_u *)local_e0, (__clobbered_r8 & 0xffffffffffff0000) | 38);
        sub_145d53b30();
        v114 = *(v256_t *)&g_14615fd80;
        *(uint32_u *)local_e0 = 0;
        *(v256_u *)&local_e0[36] = v256(0xf01010201010200, 0xf01010201010200, 0xf01010201010200, 0xf01010201010200);
        *(v256_u *)&local_e0[4] = v114;
        *(uint16_u *)&g_148618010 = (uint16_t)sub_141819250(((struct s_1400df830_33 *)(local_e0)));
        *(uint64_u *)&local_84[6] = 0x301010103010101;
        *(uint64_u *)&local_84[14] = 0;
        *(uint16_u *)&local_84[22] = 257;
        *(uint32_u *)local_84 = 0x1040001;
        *(uint16_u *)&local_84[4] = 255;
        *(uint16_u *)&g_148618012 = (uint16_t)sub_1411bc610(((struct s_140001830_35 *)(local_84)));
        *(uint64_u *)&local_9c[6] = 0x301010103010101;
        *(uint64_u *)&local_9c[14] = 0;
        *(uint16_u *)&local_9c[22] = 257;
        *(uint32_u *)local_9c = 0x1070001;
        *(uint16_u *)&local_9c[4] = 7;
        v115 = sub_1411bc610(((struct s_140001830_35 *)(local_9c)));
        v116 = *(v256_t *)&g_1461633e0;
        *(uint16_u *)&g_148618014 = v115;
        *(uint32_u *)local_6c = 0;
        *(uint8_t *)&local_6c[4] = 0;
        *(uint64_u *)&local_6c[37] = 0xf010102010102;
        *(uint64_u *)&local_6c[45] = 0xf010102010102;
        *(uint64_u *)&local_6c[53] = 0xf010102010102;
        *(uint32_u *)&local_6c[61] = 0x2010102;
        *(uint16_u *)&local_6c[65] = 257;
        *(uint8_t *)&local_6c[67] = 15;
        *(v256_u *)&local_6c[5] = v116;
        v117 = sub_141819250(((struct s_1400df830_33 *)(local_6c)));
        v118 = ((struct s_14036b6e0_35 *)(*(ptr_u *)&g_148618018));
        v119 = ((struct s_14036b6e0_35 *)(*(ptr_u *)&g_148618020));
        *(uint16_u *)&g_148618016 = v117;
        if (((v118 != NULL) & (v119 != NULL)) == 0) {
            *(uint64_u *)&g_148618018 = ((uint64_u)(sub_141adcc20(((void *)("sky_system")), 0)));
            v119 = (struct s_1415e95c0_34 *)sub_141adcc20(((void *)("sky_dome")), 0);
            v118 = ((struct s_14036b6e0_35 *)(*(ptr_u *)&g_148618018));
            *(ptr_u *)&g_148618020 = v119;
        }
        v121 = (void *)v119->f0xc80_64;
        v120 = v119->f0xcf8_16;
        *(uint8_t *)&g_148618028 = (uint8_t)sub_144f28cd0(v121, v120, 0x97d1470);
        v122 = sub_144f28cd0(v121, v120, 0xe5eaa1b3);
        *(uint8_t *)&g_148618029 = v122;
        v123 = sub_144f28cd0(v121, v120, 0x86023e32);
        *(uint8_t *)&g_14861802a = v123;
        *(uint8_t *)&g_14861802b = (uint8_t)sub_144f28cd0(((void *)(v118->f0xc80_64)), v118->f0xcf8_16, 0x77ed7f48);
        sub_14140f340(((struct s_14140f340_0 *)(local_e0)));
        v124 = *(uint16_u *)&g_149c3d7e8;
        v125 = *(uint16_u *)&g_148618014;
        v126 = *(uint8_t *)&g_14a9583d8;
        *(uint8_t *)&local_e0[22] = 4;
        *(uint8_t *)&local_e0[20] = v126;
        *(uint16_u *)&local_e0[16] = v124;
        *(uint16_u *)&local_e0[18] = v125;
        v127 = *(uint8_t *)(((char *)(((void * (*)(FD_ANYARGS))sub_14031a7b0)((uint8_t)v125, (uint8_t)v124, 72)))   + 19);
        *(uint8_t *)&local_e0[23] = 10;
        *(uint32_u *)&local_e0[27] = 0;
        *(uint32_u *)&local_e0[24] = 0;
        *(uint8_t *)&local_e0[31] = v127;
        if ((uint8_t)v123 == 255) {
            v128 = v122;
        } else {
            sub_14175c6c0(((struct s_141506cf0_0 *)(local_e0)), ((struct s_141506cf0_1 *)(v119)), (uint8_t)v123, 0);
            v129 = sub_141ae32a0(((struct s_140b5a5d0_0 *)(local_e0)));
            v128 = *(uint8_t *)&g_148618029;
            v119 = ((struct s_14036b6e0_35 *)(*(ptr_u *)&g_148618020));
            *(uint64_u *)&g_148618030 = v129;
        }
        sub_14175c6c0(((struct s_141506cf0_0 *)(local_e0)), ((struct s_141506cf0_1 *)(v119)), v128, 0);
        *(uint64_u *)&g_148618038 = sub_141ae32a0(((struct s_140b5a5d0_0 *)(local_e0)));
        sub_14140f340(((struct s_14140f340_0 *)(local_e0)));
        v130 = *(uint16_u *)&g_149c3d7e8;
        v131 = *(uint16_u *)&g_148618012;
        v132 = *(uint8_t *)&g_14a9583d8;
        v133 = *(uint8_t *)&g_14861802a;
        *(uint16_u *)&local_e0[22] = 6660;
        *(uint8_t *)&local_e0[20] = v132;
        *(uint16_u *)&local_e0[16] = v130;
        *(uint16_u *)&local_e0[18] = v131;
        *(uint32_u *)&local_e0[24] = 0;
        *(uint32_u *)&local_e0[27] = 0;
        *(uint8_t *)&local_e0[31] = 20;
        if (v133 != 255) {
            sub_14175c6c0(((struct s_141506cf0_0 *)(local_e0)), ((struct s_141506cf0_1 *)(*(uint64_u *)&g_148618020)), v133, 1);
            *(uint64_u *)&g_148618040 = sub_141ae32a0(((struct s_140b5a5d0_0 *)(local_e0)));
        }
        sub_14175c6c0(((struct s_141506cf0_0 *)(local_e0)), ((struct s_141506cf0_1 *)(*(uint64_u *)&g_148618020)), *(uint8_t *)&g_148618029, 1);
        *(uint64_u *)&g_148618048 = sub_141ae32a0(((struct s_140b5a5d0_0 *)(local_e0)));
        sub_14140f340(((struct s_14140f340_0 *)(local_e0)));
        v135 = *(uint8_t *)&g_14a9583d8;
        v134 = *(uint16_u *)&g_148618016;
        v136 = *(uint16_u *)&g_149dd6f40;
        v137 = *(uint8_t *)&g_148618028;
        *(uint8_t *)&local_e0[22] = 4;
        *(uint8_t *)&local_e0[20] = v135;
        *(uint16_u *)&local_e0[16] = v134;
        v138 = ((struct s_1415e95c0_36 *)(*(ptr_u *)&g_148d59c00));
        *(uint16_u *)&local_e0[18] = v136;
        v139 = ((struct s_141506cf0_1 *)(*(ptr_u *)&g_148618020));
        *(uint8_t *)&local_e0[23] = *(uint8_t *)(v138->f0x8_64 + 63);
        *(uint64_u *)&local_e0[24] = 0;
        sub_14175c6c0(((struct s_141506cf0_0 *)(local_e0)), v139, v137, 0);
        *(uint64_u *)&g_1486180c0 = sub_141ae32a0(((struct s_140b5a5d0_0 *)(local_e0)));
        sub_14140f340(((struct s_14140f340_0 *)(local_e0)));
        v140 = (struct s_1415e95c0_38 *)sub_14031a7b0();
        v141 = *(uint16_u *)&g_148618014;
        v142 = v140->f0x13_8;
        v143 = *(uint8_t *)&g_148618028;
        *(uint8_t *)&local_e0[20] = *(uint8_t *)&g_14a9583d8;
        *(uint16_u *)&local_e0[18] = v141;
        v144 = ((struct s_141506cf0_1 *)(*(ptr_u *)&g_148618020));
        *(uint8_t *)&local_e0[23] = 34;
        *(uint32_u *)&local_e0[27] = 0;
        *(uint32_u *)&local_e0[24] = 0;
        *(uint8_t *)&local_e0[31] = v142;
        sub_14175c6c0(((struct s_141506cf0_0 *)(local_e0)), v144, v143, 8);
        sub_140b5a490(((struct s_140b5a5d0_0 *)(local_e0)));
        sub_14140f340(((struct s_14140f340_0 *)(local_e0)));
        v145 = *(uint16_u *)&g_148618010;
        v146 = *(uint16_u *)&g_148618014;
        v147 = *(uint8_t *)&g_14a9583d8;
        *(uint8_t *)&local_e0[22] = 4;
        *(uint8_t *)&local_e0[20] = v147;
        *(uint16_u *)&local_e0[16] = v145;
        *(uint16_u *)&local_e0[18] = v146;
        v148 = *(uint8_t *)(((char *)(((void * (*)(FD_ANYARGS))sub_14031a7b0)((uint8_t)v146, (uint8_t)v145)))   + 19);
        v149 = *(uint8_t *)&g_148618028;
        v150 = ((struct s_141506cf0_1 *)(*(ptr_u *)&g_148618020));
        *(uint8_t *)&local_e0[23] = 10;
        *(uint32_u *)&local_e0[27] = 0;
        *(uint32_u *)&local_e0[24] = 0;
        *(uint8_t *)&local_e0[31] = v148;
        sub_14175c6c0(((struct s_141506cf0_0 *)(local_e0)), v150, v149, 5);
        v151 = sub_141ae32a0(((struct s_140b5a5d0_0 *)(local_e0)));
        v152 = *(uint64_u *)&g_149dd6f38;
        v153 = *(uint8_t *)&g_148618028;
        v154 = ((struct s_141506cf0_1 *)(*(ptr_u *)&g_148618020));
        *(uint64_u *)&g_1486180e8 = v151;
        *(uint64_u *)&local_e0[8] = v152;
        sub_14175c6c0(((struct s_141506cf0_0 *)(local_e0)), v154, v153, 1);
        v155 = sub_141ae32a0(((struct s_140b5a5d0_0 *)(local_e0)));
        v156 = *(uint8_t *)&g_148618028;
        v157 = ((struct s_141506cf0_1 *)(*(ptr_u *)&g_148618020));
        *(uint64_u *)&g_1486180c8 = v155;
        sub_14175c6c0(((struct s_141506cf0_0 *)(local_e0)), v157, v156, 3);
        *(uint64_u *)&g_1486180d8 = sub_141ae32a0(((struct s_140b5a5d0_0 *)(local_e0)));
        sub_14140f340(((struct s_14140f340_0 *)(local_e0)));
        v158 = *(uint16_u *)&g_148618010;
        v160 = *(uint16_u *)&g_148618012;
        v159 = *(uint8_t *)&g_14a9583d8;
        *(uint16_u *)&local_e0[22] = 6660;
        v161 = *(uint8_t *)&g_148618028;
        *(uint8_t *)&local_e0[20] = v159;
        *(uint16_u *)&local_e0[16] = v158;
        v162 = ((struct s_141506cf0_1 *)(*(ptr_u *)&g_148618020));
        *(uint16_u *)&local_e0[18] = v160;
        *(uint32_u *)&local_e0[24] = 0;
        *(uint32_u *)&local_e0[27] = 0;
        *(uint8_t *)&local_e0[31] = 20;
        sub_14175c6c0(((struct s_141506cf0_0 *)(local_e0)), v162, v161, 6);
        v163 = sub_141ae32a0(((struct s_140b5a5d0_0 *)(local_e0)));
        v164 = *(uint64_u *)&g_149dd6f38;
        v165 = *(uint8_t *)&g_148618028;
        v166 = ((struct s_141506cf0_1 *)(*(ptr_u *)&g_148618020));
        *(uint64_u *)&g_1486180f0 = v163;
        *(uint64_u *)&local_e0[8] = v164;
        sub_14175c6c0(((struct s_141506cf0_0 *)(local_e0)), v166, v165, 2);
        v167 = sub_141ae32a0(((struct s_140b5a5d0_0 *)(local_e0)));
        v168 = *(uint8_t *)&g_148618028;
        v169 = ((struct s_141506cf0_1 *)(*(ptr_u *)&g_148618020));
        *(uint64_u *)&g_1486180d0 = v167;
        sub_14175c6c0(((struct s_141506cf0_0 *)(local_e0)), v169, v168, 4);
        *(uint64_u *)&g_1486180e0 = sub_141ae32a0(((struct s_140b5a5d0_0 *)(local_e0)));
        *(uint16_u *)&g_148618108 = (uint16_t)sub_1408e8930(0xe35d0350, 1);
        *(uint16_u *)&g_14861810a = (uint16_t)sub_1408e8930(0xaf36af85, 1);
        *(uint16_u *)&g_14861810c = (uint16_t)sub_1408e8930(0xcd7f345e, 0);
        *(uint16_u *)&g_14861810e = (uint16_t)sub_1408e8930(0xef2329c7, 1);
        *(uint16_u *)&g_148618110 = (uint16_t)sub_1408e8930(0xce035f37, 0);
        *(uint16_u *)&g_148618112 = (uint16_t)sub_1408e8930(0xbdeafe25, 0);
        *(uint16_u *)&g_148618114 = (uint16_t)sub_1408e8930(0x10b8a542, 3);
        *(uint16_u *)&g_148618120 = (uint16_t)sub_1408e8930(0xa3f1be65, 0);
        *(uint16_u *)&g_148618124 = (uint16_t)sub_1408e8930(0x9489776, 0);
        *(uint16_u *)&g_148618130 = (uint16_t)sub_1408e8930(0xefef2bdb, 0);
        *(uint16_u *)&g_148618138 = (uint16_t)sub_1408e8930(0xaf63d0bc, 0);
        *(uint16_u *)&g_148618140 = (uint16_t)sub_1408e8930(0xc2d06772, 0);
        *(uint16_u *)&g_148618144 = (uint16_t)sub_1408e8930(0xddc50848, 0);
        *(uint16_u *)&g_148618150 = (uint16_t)sub_1408e8930(0x8fc24412, 0);
        *(uint16_u *)&g_148618160 = (uint16_t)sub_1408e8930(0xa8516fc4, 0);
        *(uint16_u *)&g_148618170 = (uint16_t)sub_1408e8930(0x191e9457, 0);
        *(uint16_u *)&g_148618174 = (uint16_t)sub_1408e8930(0xf08f74d, 0);
        *(uint16_u *)&g_148618180 = (uint16_t)sub_1408e8930(0x3cb6eeb, 0);
        *(uint16_u *)&g_148618182 = (uint16_t)sub_1408e8930(0x168db4e4, 3);
        ((uint64_t (*)(FD_ANYARGS))sub_145c74140)(228);
        sub_144056220();
    }
    return;
}

void sub_1415ea180(struct s_1415ea180_0 *a1)
{
    struct s_1415ea180_32 *v1;
    struct s_1414a67c0_0 *v2;
    struct class_1461ecb10 *v3;
    uint32_t v4, v6, v7, v22, v23, v24, v28, v31, v32, v33, v35, v39, v41, v42, v43;
    uint64_t v5, v9, v12, v20, v21, v25, v37, v38, v40, v44, v45;
    v256_t v8, v10, v11, v13, v14, v15, v17;
    uint128_t v16;
    struct s_1415ea180_34 *v18;
    uint16_t v19;
    float v26, v29;
    bool v27, v30;
    struct s_1415ea180_36 *v34;
    int64_t v36;
    uint8_t local_b8[16];
    uint8_t local_a0[37];
    uint128_t local_78;

    v1 = (struct s_1415ea180_32 *)sub_144f97130(200);
    sub_145782ea0(v1);
    a1->f0x318_64 = (uint64_t)v1;
    sub_1415ea730(v1);
    v2 = ((struct class_1461ecdb0 *)(*(ptr_u *)(a1->f0x318_64 + 192)));
    a1->f0xe8_64 = (uint64_t)v2;
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        sub_14501f4a0(((struct s_1403441f0_0 *)(local_a0)), 28, 4, 4, 1, 0, 0, 1, 1);
        v3 = (struct class_1461ecb10 *)sub_140b860c0(((struct s_140317be0_1 *)(local_a0)));
        if (__builtin_expect(!!(v3 != NULL), 0)) {
            v4 = v3->f0x24_32;
            v5 = v3->f0x18_64;
            if (__builtin_expect(!!(v4 < 4), 1)) {
                v6 = v4;
            } else {
                v7 = v4 >> 2;
                v8 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
                v9 = (v7 + 7) & 0xfffffff8;
                v10 = zext256_32(v7 - 1);
                v11 = or256(v_shuffle64x4(v10, v10, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v12 = 0;
                do {
                    v13 = v_shuffle64x4(zext256_64(v12), zext256_64(v12), 0, 0, 0, 0);
                    v14 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v13, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v11)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v13, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v11)));
                    v15 = xor256(v_shuffle64x4(v14, v14, 0, 2, 1, 3), v_eq32x8(v8, v8));
                    v16 = ((uint128_t)v_truncsats32to16x4(extract128_256(v15, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v15));
                    v17 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v16, v16, 0, 2, 1, 3)), 31);
                    __unknown("unlifted vpmaskmovd mem=rw",   v5,   v12,   u128(0x808000008080, 0x808000008080),   trunc128_256(v17),   u128(0x808000008080, 0x808000008080),   extract128_256(v17, 128));
                    v12 = v12 + 8;
                } while (v9 != v12);
                v6 = v3->f0x24_32;
            }
            *(uint64_u *)local_a0 = v5;
            *(uint64_u *)&local_a0[8] = v6;
            *(uint128_u *)&local_a0[16] = 0;
            *(uint64_u *)&local_a0[29] = 0;
            local_78 = 0;
            *(uint128_u *)local_b8 = 0;
            a1->f0xe8_64 = sub_145204e60(0, ((struct s_140164db0_1 *)(((char *)((void *)v3)) + 8)), 0, 2, ((uint64_t)(local_a0)), 8, 0, ((uint64_t)(&local_78)), *(uint64_u *)local_b8, __unset(stack_50));
        }
    } else {
        sub_1414a67c0(v2);
    }
    sub_140961340(0xf02d28a31eb2407b, sub_14513afb0(0));
    sub_140961340(0x6400bc6713784871, sub_14513afb0(2));
    v18 = ((struct s_140040120_33 *)(*(ptr_u *)(*(uint64_u *)&g_1491884f8 + 792)));
    v19 = v18->f0x8_16;
    if (v19 != 0) {
        v20 = 0;
        v21 = 120;
        v22 = *(uint32_u *)&g_149188514;
        v23 = *(uint32_u *)&g_149188518;
        v24 = *(uint32_u *)&g_14918851c;
        do {
            if (v20 > 14) goto continue_b11;
            v25 = v18->f0x0_64 + v21;
            v26 = *(float_u *)v25;
            v27 = f32_unordered(v26, 0.0f);
            if (__builtin_expect(!!(!f32_lessgreater(v26, 0.0f) && !v27), 0)) {
                v28 = v22 | ((uint32_t)1 << ((uint32_t)v20 & 0x1f));
                *(uint32_u *)&g_149188514 = v28;
                v22 = v28;
            }
            v29 = *(float_u *)v25;
            v30 = f32_unordered(v29, 0.0f);
            if (__builtin_expect(!!(f32_lessgreater(v29, 0.0f) || v30), 0)) {
                v31 = v23 | ((uint32_t)1 << ((uint32_t)v20 & 0x1f));
                *(uint32_u *)&g_149188518 = v31;
                v23 = v31;
            }
            if (*(uint8_t *)(v25 + 20) == 1) {
                v32 = v24 | ((uint32_t)1 << ((uint32_t)v20 & 0x1f));
                *(uint32_u *)&g_14918851c = v32;
                v24 = v32;
            }
        continue_b11:
            v20 = v20 + 1;
            v21 = v21 + 144;
        } while (v19 != v20);
    }
    *(uint32_u *)&g_149188520 = 0x10000;
    v33 = *(uint32_u *)(sub_14504c1b0() + 184);
    sub_1457db640(v33);
    v34 = ((struct s_1401bd830_32 *)(*(ptr_u *)&g_14a9b33c0));
    v35 = v34->f0x18_32;
    if (v35 <= a1->f0xe2_16) {
        a1->f0xe0_16 = v35;
        if (v35 == 0) goto L_b20;
        v36 = v35;
    } else {
        sub_140eee710(((struct s_140145b90_0 *)(((char *)((void *)a1)) + 216)), v35, a1->f0xe0_16);
        a1->f0xe0_16 = v35;
        v34 = ((struct s_1401bd830_32 *)(*(ptr_u *)&g_14a9b33c0));
        v36 = (int32_t)v35;
    }
    v37 = 0;
    do {
        v38 = v34->f0x10_64 & v37;
        if (__builtin_expect(!!(v38 >= v34->f0x18_32), 0)) {
            v38 = 0;
        }
        v39 = *(uint32_u *)(v34->f0x20_64 + v34->f0x1c_32 * v38 + 64);
        v40 = sub_1415ea580(v37);
        v41 = *(uint32_u *)&g_149188514;
        v42 = ((uint32_t)((v41 >> ((uint32_t)v40 & 0x1f)) & 1) << 5) | ((uint32_t)v40 & 0xf);
        v43 = ((uint32_t)(((((uint32_t)1 << ((uint8_t)v40 & 0x1f)) & *(uint32_u *)&g_149188518) != 0) & ((uint32_t)v40 != 15)) << 6) | v42;
        v44 = ((int8_t (*)(FD_ANYARGS))sub_144dd7660)(v39, 21, (uint8_t)v41, (uint8_t)v42);
        v45 = v37 + 1;
        *(uint8_t *)(a1->f0xd8_64 + (uint32_t)v37) = ((uint32_t)(uint8_t)v44 << 7) | v43;
        v37 = v45;
    } while ((uint64_t)v36 != v37);
L_b20:
    a1->f0x1_8 = 1;
    sub_1415ea5e0(((struct s_14013edf0_0 *)(a1)));
    return;
}

int32_t sub_1415ea580(uint64_t a1)
{
    struct s_1415ea580_33 *v1;
    uint16_t v2, v6;
    void *v3, *v5, *v7;
    uint64_t v4, v8;

    v1 = ((struct s_140040120_33 *)(*(ptr_u *)(*(uint64_u *)&g_1491884f8 + 792)));
    v2 = v1->f0x8_16;
    if (v2 == 0) {
        return 15;
    }
    v3 = (void *)v1->f0x0_64;
    v4 = 0;
    do {
        v5 = ((char *)(v3)) + v4 * 144;
        v6 = *(uint16_u *)(((char *)(v5)) + 32);
        if (v6 == 0) goto continue_1415ea5cf;
        v7 = *(ptr_u *)(((char *)(v5)) + 24);
        v8 = 0;
        do {
            if (*(uint64_u *)(((char *)(v7)) + (v8 << 3)) == a1) {
                return v4;
            }
            v8 = v8 + 1;
        } while (v6 != v8);
    continue_1415ea5cf:
        v4 = v4 + 1;
    } while (v4 != v2);
    return 15;
}

void sub_1415ea5e0(struct s_1415ea5e0_0 *a1)
{
    int64_t v1, v2, v4, v8;
    void *v3, *v5;
    uint128_t v6, v7, v10, v13;
    uint16_t v9;
    int32_t v11;
    uint32_t v12;
    uint128_t local_78;
    uint128_t local_68;

    v1 = sub_1458fdf20();
    v2 = sub_1458fdf40();
    v3 = *(ptr_u *)*(uint64_u *)&g_14765ed18;
    sub_144e46d90(v3, &local_68);
    sub_14571b8d0(v3, &local_78);
    v4 = v_fconvert64to32x2(v_fdiv64x2(v_fconvert32to64x2((uint64_t)v_fsub32x4(local_78, local_68)), v_fsub64x2(v_zext32to64x2((uint64_t)insert128((uint128_t)(uint32_t)v1, (uint32_t)v2, 32, 32)) | u128(0x4330000000000000, 0x4330000000000000), u128(0x4330000000000000, 0x4330000000000000))));
    v5 = ((char *)((void *)a1)) + 16;
    *(uint128_t *)v5 = v_shuffle64x2((uint128_t)v4, *(uint128_u *)v5, 0, 3);
    ((void (*)(FD_ANYARGS))sub_14022ef60)(2,   &v6);
    ((void (*)(FD_ANYARGS))sub_14022ef60)(0,   &v7);
    a1->f0x50_32 = 0;
    v8 = a1->f0x40_64;
    v9 = f32_to_i32_trunc(f32_max_x86(as_f32((uint32_t)v7), as_f32((uint32_t)v6)) / as_f32((uint32_t)v4));
    if (v8 == 0) {
        v10 = u128(0x4330000000000000, 0x4330000000000000);
    } else {
        sub_144d9c130(v8);
        v10 = __clobbered_xmm2;
    }
    v11 = v9;
    *(uint128_t *)&a1->f0x40_64 = 0;
    a1->f0x50_16 = v9;
    a1->f0x52_16 = v9;
    v12 = v11 * v11;
    if (__builtin_expect(!!(v9 != 0), 0)) {
        sub_145d9bca0(((struct s_1402452f0_33 *)(((char *)((void *)a1)) + 64)), v12);
        v10 = __clobbered_xmm2;
    }
    a1->f0x48_32 = v12;
    v13 = (uint128_t)as_u32(as_f32((uint32_t)v4) * (float)v11);
    *(uint128_t *)(((char *)((void *)a1)) + 32) = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), 0, 0, 1, 6, 3), u128(0x3f0000003f000000, 0x3f0000003f000000));
    sub_1450b21f0(a1, __noarg, v10); return;
}

void sub_1415ea730(struct s_1415ea730_0 *a1)
{
    struct s_140715f40_0 *v1;
    uint64_t v2, v4, v5, v9, v14, v15, v17, v21, v22, v25, v27, v28, v29;
    int8_t v3;
    int16_t v6, v13, v18, v26;
    void *v7, *v8, *v12, *v16;
    float v10;
    bool v11;
    v256_t v19, v20, v23, v24;
    uint8_t local_e8[32];
    uint8_t local_c8[22];
    uint8_t local_b2[2];
    uint8_t local_b0[117];

    v1 = (struct s_140715f40_0 *)sub_140643cd0();
    *(uint64_u *)local_c8 = 0x9ea8dbdbd8d7d8cb;
    *(uint64_u *)&local_c8[8] = 0xdddcdaa3d4e6d2d4;
    *(uint64_u *)&local_c8[13] = 0x7ceeeedcdddddcda;
    *(uint8_t *)&local_c8[21] = 1;
    v2 = 0;
    v3 = 152;
    do {
        v4 = (uint64_t)local_e8 + v2;
        *(uint8_t *)(v4 + 54) = *(uint8_t *)(v4 + 32) + v3;
        v2 = v2 + 1;
        v3 = v3 - 1;
    } while (v2 != 21);
    sub_140715f40(v1, local_b2);
    if (*(uint8_t *)&local_c8[21] == 1) {
        v5 = 0xffffffffffffffeb;
        do {
            *(uint8_t *)(local_e8 + v5 + 75) = 0;
            v5 = v5 + 1;
        } while (v5 != 0);
    }
    sub_145782f90(((struct s_1400f2190_33 *)(*(uint64_u *)&g_14abcd240)), a1);
    sub_140704900(((struct s_1403667f0_0 *)(sub_140643cd0())));
    a1->f0xc0_64 = ((uint64_t)(sub_1450cd090(a1->f0x78_32)));
    v6 = a1->f0x8_16;
    a1->f0xb8_32 = 0;
    v7 = (void *)a1->f0x0_64;
    if (v6 != 0) {
        v8 = ((char *)(v7)) + 120;
        v9 = 0;
        for (;;) {
            v10 = *(float_u *)v8;
            v11 = f32_unordered(v10, 0.0f);
            if (f32_lessgreater(v10, 0.0f) || v11) break;
            v9 = v9 + 1;
            if (v6 == v9) goto L_b12;
            v8 = ((char *)(v8)) + 144;
        }
        a1->f0xb8_32 = v9;
    }
L_b12:
    v12 = ((char *)(v7)) + (uint64_t)(uint32_t)((uint64_t)v6 - 1) * 144;
    *(uint64_u *)local_c8 = *(uint64_u *)v12;
    *(uint64_u *)&local_c8[8] = 0;
    *(uint32_u *)&local_c8[16] = 0;
    sub_141af33f0(((struct s_141af33f0_0 *)(&local_c8[8])), ((struct s_141af33f0_1 *)(((char *)(v12)) + 8)));
    *(uint64_u *)local_b0 = 0;
    *(uint32_u *)&local_b0[8] = 0;
    v13 = *(uint16_u *)(((char *)(v12)) + 32);
    if (v13 != 0) {
        *(uint16_u *)&local_b0[8] = v13;
        *(uint16_u *)&local_b0[10] = v13;
        v14 = (uint32_t)v13 << 3;
        v15 = sub_144d9c140(8, v14);
        *(uint64_u *)local_b0 = v15;
        v16 = *(ptr_u *)(((char *)(v12)) + 24);
        v17 = 0;
        do {
            *(uint64_u *)(v15 + v17) = *(uint64_u *)(((char *)(v16)) + v17);
            v17 = v17 + 8;
        } while (v14 != v17);
        v18 = v13;
    } else {
        v18 = 0;
    }
    *(uint64_u *)&local_b0[109] = *(uint64_u *)(((char *)(v12)) + 133);
    v19 = *(v256_u *)(((char *)(v12)) + 40);
    v20 = *(v256_u *)(((char *)(v12)) + 72);
    *(v256_u *)&local_b0[80] = *(v256_u *)(((char *)(v12)) + 104);
    *(v256_u *)&local_b0[48] = v20;
    *(v256_u *)&local_b0[16] = v19;
    if (a1->f0xa_16 < 16) {
        sub_1440568d0(a1, a1->f0x8_16);
        if (a1->f0xa_16 <= 15) {
            sub_1440568d0(a1, a1->f0x8_16);
        }
    }
    a1->f0x8_16 = 16;
    if (v6 < 16) {
        v21 = (uint64_t)((uint32_t)v6 << 4) * 9;
        do {
            v22 = a1->f0x0_64 + v21;
            *(uint64_u *)v22 = *(uint64_u *)local_c8;
            if (v22 == (uint64_t)local_c8) goto continue_b28;
            if (*(uint16_u *)(v22 + 16) != *(uint16_u *)&local_c8[16]) {
                sub_141af34a0(*(uint64_u *)(v22 + 8), *(uint16_u *)(v22 + 18));
            }
            sub_141af33f0(((struct s_141af33f0_0 *)(v22 + 8)), ((struct s_141af33f0_1 *)(&local_c8[8])));
        continue_b28:
            sub_1420abc50(((struct s_140123730_33 *)(v22 + 24)), ((struct s_140040120_33 *)(local_b0)));
            v23 = *(v256_u *)&local_b0[48];
            v24 = *(v256_u *)&local_b0[80];
            *(v256_u *)(v22 + 40) = *(v256_u *)&local_b0[16];
            *(v256_u *)(v22 + 72) = v23;
            *(v256_u *)(v22 + 104) = v24;
            *(uint64_u *)(v22 + 133) = *(uint64_u *)&local_b0[109];
            v21 = v21 + 144;
        } while (v21 != 2304);
        v18 = *(uint16_u *)&local_b0[10];
    }
    if (v18 != 0) {
        v25 = *(uint64_u *)local_b0;
        if (v25 != 0) {
            sub_144d9c130(v25);
        }
    }
    v26 = *(uint16_u *)&local_c8[18];
    if (v26 == 0) {
        return;
    }
    v27 = *(uint64_u *)&local_c8[8];
    v28 = (uint32_t)v26 << 4;
    v29 = 0;
    do {
        sub_1403c9020(((struct s_140008d40_0 *)(v27 + v29)));
        v29 = v29 + 16;
    } while (v28 != v29);
    if (v27 != 0) {
        sub_144d9c130(v27);
    }
    return;
}

void sub_1415eaa60(void *a1)
{
    uint32_t v1, v9, v11, v13, v15, v29;
    uint64_t v2, v3, v20, v22, v23, v24, v25, v31, v33, v35;
    void *v4, *v5, *v6, *v17, *v18, *v19, *v21, *v26, *v27, *v30, *v32;
    float v7, v8, v28;
    int32_t v10, v12, v14, v16;
    uint128_t v34;

    v1 = *(uint32_u *)&g_149e6fc5c;
    memset(a1, 0, (uint64_t)v1 * 272);
    if (v1 == 0) {
        return;
    }
    v2 = 141;
    v3 = 0;
    do {
        v4 = *(ptr_u *)&g_149e6fc60;
        v5 = ((char *)(v4)) + v3 * 576;
        v6 = ((char *)(a1)) + v3 * 272;
        *(uint128_u *)(((char *)(v6)) + 32) = *(uint128_u *)(((char *)(v5)) + 184);
        *(uint64_u *)(((char *)(v6)) + 48) = *(uint64_u *)(((char *)(v5)) + 200);
        *(uint64_u *)(((char *)(v6)) + 56) = *(uint64_u *)(((char *)(v5)) + 208);
        *(uint32_u *)(((char *)(v6)) + 24) = *(uint32_u *)(((char *)(v5)) + 288);
        *(float_u *)(((char *)(v6)) + 28) = 1.0f / (1.1920929e-7f + *(float_u *)(((char *)(v5)) + 292));
        *(uint128_u *)(((char *)(v6)) + 64) = *(uint128_u *)(((char *)(v5)) + 296);
        *(uint32_u *)(((char *)(v6)) + 108) = *(uint32_u *)(((char *)(v5)) + 328);
        *(uint64_u *)(((char *)(v6)) + 112) = *(uint64_u *)(((char *)(v5)) + 320);
        *(uint128_u *)(((char *)(v6)) + 120) = *(uint128_t *)(((char *)(v5)) + 336);
        *(uint128_u *)(((char *)(v6)) + 136) = *(uint128_t *)(((char *)(v5)) + 352);
        *(uint128_u *)(((char *)(v6)) + 152) = *(uint128_t *)(((char *)(v5)) + 368);
        *(uint128_u *)(((char *)(v6)) + 168) = *(uint128_t *)(((char *)(v5)) + 384);
        *(v256_u *)(((char *)(v6)) + 184) = *(v256_u *)(((char *)(v5)) + 400);
        *(uint64_u *)(((char *)(v6)) + 216) = *(uint64_u *)(((char *)(v5)) + 432);
        *(uint32_u *)(((char *)(v6)) + 224) = *(uint32_u *)(((char *)(v5)) + 440);
        *(uint32_u *)(((char *)(v6)) + 80) = *(uint32_u *)(((char *)(v5)) + 224);
        v7 = *(float_u *)(((char *)(v5)) + 232);
        *(float_u *)(((char *)(v6)) + 84) = v7;
        v8 = *(float_u *)(((char *)(v5)) + 236) - v7;
        *(uint32_u *)(((char *)(v6)) + 88) = (uint32_t)-(int32_t)(0.0f != v8) & as_u32(1.0f / v8);
        *(uint64_u *)(((char *)(v6)) + 92) = *(uint64_u *)(((char *)(v5)) + 464);
        *(uint64_u *)(((char *)(v6)) + 100) = *(uint64_u *)(((char *)(v5)) + 480);
        v9 = *(uint32_u *)(((char *)(v5)) + 40);
        if (v9 != 0) {
            v10 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_140e5fb90)(v9, 255);
        } else {
            v10 = 0xffffffff;
        }
        *(uint32_u *)v6 = v10;
        v11 = *(uint32_u *)(((char *)(v5)) + 44);
        if (__builtin_expect(!!(v11 != 0), 0)) {
            v12 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_140e5fb90)(v11, 255);
        } else {
            v12 = 0xffffffff;
        }
        *(uint32_u *)(((char *)(v6)) + 4) = v12;
        v13 = *(uint32_u *)(((char *)(v5)) + 48);
        if (__builtin_expect(!!(v13 != 0), 0)) {
            v14 = (uint32_t)sub_140e5fb90(v13);
            v12 = v12;
        } else {
            v14 = 0xffffffff;
        }
        *(uint32_u *)(((char *)(v6)) + 8) = v14;
        v15 = *(uint32_u *)(((char *)(v5)) + 52);
        if (__builtin_expect(!!(v15 != 0), 0)) {
            v16 = (uint32_t)sub_140e5fb90(v15);
            v12 = v12;
        } else {
            v16 = 0xffffffff;
        }
        *(uint32_u *)(((char *)(v6)) + 12) = v16;
        *(uint64_u *)(((char *)(v6)) + 16) = *(uint64_u *)(((char *)(v5)) + 64);
        if (*(uint8_t *)(((char *)(v5)) + 448) == 1) {
            v17 = ((char *)(v6)) + 228;
            *(uint8_t *)v17 = *(uint8_t *)v17 | 1;
        }
        if (*(uint8_t *)(((char *)(v5)) + 449) == 1) {
            v18 = ((char *)(v6)) + 228;
            *(uint8_t *)v18 = *(uint8_t *)v18 | 4;
        }
        if (*(uint8_t *)(((char *)(v5)) + 450) == 1) {
            v19 = ((char *)(v6)) + 228;
            *(uint8_t *)v19 = *(uint8_t *)v19 | 8;
        }
        v20 = *(uint64_u *)(((char *)(v5)) + 528);
        if (as_f32((uint32_t)v20) > 0.0f || as_f32((uint32_t)(v20 >> 32)) > 0.0f) {
            v21 = ((char *)(v6)) + 228;
            *(uint8_t *)v21 = *(uint8_t *)v21 | 0x10;
        }
        if (v10 != -1) {
            v22 = (uint64_t)a1 + (int64_t)v10 * 272 + 228;
            *(uint8_t *)v22 = *(uint8_t *)v22 | 2;
        }
        if (__builtin_expect(!!(v12 != -1), 0)) {
            v23 = (uint64_t)a1 + (int64_t)v12 * 272 + 228;
            *(uint8_t *)v23 = *(uint8_t *)v23 | 2;
        }
        if (v14 != -1) {
            v24 = (uint64_t)a1 + (int64_t)v14 * 272 + 228;
            *(uint8_t *)v24 = *(uint8_t *)v24 | 2;
        }
        if (__builtin_expect(!!(v16 != -1), 0)) {
            v25 = (uint64_t)a1 + (int64_t)v16 * 272 + 228;
            *(uint8_t *)v25 = *(uint8_t *)v25 | 2;
        }
        if (*(uint64_u *)(((char *)(v5)) + 32) != 0) {
            v26 = ((char *)(v6)) + 228;
            *(uint8_t *)v26 = *(uint8_t *)v26 | 0x20;
        }
        if (*(uint8_t *)(((char *)(v5)) + 451) == 1) {
            v27 = ((char *)(v6)) + 228;
            *(uint8_t *)v27 = *(uint8_t *)v27 | 0x40;
        }
        *(uint64_u *)(((char *)(v6)) + 252) = v20;
        v28 = *(float_u *)(((char *)(v5)) + 536);
        *(float_u *)(((char *)(v6)) + 260) = v28 * v28;
        *(uint64_u *)(((char *)(v6)) + 264) = *(uint64_u *)(((char *)(v5)) + 560);
        v29 = *(uint32_u *)(((char *)(v5)) + 136);
        *(uint32_u *)(((char *)(v6)) + 248) = v29;
        v30 = ((char *)(v6)) + 232;
        *(uint128_u *)v30 = 0;
        if (v29 == 0) goto continue_b22;
        v31 = (uint64_t)v29 << 3;
        v32 = ((char *)(v4)) + v2;
        v33 = 0;
        v34 = 0;
        do {
            v35 = v33 + 8;
            v34 = v_shl32x4(insert128(insert128(insert128((uint128_t)*(uint8_t *)(((char *)(v32)) - 13), (uint32_t)*(uint8_t *)(((char *)(v32)) - 12) + 1, 32, 32), (uint32_t)*(uint8_t *)(((char *)(v32)) - 1), 64, 32), (uint32_t)*(uint8_t *)v32 + 1, 96, 32), (uint64_t)(uint32_t)v33) | v34;
            v32 = ((char *)(v32)) + 2;
            v33 = v35;
        } while (v31 != v33);
        *(uint128_u *)v30 = v34;
    continue_b22:
        v3 = v3 + 1;
        v2 = v2 + 576;
    } while (v3 != v1);
    return;
}

void sub_1415eaf50(void)
{
    uint128_t v1, v2, v3, v10, v14, v18, v22, v26, v30, v34, v37, v38, v39, v40, v41, v42, v43, v44, v45,
        v46, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60;
    uint64_t v4, v6, v9, v13, v17, v21, v25, v29, v33, v36;
    void *v5, *v7, *v11, *v15, *v19, *v23, *v27, *v31;
    uint32_t v8, v12, v16, v20, v24, v28, v32, v35;
    float v47, v48, v49, v50;
    uint8_t local_168[256];

    if (__builtin_expect(!!(*(uint8_t *)&g_149aa53b8 == 1), 0)) {
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xc4e279ca, (float)*(int32_u *)&g_1484ddbe0,   &v1);
        *(uint32_u *)&g_1484ddbe0 = f32_to_i32_trunc(as_f32((uint32_t)v1));
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xe48ef072, *(uint32_u *)&g_1484ddbec,   &v2);
        *(uint32_u *)&g_1484ddbec = v2;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x182ab438, *(uint32_u *)&g_1484dc9c0,   &v3);
        *(uint32_u *)&g_1484dc9c0 = v3;
        v4 = 0;
        v5 = (void *)&g_1484de6e0;
        do {
            v6 = *(uint64_u *)(g_1463dd990 + v4);
            sub_144e4cc20(local_168, ((void *)("screenshadow%s.numsamplesmin")), v6);
            v7 = ((char *)(v5)) - 36;
            v8 = *(uint32_u *)v7;
            v9 = sub_144fc21d0(local_168, 0);
            ((int8_t (*)(FD_ANYARGS))sub_14501aca0)((uint32_t)v9, v8,   &v10);
            *(uint32_u *)v7 = v10;
            sub_144e4cc20(local_168, ((void *)("screenshadow%s.numsamplesmax")), v6);
            v11 = ((char *)(v5)) - 32;
            v12 = *(uint32_u *)v11;
            v13 = sub_144fc21d0(local_168, 0);
            ((int8_t (*)(FD_ANYARGS))sub_14501aca0)((uint32_t)v13, v12,   &v14);
            *(uint32_u *)v11 = v14;
            sub_144e4cc20(local_168, ((void *)("screenshadow%s.raylengthmin")), v6);
            v15 = ((char *)(v5)) - 24;
            v16 = *(uint32_u *)v15;
            v17 = sub_144fc21d0(local_168, 0);
            ((int8_t (*)(FD_ANYARGS))sub_14501aca0)((uint32_t)v17, v16,   &v18);
            *(uint32_u *)v15 = v18;
            sub_144e4cc20(local_168, ((void *)("screenshadow%s.raylengthmax")), v6);
            v19 = ((char *)(v5)) - 20;
            v20 = *(uint32_u *)v19;
            v21 = sub_144fc21d0(local_168, 0);
            ((int8_t (*)(FD_ANYARGS))sub_14501aca0)((uint32_t)v21, v20,   &v22);
            *(uint32_u *)v19 = v22;
            sub_144e4cc20(local_168, ((void *)("screenShadow%s.opacitymin")), v6);
            v23 = ((char *)(v5)) - 12;
            v24 = *(uint32_u *)v23;
            v25 = sub_144fc21d0(local_168, 0);
            ((int8_t (*)(FD_ANYARGS))sub_14501aca0)((uint32_t)v25, v24,   &v26);
            *(uint32_u *)v23 = v26;
            sub_144e4cc20(local_168, ((void *)("screenShadow%s.opacitymax")), v6);
            v27 = ((char *)(v5)) - 8;
            v28 = *(uint32_u *)v27;
            v29 = sub_144fc21d0(local_168, 0);
            ((int8_t (*)(FD_ANYARGS))sub_14501aca0)((uint32_t)v29, v28,   &v30);
            *(uint32_u *)v27 = v30;
            sub_144e4cc20(local_168, ((void *)("screenShadow%s.cutoff")), v6);
            v31 = ((char *)(v5)) - 4;
            v32 = *(uint32_u *)v31;
            v33 = sub_144fc21d0(local_168, 0);
            ((int8_t (*)(FD_ANYARGS))sub_14501aca0)((uint32_t)v33, v32,   &v34);
            *(uint32_u *)v31 = v34;
            sub_144e4cc20(local_168, ((void *)("screenShadow%s.translucentcutoff")), v6);
            v35 = *(uint32_u *)v5;
            v36 = sub_144fc21d0(local_168, 0);
            ((int8_t (*)(FD_ANYARGS))sub_14501aca0)((uint32_t)v36, v35,   &v37);
            *(uint32_u *)v5 = v37;
            v4 = v4 + 8;
            v5 = ((char *)(v5)) + 44;
        } while (v4 != 32);
        sub_145ad0b50(*(uint32_u *)(sub_14504c1b0() + 188));
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x19460cdc, 0.95f,   &v38);
        *(uint32_u *)&g_1484de774 = v38;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xdf956423, *(uint32_u *)&g_1484de76c,   &v39);
        *(uint32_u *)&g_1484de76c = v39;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x7ce4d4a6, *(uint32_u *)&g_1484de770,   &v40);
        *(uint32_u *)&g_1484de770 = v40;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x7377836a, *(uint32_u *)&g_1484de768,   &v41);
        *(uint32_u *)&g_1484de768 = v41;
        *(uint8_t *)&g_1484de77c = 0;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x89b4a57f, *(uint32_u *)&g_1484de778,   &v42);
        *(uint32_u *)&g_1484de778 = v42;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x72a3f364, 8.0f,   &v43);
        *(uint32_u *)&g_1484de788 = v43;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xf2812bdb, 50.0f,   &v44);
        *(uint32_u *)&g_1484de790 = v44;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xeb325b83, 16.0f,   &v45);
        *(uint32_u *)&g_1484de78c = v45;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x47086f30, 200.0f,   &v46);
        *(uint32_u *)&g_1484de794 = v46;
        v47 = *(float_u *)(sub_14504c1b0() + 452);
        v48 = *(float_u *)&g_1484de788;
        v49 = as_f32((uint32_t)~(int32_t)-(int32_t)(v47 < 0.0f) & as_u32(f32_min_x86(1.0f, v47)));
        *(float_u *)&g_1484de798 = f32_round_floor(f32_fma(v49, *(float_u *)&g_1484de78c - v48, v48));
        v50 = *(float_u *)&g_1484de790;
        *(float_u *)&g_1484de79c = f32_fma(v49, *(float_u *)&g_1484de794 - v50, v50);
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x9d2cd680, *(uint32_u *)&g_1484de7a0,   &v51);
        *(uint32_u *)&g_1484de7a0 = v51;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x874ba9b7, *(uint32_u *)&g_1484de7a4,   &v52);
        *(uint32_u *)&g_1484de7a4 = v52;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x9a64ac6, *(uint32_u *)&g_1484de7a8,   &v53);
        *(uint32_u *)&g_1484de7a8 = v53;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x327610ed, *(uint32_u *)&g_1484de7b0,   &v54);
        *(uint32_u *)&g_1484de7b0 = v54;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x3ca540fb, *(uint32_u *)&g_1484de7b4,   &v55);
        *(uint32_u *)&g_1484de7b4 = v55;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xbfe10fb, *(uint32_u *)&g_1484de7ac,   &v56);
        *(uint32_u *)&g_1484de7ac = v56;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x9c802bd7, *(uint32_u *)&g_1484de7b8,   &v57);
        *(uint32_u *)&g_1484de7b8 = v57;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x2f92bac0, 1.0f,   &v58);
        *(uint8_t *)&g_1484ddc30 = as_f32((uint32_t)v58) > 0.0f;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x70417cde, *(uint32_u *)&g_1484ddbf0,   &v59);
        *(uint32_u *)&g_1484ddbf0 = v59;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x4322f747, *(uint32_u *)&g_1484de7c0,   &v60);
        *(uint32_u *)&g_1484de7c0 = v60;
    }
    return;
}

void sub_1415eb440(void)
{
    uint128_t v1, v3, v5, v7, v9, v11, v13, v15, v17, v19, v21, v23, v25, v27, v29, v30, v31, v32, v33,
        v34, v36, v37, v39, v41, v43, v45, v47, v49, v51, v53, v54, v56, v58, v59, v61, v63, v65, v67,
        v69, v71, v73, v75, v77;
    uint32_t v2, v4, v6, v8, v10, v12, v14, v16, v18, v20, v22, v35, v38, v40, v42, v44, v46, v48, v50,
        v52, v55, v57, v60, v62, v64, v66, v68, v70, v72, v74, v76;
    float v24, v26;
    uint8_t v28;
    uint128_t local_58;
    uint128_t local_48;

    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xaafa7e72, *(uint32_u *)&g_14876e1ac,   &v1);
    v2 = *(uint32_u *)&g_146b4e00c;
    *(uint32_u *)&g_14876e1ac = v_select32x4(insert128(v1, (uint32_t)-(int32_t)(as_f32((uint32_t)v1) < -1.0f), 0, 32), 0xbf800000, insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v1))), 0, 32));
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x474dc0e7, v2,   &v3);
    v4 = *(uint32_u *)&g_14876e1a8;
    *(uint32_u *)&g_146b4e00c = v_select32x4(insert128(v3, (uint32_t)-(int32_t)(as_f32((uint32_t)v3) < -1.0f), 0, 32), 0xbf800000, insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v3))), 0, 32));
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xab3eba11, v4,   &v5);
    v6 = *(uint32_u *)&g_146b4e008;
    *(uint32_u *)&g_14876e1a8 = v_select32x4(insert128(v5, (uint32_t)-(int32_t)(as_f32((uint32_t)v5) < -1.0f), 0, 32), 0xbf800000, insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v5))), 0, 32));
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x1d0a5ac6, v6,   &v7);
    v8 = *(uint32_u *)&g_146b4df2c;
    *(uint32_u *)&g_146b4e008 = (uint32_t)~(int32_t)-(int32_t)(as_f32((uint32_t)v7) < 0.0f) & as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v7)));
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x994e387f, v8,   &v9);
    v10 = *(uint32_u *)&g_146b4df30;
    *(uint32_u *)&g_146b4df2c = v9;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xcee8a31e, v10,   &v11);
    v12 = *(uint32_u *)&g_14876e158;
    *(uint32_u *)&g_146b4df30 = v11;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x2fad321, v12,   &v13);
    v14 = *(uint32_u *)&g_146b4df34;
    *(uint32_u *)&g_14876e158 = v13;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x6b520005, v14,   &v15);
    v16 = *(uint32_u *)&g_146b4df44;
    *(uint32_u *)&g_146b4df34 = v15;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x5a16a9d5, v16,   &v17);
    v18 = *(uint32_u *)&g_146b4df48;
    *(uint32_u *)&g_146b4df44 = (uint32_t)~(int32_t)-(int32_t)(as_f32((uint32_t)v17) < 0.0f) & as_u32(f32_min_x86(1000.0f, as_f32((uint32_t)v17)));
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x2514bd9a, v18,   &v19);
    v20 = *(uint32_u *)&g_146b4df54;
    *(uint32_u *)&g_146b4df48 = (uint32_t)~(int32_t)-(int32_t)(as_f32((uint32_t)v19) < 0.0f) & as_u32(f32_min_x86(1000.0f, as_f32((uint32_t)v19)));
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xcc00d30b, v20,   &v21);
    v22 = *(uint32_u *)&g_146b4df40;
    *(uint32_u *)&g_146b4df54 = (uint32_t)~(int32_t)-(int32_t)(as_f32((uint32_t)v21) < 0.0f) & as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v21)));
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x9018ccda, v22,   &v23);
    v24 = (float)*(int32_u *)&g_146b4df50;
    *(uint32_u *)&g_146b4df40 = (uint32_t)~(int32_t)-(int32_t)(as_f32((uint32_t)v23) < 0.0f) & as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v23)));
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x6379f0dd, v24,   &v25);
    v26 = (float)*(int32_u *)&g_146b4df4c;
    *(uint32_u *)&g_146b4df50 = f32_to_i32_trunc(as_f32((uint32_t)v25));
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xee97fd4f, v26,   &v27);
    v28 = *(uint8_t *)&g_146b4df58;
    *(uint32_u *)&g_146b4df4c = f32_to_i32_trunc(as_f32((uint32_t)v27));
    if (v28 != 0) {
        v29 = 0x3f800000;
    } else {
        v29 = 0;
    }
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x4d0a66df, v29,   &v30);
    *(uint8_t *)&g_146b4df58 = as_f32((uint32_t)v30) > 0.0f;
    if (__builtin_expect(!!(*(uint8_t *)&g_146b4df59 != 0), 1)) {
        v31 = 0x3f800000;
    } else {
        v31 = 0;
    }
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x85706773, v31,   &v32);
    *(uint8_t *)&g_146b4df59 = as_f32((uint32_t)v32) > 0.0f;
    if (*(uint8_t *)&g_146b4df5a != 0) {
        v33 = 0x3f800000;
    } else {
        v33 = 0;
    }
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x5bba2abf, v33,   &v34);
    v35 = *(uint32_u *)&g_146b4df00;
    *(uint8_t *)&g_146b4df5a = as_f32((uint32_t)v34) > 0.0f;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x70ed3155, v35,   &v36);
    *(uint32_u *)&g_146b4df00 = v36;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xd534a29b, *(uint32_u *)&g_146b4df04,   &v37);
    v38 = *(uint32_u *)&g_146b4df14;
    *(uint32_u *)&g_146b4df04 = v37;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x68fac80f, v38,   &v39);
    v40 = *(uint32_u *)&g_146b4df10;
    *(uint32_u *)&g_146b4df14 = v39;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xb4c9f00e, v40,   &v41);
    v42 = *(uint32_u *)&g_146b4df24;
    *(uint32_u *)&g_146b4df10 = v41;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xd4c1dea5, v42,   &v43);
    v44 = *(uint32_u *)&g_146b4df20;
    *(uint32_u *)&g_146b4df24 = v43;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x11f0237e, v44,   &v45);
    v46 = *(uint32_u *)&g_146b4e034;
    *(uint32_u *)&g_146b4df20 = (uint32_t)~(int32_t)-(int32_t)(as_f32((uint32_t)v45) < 0.0f) & as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v45)));
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x1d13a1bb, v46,   &v47);
    v48 = *(uint32_u *)&g_14876e1b4;
    *(uint32_u *)&g_146b4e034 = v47;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xda489959, v48,   &v49);
    v50 = *(uint32_u *)&g_146b4e028;
    *(uint32_u *)&g_14876e1b4 = v49;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x9edbc178, v50,   &v51);
    v52 = *(uint32_u *)&g_146b4e02c;
    *(uint32_u *)&g_146b4e028 = v51;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xf172acca, v52,   &v53);
    v54 = *(uint128_t *)&g_146b4e010;
    *(uint32_u *)&g_146b4e02c = v53;
    local_58 = v54;
    sub_145e0a0b0(&local_48, ((struct s_140005030_32 *)(&local_58)));
    v55 = *(uint32_u *)&g_146b4df38;
    *(uint128_t *)&g_146b4e010 = local_48;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x9bb05436, v55,   &v56);
    v57 = *(uint32_u *)&g_14876e11c;
    *(uint32_u *)&g_146b4df38 = v56;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x798c0626, v57,   &v58);
    *(uint32_u *)&g_14876e11c = v58;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xe429857d, *(uint32_u *)&g_14876e130,   &v59);
    v60 = *(uint32_u *)&g_146b4df3c;
    *(uint32_u *)&g_14876e130 = v59;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x17f0ea60, v60,   &v61);
    v62 = *(uint32_u *)&g_146b4dfa0;
    *(uint32_u *)&g_146b4df3c = v61;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xf2daee0a, v62,   &v63);
    v64 = *(uint32_u *)&g_146b4dfb0;
    *(uint32_u *)&g_146b4dfa0 = v63;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x9bd7c93d, v64,   &v65);
    v66 = *(uint32_u *)&g_146b4dfc0;
    *(uint32_u *)&g_146b4dfb0 = v65;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x4c89025c, v66,   &v67);
    v68 = *(uint32_u *)&g_146b4dfd0;
    *(uint32_u *)&g_146b4dfc0 = v67;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x4c4fb39, v68,   &v69);
    v70 = *(uint32_u *)&g_146b4dfe0;
    *(uint32_u *)&g_146b4dfd0 = v69;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xaca646f0, v70,   &v71);
    v72 = *(uint32_u *)&g_146b4dff0;
    *(uint32_u *)&g_146b4dfe0 = v71;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x61455ec8, v72,   &v73);
    v74 = *(uint32_u *)&g_146b4e004;
    *(uint32_u *)&g_146b4dff0 = v73;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x526faca, v74,   &v75);
    v76 = *(uint32_u *)&g_146b4e024;
    *(uint32_u *)&g_146b4e004 = v75;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x5a4a46ed, v76,   &v77);
    *(uint32_u *)&g_146b4e024 = v77;
    return;
}

void sub_1415eb950(void)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53;

    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xebb05095, 0.0f,   &v1);
    *(uint8_t *)&g_14763b808 = f32_lessgreater(as_f32((uint32_t)v1), 0.0f) | f32_unordered(as_f32((uint32_t)v1), 0.0f);
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xf275bd26, 0.15f,   &v2);
    *(uint32_u *)&g_14763b80c = v2;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x1c5256fd, 10.0f,   &v3);
    *(uint32_u *)&g_14763b810 = v3;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x96bcd3c2, 0.1f,   &v4);
    *(uint32_u *)&g_14763b814 = v4;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xe7c381ad, 3.0f,   &v5);
    *(uint32_u *)&g_14763b818 = v5;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xc0ed7c4a, 3.0f,   &v6);
    *(uint32_u *)&g_14763b81c = v6;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x7ba14c6a, 1.5f,   &v7);
    *(uint32_u *)&g_14763b820 = v7;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xda4e898b, 0.5f,   &v8);
    *(uint32_u *)&g_14763b824 = v8;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xc1516f41, 0.25f,   &v9);
    *(uint32_u *)&g_14763b828 = v9;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x466af328, 0.25f,   &v10);
    *(uint32_u *)&g_14763b82c = v10;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x8a41e021, 0.0f,   &v11);
    *(uint8_t *)&g_14763b830 = f32_lessgreater(as_f32((uint32_t)v11), 0.0f) | f32_unordered(as_f32((uint32_t)v11), 0.0f);
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xe79207ec, 20.0f,   &v12);
    *(uint32_u *)&g_14763b834 = v12;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xe095d659, 5.0f,   &v13);
    *(uint32_u *)&g_14763b838 = v13;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x120bf46b, 0.0f,   &v14);
    *(uint8_t *)&g_14763b83c = f32_lessgreater(as_f32((uint32_t)v14), 0.0f) | f32_unordered(as_f32((uint32_t)v14), 0.0f);
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x1680bf4c, 0.0f,   &v15);
    *(uint32_u *)&g_14763b840 = v15;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xf40e4d76, 0.0f,   &v16);
    *(uint32_u *)&g_14763b844 = v16;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xe6c2f794, 1.0f,   &v17);
    *(uint32_u *)&g_14763b848 = v17;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x89b59b5c, 5.0f,   &v18);
    *(uint32_u *)&g_14763b84c = v18;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x30a41716, 5.0f,   &v19);
    *(uint32_u *)&g_14763b850 = v19;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xfddbdcc9, 0.0f,   &v20);
    *(uint32_u *)&g_14763b8a8 = v20;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x3eb38800, 1.0f,   &v21);
    *(uint32_u *)&g_14763b8ac = v21;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xb7400dcc, 0.0f,   &v22);
    *(uint32_u *)&g_14763b8b0 = v22;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x33eed20, 1.0f,   &v23);
    *(uint32_u *)&g_14763b8b4 = v23;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x3ff35c78, 0.0f,   &v24);
    *(uint32_u *)&g_14763b8b8 = v24;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xe3d76afa, 0.0f,   &v25);
    *(uint32_u *)&g_14763b8bc = v25;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x31dcc07d, 5.0f,   &v26);
    *(uint32_u *)&g_14763b8c0 = v26;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x8a84b1f0, 10.0f,   &v27);
    *(uint32_u *)&g_14763b8c4 = v27;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x1cc474dd, 0.7f,   &v28);
    *(uint32_u *)&g_14763b8ec = v28;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x4c0e67eb, 0.5f,   &v29);
    *(uint32_u *)&g_14763b8f0 = v29;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xfd94406, 1.0f,   &v30);
    *(uint32_u *)&g_14763b8fc = f32_to_i64_trunc(as_f32((uint32_t)v30) * 1000.0f);
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x1bf96491, -2.0f,   &v31);
    *(uint32_u *)&g_14763b8f8 = v31;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x1226d556, 4.5f,   &v32);
    *(uint32_u *)&g_14763b8f4 = v32;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x288f7dc6, 0.5f,   &v33);
    *(uint32_u *)&g_14763b854 = v33;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x4d900063, 5.0f,   &v34);
    *(uint32_u *)&g_14763b858 = v34;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x7c5a66e3, 0.0f,   &v35);
    *(uint8_t *)&g_14763b85c = f32_lessgreater(as_f32((uint32_t)v35), 0.0f) | f32_unordered(as_f32((uint32_t)v35), 0.0f);
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x200940ee, 1.0f,   &v36);
    *(uint32_u *)&g_14763b860 = v36;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xdfb58523, 0.5f,   &v37);
    *(uint32_u *)&g_14763b864 = v37;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x24062fa, 0.1f,   &v38);
    *(uint32_u *)&g_14763b898 = v38;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xc48081f6, 5.0f,   &v39);
    *(uint32_u *)&g_14763b89c = v39;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x65a3a248, 10.0f,   &v40);
    *(uint32_u *)&g_14763b8a0 = v40;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x886e551e, 5.0f,   &v41);
    *(uint32_u *)&g_14763b8a4 = v41;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x62ccace0, 0.035f,   &v42);
    *(uint32_u *)&g_14763b874 = v42;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xab923acf, 0.01f,   &v43);
    *(uint32_u *)&g_14763b870 = v43;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x7405d840, 0.5f,   &v44);
    *(uint32_u *)&g_14763b868 = v44;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x2747dc20, 0.5f,   &v45);
    *(uint32_u *)&g_14763b868 = v45;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x5d0fba92, 0.9f,   &v46);
    *(uint32_u *)&g_14763b878 = v46;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x69195559, 160.0f,   &v47);
    *(uint32_u *)&g_14763b87c = v47;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x6ee9f062, 0.05f,   &v48);
    *(uint32_u *)&g_14763b888 = v48;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x4986374f, 200.0f,   &v49);
    *(uint32_u *)&g_14763b88c = v49;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x210bdeb, 0.0f,   &v50);
    *(uint8_t *)&g_14763b891 = f32_lessgreater(as_f32((uint32_t)v50), 0.0f) | f32_unordered(as_f32((uint32_t)v50), 0.0f);
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x87c4cadd, 1.0f,   &v51);
    *(uint8_t *)&g_14763b880 = f32_lessgreater(as_f32((uint32_t)v51), 0.0f) | f32_unordered(as_f32((uint32_t)v51), 0.0f);
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x4cccf28b, 0.0f,   &v52);
    *(uint8_t *)&g_14763b881 = f32_lessgreater(as_f32((uint32_t)v52), 0.0f) | f32_unordered(as_f32((uint32_t)v52), 0.0f);
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xb767735f, 60.0f,   &v53);
    *(uint32_u *)&g_14763b884 = v53;
    *(uint8_t *)&g_14763b890 = 1;
    return;
}

void sub_1415ebf10(void)
{
    struct s_1415ebf10_32 *v1;
    uint32_t v2, v4;
    uint64_t v3, v7;
    struct s_1415ebf10_33 *v5;
    void *v6;
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[64];

    v1 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_58)), 0, 0);
    *(uint64_u *)&local_58[29] = 0;
    *(uint64_u *)&local_58[24] = 0;
    *(uint32_u *)&local_58[37] = 1;
    *(uint8_t *)&local_58[41] = 1;
    *(uint64_u *)&local_58[44] = 0;
    *(uint64_u *)&local_58[56] = 0;
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_58[16] = 0xffffffff00000161;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        v4 = v2 - 1;
        if (v2 == 1) {
            v5 = ((struct s_140061300_0 *)(((char *)((void *)v1)) + 96));
            break;
        }
        v6 = (void *)v1->f0x8_64;
        v7 = v3 + 192;
        if (*(uint32_u *)(((char *)(v6)) + v3 + 336) == 353) {
            v5 = ((struct s_140061300_0 *)(((char *)(v6)) + v7));
            break;
        }
        v2 = v4;
        v3 = v7;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_58)));
    if (v5->f0x94_32 == -1) {
        return;
    }
    sub_145b1a490(v5); return;
}

void sub_1415ebff0(void)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    v256_t v1, v2, v3, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45;
    uint128_t v4, v6;
    uint64_t v5, v18, v47, v48, v49, v51, v52, v53, v56, v57, v58, v62, v63, v69, v70, v72, v73;
    uint16_t v46, v68;
    uint32_t v50, v54, v55, v59, v60, v61, v64, v65, v66, v67, v71, v74;
    uint8_t local_828[432];
    uint8_t local_678[128];
    uint8_t local_5f8[256];
    uint8_t local_4f8[336];
    uint8_t local_3a8[128];
    uint8_t local_328[144];
    uint8_t local_298[64];
    uint8_t local_258[200];
    uint8_t local_190[37];
    uint8_t local_168[128];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm15;
    local_68 = xmm14;
    local_78 = xmm13;
    local_88 = xmm12;
    local_98 = xmm11;
    local_a8 = xmm10;
    local_b8 = xmm9;
    local_c8 = xmm8;
    local_d8 = xmm7;
    local_e8 = xmm6;
    v1 = *(v256_t *)&g_14615c260;
    v2 = *(v256_t *)&g_14615c2a0;
    v3 = *(v256_t *)&g_14615c2e0;
    v4 = u128(0x7000600050004, 0x3000200010000);
    v5 = 0;
    do {
        v6 = v_shl16x8(v4, 2);
        v7 = concat256_128(v6 | u128(0x2000200020002, 0x2000200020002), v6);
        v8 = v_shuffle64x4(v7, v7, 0, 2, 0, 2);
        v9 = concat256_128(v6, v6 | u128(0x3000300030003, 0x3000300030003));
        v10 = v_shuffle64x4(v9, v9, 0, 2, 0, 2);
        v11 = or256(concat256_128(v6, v6), v256(0x1000100010001, 0x1000100010001, 0x3000300030003, 0x3000300030003));
        v12 = v_shuffle64x4(v9, v9, 0, 2, 1, 3);
        v13 = v_shuffle64x4(v9, v9, 1, 3, 1, 3);
        v14 = v_shuffle64x4(v11, v11, 0, 2, 0, 2);
        v15 = *(v256_u *)&g_14615c280;
        v16 = v_shuffle64x4(v7, v7, 0, 2, 1, 3);
        v17 = v_shuffle64x4(v7, v7, 1, 3, 1, 3);
        v18 = (uint64_t)local_5f8 + v5;
        *(v256_u *)(v18 + 928) = v_shuffle32x8(v_shuffle32x8(concat256_128(pshufb(extract128_256(v8, 128), extract128_256(v1, 128)), pshufb(trunc128_256(v8), trunc128_256(v1))), concat256_128(pshufb(extract128_256(v10, 128), extract128_256(v1, 128)), pshufb(trunc128_256(v10), trunc128_256(v1))), 0, 9, 2, 3, 12, 5, 6, 15), concat256_128(pshufb(extract128_256(v14, 128), extract128_256(v15, 128)), pshufb(trunc128_256(v14), trunc128_256(v15))), 0, 1, 10, 3, 4, 13, 6, 7);
        v19 = v_shuffle64x4(v11, v11, 0, 2, 1, 3);
        v20 = v_shuffle64x4(v11, v11, 1, 3, 1, 3);
        *(v256_u *)(v18 + 992) = v_shuffle32x8(v_shuffle32x8(concat256_128(pshufb(extract128_256(v13, 128), extract128_256(v3, 128)), pshufb(trunc128_256(v13), trunc128_256(v3))), concat256_128(pshufb(extract128_256(v17, 128), extract128_256(v3, 128)), pshufb(trunc128_256(v17), trunc128_256(v3))), 0, 1, 10, 3, 4, 13, 6, 7), concat256_128(pshufb(extract128_256(v20, 128), u128(0x1f1e171600000000, 0xb0a03021d1c1514)), pshufb(trunc128_256(v20), u128(0x1f1e171600000000, 0xb0a03021d1c1514))), 0, 9, 2, 3, 12, 5, 6, 15);
        *(v256_u *)(v18 + 960) = v_shuffle32x8(v_shuffle32x8(concat256_128(pshufb(extract128_256(v16, 128), extract128_256(v2, 128)), pshufb(trunc128_256(v16), trunc128_256(v2))), concat256_128(pshufb(extract128_256(v12, 128), extract128_256(v2, 128)), pshufb(trunc128_256(v12), trunc128_256(v2))), 0, 1, 10, 3, 4, 13, 6, 7), concat256_128(pshufb(extract128_256(v19, 128), u128(0xf0e070619181110, 0xd0c0504)), pshufb(trunc128_256(v19), u128(0xf0e070619181110, 0xd0c0504))), 8, 1, 2, 11, 4, 5, 14, 7);
        v4 = v_add16x8(v4, u128(0x8000800080008, 0x8000800080008));
        v5 = v5 + 96;
    } while (v5 != 192);
    *(v256_u *)local_4f8 = *(v256_t *)&g_146183e40;
    v22 = *(v256_t *)&g_146183e80;
    v21 = *(v256_t *)&g_146183e60;
    v23 = *(v256_t *)&g_146183ea0;
    *(v256_u *)&local_4f8[32] = v21;
    *(v256_u *)&local_4f8[64] = v22;
    *(v256_u *)&local_4f8[96] = v23;
    v24 = *(v256_t *)&g_146183ec0;
    v25 = *(v256_t *)&g_146183ee0;
    *(v256_u *)&local_4f8[128] = v24;
    v26 = *(v256_t *)&g_146183f00;
    *(v256_u *)&local_4f8[160] = v25;
    v27 = *(v256_t *)&g_146183f20;
    *(v256_u *)&local_4f8[192] = v26;
    v28 = *(v256_t *)&g_146183f40;
    *(v256_u *)&local_4f8[224] = v27;
    v29 = *(v256_t *)&g_146183f60;
    *(v256_u *)&local_4f8[256] = v28;
    v30 = *(v256_t *)&g_146183fa0;
    *(v256_u *)&local_4f8[288] = v29;
    v31 = *(v256_t *)&g_146183fc0;
    *(v256_u *)local_678 = v30;
    v32 = *(v256_t *)&g_146183fe0;
    *(uint64_u *)&local_4f8[320] = 0x3b003e0039003a;
    *(uint64_u *)&local_4f8[328] = 0x3d003a003e003a;
    *(v256_u *)&local_678[32] = v31;
    v33 = *(v256_t *)&g_146184000;
    *(v256_u *)&local_678[64] = v32;
    v34 = *(v256_t *)&g_146184020;
    *(v256_u *)&local_678[96] = v33;
    v35 = *(v256_t *)&g_146184040;
    *(v256_u *)local_5f8 = v34;
    v36 = *(v256_t *)&g_146184060;
    *(v256_u *)&local_5f8[32] = v35;
    v37 = *(v256_t *)&g_146184080;
    *(v256_u *)&local_5f8[64] = v36;
    v38 = *(v256_t *)&g_1461840a0;
    *(v256_u *)&local_5f8[96] = v37;
    v39 = *(v256_t *)&g_1461840c0;
    *(v256_u *)&local_5f8[128] = v38;
    v40 = *(v256_t *)&g_1461840e0;
    *(v256_u *)&local_5f8[160] = v39;
    v41 = *(v256_t *)&g_146184100;
    *(v256_u *)&local_5f8[192] = v40;
    *(v256_u *)&local_5f8[224] = v41;
    memcpy(local_328, ((void *)(&g_1466d0fe0)), 144);
    v42 = *(v256_u *)&g_1466d10d0;
    v43 = *(v256_u *)&g_1466d10b0;
    *(v256_u *)&local_298[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_298 = v256(0, 0, 0, 0);
    *(uint32_u *)&local_298[20] = 0x3f800000;
    *(uint32_u *)&local_298[32] = 0x3f800000;
    *(ptr_u *)local_190 = local_298;
    *(uint64_u *)&local_190[8] = 64;
    *(uint128_u *)&local_190[16] = 0;
    *(uint64_u *)&local_190[29] = 0;
    *(v256_u *)&local_3a8[96] = v42;
    *(v256_u *)&local_3a8[64] = v43;
    v44 = *(v256_u *)&g_1466d1090;
    v45 = *(v256_u *)&g_1466d1070;
    *(uint64_u *)&local_298[48] = 0x3f8000003f800000;
    *(uint64_u *)&local_298[56] = 0x3f8000003f800000;
    *(v256_u *)&local_3a8[32] = v44;
    *(v256_u *)local_3a8 = v45;
    v46 = (uint32_t)sub_144d9f3c0(2) >> 3;
    *(uint64_u *)&g_14a92d848 = ((uint64_u)(sub_140ad0ad0(4, v46, 0, ((struct s_14006dc20_1 *)(local_190)), 8, 0, 255, 2, 0)));
    *(ptr_u *)local_190 = local_328;
    *(uint64_u *)&local_190[8] = 144;
    *(uint64_u *)&g_14a92d850 = ((uint64_u)(sub_140ad0ad0(9, v46, 0, ((struct s_14006dc20_1 *)(local_190)), 8, 0, 255, 2, 0)));
    *(ptr_u *)local_190 = local_3a8;
    *(uint64_u *)&local_190[8] = 128;
    *(uint64_u *)&g_14a92d858 = ((uint64_u)(sub_140ad0ad0(8, v46, 0, ((struct s_14006dc20_1 *)(local_190)), 8, 0, 255, 2, 0)));
    *(ptr_u *)local_190 = local_258;
    *(uint64_u *)&local_190[8] = 192;
    v47 = sub_1415ec7a0(96, ((uint64_t)(local_190)));
    *(ptr_u *)local_190 = local_4f8;
    *(uint64_u *)&g_14a92d860 = v47;
    *(uint64_u *)&local_190[8] = 336;
    v48 = sub_1415ec7a0(168, ((uint64_t)(local_190)));
    *(ptr_u *)local_190 = local_678;
    *(uint64_u *)&g_14a92d868 = v48;
    *(uint64_u *)&local_190[8] = 384;
    *(uint64_u *)&g_14a92d870 = sub_1415ec7a0(192, ((uint64_t)(local_190)));
    ((void (*)(FD_ANYARGS))__chkstk)(4);
    *(uint32_u *)&local_168[124] = 2;
    v49 = 0;
    v50 = 4;
    v51 = (uint64_t)local_828;
    do {
        *(uint32_u *)&local_168[120] = v50;
        *(uint64_u *)&local_168[64] = v49;
        *(uint64_u *)&local_168[72] = v49 * 3;
        *(uint64_u *)&local_168[88] = v49 + 2;
        *(uint64_u *)&local_168[80] = v49 * 6 + 6;
        v52 = (v49 << 2) + (v49 << 3);
        *(ptr_u *)&local_168[104] = ((char *)((void *)&g_14a92d9a0)) + v52;
        *(ptr_u *)&local_168[96] = ((char *)((void *)&g_14a92d9f0)) + v52;
        v53 = 0;
        v54 = v50;
        do {
            v55 = (v53 + 2) * *(uint64_u *)&local_168[88];
            v56 = *(uint64_u *)&local_168[80];
            v57 = v53 + 1;
            *(uint32_u *)&local_168[116] = v54;
            v58 = v56 * v57;
            *(uint64_u *)&local_168[40] = v57;
            v59 = 64 / (uint64_t)v55;
            v60 = v59 + (v59 == 0);
            v61 = (uint32_t)v58 * v60;
            *(uint64_u *)&local_168[48] = v61;
            v62 = (uint32_t)(((uint64_t)v61 << 1) + 15) & 0xfffffff0;
            *(uint64_u *)&local_168[56] = v61 << 1;
            __chkstk();
            v51 = v51 - v62;
            sub_1415ec800(local_828, (uint32_t)v49, (uint32_t)v53);
            v63 = v53 << 1;
            *(uint16_u *)(*(uint64_u *)&local_168[104] + v63) = v55;
            *(uint16_u *)(*(uint64_u *)&local_168[96] + v63) = v60;
            v64 = *(uint32_u *)&local_168[116];
            v65 = 64 / (uint64_t)v64;
            v66 = 0;
            v67 = 0;
            do {
                v68 = v66 * v55;
                v69 = 0;
                do {
                    v70 = v69 + 1;
                    *(uint16_u *)(v51 + ((uint64_t)(uint32_t)(v67 + v69) << 1)) = *(uint16_u *)(local_828 + (v69 << 1)) + v68;
                    v69 = v70;
                } while (v69 < v58);
                v71 = v66 + 1;
                v66 = v71;
                v67 = v67 + (uint32_t)v70;
            } while (v66 != v65);
            v72 = *(uint64_u *)&local_168[56];
            *(uint64_u *)local_168 = v51;
            *(uint64_u *)&local_168[8] = v72;
            *(uint128_u *)&local_168[16] = 0;
            *(uint64_u *)&local_168[29] = 0;
            v73 = sub_1415ec7a0(*(uint64_u *)&local_168[48], ((uint64_t)(local_168)));
            v54 = v64 + *(uint32_u *)&local_168[124];
            v49 = *(uint64_u *)&local_168[64];
            *(uint64_u *)(g_14a92d880 + (*(uint64_u *)&local_168[72] << 4) + (v53 << 3)) = v73;
            v53 = *(uint64_u *)&local_168[40];
        } while (v53 != 6);
        v74 = *(uint32_u *)&local_168[120];
        *(uint32_u *)&local_168[124] = *(uint32_u *)&local_168[124] + 1;
        v49 = v49 + 1;
        v50 = v74 + 2;
    } while (v49 != 6);
    return;
}

uint64_t sub_1415ec7a0(uint32_t a1, uint64_t a2)
{
    struct class_1461e0360 *v1;
    uint64_t local_20;

    sub_141f76d50(&local_20, 10);
    v1 = (struct class_1461e0360 *)local_20;
    if ((uint8_t)sub_141add5f0(((struct class_1461e0350 *)(v1)), a1, 0, a2, 0) == 0) {
        v1->vt->vf0_deleting_dtor(v1, 1);
        v1 = NULL;
    }
    return (uint64_t)v1;
}

void sub_1415ec800(void *a1, uint64_t a2, int32_t a3)
{
    uint16_t v1, v9, v10;
    uint64_t v2, v3, v4, v6, v7, v8;
    uint32_t v5, v11;

    if (a3 < 0) {
        return;
    }
    if ((int32_t)a2 < 0) {
        return;
    }
    v1 = a2 + 2;
    v2 = 0;
    v3 = 0;
    v4 = (uint32_t)a2;
    for (;;) {
        v5 = v2 + 1;
        v6 = (uint32_t)(a2 + v3);
        v7 = 0xffffffff;
        do {
            v8 = v3 + v7;
            v9 = v8 + 2;
            *(uint16_u *)a1 = v8 + 1;
            *(uint16_u *)(((char *)(a1)) + 2) = v9;
            v10 = v4 + v7 + 3;
            *(uint16_u *)(((char *)(a1)) + 4) = v10;
            *(uint16_u *)(((char *)(a1)) + 6) = v10;
            *(uint16_u *)(((char *)(a1)) + 8) = v9;
            v11 = (uint32_t)v7 + 1;
            *(uint16_u *)(((char *)(a1)) + 10) = v6 + v7 + 4;
            a1 = ((char *)(a1)) + 12;
            v7 = v11;
        } while ((uint32_t)a2 != v11);
        if ((uint32_t)v2 != (uint32_t)a3) {
            v2 = v5;
            v3 = (uint32_t)v3 + v1;
            v4 = (uint32_t)v4 + v1;
        } else {
            break;
        }
    }
    return;
}

uint64_t sub_1415ec880(void)
{
    uint64_t v1, v2, v4, v9, v10, v11, v13, v17, v20, v22, v26, v27, v28, v32, v33, v35, v38, v40, v46,
        v53, v55, v60, v61, v64, v65, v66, v69, v70, v73, v74, v75, v78, v79, v80, v82, v83, v87, v88,
        v89;
    void *v3, *v6, *v7, *v16, *v21, *v25, *v30, *v34, *v51, *v54, *v58, *v67, *v72, *v76;
    struct s_1415ec880_32 *v5;
    uint32_t v8, v14, v15, v18, v19, v23, v24, v29, v37, v41, v47, v49, v50, v52, v59, v85;
    struct s_1415ec880_33 *v12;
    int16_t v31, v36, v63, v68, v71, v77, v81, v90;
    uint128_t v39, v42, v43, v44, v84;
    int32_t v45;
    uint8_t v48, v86;
    struct s_1415ec880_34 *v56, *v57;
    struct s_1415ec880_35 *v62;
    uint8_t local_101;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint8_t local_e8[8];
    uint64_t local_e0;
    uint8_t local_d8[8];
    uint8_t local_cc[36];

    v1 = sub_1415ed170();
    if (*(uint16_u *)&g_1499a3260 == 0) {
        return v1;
    }
    v2 = 0;
    do {
        v3 = *(ptr_u *)&g_1499a3258;
        *(uint64_u *)&local_cc[4] = v2;
        v4 = v2 * 160;
        v5 = ((struct s_140067900_33 *)(((char *)(v3)) + v4));
        if (__builtin_expect(!!(*(uint16_u *)(((char *)((void *)v5)) + 16) == 0), 0)) {
            local_f0 = 0;
            local_e0 = 0;
            v6 = NULL;
            v7 = NULL;
            v8 = 0;
            v9 = 0;
        } else {
            local_f0 = 0;
            local_e0 = 0;
            v10 = 0;
            v7 = NULL;
            v9 = 0;
            v8 = 0;
            v6 = NULL;
            do {
                v11 = *(uint64_u *)(*(uint64_u *)(((char *)(v3)) + v4 + 8) + (v10 << 3));
                *(uint32_u *)local_cc = 0x3fffff;
                v12 = (struct s_1415ec880_33 *)sub_1400bf810(v11, local_cc, 0);
                if (__builtin_expect(!!(v12 == NULL), 1)) {
                    local_f8 = (uint64_t)v7;
                } else {
                    if ((uint8_t)sub_1415ed140(v12->f0x5c_32) == 0) {
                        sub_141dc36e0();
                    }
                    local_100 = (uint64_t)v12;
                    v13 = ((uint64_t)(sub_144e91330(v12)));
                    v14 = local_e0;
                    *(uint64_u *)local_d8 = v9;
                    if ((uint16_t)v14 != (uint16_t)v8) {
                        v15 = v14;
                        v16 = v7;
                        v17 = (uint16_t)v14;
                        v18 = local_f0;
                        v19 = v8;
                    } else {
                        v17 = (uint16_t)v8;
                        *(uint64_u *)local_e8 = v13;
                        v20 = v17 << 3;
                        v16 = (void *)sub_144d9c140(8, v20 + 128);
                        memcpy(v16, v7, v20);
                        v21 = ((char *)(v16)) + v20;
                        if (v16 != NULL) {
                            sub_140673b10(v21);
                        }
                        sub_140673b10(((char *)(v21)) + 8);
                        sub_140673b10(((char *)(v21)) + 16);
                        sub_140673b10(((char *)(v21)) + 24);
                        sub_140673b10(((char *)(v21)) + 32);
                        sub_140673b10(((char *)(v21)) + 40);
                        sub_140673b10(((char *)(v21)) + 48);
                        sub_140673b10(((char *)(v21)) + 56);
                        sub_140673b10(((char *)(v21)) + 64);
                        sub_140673b10(((char *)(v21)) + 72);
                        sub_140673b10(((char *)(v21)) + 80);
                        sub_140673b10(((char *)(v21)) + 88);
                        sub_140673b10(((char *)(v21)) + 96);
                        sub_140673b10(((char *)(v21)) + 104);
                        sub_140673b10(((char *)(v21)) + 112);
                        sub_140673b10(((char *)(v21)) + 120);
                        if (v7 != NULL) {
                            sub_144d9c130(((uint64_t)(v7)));
                        }
                        v15 = v8;
                        v13 = *(uint64_u *)local_e8;
                        v18 = local_f0;
                        v9 = *(uint64_u *)local_d8;
                        v19 = v17 + 16;
                    }
                    *(uint32_u *)local_e8 = v15;
                    local_f8 = (uint64_t)v16;
                    *(uint64_u *)(((char *)(v16)) + (v17 << 3)) = v13;
                    if (__builtin_expect(!!((uint16_t)v18 != (uint16_t)v9), 0)) {
                        v22 = (uint16_t)v18;
                        v23 = v18;
                        v24 = v9;
                        v25 = v6;
                    } else {
                        v22 = (uint16_t)v9;
                        v24 = v22 + 16;
                        v25 = (void *)sub_144d9c140(8, v24 << 4);
                        v26 = (uint32_t)(uint16_t)v9 << 4;
                        memcpy(v25, v6, v26);
                        v27 = v26 + (uint64_t)v25;
                        if (v25 != NULL) {
                            *(uint64_u *)v27 = 0;
                            *(uint8_t *)(v27 + 8) = 0;
                        }
                        *(uint64_u *)(v27 + 16) = 0;
                        *(uint8_t *)(v27 + 24) = 0;
                        *(uint64_u *)(v27 + 32) = 0;
                        *(uint8_t *)(v27 + 40) = 0;
                        *(uint64_u *)(v27 + 48) = 0;
                        *(uint8_t *)(v27 + 56) = 0;
                        *(uint64_u *)(v27 + 64) = 0;
                        *(uint8_t *)(v27 + 72) = 0;
                        *(uint64_u *)(v27 + 80) = 0;
                        *(uint8_t *)(v27 + 88) = 0;
                        *(uint64_u *)(v27 + 96) = 0;
                        *(uint8_t *)(v27 + 104) = 0;
                        *(uint64_u *)(v27 + 112) = 0;
                        *(uint8_t *)(v27 + 120) = 0;
                        *(uint64_u *)(v27 + 128) = 0;
                        *(uint8_t *)(v27 + 136) = 0;
                        *(uint64_u *)(v27 + 144) = 0;
                        *(uint8_t *)(v27 + 152) = 0;
                        *(uint64_u *)(v27 + 160) = 0;
                        *(uint8_t *)(v27 + 168) = 0;
                        *(uint64_u *)(v27 + 176) = 0;
                        *(uint8_t *)(v27 + 184) = 0;
                        *(uint64_u *)(v27 + 192) = 0;
                        *(uint8_t *)(v27 + 200) = 0;
                        *(uint64_u *)(v27 + 208) = 0;
                        *(uint8_t *)(v27 + 216) = 0;
                        *(uint64_u *)(v27 + 224) = 0;
                        *(uint8_t *)(v27 + 232) = 0;
                        *(uint64_u *)(v27 + 240) = 0;
                        *(uint8_t *)(v27 + 248) = 0;
                        if (v6 != NULL) {
                            sub_144d9c130(((uint64_t)(v6)));
                        }
                        v23 = *(uint64_u *)local_d8;
                        v19 = v19;
                    }
                    v28 = local_100;
                    v29 = *(uint32_u *)local_e8;
                    local_f0 = v23 + 1;
                    v30 = ((char *)(v25)) + ((uint32_t)v22 << 4);
                    *(uint64_u *)v30 = v28;
                    *(uint8_t *)(((char *)(v30)) + 8) = 0;
                    local_e0 = v29 + 1;
                    v3 = *(ptr_u *)&g_1499a3258;
                    v9 = v24;
                    v8 = v19;
                    v6 = v25;
                }
                v5 = ((struct s_140067900_33 *)(((char *)(v3)) + v4));
                v7 = (void *)local_f8;
                v10 = v10 + 1;
            } while (v10 < *(uint16_u *)(((char *)((void *)v5)) + 16));
        }
        v31 = v5->f0x20_16;
        local_f8 = (uint64_t)v6;
        if (__builtin_expect(!!(v31 != 0), 1)) {
            v32 = (uint32_t)v31 << 4;
            v33 = sub_144d9c140(16, v32);
            v34 = (void *)v5->f0x18_64;
            v35 = 0;
            do {
                *(uint128_t *)(v33 + v35) = *(uint128_t *)(((char *)(v34)) + v35);
                v35 = v35 + 16;
            } while (v32 != v35);
            local_100 = v33;
            v36 = v31;
        } else {
            local_100 = 0;
            v36 = 0;
        }
        v37 = *(uint32_u *)&g_1499a3270;
        v38 = *(uint64_u *)&g_1499a3258 + v4;
        v39 = *(uint128_u *)(v38 + 40);
        v40 = *(uint64_u *)(v38 + 56);
        v41 = *(uint32_u *)(v38 + 64);
        *(uint128_u *)&local_cc[20] = *(uint128_u *)(v38 + 80);
        v42 = *(uint128_t *)(v38 + 96);
        v43 = *(uint128_t *)(v38 + 112);
        v44 = *(uint128_t *)(v38 + 128);
        local_101 = *(uint8_t *)(v38 + 144);
        if (__builtin_expect(!!(v37 == 0), 0)) {
            v45 = (uint32_t)sub_1400f6200(10);
            *(uint32_u *)&g_1499a3270 = v45;
            *(uint64_u *)&g_1499a3268 = sub_144f97130(v45 < 0 ? 0xffffffffffffffff : (uint64_t)(uint32_t)v45 << 3);
            if (v45 != 0) {
                v46 = 0;
                do {
                    *(uint64_u *)(*(uint64_u *)&g_1499a3268 + (v46 << 3)) = 0;
                    v46 = v46 + 1;
                } while ((uint32_t)v45 != v46);
            }
            *(uint8_t *)&g_1499a327f = 1;
            v47 = v45;
            v48 = 0;
        } else {
            v47 = v37;
            v48 = *(uint8_t *)&g_1499a327f == 0;
        }
        v49 = *(uint32_u *)&g_1499a3278;
        *(uint32_u *)local_e8 = v8;
        *(uint64_u *)local_d8 = v9;
        v50 = v49 + 1;
        *(uint32_u *)&g_1499a3278 = v50;
        if (v50 != v47 || v48 != 0) {
            v51 = *(ptr_u *)&g_1499a3268;
        } else {
            v52 = (uint32_t)sub_1400f6200(v47);
            v53 = (uint64_t)v52 << 3;
            v51 = (void *)sub_144f97130((int32_t)v52 < 0 ? 0xffffffffffffffff : v53);
            memset(v51, 0, v53);
            v54 = *(ptr_u *)&g_1499a3268;
            if (v47 != 0) {
                v55 = 0;
                do {
                    v56 = ((struct s_1415ec880_34 *)(*(ptr_u *)(((char *)(v54)) + (v55 << 3))));
                    while (v56 != NULL) {
                        v57 = (struct s_1415ec880_34 *)v56->f0xb0_64;
                        v58 = ((char *)(v51)) + ((uint64_t)(v56->f0x0_32 % v52) << 3);
                        v56->f0xb0_64 = *(uint64_u *)v58;
                        *(ptr_u *)v58 = v56;
                        v56 = v57;
                    }
                    v55 = v55 + 1;
                } while (v55 != v47);
            }
            *(uint32_u *)&g_1499a3270 = v52;
            if (v54 == NULL) {
                v59 = v52;
            } else {
                sub_144d9c130(((uint64_t)(v54)));
                v59 = *(uint32_u *)&g_1499a3270;
            }
            *(ptr_u *)&g_1499a3268 = v51;
            v47 = v59;
        }
        v60 = (uint64_t)(*(uint32_u *)v38 % v47) << 3;
        v61 = *(uint64_u *)(((char *)(v51)) + v60);
        v62 = (struct s_1415ec880_35 *)sub_144f97130(192);
        if (v62 != NULL) {
            v62->f0x0_32 = *(uint32_u *)v38;
            v63 = local_e0;
            v62->f0x10_64 = 0;
            v62->f0x18_32 = 0;
            if (__builtin_expect(!!(v63 != 0), 1)) {
                v62->f0x18_16 = v63;
                v62->f0x1a_16 = v63;
                v64 = (uint32_t)v63 << 3;
                v65 = sub_144d9c140(8, v64);
                v66 = 0;
                do {
                    v67 = (void *)(v65 + v66);
                    if (v67 != NULL) {
                        sub_140673b10(v67);
                    }
                    v66 = v66 + 8;
                } while (v64 != v66);
                v62->f0x10_64 = v65;
                v68 = v62->f0x18_16;
                if (v68 != 0) {
                    v69 = (uint32_t)v68 << 3;
                    v70 = 0;
                    do {
                        *(uint64_u *)(v65 + v70) = *(uint64_u *)(((char *)(v7)) + v70);
                        v70 = v70 + 8;
                    } while (v69 != v70);
                }
            }
            v71 = local_f0;
            v72 = (void *)local_f8;
            v62->f0x20_64 = 0;
            v62->f0x28_32 = 0;
            if (v71 != 0) {
                v62->f0x28_16 = v71;
                v62->f0x2a_16 = v71;
                v73 = (uint32_t)v71 << 4;
                v74 = sub_144d9c140(8, v73);
                v75 = 0;
                do {
                    v76 = (void *)(v74 + v75);
                    if (v76 != NULL) {
                        *(uint64_u *)v76 = 0;
                        *(uint8_t *)(((char *)(v76)) + 8) = 0;
                    }
                    v75 = v75 + 16;
                } while (v73 != v75);
                v62->f0x20_64 = v74;
                v77 = v62->f0x28_16;
                if (v77 != 0) {
                    v78 = (uint32_t)v77 << 4;
                    v79 = 0;
                    do {
                        *(uint128_u *)(v74 + v79) = *(uint128_u *)(((char *)(v72)) + v79);
                        v79 = v79 + 16;
                    } while (v78 != v79);
                }
            }
            v62->f0x30_64 = 0;
            v62->f0x38_32 = 0;
            if (__builtin_expect(!!(v36 != 0), 0)) {
                v62->f0x38_16 = v36;
                v62->f0x3a_16 = v36;
                v80 = sub_144d9c140(16, (uint32_t)v36 << 4);
                v62->f0x30_64 = v80;
                v81 = v62->f0x38_16;
                if (v81 != 0) {
                    v82 = (uint32_t)v81 << 4;
                    v83 = 0;
                    do {
                        *(uint128_t *)(v80 + v83) = *(uint128_t *)(local_100 + v83);
                        v83 = v83 + 16;
                    } while (v82 != v83);
                }
            }
            v84 = *(uint128_u *)&local_cc[16];
            v85 = *(uint32_u *)&local_cc[32];
            *(uint128_t *)(((char *)((void *)v62)) + 64) = v39;
            v62->f0x50_64 = v40;
            v62->f0x58_32 = v41;
            v51 = *(ptr_u *)&g_1499a3268;
            v62->f0x6c_32 = v85;
            v86 = local_101;
            *(uint128_u *)(((char *)((void *)v62)) + 92) = v84;
            *(uint128_t *)(((char *)((void *)v62)) + 112) = v42;
            *(uint128_t *)(((char *)((void *)v62)) + 128) = v43;
            *(uint128_t *)(((char *)((void *)v62)) + 144) = v44;
            v62->f0xa0_8 = v86;
            v62->f0xb0_64 = v61;
        }
        v87 = local_f8;
        v88 = local_100;
        *(ptr_u *)(((char *)(v51)) + v60) = v62;
        if (__builtin_expect(!!(v36 != 0 && v88 != 0), 1)) {
            sub_144d9c130(v88);
        }
        v89 = *(uint64_u *)&local_cc[4];
        v90 = *(uint32_u *)local_e8;
        if (*(uint16_u *)local_d8 != 0 && v87 != 0) {
            sub_144d9c130(v87);
        }
        if (v90 != 0 && v7 != NULL) {
            sub_144d9c130(((uint64_t)(v7)));
        }
        v1 = *(uint16_u *)&g_1499a3260;
        v2 = v89 + 1;
    } while (v2 < v1);
    return v1;
}

int8_t sub_1415ed140(uint32_t a1)
{
    uint8_t local_c[4];

    sub_144f43730(a1, local_c);
    return sub_144da2360(local_c);
}

uint64_t sub_1415ed170(void)
{
    uint64_t rax;
    uint32_t v1, v2, v6;
    uint8_t v3;
    void *v4;
    uint64_t v5, v7, v10, v11, v12;
    struct s_1415ed170_32 *v8, *v9;

    v1 = *(uint32_u *)&g_1499a3270;
    v2 = *(uint32_u *)&g_1499a3278;
    v3 = v1 != 0;
    if (__builtin_expect(!!(((v2 != 0) & v3) != 1), 0)) {
        v4 = (void *)((rax & 0xffffffffffffff00) | v3);
        *(uint32_u *)&g_1499a3278 = 0;
        return (uint64_t)v4;
    }
    v5 = 0;
    v6 = v2;
    do {
        v4 = *(ptr_u *)&g_1499a3268;
        v7 = v5 << 3;
        v8 = ((struct s_1415ed170_32 *)(*(ptr_u *)(((char *)(v4)) + v7)));
        if (v8 == NULL) goto continue_b14;
        do {
            v9 = (struct s_1415ed170_32 *)v8->f0xb0_64;
            if (v8->f0x3a_16 != 0) {
                v10 = v8->f0x30_64;
                if (v10 != 0) {
                    sub_144d9c130(v10);
                }
            }
            if (v8->f0x2a_16 != 0) {
                v11 = v8->f0x20_64;
                if (v11 != 0) {
                    sub_144d9c130(v11);
                }
            }
            if (v8->f0x1a_16 == 0) goto continue_b12;
            v12 = v8->f0x10_64;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
        continue_b12:
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 192);
            v6 = v6 - 1;
            v8 = v9;
        } while (v8 != NULL);
        v4 = *(ptr_u *)&g_1499a3268;
    continue_b14:
        *(uint64_u *)(((char *)(v4)) + v7) = 0;
        v5 = v5 + 1;
    } while (v5 < v1 && v6 != 0);
    *(uint32_u *)&g_1499a3278 = 0;
    return (uint64_t)v4;
}

void sub_1415ed250(uint32_t a1)
{
    uint128_t xmm6;
    void *v1, *v2;
    uint64_t v3, v4, v7, v8, v11, v12;
    v256_t v5, v6, v9, v10, v13, v14, v15, v16, v17, v18, v19, v20;
    uint128_t v21, v22;

    v1 = *(ptr_u *)&g_147bba960;
    v2 = (void *)sub_144d9c140(16, 0x3000);
    v3 = a1;
    v4 = (v3 << 4) + (v3 << 5);
    memcpy(v2, v1, v4);
    if (__builtin_expect(!!(a1 != 256), 1)) {
        v5 = concat256_128(__clobbered_ymm6h, xmm6);
        v6 = v_eq32x8(v5, v5);
        v7 = 0x2fd0 - v4;
        v8 = (v7 / 48 + 8) & 0xfffffffffffffff8;
        v9 = zext256_64(mulhi_u64(v7, 0xaaaaaaaaaaaaaaab));
        v10 = or256(v_lshr64x4(v_shuffle64x4(v9, v9, 0, 0, 0, 0), 5), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v11 = 0;
        v12 = v3 * 48 + (uint64_t)v2;
        do {
            v13 = v_shuffle64x4(zext256_64(v11), zext256_64(v11), 0, 0, 0, 0);
            v14 = v_shuffle64x4(zext256_64(v12), zext256_64(v12), 0, 0, 0, 0);
            v15 = v_add64x4(v14, v256(0x90, 0x60, 0x30, 0x0));
            v16 = v_add64x4(v14, v256(0x150, 0x120, 0xf0, 0xc0));
            v17 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v13, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v13, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10)));
            v18 = xor256(v_shuffle64x4(v17, v17, 0, 2, 1, 3), v6);
            v19 = concat256_128(v_truncsats32to16x8(v_eq64x4(v16, v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(v15, v256(0, 0, 0, 0))));
            v20 = xor256(v_shuffle64x4(v19, v19, 0, 2, 1, 3), v6);
            v21 = (((uint128_t)v_truncsats32to16x4(extract128_256(v18, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v18))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v20, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v20)));
            if (((uint8_t)v21 & 1) != 0) {
                *(uint32_u *)(trunc64_256(v15) + 16) = 0x1ffff;
            }
            v22 = v_shuffle32x4(v21, v21, 0, 2, 1, 3);
            if (((uint8_t)(v22 >> 16) & 1) != 0) {
                *(uint32_u *)(extract64_256(v15, 64) + 16) = 0x1ffff;
            }
            if (((uint8_t)(v22 >> 32) & 1) != 0) {
                *(uint32_u *)(extract64_256(v15, 128) + 16) = 0x1ffff;
            }
            if (((uint8_t)(v22 >> 48) & 1) != 0) {
                *(uint32_u *)(extract64_256(v15, 192) + 16) = 0x1ffff;
            }
            if (((uint8_t)(v22 >> 64) & 1) != 0) {
                *(uint32_u *)(trunc64_256(v16) + 16) = 0x1ffff;
            }
            if (((uint8_t)(v22 >> 80) & 1) != 0) {
                *(uint32_u *)(extract64_256(v16, 64) + 16) = 0x1ffff;
            }
            if (((uint8_t)(v22 >> 96) & 1) != 0) {
                *(uint32_u *)(extract64_256(v16, 128) + 16) = 0x1ffff;
            }
            if (((uint8_t)(v22 >> 112) & 1) != 0) {
                *(uint32_u *)(extract64_256(v16, 192) + 16) = 0x1ffff;
            }
            v11 = v11 + 8;
            v12 = v12 + 384;
        } while (v8 != v11);
    }
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint8_t *)&g_147bba970 = 1;
    *(ptr_u *)&g_147bba960 = v2;
    return;
}

void sub_1415ed510(void)
{
    uint128_t xmm7;
    struct s_1415ed510_32 *v1;
    uint32_t v2, v4, v15, v16, v18, v22, v23, v26, v27, v28, v29, v31, v32, v33, v34, v35, v36, v58, v62,
        v75, v77, v79, v81, v83, v85, v86, v97, v98, v101, v102, v103, v105, v107, v108, v109, v110, v111,
        v112, v134, v138;
    uint64_t v3, v7, v9, v12, v14, v24, v30, v39, v44, v48, v49, v52, v54, v55, v60, v63, v64, v71, v72,
        v76, v78, v80, v82, v87, v95, v99, v104, v106, v115, v120, v124, v125, v128, v130, v131, v136,
        v139, v140, v145, v146;
    struct s_1415ed510_33 *v5;
    void *v6, *v11, *v17, *v19, *v20, *v25, *v45, *v59, *v65, *v73, *v84, *v90, *v100, *v121, *v135, *v141;
    int16_t v8, v69;
    uint8_t v10, v91, v92, v93;
    struct s_1415ed510_35 *v13, *v37, *v61;
    bool v21, v67, v70, v96, v143;
    v256_t v38, v40, v41, v43, v46, v47, v51, v53, v56, v57, v88, v89, v114, v116, v117, v119, v122, v123,
        v127, v129, v132, v133;
    uint128_t v42, v50, v74, v118, v126;
    int32_t v66, v68, v142, v144;
    struct s_1415ed510_34 *v94, *v113, *v137;
    uint64_t local_180;
    uint8_t local_178[32];
    uint8_t local_158[32];
    uint8_t local_138[96];
    uint8_t local_d8[64];

    v1 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_d8)), 0, 0);
    *(uint64_u *)&local_d8[29] = 0;
    *(uint64_u *)&local_d8[24] = 0;
    *(uint32_u *)&local_d8[37] = 1;
    *(uint8_t *)&local_d8[41] = 1;
    *(uint64_u *)&local_d8[44] = 0;
    *(uint64_u *)&local_d8[56] = 0;
    *(v256_u *)local_158 = v256(0, 0, 0, 0);
    *(v256_u *)local_138 = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[64] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_d8[16] = 0xffffffff000000f2;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        v4 = v2 - 1;
        if (v2 == 1) {
            v5 = ((struct s_140061300_0 *)(((char *)((void *)v1)) + 96));
            break;
        }
        v6 = (void *)v1->f0x8_64;
        v7 = v3 + 192;
        if (*(uint32_u *)(((char *)(v6)) + v3 + 336) == 242) {
            v5 = ((struct s_140061300_0 *)(((char *)(v6)) + v7));
            break;
        }
        v2 = v4;
        v3 = v7;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_d8)));
    if (__builtin_expect(!!(v5->f0x94_32 == -1), 1)) {
        return;
    }
    *(uint64_u *)local_158 = 0;
    *(uint64_u *)&local_158[16] = 0;
    *(uint32_u *)&local_158[24] = 0;
    *(uint8_t *)&local_158[8] = 1;
    *(uint64_u *)&local_138[8] = 0;
    *(uint32_u *)&local_138[16] = 0;
    *(uint8_t *)local_138 = 1;
    sub_145b6bfc0(v5, ((uint64_t)(local_158)));
    v8 = *(uint16_u *)&local_138[16];
    *(uint64_u *)&g_148759a78 = *(uint64_u *)local_158;
    v9 = ((uint64_t)v8 << 3) + ((uint64_t)v8 << 5);
    v10 = v8 == 0;
    v11 = (void *)sub_144f97130(v9);
    if (__builtin_expect(!!(((v11 == NULL) | v10) == 0), 0)) {
        memset(v11, 0, (v9 - 40) / 40 * 40 + 40);
        *(ptr_u *)&g_148758ac0 = v11;
    } else {
        *(ptr_u *)&g_148758ac0 = v11;
        if (v8 == 0) goto L_b9;
    }
    v12 = *(uint32_u *)&g_148758ad8;
    v13 = ((struct s_140057970_32 *)(*(ptr_u *)&g_148758ae0));
    xmm7 = v_eq32x4(xmm7, xmm7);
    *(v256_u *)local_178 = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
    v14 = (uint64_t)local_138;
    v15 = 0;
    v16 = 0;
    do {
        v17 = *(ptr_u *)(v14 + 8);
        v18 = v15 + 1;
        v19 = ((char *)(v11)) + (uint64_t)v15 * 40;
        local_180 = (uint64_t)v19;
        v20 = ((char *)(v17)) + (uint64_t)v16 * 48;
        *(uint64_u *)v19 = *(uint64_u *)(((char *)(v20)) + 8);
        *(uint64_u *)(((char *)(v19)) + 8) = *(uint64_u *)(((char *)(v20)) + 16);
        *(uint64_u *)(((char *)(v19)) + 16) = *(uint64_u *)(((char *)(v20)) + 24);
        *(uint64_u *)(((char *)(v19)) + 24) = *(uint64_u *)(((char *)(v20)) + 32);
        *(uint64_u *)(((char *)(v19)) + 32) = *(uint64_u *)(((char *)(v20)) + 40);
        for (;;) {
            v21 = (uint32_t)v12 == 0;
            if (__builtin_expect(!!(!v21), 1)) {
                v22 = *(uint32_u *)v20;
                v23 = v12 - 1;
                v24 = v22 & v23;
                v25 = ((char *)((void *)v13)) + (v24 << 4);
                v26 = *(uint32_u *)v25;
                if (v26 != v22) {
                    v27 = v26;
                    while (v27 != 0) {
                        v24 = (uint32_t)(((uint64_t)v25 - (uint64_t)v13 + 16) >> 4) & v23;
                        v25 = ((char *)((void *)v13)) + (v24 << 4);
                        v28 = *(uint32_u *)v25;
                        if (v28 == v22) goto L_b109;
                        v27 = v28;
                    }
                    if (*(uint32_u *)&g_148758adc == (uint32_t)v12 * 75 / 100) goto L_b81;
                    *(uint32_u *)v25 = v22;
                    *(uint32_u *)&g_148758adc = *(uint32_u *)&g_148758adc + 1;
                    v13 = ((struct s_140057970_32 *)(*(ptr_u *)&g_148758ae0));
                    v29 = *(uint32_u *)&g_148758ad8;
                    v30 = (uint64_t)v25 - (uint64_t)v13;
                    v31 = v30 >> 4;
                    if (v29 != (uint32_t)(v30 >> 4)) {
                        for (;;) {
                            if (*(uint32_u *)(((char *)((void *)v13)) + ((uint64_t)v31 << 4)) != 0) break;
                            v32 = v31 + 1;
                            if (__builtin_expect(!!(v29 == v32), 1)) {
                                v31 = v29;
                                break;
                            }
                            v31 = v32;
                        }
                    }
                    *(uint64_u *)(((char *)((void *)v13)) + ((uint64_t)v31 << 4) + 8) = local_180;
                    v12 = v29;
                    break;
                }
            L_b109:
                v33 = v12;
                v34 = v24;
                for (;;) {
                    if (v33 == v34) goto break_b112;
                    if (*(uint32_u *)(((char *)((void *)v13)) + ((uint64_t)(uint32_t)v24 << 4)) != 0) goto break_b112;
                    v33 = v23;
                    v34 = v24;
                    v24 = (uint32_t)(v24 + 1);
                }
            }
        L_b81:
            v35 = v12 << 1;
            v36 = v35 < 33 ? 32 : v35;
            v37 = (struct s_1415ed510_35 *)sub_144d9c140(8, (uint64_t)v36 << 4);
            v38 = *(v256_u *)local_178;
            *(ptr_u *)&g_148758ae0 = v37;
            *(uint32_u *)&g_148758ad8 = v36;
            v39 = ((uint64_t)v36 + 7) & 0x1fffffff8;
            v40 = zext256_64((uint64_t)v36 - 1);
            v41 = v_shuffle64x4(v40, v40, 0, 0, 0, 0);
            v42 = trunc128_256(v41) ^ u128(0x8000000000000000, 0x8000000000000000);
            v43 = xor256(v38, v41);
            v44 = 0;
            v45 = ((char *)((void *)v37)) + 112;
            do {
                v46 = v_shuffle64x4(zext256_64(v44), zext256_64(v44), 0, 0, 0, 0);
                v47 = or256(v46, v256(0x3, 0x2, 0x1, 0x0));
                v48 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v47) ^ u128(0x8000000000000000, 0x8000000000000000), v42));
                v49 = v_truncsats32to16x4((((uint128_t)v48 << 64) | v48) ^ xmm7);
                if (((uint8_t)v49 & 1) != 0) {
                    *(uint32_u *)(((char *)(v45)) - 112) = 0;
                }
                if (((uint8_t)(v49 >> 16) & 1) != 0) {
                    *(uint32_u *)(((char *)(v45)) - 96) = 0;
                }
                v50 = v_truncsats32to16x8(zext256_128(v42));
                v51 = concat256_128(v50, v_truncsats32to16x8(v_sgt64x4(xor256(v38, v47), v43)));
                v52 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v51, v51, 0, 2, 1, 3), 128) ^ xmm7);
                if (((uint8_t)v52 & 1) != 0) {
                    *(uint32_u *)(((char *)(v45)) - 80) = 0;
                }
                if (((uint8_t)(v52 >> 16) & 1) != 0) {
                    *(uint32_u *)(((char *)(v45)) - 64) = 0;
                }
                v53 = or256(v46, v256(0x7, 0x6, 0x5, 0x4));
                v54 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v53) ^ u128(0x8000000000000000, 0x8000000000000000), v42));
                v55 = v_truncsats32to16x4((((uint128_t)v54 << 64) | v54) ^ xmm7);
                if (((uint8_t)(v55 >> 32) & 1) != 0) {
                    *(uint32_u *)(((char *)(v45)) - 48) = 0;
                }
                if (((uint8_t)(v55 >> 48) & 1) != 0) {
                    *(uint32_u *)(((char *)(v45)) - 32) = 0;
                }
                v56 = v_sgt64x4(xor256(v38, v53), v43);
                v57 = concat256_128(v_truncsats32to16x8(v56), v50);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v57, v57, 0, 2, 1, 3), 128) ^ xmm7) >> 32) & 1) != 0) {
                    *(uint32_u *)(((char *)(v45)) - 16) = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v56, v56, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ xmm7) >> 48) & 1) != 0) {
                    *(uint32_u *)v45 = 0;
                }
                v44 = v44 + 8;
                v45 = ((char *)(v45)) + 128;
            } while (v39 != v44);
            if (!v21) {
                v58 = v36 - 1;
                v59 = ((char *)((void *)v37)) + 16;
                v60 = ((uint64_t)(uint32_t)v12 << 4) + (uint64_t)v13;
                v61 = v13;
                do {
                    v62 = v61->f0x0_32;
                    if (v62 == 0) goto continue_1415edfbe;
                    v63 = v58 & v62;
                    for (;;) {
                        v64 = v63 << 4;
                        v65 = ((char *)((void *)v37)) + v64;
                        if (*(uint32_u *)v65 == 0) break;
                        v63 = (uint32_t)((v64 + (uint64_t)v59 - (uint64_t)v37) >> 4) & v58;
                    }
                    *(uint32_u *)v65 = v62;
                    *(uint64_u *)(((char *)(v65)) + 8) = v61->f0x8_64;
                    v61->f0x0_32 = 0;
                continue_1415edfbe:
                    v61 = ((struct s_140057970_32 *)(((char *)((void *)v61)) + 16));
                } while ((uint64_t)v61 != v60);
            }
            if (v13 == NULL) {
                v13 = v37;
                v12 = v36;
            } else {
                sub_144d9c130(((uint64_t)(v13)));
                v13 = ((struct s_140057970_32 *)(*(ptr_u *)&g_148758ae0));
                v12 = *(uint32_u *)&g_148758ad8;
            }
        }
    break_b112:
        v66 = v16 + 1;
        v67 = v66 >= *(uint16_u *)(v14 + 16);
        v68 = v67 ? 0 : v66;
        v14 = v67 ? 0 : v14;
        v15 = v18;
        v16 = v68;
    } while (((v14 != 0) | (v16 != 0)) != 0);
L_b9:
    v69 = *(uint16_u *)&local_158[24];
    v70 = v69 == 0;
    v71 = (uint64_t)((uint32_t)v69 << 4) * 5;
    v72 = sub_144f97130(v71);
    local_180 = v72;
    if (((v72 == 0) | v70) == 0) {
        v73 = (void *)(local_180 + 12);
        do {
            sub_1405d1570(((char *)(v73)) - 4);
            sub_1405d1570(v73);
            v73 = ((char *)(v73)) + 80;
            v71 = v71 - 80;
        } while (v71 != 0);
    }
    *(uint64_u *)&g_148758ab8 = local_180;
    if (__builtin_expect(!!(!v70), 0)) {
        v74 = v_eq32x4(xmm7, xmm7);
        *(v256_u *)local_178 = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
        v75 = 0;
        v76 = (uint64_t)&local_158[8];
        v77 = 0;
        do {
            v78 = *(uint64_u *)&g_148758ae0;
            v79 = *(uint32_u *)&g_148758ad8 - 1;
            v80 = *(uint64_u *)(v76 + 8) + (uint64_t)v75 * 112;
            v81 = *(uint32_u *)(v80 + 16);
            v82 = v81 & v79;
            v83 = *(uint32_u *)(v78 + (v82 << 4));
            if (__builtin_expect(!!(((v83 == v81) | (v83 == 0)) == 0), 1)) {
                v84 = (void *)(v78 + 16);
                do {
                    v82 = (uint32_t)(((v82 << 4) + (uint64_t)v84 - v78) >> 4) & v79;
                    v85 = *(uint32_u *)(v78 + (v82 << 4));
                } while (v85 != 0 && v85 != v81);
            }
            v86 = v77 + 1;
            v87 = (uint64_t)v77 * 80 + local_180;
            *(uint64_u *)v87 = *(uint64_u *)(v78 + (v82 << 4) + 8);
            *(uint32_u *)(v87 + 32) = *(uint32_u *)(v80 + 24);
            *(uint64_u *)(v87 + 36) = *(uint64_u *)(v80 + 32);
            v88 = zext256_128(*(uint128_u *)(v80 + 52));
            v89 = v_shuffle64x4(v88, v88, 0, 0, 1, 3);
            *(v256_u *)(v87 + 44) = v_shuffle64x4(v_shuffle32x8(v89, zext256_128(v_shuffle32x4((uint128_t)*(uint32_u *)(v80 + 40), (uint128_t)*(uint32_u *)(v80 + 28), 0, 4, 2, 3)), 8, 9, 2, 3, 4, 5, 6, 7), concat256_128((uint128_t)*(uint64_u *)(v80 + 44), trunc128_256(v89)), 0, 5, 2, 6);
            *(uint8_t *)(v87 + 76) = *(uint8_t *)(v80 + 20);
            v90 = (void *)(v87 + 77);
            v91 = (*(uint8_t *)v90 & 0xfb) | (*(uint8_t *)(v80 + 96) << 2);
            *(uint8_t *)v90 = v91;
            v92 = (v91 & 0xfe) | *(uint8_t *)(v80 + 97);
            *(uint8_t *)v90 = v92;
            v93 = (v92 & 0xfd) | (*(uint8_t *)(v80 + 98) << 1);
            *(uint8_t *)v90 = v93;
            *(uint8_t *)v90 = (v93 & 0xf7) | (*(uint8_t *)(v80 + 99) << 3);
            *(uint32_u *)(v87 + 8) = *(uint32_u *)(v80 + 100);
            *(uint32_u *)(v87 + 12) = *(uint32_u *)(v80 + 104);
            *(uint128_t *)(v87 + 16) = *(uint128_t *)(v80 + 80);
            for (;;) {
                v94 = ((struct s_140057970_32 *)(*(ptr_u *)&g_148758ad0));
                v95 = *(uint32_u *)&g_148758ac8;
                for (;;) {
                    v96 = (uint32_t)v95 == 0;
                    if (__builtin_expect(!!(!v96), 1)) {
                        v97 = *(uint32_u *)v80;
                        v98 = v95 - 1;
                        v99 = v97 & v98;
                        v100 = ((char *)((void *)v94)) + (v99 << 4);
                        v101 = *(uint32_u *)v100;
                        if (v101 != v97) {
                            v102 = v101;
                            while (v102 != 0) {
                                v99 = (uint32_t)(((uint64_t)v100 - (uint64_t)v94 + 16) >> 4) & v98;
                                v100 = ((char *)((void *)v94)) + (v99 << 4);
                                v103 = *(uint32_u *)v100;
                                if (v103 == v97) goto L_b55;
                                v102 = v103;
                            }
                            if (*(uint32_u *)&g_148758acc == (uint32_t)v95 * 75 / 100) goto L_b27;
                            *(uint32_u *)v100 = v97;
                            *(uint32_u *)&g_148758acc = *(uint32_u *)&g_148758acc + 1;
                            v104 = *(uint64_u *)&g_148758ad0;
                            v105 = *(uint32_u *)&g_148758ac8;
                            v106 = (uint64_t)v100 - v104;
                            v107 = v106 >> 4;
                            if (v105 != (uint32_t)(v106 >> 4)) {
                                for (;;) {
                                    if (*(uint32_u *)(v104 + ((uint64_t)v107 << 4)) != 0) break;
                                    v108 = v107 + 1;
                                    if (v105 == v108) {
                                        v107 = v105;
                                        break;
                                    }
                                    v107 = v108;
                                }
                            }
                            *(uint64_u *)(v104 + ((uint64_t)v107 << 4) + 8) = v87;
                            goto break_b58;
                        }
                    L_b55:
                        v109 = v95;
                        v110 = v99;
                        for (;;) {
                            if (v109 == v110) goto break_b58;
                            if (*(uint32_u *)(((char *)((void *)v94)) + ((uint64_t)(uint32_t)v99 << 4)) != 0) goto break_b58;
                            v109 = v98;
                            v110 = v99;
                            v99 = (uint32_t)(v99 + 1);
                        }
                    }
                L_b27:
                    v111 = v95 << 1;
                    v112 = v111 < 33 ? 32 : v111;
                    v113 = (struct s_1415ed510_34 *)sub_144d9c140(8, (uint64_t)v112 << 4);
                    v114 = *(v256_u *)local_178;
                    *(ptr_u *)&g_148758ad0 = v113;
                    *(uint32_u *)&g_148758ac8 = v112;
                    v115 = ((uint64_t)v112 + 7) & 0x1fffffff8;
                    v116 = zext256_64((uint64_t)v112 - 1);
                    v117 = v_shuffle64x4(v116, v116, 0, 0, 0, 0);
                    v118 = trunc128_256(v117) ^ u128(0x8000000000000000, 0x8000000000000000);
                    v119 = xor256(v114, v117);
                    v120 = 0;
                    v121 = ((char *)((void *)v113)) + 112;
                    do {
                        v122 = v_shuffle64x4(zext256_64(v120), zext256_64(v120), 0, 0, 0, 0);
                        v123 = or256(v122, v256(0x3, 0x2, 0x1, 0x0));
                        v124 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v123) ^ u128(0x8000000000000000, 0x8000000000000000), v118));
                        v125 = v_truncsats32to16x4((((uint128_t)v124 << 64) | v124) ^ v74);
                        if (((uint8_t)v125 & 1) != 0) {
                            *(uint32_u *)(((char *)(v121)) - 112) = 0;
                        }
                        if (((uint8_t)(v125 >> 16) & 1) != 0) {
                            *(uint32_u *)(((char *)(v121)) - 96) = 0;
                        }
                        v126 = v_truncsats32to16x8(zext256_128(v118));
                        v127 = concat256_128(v126, v_truncsats32to16x8(v_sgt64x4(xor256(v114, v123), v119)));
                        v128 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v127, v127, 0, 2, 1, 3), 128) ^ v74);
                        if (((uint8_t)v128 & 1) != 0) {
                            *(uint32_u *)(((char *)(v121)) - 80) = 0;
                        }
                        if (((uint8_t)(v128 >> 16) & 1) != 0) {
                            *(uint32_u *)(((char *)(v121)) - 64) = 0;
                        }
                        v129 = or256(v122, v256(0x7, 0x6, 0x5, 0x4));
                        v130 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v129) ^ u128(0x8000000000000000, 0x8000000000000000), v118));
                        v131 = v_truncsats32to16x4((((uint128_t)v130 << 64) | v130) ^ v74);
                        if (((uint8_t)(v131 >> 32) & 1) != 0) {
                            *(uint32_u *)(((char *)(v121)) - 48) = 0;
                        }
                        if (((uint8_t)(v131 >> 48) & 1) != 0) {
                            *(uint32_u *)(((char *)(v121)) - 32) = 0;
                        }
                        v132 = v_sgt64x4(xor256(v114, v129), v119);
                        v133 = concat256_128(v_truncsats32to16x8(v132), v126);
                        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v133, v133, 0, 2, 1, 3), 128) ^ v74) >> 32) & 1) != 0) {
                            *(uint32_u *)(((char *)(v121)) - 16) = 0;
                        }
                        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v132, v132, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v74) >> 48) & 1) != 0) {
                            *(uint32_u *)v121 = 0;
                        }
                        v120 = v120 + 8;
                        v121 = ((char *)(v121)) + 128;
                    } while (v115 != v120);
                    if (v96) goto continue_b53;
                    v134 = v112 - 1;
                    v135 = ((char *)((void *)v113)) + 16;
                    v136 = ((uint64_t)(uint32_t)v95 << 4) + (uint64_t)v94;
                    v137 = v94;
                    do {
                        v138 = v137->f0x0_32;
                        if (v138 == 0) goto continue_1415edb49;
                        v139 = v134 & v138;
                        for (;;) {
                            v140 = v139 << 4;
                            v141 = ((char *)((void *)v113)) + v140;
                            if (*(uint32_u *)v141 == 0) break;
                            v139 = (uint32_t)((v140 + (uint64_t)v135 - (uint64_t)v113) >> 4) & v134;
                        }
                        *(uint32_u *)v141 = v138;
                        *(uint64_u *)(((char *)(v141)) + 8) = v137->f0x8_64;
                        v137->f0x0_32 = 0;
                    continue_1415edb49:
                        v137 = ((struct s_140057970_32 *)(((char *)((void *)v137)) + 16));
                    } while ((uint64_t)v137 != v136);
                continue_b53:
                    if (__builtin_expect(!!(v94 == NULL), 1)) {
                        v94 = v113;
                        v95 = v112;
                    } else {
                        break;
                    }
                }
                sub_144d9c130(((uint64_t)(v94)));
            }
        break_b58:
            v142 = v75 + 1;
            v143 = v142 >= *(uint16_u *)(v76 + 16);
            v144 = v143 ? 0 : v142;
            v76 = v143 ? 0 : v76;
            v75 = v144;
            v77 = v86;
        } while (((v76 != 0) | (v75 != 0)) != 0);
    }
    if (*(uint16_u *)&local_138[18] != 0) {
        v145 = *(uint64_u *)&local_138[8];
        if (v145 != 0) {
            sub_144d9c130(v145);
        }
    }
    if (*(uint16_u *)&local_158[26] != 0) {
        v146 = *(uint64_u *)&local_158[16];
        if (v146 != 0) {
            sub_144d9c130(v146);
        }
    }
    return;
}

void sub_1415ee090(void)
{
    struct s_1415ee090_33 *v1;
    uint16_t v2, v8, v20;
    struct s_1406eb740_0 *v3;
    struct s_1406eb740_2 *v4;
    struct s_141d40f90_0 *v5;
    uint64_t v6, v19, v28, v32;
    uint32_t v7, v25, v29;
    struct s_1406eb740_0 *v9;
    struct s_1406eb740_0 *v10;
    struct s_1406eb740_0 *v11;
    struct s_1406eb740_0 *v12;
    struct s_1406eb740_0 *v13;
    struct s_1406eb740_0 *v14;
    struct s_1406eb740_0 *v15;
    struct s_1406eb740_0 *v16;
    struct s_1406eb740_0 *v17;
    struct s_1406eb740_0 *v18;
    struct s_1406eb740_0 *v21;
    struct s_1406eb740_0 *v22;
    struct s_1406eb740_0 *v23;
    struct s_1406eb740_0 *v24;
    struct s_1415e6800_0 *v26;
    struct s_1415ee090_34 *v27, *v31;
    struct s_1415e6800_0 *v30;
    v256_t v33, v35;
    struct class_1461d17f0 *v34;
    uint8_t local_1f0[68];
    uint128_t local_1a8;
    uint8_t local_198[37];
    uint8_t local_16c[68];
    uint8_t local_128[208];

    sub_1433576d0();
    v1 = (struct s_1415ee090_33 *)sub_141adcc20(((void *)("weatherparticle")), 0);
    *(ptr_u *)&g_149e6efd0 = v1;
    v2 = v1->f0xcf8_16;
    *(uint8_t *)&g_149e6efd8 = (uint8_t)sub_144f28cd0(((void *)(v1->f0xc80_64)), v2, 0xaada32b4);
    *(uint8_t *)&g_149e6efd9 = (uint8_t)sub_144f28cd0(((void *)(v1->f0xc80_64)), v2, 0x1b400b52);
    *(uint8_t *)&g_149e6efda = (uint8_t)sub_144f28cd0(((void *)(v1->f0xc80_64)), v2, 0x87f845e);
    *(uint8_t *)&g_149e6efdb = (uint8_t)sub_144f28cd0(((void *)(v1->f0xc80_64)), v2, 0xda932c45);
    *(uint8_t *)&g_149e6efdc = (uint8_t)sub_144f28cd0(((void *)(v1->f0xc80_64)), v2, 0x21ad6a50);
    *(uint8_t *)&g_149e6efdd = (uint8_t)sub_144f28cd0(((void *)(v1->f0xc80_64)), v2, 0xb68e2a1e);
    *(uint8_t *)&g_149e6efde = (uint8_t)sub_144f28cd0(((void *)(v1->f0xc80_64)), v2, 0xf90a68ee);
    *(uint8_t *)&g_149e6efdf = (uint8_t)sub_144f28cd0(((void *)(v1->f0xc80_64)), v2, 0x86023e32);
    *(uint8_t *)&g_149e6efe0 = (uint8_t)sub_144f28cd0(((void *)(v1->f0xc80_64)), v2, 0xfdadd872);
    *(uint8_t *)&g_149e6efe1 = (uint8_t)sub_144f28cd0(((void *)(v1->f0xc80_64)), v2, 0x73ccfe2d);
    *(uint8_t *)&g_149e6efe2 = (uint8_t)sub_144f28cd0(((void *)(v1->f0xc80_64)), v2, 0xecfb7ad2);
    *(uint8_t *)&g_149e6efe3 = (uint8_t)sub_144f28cd0(((void *)(v1->f0xc80_64)), v2, 0xd5613c25);
    *(uint8_t *)&g_149e6efe4 = (uint8_t)sub_144f28cd0(((void *)(v1->f0xc80_64)), v2, 0x8e2c84d6);
    *(uint8_t *)&g_149e6efe5 = (uint8_t)sub_144f28cd0(((void *)(v1->f0xc80_64)), v2, 0xcbc27ca7);
    v3 = (struct s_1406eb740_0 *)sub_1406ebaa0(*(uint32_u *)&g_149e6fc38, 68, 1, 0, 136, 0, 45, 0, 0);
    *(ptr_u *)&g_149e6efe8 = v3;
    v4 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_149e6eff0));
    *(uint64_u *)local_1f0 = 0xffffffff00000000;
    *(uint32_u *)&local_1f0[8] = 0;
    *(uint64_u *)&g_149e6eff0 = ((uint64_u)(sub_1406eb740(v3, ((struct s_14005d3e0_1 *)(local_1f0)), v4)));
    *(ptr_u *)local_198 = &local_1a8;
    local_1a8 = 0;
    *(uint64_u *)&local_198[8] = 16;
    *(uint128_u *)&local_198[16] = 0;
    *(uint64_u *)&local_198[29] = 0;
    v5 = (struct s_141d40f90_0 *)sub_144f97130(120);
    sub_141c86e30(v5);
    *(ptr_u *)&g_149e6eff8 = v5;
    *(v256_u *)(((char *)((void *)v5)) + 88) = v256(0, 0, 0, 0);
    sub_141d40f90(v5, 2, 1, 16, 2, ((uint64_t)(local_198)), 2, 45, 0, 0);
    *(uint16_u *)&g_149e6f000 = (uint16_t)sub_1408e8930(0xb39efc8d, 1);
    v6 = *(uint64_u *)&g_149e6f008;
    v7 = *(uint32_u *)&g_149e6fc38;
    v8 = (uint32_t)sub_144d9f3c0(42) >> 3;
    v9 = (struct s_1406eb740_0 *)sub_1406ebaa0(v7, v8, 1, 0, 136, 0, 255, 42, v6);
    *(ptr_u *)&g_149e6f008 = v9;
    *(uint64_u *)local_1f0 = 0xffffffff00000000;
    *(uint32_u *)&local_1f0[8] = 0;
    *(uint64_u *)&g_149e6f010 = ((uint64_u)(sub_1406eb740(v9, ((struct s_14005d3e0_1 *)(local_1f0)), ((struct s_1406eb740_2 *)(*(uint64_u *)&g_149e6f010)))));
    v10 = (struct s_1406eb740_0 *)sub_1406ebaa0(33, v8, 1, 0, 136, 0, 255, 42, *(uint64_u *)&g_149e6f018);
    *(ptr_u *)&g_149e6f018 = v10;
    *(uint64_u *)local_1f0 = 0xffffffff00000000;
    *(uint32_u *)&local_1f0[8] = 0;
    *(uint64_u *)&g_149e6f020 = ((uint64_u)(sub_1406eb740(v10, ((struct s_14005d3e0_1 *)(local_1f0)), ((struct s_1406eb740_2 *)(*(uint64_u *)&g_149e6f020)))));
    v11 = (struct s_1406eb740_0 *)sub_1406ebaa0(*(uint32_u *)&g_149e6fc38, v8, 1, 0, 136, 0, 255, 42, *(uint64_u *)&g_149e6f028);
    *(ptr_u *)&g_149e6f028 = v11;
    *(uint64_u *)local_1f0 = 0xffffffff00000000;
    *(uint32_u *)&local_1f0[8] = 0;
    *(uint64_u *)&g_149e6f030 = ((uint64_u)(sub_1406eb740(v11, ((struct s_14005d3e0_1 *)(local_1f0)), ((struct s_1406eb740_2 *)(*(uint64_u *)&g_149e6f030)))));
    v12 = (struct s_1406eb740_0 *)sub_1406ebaa0(1, v8, 1, 0, 136, 0, 255, 42, *(uint64_u *)&g_149e6f038);
    *(ptr_u *)&g_149e6f038 = v12;
    *(uint64_u *)local_1f0 = 0xffffffff00000000;
    *(uint32_u *)&local_1f0[8] = 0;
    *(uint64_u *)&g_149e6f040 = ((uint64_u)(sub_1406eb740(v12, ((struct s_14005d3e0_1 *)(local_1f0)), ((struct s_1406eb740_2 *)(*(uint64_u *)&g_149e6f040)))));
    v13 = (struct s_1406eb740_0 *)sub_1406ebaa0(*(uint32_u *)&g_149e6fc38, v8, 1, 0, 136, 0, 255, 42, *(uint64_u *)&g_149e6f048);
    *(ptr_u *)&g_149e6f048 = v13;
    *(uint64_u *)local_1f0 = 0xffffffff00000000;
    *(uint32_u *)&local_1f0[8] = 0;
    *(uint64_u *)&g_149e6f050 = ((uint64_u)(sub_1406eb740(v13, ((struct s_14005d3e0_1 *)(local_1f0)), ((struct s_1406eb740_2 *)(*(uint64_u *)&g_149e6f050)))));
    v14 = (struct s_1406eb740_0 *)sub_1406ebaa0(1, v8, 1, 0, 136, 0, 255, 42, *(uint64_u *)&g_149e6f058);
    *(ptr_u *)&g_149e6f058 = v14;
    *(uint64_u *)local_1f0 = 0xffffffff00000000;
    *(uint32_u *)&local_1f0[8] = 0;
    *(uint64_u *)&g_149e6f060 = ((uint64_u)(sub_1406eb740(v14, ((struct s_14005d3e0_1 *)(local_1f0)), ((struct s_1406eb740_2 *)(*(uint64_u *)&g_149e6f060)))));
    v15 = (struct s_1406eb740_0 *)sub_1406ebaa0(8, 4, 1, 0, 144, 0, 255, 42, *(uint64_u *)&g_149e6f068);
    *(ptr_u *)&g_149e6f068 = v15;
    *(uint64_u *)local_1f0 = 0xffffffff00000000;
    *(uint32_u *)&local_1f0[8] = 0;
    *(uint64_u *)&g_149e6f070 = ((uint64_u)(sub_1406eb740(v15, ((struct s_14005d3e0_1 *)(local_1f0)), ((struct s_1406eb740_2 *)(*(uint64_u *)&g_149e6f070)))));
    v16 = (struct s_1406eb740_0 *)sub_1406ebaa0(8, 4, 1, 0, 144, 0, 255, 42, *(uint64_u *)&g_149e6f078);
    *(ptr_u *)&g_149e6f078 = v16;
    *(uint64_u *)local_1f0 = 0xffffffff00000000;
    *(uint32_u *)&local_1f0[8] = 0;
    *(uint64_u *)&g_149e6f080 = ((uint64_u)(sub_1406eb740(v16, ((struct s_14005d3e0_1 *)(local_1f0)), ((struct s_1406eb740_2 *)(*(uint64_u *)&g_149e6f080)))));
    v17 = (struct s_1406eb740_0 *)sub_1406ebaa0(4, 4, 1, 0, 144, 0, 255, 42, 0);
    *(ptr_u *)&g_149e6f088 = v17;
    *(uint64_u *)local_1f0 = 0xffffffff00000000;
    *(uint32_u *)&local_1f0[8] = 0;
    *(uint64_u *)&g_149e6f090 = ((uint64_u)(sub_1406eb740(v17, ((struct s_14005d3e0_1 *)(local_1f0)), ((struct s_1406eb740_2 *)(*(uint64_u *)&g_149e6f090)))));
    v18 = (struct s_1406eb740_0 *)sub_1406ebaa0(5, 4, 1, 0, 144, 0, 39, 0, *(uint64_u *)&g_149e6f098);
    *(ptr_u *)&g_149e6f098 = v18;
    *(uint64_u *)local_1f0 = 0xffffffff00000000;
    *(uint32_u *)&local_1f0[8] = 0;
    *(uint64_u *)&g_149e6f0a0 = ((uint64_u)(sub_1406eb740(v18, ((struct s_14005d3e0_1 *)(local_1f0)), ((struct s_1406eb740_2 *)(*(uint64_u *)&g_149e6f0a0)))));
    v19 = *(uint64_u *)&g_149e6f0a8;
    v20 = (uint32_t)sub_144d9f3c0(2) >> 3;
    v21 = (struct s_1406eb740_0 *)sub_1406ebaa0(0x20000, v20, 1, 0, 136, 0, 255, 2, v19);
    *(ptr_u *)&g_149e6f0a8 = v21;
    *(uint64_u *)local_1f0 = 0xffffffff00000000;
    *(uint32_u *)&local_1f0[8] = 0;
    *(uint64_u *)&g_149e6f0b0 = ((uint64_u)(sub_1406eb740(v21, ((struct s_14005d3e0_1 *)(local_1f0)), ((struct s_1406eb740_2 *)(*(uint64_u *)&g_149e6f0b0)))));
    v22 = (struct s_1406eb740_0 *)sub_1406ebaa0(1, v8, 1, 0, 136, 0, 255, 42, *(uint64_u *)&g_149e6f0c8);
    *(ptr_u *)&g_149e6f0c8 = v22;
    *(uint64_u *)local_1f0 = 0xffffffff00000000;
    *(uint32_u *)&local_1f0[8] = 0;
    *(uint64_u *)&g_149e6f0d0 = ((uint64_u)(sub_1406eb740(v22, ((struct s_14005d3e0_1 *)(local_1f0)), ((struct s_1406eb740_2 *)(*(uint64_u *)&g_149e6f0d0)))));
    v23 = (struct s_1406eb740_0 *)sub_1406ebaa0(0x20000, v8, 1, 0, 136, 0, 255, 42, *(uint64_u *)&g_149e6f0b8);
    *(ptr_u *)&g_149e6f0b8 = v23;
    *(uint64_u *)local_1f0 = 0xffffffff00000000;
    *(uint32_u *)&local_1f0[8] = 0;
    *(uint64_u *)&g_149e6f0c0 = ((uint64_u)(sub_1406eb740(v23, ((struct s_14005d3e0_1 *)(local_1f0)), ((struct s_1406eb740_2 *)(*(uint64_u *)&g_149e6f0c0)))));
    v24 = (struct s_1406eb740_0 *)sub_1406ebaa0(1, v8, 1, 0, 136, 0, 255, 42, *(uint64_u *)&g_149e6f0d8);
    *(ptr_u *)&g_149e6f0d8 = v24;
    *(uint64_u *)local_1f0 = 0xffffffff00000000;
    *(uint32_u *)&local_1f0[8] = 0;
    *(uint64_u *)&g_149e6f0e0 = ((uint64_u)(sub_1406eb740(v24, ((struct s_14005d3e0_1 *)(local_1f0)), ((struct s_1406eb740_2 *)(*(uint64_u *)&g_149e6f0e0)))));
    *(uint64_u *)&local_1f0[29] = 0;
    *(uint128_u *)&local_1f0[16] = 0;
    *(uint64_u *)&local_1f0[8] = 208;
    *(ptr_u *)local_1f0 = local_128;
    sub_140b69420(((struct class_1461e0350 *)(&g_149e6f118)), 13, 16, 1, ((uint64_t)(local_1f0)), 260, 0);
    *(uint16_u *)&g_149e6f0f2 = (uint16_t)sub_1408e8930(0x6b21ec7e, 1);
    *(uint16_u *)&g_149e6f0f4 = (uint16_t)sub_1408e8930(0xc1f45c91, 0);
    *(uint16_u *)&g_149e6f0f0 = (uint16_t)sub_1408e8930(0xea9360b8, 0);
    *(uint16_u *)&g_149e6f0f6 = (uint16_t)sub_1408e8930(0xf55778c8, 1);
    *(uint16_u *)&g_149e6f0f8 = (uint16_t)sub_1408e8930(0x534fcd79, 1);
    *(uint16_u *)&g_149e6f0fa = (uint16_t)sub_1408e8930(0xdcfe3b5a, 1);
    *(uint16_u *)&g_149e6f0fc = (uint16_t)sub_1408e8930(0x83601f82, 0);
    *(uint16_u *)&g_149e6f0fe = (uint16_t)sub_1408e8930(0x24af6ce, 1);
    *(uint16_u *)&g_149e6f100 = (uint16_t)sub_1408e8930(0x70958d67, 0);
    *(uint16_u *)&g_149e6f102 = (uint16_t)sub_1408e8930(0x83269829, 1);
    *(uint16_u *)&g_149e6f104 = (uint16_t)sub_1408e8930(0xfa86556a, 0);
    *(uint16_u *)&g_149e6f106 = (uint16_t)sub_1408e8930(0xb5301f4a, 1);
    *(uint16_u *)&g_149e6f108 = (uint16_t)sub_1408e8930(0x9afb0797, 0);
    *(uint16_u *)&g_149e6f110 = (uint16_t)sub_1408e8930(0xb3800679, 1);
    *(uint16_u *)&g_149e6f112 = (uint16_t)sub_1408e8930(0x112405d2, 0);
    *(uint16_u *)&g_149e6f10a = (uint16_t)sub_1408e8930(0x12f2816f, 1);
    *(uint16_u *)&g_149e6f10c = (uint16_t)sub_1408e8930(0xd384c2a4, 1);
    *(uint16_u *)&g_149e6f10e = (uint16_t)sub_1408e8930(0xee2e5107, 1);
    *(uint16_u *)&g_149e6f158 = (uint16_t)sub_1408e8930(0x69293716, 3);
    *(uint16_u *)&g_149e6f15a = (uint16_t)sub_1408e8930(0xb3a6870c, 3);
    *(uint16_u *)&g_149e6f15c = (uint16_t)sub_1408e8930(0x39f9c443, 0);
    *(uint16_u *)&g_149e6f15e = (uint16_t)sub_1408e8930(0x9daf226c, 0);
    *(uint16_u *)&g_149e6f160 = (uint16_t)sub_1408e8930(0x3e5057d, 0);
    *(uint16_u *)&g_149e6f162 = (uint16_t)sub_1408e8930(0x532effdb, 0);
    *(uint16_u *)&g_149e6f164 = (uint16_t)sub_1408e8930(0xf77fcb27, 0);
    *(uint16_u *)&g_149e6f176 = (uint16_t)sub_1408e8930(0xe506d118, 0);
    *(uint16_u *)&g_149e6f174 = (uint16_t)sub_1408e8930(0x9ddde53d, 0);
    *(uint16_u *)&g_149e6f166 = (uint16_t)sub_1408e8930(0x587178be, 1);
    *(uint16_u *)&g_149e6f168 = (uint16_t)sub_1408e8930(0xfe8a8e78, 1);
    *(uint16_u *)&g_149e6f16a = (uint16_t)sub_1408e8930(0xc9c8b541, 1);
    *(uint16_u *)&g_149e6f16c = (uint16_t)sub_1408e8930(0x7b9b31ef, 1);
    *(uint16_u *)&g_149e6f170 = (uint16_t)sub_1408e8930(0x89c583b4, 0);
    *(uint16_u *)&g_149e6f16e = (uint16_t)sub_1408e8930(0x5e794cc3, 1);
    *(uint16_u *)&g_149e6f172 = (uint16_t)sub_1408e8930(0x6bd31a89, 0);
    *(uint16_u *)&g_149e6f178 = (uint16_t)sub_1408e8930(0x358fe16d, 0);
    v25 = *(uint32_u *)&g_149e6fc6c;
    if (v25 != 0) {
        v26 = (struct s_1415e6800_0 *)sub_144f97130(64);
        *(v256_u *)v26 = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v26)) + 32) = v256(0, 0, 0, 0);
        sub_14002fc20(v26);
        *(ptr_u *)&g_149e6f220 = v26;
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1415e6800)(v26, 2, v25, 184, 1, 0, 8, 45, 0)   == 0) {
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
                v27 = ((struct s_140054df0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                v27->f0x1440_8 = 1;
                v28 = sub_1400063f0();
                v27->f0x1438_64 = v28;
            } else {
                v28 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v28 != -1) {
                __trap("bp");
            }
        }
    }
    v29 = 64 - *(uint32_u *)&g_149e6fc28;
    v30 = (struct s_1415e6800_0 *)sub_144f97130(64);
    *(v256_u *)v30 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v30)) + 32) = v256(0, 0, 0, 0);
    sub_14002fc20(v30);
    *(ptr_u *)&g_149e6fc30 = v30;
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1415e6800)(v30, 2, v29, 40, 1, 0, 8, 45, 0)   == 0) {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 1)) {
            v31 = ((struct s_140054df0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
            v31->f0x1440_8 = 1;
            v32 = sub_1400063f0();
            v31->f0x1438_64 = v32;
        } else {
            v32 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
        }
        if (__builtin_expect(!!(v32 != -1), 0)) {
            __trap("bp");
        }
    }
    v33 = *(v256_t *)&g_14616dee0;
    *(uint32_u *)local_1f0 = 0;
    *(v256_u *)&local_1f0[36] = v256(0xf01010201010200, 0xf01010201010200, 0xf01010201010200, 0xf01010201010200);
    *(v256_u *)&local_1f0[4] = v33;
    *(uint16_u *)&g_149e6f190 = (uint16_t)sub_141819250(((struct s_1400df830_33 *)(local_1f0)));
    v34 = (struct class_1461d17f0 *)sub_144f97130(64);
    if (v34 != NULL) {
        if (__builtin_expect(!!(*(int32_u *)&g_149e4ec40 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
            sub_1455db8cc(&g_149e4ec40);
            if (*(uint32_u *)&g_149e4ec40 == -1) {
                sub_1455db934(&g_149e4ec40);
            }
        }
        v34->f0x8_64 = (uint64_t)&g_146d7a568;
        *(uint128_u *)(((char *)((void *)v34)) + 16) = 0;
        v34->f0x20_64 = 0;
        v34->f0x28_64 = 56;
        v34->f0x30_64 = 0;
        v34->f0x38_8 = 0;
        v34->vt = ((struct class_1461d17f0_vtbl *)((void *)&g_1461d17f0));
        sub_1415dd880(((struct class_14618dfd0 *)(v34)), 32, 8);
    }
    v35 = *(v256_t *)&g_14615f780;
    *(ptr_u *)&g_149e6fe68 = v34;
    *(uint32_u *)local_16c = 256;
    *(v256_u *)&local_16c[36] = v256(0xf01010201010200, 0xf01010201010200, 0xf01010201010200, 0xf01010201010200);
    *(v256_u *)&local_16c[4] = v35;
    *(uint16_u *)&g_149e6f17a = (uint16_t)sub_141819250(((struct s_1400df830_33 *)(local_16c)));
    *(uint8_t *)&g_149e6fc43 = 1;
    return;
}
