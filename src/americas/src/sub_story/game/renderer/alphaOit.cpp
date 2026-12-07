#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_140008ce0.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140031e30.h"
#include "americas/src/sub_story/game/renderer/renderer_140033cc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140034eb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/physics/physics_140037f30.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/physics/physics_140054df0.h"
#include "americas/src/sub_story/game/renderer/renderer_140057810.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/audio/audio_140059f20.h"
#include "americas/src/sub_story/game/task/ai_1400607c0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/animation/animation_14006e9a0.h"
#include "americas/src/sub_story/game/control/control_14006fa80.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/system/system_140075140.h"
#include "americas/src/sub_story/game/audio/audio_14007a160.h"
#include "americas/src/sub_story/game/audio/audio_14007a180.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140095a70.h"
#include "americas/src/sub_story/game/renderer/renderer_1400967e0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140113370.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117f00.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_1401399d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a6f0.h"
#include "americas/src/sub_story/game/audio/audio_14013b5a0.h"
#include "americas/src/sub_story/game/task/ai_14013edf0.h"
#include "americas/src/sub_story/game/renderer/renderer_140164db0.h"
#include "americas/src/sub_story/game/network/network_140176260.h"
#include "americas/src/sub_story/game/camera/camera_140187f80.h"
#include "americas/src/sub_story/game/renderer/renderer_140196e10.h"
#include "americas/src/sub_story/game/peds/peds_1401a3710.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/physics/physics_1401db7a0.h"
#include "americas/src/sub_story/game/system/system_1401f4640.h"
#include "americas/src/sub_story/game/camera/camera_1401ff220.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/peds/peds_1402264d0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/renderer/renderer_14027feb0.h"
#include "americas/src/sub_story/game/audio/audio_140291a00.h"
#include "americas/src/sub_story/game/peds/peds_1402a8610.h"
#include "americas/src/sub_story/game/vfx/vfx_1402aa5c0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402aac10.h"
#include "americas/src/sub_story/game/script/script_1402ad250.h"
#include "americas/src/sub_story/game/renderer/renderer_1402af170.h"
#include "americas/src/sub_story/game/physics/physics_1402c0c30.h"
#include "americas/src/sub_story/game/peds/peds_1402dee20.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/renderer/renderer_140311b30.h"
#include "americas/src/sub_story/game/streaming/streaming_140312660.h"
#include "americas/src/sub_story/game/network/network_140324900.h"
#include "americas/src/sub_story/game/system/system_140324f20.h"
#include "americas/src/sub_story/game/system/system_140325270.h"
#include "americas/src/sub_story/game/scene/scene_140344830.h"
#include "americas/src/sub_story/game/system/system_14034beb0.h"
#include "americas/src/sub_story/game/stats/stats_14034efb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b6e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa910.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/script/script_1403d0d60.h"
#include "americas/src/sub_story/game/physics/physics_1403d63b0.h"
#include "americas/src/sub_story/game/task/ai_1403d88b0.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bc50.h"
#include "americas/src/sub_story/game/vfx/vfx_14041ca30.h"
#include "americas/src/sub_story/game/vfx/vfx_14041cd20.h"
#include "americas/src/sub_story/game/stats/stats_1404696d0.h"
#include "americas/src/sub_story/game/system/system_140471fc0.h"
#include "americas/src/sub_story/game/system/system_14047c8a0.h"
#include "americas/src/sub_story/game/system/system_14047c920.h"
#include "americas/src/sub_story/game/system/system_14047c9c0.h"
#include "americas/src/sub_story/game/stats/stats_1404879b0.h"
#include "americas/src/sub_story/game/system/system_140488d50.h"
#include "americas/src/sub_story/game/vfx/vfx_140524190.h"
#include "americas/src/sub_story/game/audio/audio_140524a00.h"
#include "americas/src/sub_story/game/peds/peds_14053dce0.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/renderer/renderer_1405736a0.h"
#include "americas/src/sub_story/game/control/control_14060ebc0.h"
#include "americas/src/sub_story/game/frontend/frontend_140624ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/stats/stats_140646b00.h"
#include "americas/src/sub_story/game/physics/physics_140654c80.h"
#include "americas/src/sub_story/game/physics/physics_1406550e0.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/network/network_140688af0.h"
#include "americas/src/sub_story/game/task/ai_140694b10.h"
#include "americas/src/sub_story/game/renderer/renderer_1406b6700.h"
#include "americas/src/sub_story/game/system/system_1406b9a20.h"
#include "americas/src/sub_story/game/renderer/renderer_1406c6580.h"
#include "americas/src/sub_story/game/renderer/renderer_1406cdd30.h"
#include "americas/src/sub_story/game/network/network_1406d1b00.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"
#include "americas/src/sub_story/game/scene/scene_1406ee1d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/stats/stats_140764800.h"
#include "americas/src/sub_story/game/network/network_14079e990.h"
#include "americas/src/sub_story/game/renderer/renderer_1407a05e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b4cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b4d80.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b4dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b4e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b4fc0.h"
#include "americas/src/sub_story/game/control/control_1407f2f60.h"
#include "americas/src/sub_story/game/physics/physics_14082c770.h"
#include "americas/src/sub_story/game/renderer/renderer_14082f3a0.h"
#include "americas/src/sub_story/game/peds/peds_140866c90.h"
#include "americas/src/sub_story/game/physics/physics_14086f090.h"
#include "americas/src/sub_story/game/audio/audio_14087aa80.h"
#include "americas/src/sub_story/game/renderer/renderer_1408cb880.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8930.h"
#include "americas/src/sub_story/game/physics/physics_14097a650.h"
#include "americas/src/sub_story/game/renderer/renderer_14097db10.h"
#include "americas/src/sub_story/game/physics/physics_1409e2f00.h"
#include "americas/src/sub_story/game/control/control_1409ed760.h"
#include "americas/src/sub_story/game/renderer/renderer_140a1f6f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a28cc0.h"
#include "americas/src/sub_story/game/physics/physics_140a2ec00.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8c070.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a95c30.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9d0f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad09d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad4f60.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad58c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b0bec0.h"
#include "americas/src/sub_story/game/system/system_140b1b150.h"
#include "americas/src/sub_story/game/renderer/renderer_140b59e40.h"
#include "americas/src/sub_story/game/text/text_140b5c790.h"
#include "americas/src/sub_story/game/renderer/renderer_140b69420.h"
#include "americas/src/sub_story/game/system/system_140bfb0b0.h"
#include "americas/src/sub_story/game/system/system_140c4b8d0.h"
#include "americas/src/sub_story/game/physics/physics_140c57130.h"
#include "americas/src/sub_story/game/streaming/streaming_140c70270.h"
#include "americas/src/sub_story/game/streaming/streaming_140c71ef0.h"
#include "americas/src/sub_story/game/renderer/trailmapPropGrassFlatten.h"
#include "americas/src/sub_story/game/renderer/renderer_140ccc430.h"
#include "americas/src/sub_story/game/stats/stats_140f7c7b0.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/physics/physics_140fdaec0.h"
#include "americas/src/sub_story/game/script/script_140fefe90.h"
#include "americas/src/sub_story/game/renderer/renderer_1411bc610.h"
#include "americas/src/sub_story/game/task/ai_14127e8c0.h"
#include "americas/src/sub_story/game/streaming/applyInheritance.h"
#include "americas/src/sub_story/game/renderer/renderer_1412b9300.h"
#include "americas/src/sub_story/game/renderer/renderer_14140f340.h"
#include "americas/src/sub_story/game/streaming/streaming_1414209d0.h"
#include "americas/src/sub_story/game/system/system_1414a6630.h"
#include "americas/src/sub_story/game/weapons/weapons_1415069b0.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f0d80.h"
#include "americas/src/sub_story/game/renderer/renderer_141621ae0.h"
#include "americas/src/sub_story/game/renderer/renderer_141647200.h"
#include "americas/src/sub_story/game/system/system_141647220.h"
#include "americas/src/sub_story/game/renderer/renderer_141647940.h"
#include "americas/src/sub_story/game/renderer/renderer_1416f3e70.h"
#include "americas/src/sub_story/game/renderer/renderer_14175bdf0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417c4350.h"
#include "americas/src/sub_story/game/renderer/renderer_141819250.h"
#include "americas/src/sub_story/game/network/network_14186d900.h"
#include "americas/src/sub_story/game/peds/peds_141922530.h"
#include "americas/src/sub_story/game/network/network_1419a7950.h"
#include "americas/src/sub_story/game/renderer/renderer_1419f3f90.h"
#include "americas/src/sub_story/game/renderer/renderer_1419f4000.h"
#include "americas/src/sub_story/game/renderer/renderer_1419f4070.h"
#include "americas/src/sub_story/game/renderer/renderer_141adc9b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ae32a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b78840.h"
#include "americas/src/sub_story/game/renderer/renderer_141bb5870.h"
#include "americas/src/sub_story/game/vfx/vfx_141c86e30.h"
#include "americas/src/sub_story/game/peds/peds_141cba5c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ce8bb0.h"
#include "americas/src/sub_story/game/system/system_141cff1c0.h"
#include "americas/src/sub_story/game/task/ai_141d11a10.h"
#include "americas/src/sub_story/game/renderer/renderer_141d186a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141d206f0.h"
#include "americas/src/sub_story/game/vfx/vfx_141d40f90.h"
#include "americas/src/sub_story/game/peds/peds_141d47da0.h"
#include "americas/src/sub_story/game/renderer/renderer_141d65570.h"
#include "americas/src/sub_story/game/weapons/weapons_141d962a0.h"
#include "americas/src/sub_story/game/stats/stats_141d97090.h"
#include "americas/src/sub_story/game/renderer/renderer_141dce010.h"
#include "americas/src/sub_story/game/network/network_141defed0.h"
#include "americas/src/sub_story/game/network/network_141df6f80.h"
#include "americas/src/sub_story/game/physics/physics_141e09d50.h"
#include "americas/src/sub_story/game/system/system_141e6c4d0.h"
#include "americas/src/sub_story/game/audio/audio_141e7f130.h"
#include "americas/src/sub_story/game/task/ai_141f654b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f90250.h"
#include "americas/src/sub_story/game/peds/peds_141f96090.h"
#include "americas/src/sub_story/game/renderer/renderer_141fa7990.h"
#include "americas/src/sub_story/game/peds/peds_141fcb2f0.h"
#include "americas/src/sub_story/game/peds/peds_14200a540.h"
#include "americas/src/sub_story/game/peds/peds_14200a950.h"
#include "americas/src/sub_story/game/system/system_14200ce20.h"
#include "americas/src/sub_story/game/network/network_14200d140.h"
#include "americas/src/sub_story/game/renderer/renderer_14200e130.h"
#include "americas/src/sub_story/game/renderer/renderer_142030f90.h"
#include "americas/src/sub_story/game/renderer/renderer_142031160.h"
#include "americas/src/sub_story/game/renderer/renderer_142036000.h"
#include "americas/src/sub_story/game/system/system_14221ad20.h"
#include "americas/src/sub_story/game/system/system_14221ad60.h"
#include "americas/src/sub_story/game/system/system_142471420.h"
#include "americas/src/sub_story/game/renderer/InstanceCount.h"
#include "americas/src/sub_story/game/renderer/renderer_142493550.h"
#include "americas/src/sub_story/game/renderer/renderer_1425e6980.h"
#include "americas/src/sub_story/game/renderer/ImposterExtents.h"
#include "americas/src/sub_story/game/physics/physics_142676030.h"
#include "americas/src/sub_story/game/renderer/renderer_142742780.h"
#include "americas/src/sub_story/game/animation/animation_142bc48c0.h"
#include "americas/src/sub_story/game/renderer/renderer_143258110.h"
#include "americas/src/sub_story/game/renderer/renderer_14327bf30.h"
#include "americas/src/sub_story/game/physics/physics_143281cc0.h"
#include "americas/src/sub_story/game/renderer/renderer_143283a10.h"
#include "americas/src/sub_story/game/renderer/renderer_143285830.h"
#include "americas/src/sub_story/game/renderer/renderer_143a25800.h"
#include "americas/src/sub_story/game/animation/animation_143efb540.h"
#include "americas/src/sub_story/game/physics/physics_144079490.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9efc0.h"
#include "americas/src/sub_story/game/peds/peds_144da2350.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/network/network_144dac8f0.h"
#include "americas/src/sub_story/game/peds/peds_144e332b0.h"
#include "americas/src/sub_story/game/physics/physics_144e4af00.h"
#include "americas/src/sub_story/game/renderer/renderer_144e4cc20.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/audio/audio_144e95360.h"
#include "americas/src/sub_story/game/system/system_144ec4dc0.h"
#include "americas/src/sub_story/game/audio/audio_144ee01b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f28cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_144faf4b0.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"
#include "americas/src/sub_story/game/control/control_144fb0780.h"
#include "americas/src/sub_story/game/renderer/renderer_144fb0900.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc40.h"
#include "americas/src/sub_story/game/renderer/renderer_14501aca0.h"
#include "americas/src/sub_story/game/renderer/renderer_14501f4a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14504c1b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/physics/physics_145154180.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0920.h"
#include "americas/src/sub_story/game/system/system_1451fb610.h"
#include "americas/src/sub_story/game/renderer/renderer_145204e60.h"
#include "americas/src/sub_story/game/network/network_14522dd90.h"
#include "americas/src/sub_story/game/renderer/renderer_14529c130.h"
#include "americas/src/sub_story/game/renderer/renderer_1454b5560.h"
#include "americas/src/sub_story/game/renderer/renderer_1454b5840.h"
#include "americas/src/sub_story/game/renderer/renderer_1454b5ec0.h"
#include "americas/src/sub_story/game/scene/scene_145503b80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145520620.h"
#include "americas/src/sub_story/game/physics/physics_14554c5b0.h"
#include "americas/src/sub_story/game/animation/animation_145553500.h"
#include "americas/src/sub_story/game/renderer/renderer_14555ef80.h"
#include "americas/src/sub_story/game/renderer/renderer_1455acf40.h"
#include "americas/src/sub_story/game/peds/peds_1455b0890.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/renderer/renderer_1456bdf30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d2170.h"
#include "americas/src/sub_story/game/peds/peds_1456f6cc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1456fdc40.h"
#include "americas/src/sub_story/game/renderer/renderer_1456fdc50.h"
#include "americas/src/sub_story/game/renderer/renderer_1456fdc60.h"
#include "americas/src/sub_story/game/renderer/renderer_1456fdcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1456fdcd0.h"
#include "americas/src/sub_story/game/renderer/InstanceCulling.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14571fe80.h"
#include "americas/src/sub_story/game/animation/animation_1457429e0.h"
#include "americas/src/sub_story/game/renderer/curlNoise.h"
#include "americas/src/sub_story/game/renderer/renderer_14578f4b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1458073f0.h"
#include "americas/src/sub_story/game/scene/scene_14586dcd0.h"
#include "americas/src/sub_story/game/audio/audio_1458f4f30.h"
#include "americas/src/sub_story/game/stats/stats_145960690.h"
#include "americas/src/sub_story/game/renderer/renderer_145963400.h"
#include "americas/src/sub_story/game/vfx/vfx_145973420.h"
#include "americas/src/sub_story/game/network/network_1459ba260.h"
#include "americas/src/sub_story/game/peds/peds_1459d8640.h"
#include "americas/src/sub_story/game/frontend/frontend_1459ef820.h"
#include "americas/src/sub_story/game/audio/audio_145a3ded0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a40f50.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8c1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8c840.h"
#include "americas/src/sub_story/game/renderer/renderer_145a9c550.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa2440.h"
#include "americas/src/sub_story/game/renderer/renderer_145acf0e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ad09f0.h"
#include "americas/src/sub_story/game/weapons/weapons_145b21260.h"
#include "americas/src/sub_story/game/weapons/weapons_145b24190.h"
#include "americas/src/sub_story/game/renderer/renderer_145b28110.h"
#include "americas/src/sub_story/game/renderer/renderer_145b34940.h"
#include "americas/src/sub_story/game/renderer/renderer_145b63f50.h"
#include "americas/src/sub_story/game/peds/peds_145b72590.h"
#include "americas/src/sub_story/game/network/network_145b851d0.h"
#include "americas/src/sub_story/game/system/system_145ba9270.h"
#include "americas/src/sub_story/game/scene/scene_145bdb4d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145bf9f30.h"
#include "americas/src/sub_story/game/renderer/renderer_145c068c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145c0c2b0.h"
#include "americas/src/sub_story/game/peds/peds_145c13630.h"
#include "americas/src/sub_story/game/renderer/renderer_145c3bf70.h"
#include "americas/src/sub_story/game/task/ai_145c57940.h"
#include "americas/src/sub_story/game/streaming/streaming_145c830f0.h"
#include "americas/src/sub_story/game/streaming/fwDummyStore.h"
#include "americas/src/sub_story/game/scene/scene_145cb4870.h"
#include "americas/src/sub_story/game/physics/physics_145cbfc90.h"
#include "americas/src/sub_story/game/physics/physics_145cbfd00.h"
#include "americas/src/sub_story/game/physics/physics_145cbfd10.h"
#include "americas/src/sub_story/game/system/system_145d425c0.h"
#include "americas/src/sub_story/game/network/network_145d425e0.h"
#include "americas/src/sub_story/game/network/network_145d42650.h"
#include "americas/src/sub_story/game/network/network_145d426d0.h"
#include "americas/src/sub_story/game/network/network_145d42a40.h"
#include "americas/src/sub_story/game/renderer/renderer_145d42ad0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d45190.h"
#include "americas/src/sub_story/game/renderer/renderer_145d45250.h"
#include "americas/src/sub_story/game/renderer/renderer_145d452c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d45450.h"
#include "americas/src/sub_story/game/renderer/renderer_145d455e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d45790.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d45900.h"
#include "americas/src/sub_story/game/renderer/renderer_145d5cfa0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d5d090.h"
#include "americas/src/sub_story/game/renderer/renderer_145d5d220.h"
#include "americas/src/sub_story/game/renderer/renderer_145d5d3d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d5d420.h"
#include "americas/src/sub_story/game/peds/peds_145d5df90.h"
#include "americas/src/sub_story/game/peds/peds_145d5e030.h"
#include "americas/src/sub_story/game/peds/peds_145d5e0d0.h"
#include "americas/src/sub_story/game/peds/peds_145d5e170.h"
#include "americas/src/sub_story/game/peds/peds_145d5e210.h"
#include "americas/src/sub_story/game/peds/peds_145d5e2b0.h"
#include "americas/src/sub_story/game/peds/peds_145d5e350.h"
#include "americas/src/sub_story/game/peds/peds_145d5e3f0.h"
#include "americas/src/sub_story/game/peds/peds_145d5e490.h"
#include "americas/src/sub_story/game/peds/peds_145d5e530.h"
#include "americas/src/sub_story/game/peds/peds_145d5e5d0.h"
#include "americas/src/sub_story/game/peds/peds_145d5e670.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd1840.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd1a80.h"
#include "americas/src/sub_story/game/audio/audio_145e14a10.h"
#include "americas/src/sub_story/game/renderer/renderer_145eb67d0.h"
#include "americas/src/sub_story/game/stats/stats_145eb8440.h"
#include "americas/src/sub_story/game/animation/animation_145ec44a0.h"
#include "americas/src/sub_story/game/animation/animation_145ec4580.h"
#include "americas/src/sub_story/game/system/system_145ed7b80.h"
#include "americas/src/sub_story/game/system/system_145ed7b90.h"
#include "americas/src/sub_story/game/audio/audio_145ed7bd0.h"
#include "americas/src/sub_story/game/audio/audio_145ed7c90.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed8000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145ededf0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145edee50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145edeeb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145edef20.h"
#include "americas/src/sub_story/game/network/network_145effb50.h"
#include "americas/src/sub_story/game/network/network_145effbc0.h"
#include "americas/src/sub_story/game/camera/camera_140494cd0.h"

void sub_140cba630(uint32_t a1)
{
    uint64_t v1, v2, v7, v9, v11, v13, v15, v16;
    struct s_140cba630_33 *v3;
    uint16_t v4;
    bool v5;
    void *v6, *v8;
    uint32_t v10;
    uint128_t v12;
    int8_t v14;
    struct s_1456fdf50_0 *v17;
    uint8_t local_b8[32];
    uint8_t local_98[70];
    uint8_t local_52[26];

    sub_140cbae30(a1);
    if (a1 == 2) {
        sub_140cbb550();
        v1 = sub_1456fdcd0();
        v2 = sub_140cbaf90();
        v3 = ((struct s_140cba630_33 *)(*(ptr_u *)(*(uint64_u *)&g_14abbeef0 + 32)));
        *(v256_u *)local_98 = *(v256_u *)(((char *)((void *)v3)) + 1208);
        *(uint64_u *)&local_98[32] = 0;
        *(uint32_u *)&local_98[40] = 0;
        v4 = v3->f0x4e0_16;
        v5 = v4 == 0;
        if (v5) {
            v6 = NULL;
        } else {
            *(uint16_u *)&local_98[40] = v4;
            *(uint16_u *)&local_98[42] = v4;
            v7 = (uint32_t)v4 << 3;
            v6 = (void *)sub_144d9c140(4, v7);
            *(ptr_u *)&local_98[32] = v6;
            v8 = (void *)v3->f0x4d8_64;
            v9 = 0;
            do {
                *(uint64_u *)(((char *)(v6)) + v9) = *(uint64_u *)(((char *)(v8)) + v9);
                v9 = v9 + 8;
            } while (v7 != v9);
        }
        v10 = (uint32_t)sub_1459ef8e0(600);
        if (__builtin_expect(!!(v10 != 0), 0)) {
            *(uint32_u *)&local_98[12] = *(uint32_u *)&local_98[12] + (v10 << 4);
        }
        sub_140cc8170(((struct s_140cc8170_0 *)(local_98)), v2, (uint32_t)v1, __noarg);
        sub_140cbe210();
        sub_140cc0f80();
        sub_1456fe570();
        sub_1456fdec0();
        sub_1456fee40();
        sub_1456fe250();
        sub_140cc9790();
        sub_145704e30();
        sub_140cba960();
        sub_1456ffe70();
        sub_1456fe950();
        sub_1456fdf00(__noarg, __noarg, __noarg, __noarg);
        v11 = sub_14554c5b0();
        sub_1456ffd60();
        ((void (*)(FD_ANYARGS))sub_1456fdff0)(  &v12);
        sub_1456ffa80(v12);
        sub_1456fde20();
        sub_1457000e0();
        sub_14570c130();
        sub_1456fdd70((uint32_t)v11);
        sub_1456fe410();
        sub_140cc5160();
        sub_145708f50();
        sub_140cc4b00();
        sub_140ccc430();
        sub_140cc69e0();
        sub_140cc7900();
        sub_1456fdda0();
        sub_1456fdfa0();
        sub_1456fe9f0();
        sub_1456fdd40();
        sub_140ccb860();
        sub_140cc01c0();
        sub_1456fdc70();
        sub_140cbf8a0();
        sub_140cbadd0(2, __noarg);
        sub_1456fdce0(2);
        sub_1456fdc80();
        sub_1456fe130();
        sub_1456fe490();
        sub_1456ff350();
        sub_140cbfe40();
        *(uint64_u *)&local_98[48] = 0x7579756b78646e71;
        *(uint64_u *)&local_98[56] = 0x8274726e747e3943;
        *(uint64_u *)&local_98[61] = 0x1546894184827472;
        *(uint8_t *)&local_98[69] = 1;
        v13 = 0;
        v14 = 255;
        do {
            v15 = (uint64_t)local_b8 + v13;
            *(uint8_t *)(v15 + 102) = *(uint8_t *)(v15 + 80) + v14;
            v13 = v13 + 1;
            v14 = v14 - 1;
        } while (v13 != 21);
        sub_1456fffa0(local_52);
        if (*(uint8_t *)&local_98[69] == 1) {
            v16 = 0xffffffffffffffeb;
            do {
                *(uint8_t *)(local_b8 + v16 + 123) = 0;
                v16 = v16 + 1;
            } while (v16 != 0);
        }
        sub_1450ce160(1);
        v17 = (struct s_1456fdf50_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(96, 8);
        if (v17 != NULL) {
            sub_1456fdf50(v17);
        }
        *(ptr_u *)&g_14983c0e0 = v17;
        sub_1457042b0();
        sub_1456ff7c0();
        sub_1457010f0();
        sub_145703690();
        sub_1456fdc90();
        sub_1456ff420();
        sub_140cbad80();
        sub_1457004e0();
        sub_140cbad30();
        sub_1456fdde0();
        sub_1456fdcf0();
        sub_1456feda0();
        sub_140cbcae0();
        if (!v5 && v6 != NULL) {
            sub_144d9c130(((uint64_t)(v6)));
        }
    } else if (a1 == 8) {
        sub_140cbb0e0();
        sub_1456fe5f0();
        sub_140cbb320();
    }
    sub_1456fdcb0(a1);
    sub_1456fdc40(a1);
    sub_140cbd670(a1);
    sub_1456fdc50(a1);
    sub_1456fdc60(a1);
    sub_140cbcae0();
    sub_145701560(a1);
    sub_140cbc2e0(a1);
    sub_140cba970(a1);
    sub_1456fe040(a1);
    if (a1 == 2) {
        sub_14570a160();
        sub_1456ffb70();
    }
    return;
}

void sub_140cba960(void)
{
    *(uint8_t *)&g_14876f230 = 1;
    return;
}

void sub_140cba970(uint32_t a1)
{
    uint32_t v1;
    struct s_1454b5560_0 *v2;
    uint64_t v3;

    if (a1 == 32) {
        if (*(uint32_u *)&g_1476765b4 == 0) {
            v1 = *(uint32_u *)&g_1476765a4;
            if (v1 != 0) {
                v2 = ((struct s_140095b10_0 *)(*(ptr_u *)&g_1476765a8));
                v3 = (uint64_t)v1 * 224;
                do {
                    sub_1454b5560(v2);
                    v2 = ((struct s_140095b10_0 *)(((char *)((void *)v2)) + 224));
                    v3 = v3 - 224;
                } while (v3 != 0);
            }
        }
    } else if (a1 == 2) {
        sub_140cc89c0(); return;
    }
    return;
}

void sub_140cba9d0(struct s_140cba9d0_0 *a1, void *a2)
{
    uint32_t v1, v2, v4, v5, v7, v10, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30;
    void *v3, *v11;
    bool v6;
    uint8_t v8, v9;
    uint128_t v12;

    for (;;) {
        v1 = *(uint32_u *)&g_1476765b0;
        if (__builtin_expect(!!(v1 == 0), 0)) {
            v2 = 0;
        } else {
            v3 = *(ptr_u *)&g_1476765b8;
            v4 = v1 - 1;
            v5 = *(uint32_u *)a2 & 0x3fffff;
            v6 = v5 == 0x3fffff;
            v7 = v6 ? 0xffffffff : v5;
            v8 = v5 != 0x3fffff;
            v9 = (uint8_t)v7 & 0x7f;
            v10 = (v7 >> 7) & v4;
            for (;;) {
                v11 = ((char *)(v3)) + (uint64_t)v10 * 144;
                v12 = *(uint128_t *)v11;
                v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16((uint128_t)v9, (uint128_t)v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v13 != 0) {
                    v14 = (uint16_t)v13;
                    for (;;) {
                        v15 = ctz32(v14);
                        v16 = *(uint32_u *)(((char *)(v11)) + ((uint64_t)v15 << 3) + 16) & 0x3fffff;
                        if ((uint8_t)(v16 != 0x3fffff ? (uint32_t)((v5 == v16) & v8) : (uint32_t)v6) == 1) {
                            v18 = v15 | (v10 << 4);
                            v17 = v1 << 4;
                            if (v18 != v17) {
                                v19 = v18;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v19 >> 4) * 144 + (v19 & 0xf)))) {
                                        v20 = v19;
                                        goto L_b21;
                                    }
                                    v21 = v19 + 1;
                                    v19 = v21;
                                } while (v17 != v19);
                                v20 = v17;
                            } else {
                                v20 = v17;
                            }
                        L_b21:
                            a1->f0x8_32 = v17;
                            a1->f0xc_32 = v20;
                            a1->f0x0_64 = (uint64_t)v3;
                            a1->f0x10_8 = 0;
                            return;
                        }
                        v22 = (v14 - 1) & v14;
                        if (v22 == 0) break;
                        v14 = v22;
                    }
                }
                v23 = movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0));
                if (v23 != 0) break;
                v10 = (v10 + 1) & v4;
            }
            v24 = *(uint32_u *)&g_1476765b4;
            if (v24 != v1 * 1392 / 100) {
                v25 = ctz32(v23);
                v26 = v1 << 4;
                *(uint8_t *)(((char *)(v11)) + v25) = v9;
                *(uint32_u *)&g_1476765b4 = v24 + 1;
                v27 = (v10 << 4) | v25;
                if (__builtin_expect(!!(v27 == v26), 1)) {
                    v28 = v26;
                } else {
                    v29 = v27;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v29 >> 4) * 144 + (v29 & 0xf)))) {
                            v28 = v29;
                            goto L_b15;
                        }
                        v30 = v29 + 1;
                        v29 = v30;
                    } while (v26 != v29);
                    v28 = v26;
                }
            L_b15:
                a1->f0x0_64 = (uint64_t)v3;
                a1->f0x8_32 = v26;
                a1->f0xc_32 = v28;
                a1->f0x10_8 = 1;
                break;
            }
            v2 = v24;
        }
        sub_140cbabc0(v2 << 1);
    }
    return;
}

void sub_140cbabc0(uint32_t a1)
{
    void *v1, *v9, *v11, *v17;
    uint32_t v2, v3, v7, v13, v14, v15, v16, v19;
    uint64_t v4, v5, v6, v8, v10, v12, v20;
    uint128_t v18;

    v1 = *(ptr_u *)&g_1476765b8;
    v2 = *(uint32_u *)&g_1476765b0;
    v3 = (uint32_t)sub_145503b80(a1 < 17 ? 16 : a1, 87);
    v4 = ((uint64_t)v3 << 4) + ((uint64_t)v3 << 7);
    v5 = sub_144d9c140(16, v4);
    *(uint64_u *)&g_1476765b8 = v5;
    *(uint32_u *)&g_1476765b0 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v5 + v6))) + 8) = 0x8080808080808080;
            v6 = v6 + 144;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(((uint64_t)(v1))); return;
    }
    v7 = v3 - 1;
    v8 = (uint64_t)v2 * 144 + (uint64_t)v1;
    v9 = v1;
    do {
        v10 = 0;
        do {
            v11 = ((char *)(v9)) + v10;
            if (sub_overflow_s8(0, *(uint8_t *)v11)) goto continue_b11;
            v12 = (uint64_t)v9 + (v10 << 3) + 16;
            v13 = *(uint32_u *)v12 & 0x3fffff;
            v14 = v13 == 0x3fffff ? 0xffffffff : v13;
            v15 = v14 >> 7;
            for (;;) {
                v16 = v15 & v7;
                v17 = (void *)(v5 + (uint64_t)v16 * 144);
                v18 = *(uint128_t *)v17;
                v19 = movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0));
                if (v19 != 0) break;
                v15 = v16 + 1;
            }
            v20 = ctz32(v19);
            *(uint8_t *)(((char *)(v17)) + v20) = (uint8_t)v14 & 0x7f;
            *(uint64_u *)(((char *)(v17)) + (v20 << 3) + 16) = *(uint64_u *)v12;
            *(uint8_t *)v11 = 128;
        continue_b11:
            v10 = v10 + 1;
        } while (v10 != 16);
        v9 = ((char *)(v9)) + 144;
    } while ((uint64_t)v9 != v8);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(v1))); return;
}

void sub_140cbad00(void)
{
    uint16_t v1;

    *(uint8_t *)&g_14856449a = 1;
    v1 = (uint16_t)sub_1408e8930(0x83228bf9, 3);
    *(uint16_u *)&g_148564304 = v1;
    *(uint8_t *)&g_14856449a = v1 != 0;
    return;
}

void sub_140cbad30(void)
{
    uint8_t local_10[16];

    *(uint16_u *)local_10 = 259;
    *(uint8_t *)&local_10[2] = 1;
    *(uint64_u *)&local_10[3] = 0;
    *(uint8_t *)&local_10[11] = 0;
    *(uint32_u *)&local_10[12] = 0x2000101;
    *(uint8_t *)&g_146b4e13c = (uint8_t)sub_1411bc650(((struct s_1411bcd00_0 *)(local_10)));
    *(uint16_u *)&g_14876fc20 = (uint16_t)sub_1408e8930(0x17b162ad, 3);
    return;
}

void sub_140cbad80(void)
{
    uint32_t v1;
    uint8_t local_18[4];
    uint32_t local_14;
    uint8_t local_10[8];

    sub_142742780();
    sub_145eb7420(&local_14, local_18, local_10);
    v1 = local_14;
    *(uint32_u *)&g_1476d5588 = v1 + 1;
    *(uint32_u *)&g_1476d558c = v1 + 2;
    *(uint32_u *)&g_1476d5590 = v1 + 3;
    *(uint32_u *)&g_1476d5594 = v1 + 4;
    return;
}

void sub_140cbadd0(uint32_t a1, uint64_t a2)
{
    uint64_t v1;

    if (__builtin_expect(!!(a1 == 2), 0)) {
        v1 = *(uint64_u *)&g_14a958670;
        *(uint64_u *)&g_1476d5878 = v1;
        *(uint64_u *)&g_1476d5890 = v1;
        *(uint64_u *)&g_1476d58a8 = v1;
        *(uint64_u *)&g_1476d58c0 = v1;
        sub_1406550e0(1, (a2 & 0xffffffffffffff00) | 1); return;
    }
    if (__builtin_expect(!!(a1 == 8), 0)) {
        sub_1419a7950();
        sub_145ed8000(); return;
    }
    return;
}

void sub_140cbae30(uint32_t a1)
{
    uint64_t v1;
    v256_t v2;
    uint8_t local_7c[16];
    uint8_t local_6c[24];
    uint8_t local_54[68];

    if (__builtin_expect(!!(a1 == 8), 1)) {
        *(uint64_u *)&g_1492aef80 = 0;
        if (__builtin_expect(!!(*(uint16_u *)&g_1492aef92 <= 127), 0)) {
            sub_142030f90(*(uint16_u *)&g_1492aef90);
        }
        if (__builtin_expect(!!(*(uint16_u *)&g_1492aefaa <= 31), 0)) {
            sub_142031160(32, *(uint16_u *)&g_1492aefa8); return;
        }
    } else if (a1 == 2) {
        sub_145d5d3d0();
        *(uint16_u *)local_7c = 771;
        *(uint8_t *)&local_7c[2] = 1;
        *(uint64_u *)&local_7c[3] = 0;
        *(uint8_t *)&local_7c[11] = 0;
        *(uint32_u *)&local_7c[12] = 257;
        *(uint8_t *)&g_146b4e136 = (uint8_t)sub_1411bc650(((struct s_1411bcd00_0 *)(local_7c)));
        *(uint8_t *)&local_7c[1] = 2;
        *(uint8_t *)&g_146b4e132 = (uint8_t)sub_1411bc650(((struct s_1411bcd00_0 *)(local_7c)));
        *(uint64_u *)&local_6c[14] = 256;
        *(uint16_u *)&local_6c[22] = 257;
        *(uint16_u *)local_6c = 1;
        *(uint64_u *)&local_6c[2] = 0x601010100400107;
        *(uint32_u *)&local_6c[10] = 0x6010101;
        *(uint16_u *)&g_146b4e134 = (uint16_t)sub_1411bc610(((struct s_140001830_35 *)(local_6c)));
        *(uint8_t *)&local_6c[2] = 4;
        v1 = sub_1411bc610(((struct s_140001830_35 *)(local_6c)));
        v2 = *(v256_t *)&g_1461721a0;
        *(uint16_u *)&g_146b4e130 = v1;
        *(uint32_u *)local_54 = 256;
        *(v256_u *)&local_54[36] = v256(0xf01010201010200, 0xf01010201010200, 0xf01010201010200, 0xf01010201010200);
        *(v256_u *)&local_54[4] = v2;
        *(uint16_u *)&g_146b4e138 = (uint16_t)sub_141819250(((struct s_1400df830_33 *)(local_54)));
        *(uint8_t *)&local_54[7] = 4;
        *(uint16_u *)&g_146b4e13a = (uint16_t)sub_141819250(((struct s_1400df830_33 *)(local_54)));
        sub_145d5d420();
    }
    return;
}

uint64_t sub_140cbaf90(void)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7;

    sub_1456fe6b0();
    sub_1456fe710();
    v1 = 0;
    v2 = 0;
    v3 = 0;
    do {
        v4 = sub_1450cef10((uint32_t)v1);
        v5 = *(uint64_u *)(g_148f237f0 + v2);
        v6 = ((uint32_t)v4 + 1) * *(uint64_u *)(g_146500890 + v2);
        if (__builtin_expect(!!(v5 != 0), 0)) {
            ((fn_t)v5)();
        }
        v7 = *(uint64_u *)(g_148f23a30 + v2);
        v3 = v3 + v6;
        if (__builtin_expect(!!(v7 != 0), 0)) {
            v3 = v3 + ((fn_t)v7)();
        }
        v1 = v1 + 1;
        v2 = v2 + 8;
    } while (v1 != 24);
    return v3;
}

uint64_t sub_140cbb020(uint64_t a1)
{
    uint64_t rdx;

    return sub_14221ad20(a1, rdx);
}

void sub_140cbb030(uint32_t a1)
{
    uint32_t v1, v6;
    void *v2, *v5;
    uint64_t v3, v4, v7, v9;
    struct s_140cbb030_32 *v8;

    v1 = *(uint32_u *)&g_147bdf00c;
    if (__builtin_expect(!!(v1 >= a1), 0)) {
        if (v1 <= a1) {
            *(uint32_u *)&g_147bdf00c = a1;
            return;
        }
        v2 = *(ptr_u *)&g_147bdf010;
        v3 = (uint64_t)v1 << 4;
        v4 = (uint64_t)a1 << 4;
        do {
            v5 = *(ptr_u *)(((char *)(v2)) + v4 + 8);
            if (v5 != NULL) {
                VCALL(v5, 2)(v5);
            }
            v4 = v4 + 16;
        } while (v3 != v4);
    } else {
        if (*(uint32_u *)&g_147bdf008 >= a1) {
            v6 = v1;
        } else {
            sub_1456ff0c0(a1);
            v6 = *(uint32_u *)&g_147bdf00c;
        }
        if (v6 == a1) {
            *(uint32_u *)&g_147bdf00c = a1;
            return;
        }
        v7 = (uint64_t)v6 << 4;
        v8 = (struct s_140cbb030_32 *)(*(uint64_u *)&g_147bdf010 + v7);
        v9 = ((uint64_t)a1 << 4) - v7;
        do {
            if (v8 != NULL) {
                v8->f0x0_16 = 0;
                v8->f0x8_64 = 0;
            }
            v8 = ((struct s_1407f30f0_0 *)(((char *)((void *)v8)) + 16));
            v9 = v9 - 16;
        } while (v9 != 0);
    }
    *(uint32_u *)&g_147bdf00c = a1;
    return;
}

void sub_140cbb0e0(void)
{
    struct s_1457429e0_0 *v1;
    v256_t v2, v3;
    uint64_t v4, v6, v7;
    uint8_t v5;
    uint8_t local_88[78];
    uint8_t local_3a[50];

    if (__builtin_expect(!!(*(uint64_u *)&g_14765ed18 != 0), 1)) {
        return;
    }
    v1 = (struct s_1457429e0_0 *)sub_144f97130(16);
    if (v1 != NULL) {
        sub_1457429e0(v1);
        v2 = *(v256_u *)&g_146202e48;
        v3 = *(v256_u *)&g_146202e3b;
        *(ptr_u *)&g_14765ed18 = v1;
        *(v256_u *)&local_88[45] = v2;
        *(v256_u *)&local_88[32] = v3;
        *(uint8_t *)&local_88[77] = 1;
        v4 = 0;
        v5 = 21;
        do {
            v6 = (uint64_t)local_88 + v4;
            *(uint8_t *)(v6 + 78) = *(uint8_t *)(v6 + 32) + v5;
            v4 = v4 + 1;
            v5 = v5 - 1;
        } while (v4 != 45);
        sub_145960690(v1, local_3a);
        if (*(uint8_t *)&local_88[77] == 1) {
            v7 = 0xffffffffffffffd3;
            do {
                *(uint8_t *)(local_88 + v7 + 123) = 0;
                v7 = v7 + 1;
            } while (v7 != 0);
        }
    } else {
        *(uint64_u *)&g_14765ed18 = 0;
    }
    return;
}

void sub_140cbb190(struct s_1407b4e10_0 *a1)
{
    struct s_140cbb190_33 *v1;
    uint64_t v2, v4;
    uint32_t v3;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
        v1 = ((struct s_140054df0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v1->f0x1440_8 = 1;
        v2 = sub_1400063f0();
        v1->f0x1438_64 = v2;
    } else {
        v2 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v2 == -1) {
        v3 = (uint32_t)sub_1407b4dc0(a1);
        v4 = (uint32_t)sub_1407b4d80(a1);
    } else {
        v3 = *(uint32_u *)&g_1499fecf8;
        v4 = *(uint32_u *)&g_1499fecfc;
    }
    sub_141e7f130(((struct s_1409f6e80_1 *)(&g_14855f500)), v3, v4, 32, 44, 148, 1);
    return;
}

void sub_140cbb250(void *a1)
{
    struct s_14056eb30_0 *v1;
    uint64_t v2, v4, v7, v9, v10;
    uint8_t v3, v8;
    void *v5;
    struct s_144079490_0 *v6;
    uint8_t local_68[59];
    uint8_t local_2d[29];

    *(uint64_u *)&local_68[42] = 0xbab4c4c2c07bacbe;
    *(uint64_u *)&local_68[50] = 0x59bfc0bcc3c3b6c1;
    *(uint64_u *)&local_68[32] = 0x7680b3b3b0afb0a3;
    *(uint64_u *)&local_68[40] = 0xc4c2c07bacbeaaac;
    v1 = (struct s_14056eb30_0 *)sub_140643cd0();
    *(uint8_t *)&local_68[58] = 1;
    v2 = 0;
    v3 = 192;
    do {
        v4 = (uint64_t)local_68 + v2;
        *(uint8_t *)(v4 + 59) = *(uint8_t *)(v4 + 32) + v3;
        v2 = v2 + 1;
        v3 = v3 - 1;
    } while (v2 != 26);
    if ((uint8_t)sub_14056eb10(v1, local_2d, ((void *)("meta"))) != 0) {
        v5 = ((char *)(a1)) + 8;
        v6 = ((struct s_1400f2190_33 *)(*(ptr_u *)&g_14abcd240));
        if (__builtin_expect(!!(*(uint8_t *)&local_68[58] == 0), 0)) {
            *(uint8_t *)&local_68[58] = 1;
            v7 = 0xffffffffffffffe6;
            v8 = 192;
            do {
                v9 = (uint64_t)local_68 + v7;
                *(uint8_t *)(v9 + 85) = *(uint8_t *)(v9 + 58) + v8;
                v7 = v7 + 1;
                v8 = v8 - 1;
            } while (v7 != 0);
        }
        sub_1456ff240(v6, local_2d, ((uint64_t)(v5)));
    }
    if (*(uint8_t *)&local_68[58] == 1) {
        v10 = 0xffffffffffffffe6;
        do {
            *(uint8_t *)(local_68 + v10 + 85) = 0;
            v10 = v10 + 1;
        } while (v10 != 0);
    }
    return;
}

void sub_140cbb320(void)
{
    uint64_t v1, v3, v5, v6;
    v256_t v2;
    uint8_t v4;
    uint8_t local_a8[93];
    uint8_t local_4b[75];

    *(uint8_t *)&g_147c17534 = 1;
    *(ptr_u *)&g_147c174c0 = (void *)sub_14186d980;
    v1 = sub_140344830();
    if ((uint8_t)v1 == 0) {
        return;
    }
    v2 = *(v256_u *)&g_14633d030;
    *(v256_u *)&local_a8[60] = *(v256_u *)&g_14633d04c;
    *(v256_u *)&local_a8[32] = v2;
    *(uint8_t *)&local_a8[92] = 1;
    v3 = 0;
    v4 = 137;
    do {
        v5 = (uint64_t)local_a8 + v3;
        *(uint8_t *)(v5 + 93) = *(uint8_t *)(v5 + 32) + v4;
        v3 = v3 + 1;
        v4 = v4 - 1;
    } while (v3 != 60);
    sub_1456ff2d0(local_4b);
    if (*(uint8_t *)&local_a8[92] == 1) {
        v6 = 0xffffffffffffffc4;
        do {
            *(uint8_t *)(local_a8 + v6 + 153) = 0;
            v6 = v6 + 1;
        } while (v6 != 0);
    }
    sub_1454b5840();
    sub_140cbb920();
    sub_1456ff290();
    *(uint16_u *)&g_148560428 = (uint16_t)sub_1408e8930(0xdc28c5e6, 0);
    *(uint16_u *)&g_14856042a = (uint16_t)sub_1408e8930(0x49114b2e, 0);
    return;
}

void sub_140cbb3f0(struct s_140cbb3f0_0 *a1)
{
    uint32_t v1;
    void *v2, *v4;
    uint64_t v3, v6;
    struct s_1426058f0_0 *v5;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 <= 55), 1)) {
        v2 = ((char *)((void *)a1)) + 8;
        v3 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
        for (;;) {
            v4 = ((char *)(v2)) + v3;
            *(uint128_u *)v4 = 0;
            *(uint64_u *)(((char *)(v4)) + 16) = 0;
            if (v3 == 1320) {
                a1->f0x4_32 = 56;
                return;
            }
            v3 = v3 + 24;
        }
    }
    if (v1 != 56) {
        v5 = ((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 1352));
        v6 = (uint64_t)v1 * 24 - 1344;
        do {
            sub_1426058f0(v5);
            v5 = ((struct s_140003fc0_0 *)(((char *)((void *)v5)) + 24));
            v6 = v6 - 24;
        } while (v6 != 0);
    }
    a1->f0x4_32 = 56;
    return;
}

void sub_140cbb470(uint64_t a1)
{
    struct s_140cbb470_32 *v1;
    uint32_t v2, v4;
    uint64_t v3, v7;
    struct s_140cbb470_33 *v5;
    void *v6;
    uint8_t local_e8[32];
    uint8_t local_c8[32];
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[64];

    v1 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_68)), 0, 0);
    *(uint64_u *)&local_68[29] = 0;
    *(uint64_u *)&local_68[24] = 0;
    *(uint32_u *)&local_68[37] = 1;
    *(uint8_t *)&local_68[41] = 1;
    *(uint64_u *)&local_68[44] = 0;
    *(uint64_u *)&local_68[56] = 0;
    *(v256_u *)local_e8 = v256(0, 0, 0, 0);
    *(v256_u *)local_c8 = v256(0, 0, 0, 0);
    *(v256_u *)local_a8 = v256(0, 0, 0, 0);
    *(v256_u *)local_88 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_68[16] = 0xffffffff000000c0;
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
        if (*(uint32_u *)(((char *)(v6)) + v3 + 336) == 192) {
            v5 = ((struct s_140061300_0 *)(((char *)(v6)) + v7));
            break;
        }
        v2 = v4;
        v3 = v7;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_68)));
    if (__builtin_expect(!!(v5->f0x94_32 != -1), 0)) {
        sub_145b24190(v5, a1); return;
    }
    return;
}

void sub_140cbb550(void)
{
    uint64_t v1, v3, v4, v8, v9;
    uint8_t v2;
    struct s_140cbb550_32 *v5;
    uint16_t v6;
    void *v7, *v11;
    uint32_t v10, v12;
    struct s_140cbb550_33 *v13;
    uint8_t local_78[70];
    uint8_t local_32[50];

    *(v256_u *)&local_78[32] = *(v256_u *)&g_1461868c0;
    *(uint64_u *)&local_78[61] = 0x1474867254837360;
    *(uint8_t *)&local_78[69] = 1;
    v1 = 0;
    v2 = 16;
    do {
        v3 = (uint64_t)local_78 + v1;
        *(uint8_t *)(v3 + 70) = *(uint8_t *)(v3 + 32) + v2;
        v1 = v1 + 1;
        v2 = v2 - 1;
    } while (v1 != 37);
    sub_145b72590(local_32);
    if (*(uint8_t *)&local_78[69] == 1) {
        v4 = 0xffffffffffffffdb;
        do {
            *(uint8_t *)(local_78 + v4 + 107) = 0;
            v4 = v4 + 1;
        } while (v4 != 0);
    }
    v5 = ((struct s_140040120_33 *)(*(ptr_u *)&g_147127658));
    *(uint32_u *)&g_1471276e0 = 0;
    v6 = v5->f0x8_16;
    if (v6 != 0) {
        v7 = (void *)v5->f0x0_64;
        v8 = (uint32_t)v6 << 5;
        v9 = 0;
        v10 = 0;
        do {
            v11 = ((char *)(v7)) + v9;
            v9 = v9 + 32;
            v12 = v10 + *(uint32_u *)(((char *)(v11)) + 24) * *(uint32_u *)(((char *)(v11)) + 20);
            v10 = v12;
        } while (v8 != v9);
        *(uint32_u *)&g_1471276e0 = v12;
    }
    v13 = (struct s_140cbb550_33 *)sub_144f97130(72);
    v13->f0x40_32 = 0;
    *(ptr_u *)&g_1471276e8 = v13;
    *(v256_u *)v13 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v13)) + 32) = v256(0, 0, 0, 0);
    sub_145b21260(v13);
    *(uint32_u *)&g_1471276f0 = *(uint32_u *)(*(uint64_u *)&g_1471276e8 + 20);
    return;
}

int32_t sub_140cbb640(void)
{
    uint16_t v1, v2, v7;
    uint64_t v3, v9, v15;
    uint32_t v4, v5, v6, v8, v10, v11, v12, v13, v16, v17, v18;
    bool v14;
    uint8_t local_a[2];

    v1 = *(uint16_u *)&g_147bdf038;
    if (v1 == 0) {
        return (uint64_t)v1;
    }
    if (__builtin_expect(!!(*(uint32_u *)&g_147bdf018 != 0), 0)) {
        do {
        } while ((uint8_t)sub_142bc48c0(local_a) != 0);
        v2 = *(uint16_u *)&g_147bdf038;
    } else {
        v2 = v1;
    }
    v3 = sub_140cbd2a0(v2);
    if (*(uint16_u *)&g_147bdf038 == 0) {
        return v3;
    }
    v4 = 0;
    v5 = *(uint32_u *)&g_147bdf018;
    do {
        v6 = *(uint32_u *)&g_147bdf020 - *(uint32_u *)&g_147bdf01c;
        v7 = *(uint16_u *)&g_147bdf03a + (uint16_t)v4;
        if (v6 >= v5) {
            v3 = v6;
            goto continue_b10;
        }
        do {
            v8 = v5 - 1;
            v9 = *(uint32_u *)&g_147bdf020;
            for (;;) {
                v10 = *(uint32_u *)(*(uint64_u *)&g_147bdf028 + ((uint64_t)((uint32_t)v9 & v8) << 2));
                if (v10 != (uint32_t)v9) {
                    v11 = *(uint32_u *)&g_147bdf020;
                    if (v10 < (uint32_t)v9) break;
                    v9 = v11;
                } else {
                    v12 = v9 + 1;
                    v13 = atomic_cas32((uint64_t)&g_147bdf020, (uint32_t)v9, v12);
                    v14 = (uint32_t)v9 == v13;
                    v15 = v14 ? v9 : (uint64_t)v13;
                    if ((uint32_t)v9 == v13) {
                        v3 = (uint32_t)v15 & v8;
                        *(uint16_u *)(*(uint64_u *)&g_147bdf030 + (v3 << 1)) = v7 & 0x3ff;
                        *(uint32_u *)(*(uint64_u *)&g_147bdf028 + (v3 << 2)) = v12;
                        v5 = *(uint32_u *)&g_147bdf018;
                        goto continue_b10;
                    }
                    v9 = v15;
                }
            }
            v16 = v11 - *(uint32_u *)&g_147bdf01c;
            v17 = *(uint32_u *)&g_147bdf018;
            v5 = v17;
        } while (v16 < v5);
        v5 = v17;
        v3 = v16;
    continue_b10:
        v18 = v4 + 1;
        v4 = v18;
    } while ((uint16_t)v4 < *(uint16_u *)&g_147bdf038);
    return v3;
}

void sub_140cbb740(void *a1)
{
    uint64_t v1;
    struct s_143efcd80_0 *v2;
    uint8_t local_38[32];

    v1 = sub_145effbc0();
    v2 = (struct s_143efcd80_0 *)sub_144f97130(168);
    if (v2 != NULL) {
        *(v256_u *)local_38 = *(v256_u *)a1;
        sub_143efcd80(v2, 4096, ((struct s_1400548c0_2 *)(local_38)));
    }
    *(ptr_u *)(g_149930698 + ((uint64_t)(uint32_t)v1 << 3)) = v2;
    return;
}

void sub_140cbb7a0(void *a1)
{
    uint64_t v1;
    struct s_143efcd80_0 *v2;
    uint8_t local_38[32];

    v1 = sub_145effb50();
    v2 = (struct s_143efcd80_0 *)sub_144f97130(168);
    if (v2 != NULL) {
        *(v256_u *)local_38 = *(v256_u *)a1;
        sub_143efcd80(v2, 4096, ((struct s_1400548c0_2 *)(local_38)));
    }
    *(ptr_u *)(g_149930698 + ((uint64_t)(uint32_t)v1 << 3)) = v2;
    return;
}

void sub_140cbb800(void *a1)
{
    uint64_t v1;
    struct s_143efcd80_0 *v2;
    uint8_t local_38[32];

    v1 = sub_145dd1b60();
    v2 = (struct s_143efcd80_0 *)sub_144f97130(168);
    if (v2 != NULL) {
        *(v256_u *)local_38 = *(v256_u *)a1;
        sub_143efcd80(v2, 512, ((struct s_1400548c0_2 *)(local_38)));
    }
    *(ptr_u *)(g_149930698 + ((uint64_t)(uint32_t)v1 << 3)) = v2;
    return;
}

void sub_140cbb860(void *a1)
{
    uint64_t v1;
    struct s_143efcd80_0 *v2;
    uint8_t local_38[32];

    v1 = sub_145dd1af0();
    v2 = (struct s_143efcd80_0 *)sub_144f97130(168);
    if (v2 != NULL) {
        *(v256_u *)local_38 = *(v256_u *)a1;
        sub_143efcd80(v2, 512, ((struct s_1400548c0_2 *)(local_38)));
    }
    *(ptr_u *)(g_149930698 + ((uint64_t)(uint32_t)v1 << 3)) = v2;
    return;
}

void sub_140cbb8c0(void *a1)
{
    uint64_t v1;
    struct s_143efcd80_0 *v2;
    uint8_t local_38[32];

    v1 = sub_145dd1a80();
    v2 = (struct s_143efcd80_0 *)sub_144f97130(168);
    if (v2 != NULL) {
        *(v256_u *)local_38 = *(v256_u *)a1;
        sub_143efcd80(v2, 512, ((struct s_1400548c0_2 *)(local_38)));
    }
    *(ptr_u *)(g_149930698 + ((uint64_t)(uint32_t)v1 << 3)) = v2;
    return;
}

void sub_140cbb920(void)
{
    uint32_t v1, v3, v4, v5, v11;
    void *v2, *v9;
    uint64_t v6, v7, v8, v10;

    v1 = *(uint32_u *)&g_147c17508;
    v3 = v1 << 4;
    v2 = *(ptr_u *)&g_147c17510;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 784 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 784;
    v7 = (uint64_t)(v4 >> 4) * 784 + (v4 & 0xf) * 48;
    if (v7 == v6) {
        return;
    }
    v8 = v6 + 16;
    v9 = ((char *)(v2)) + 8;
    v10 = v7 + 16;
    do {
        sub_140cbba30(((struct s_140cbba30_0 *)(((char *)(v9)) + v10)));
        if (v4 == v3) {
            v11 = v3;
            goto continue_b10;
        }
        v11 = v4 + 1;
        for (;;) {
            if (v11 >= v3) {
                if (__builtin_expect(!!(v11 == v3), 1)) {
                    v11 = v3;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v11 >> 4) * 784 + (v11 & 0xf)))) break;
            v11 = v11 + 1;
        }
    continue_b10:
        v10 = (uint64_t)(v11 >> 4) * 784 + (v11 & 0xf) * 48 + 16;
        v4 = v11;
    } while (v10 != v8);
    return;
}

void sub_140cbba30(struct s_140cbba30_0 *a1)
{
    uint32_t v1, v5, v6, v8;
    struct s_140cbba30_32 *v2, *v9;
    void *v3, *v15;
    struct s_140cbba30_33 *v4;
    uint64_t v7, v10, v11, v12, v14;
    struct s_140cbba30_34 *v13;

    a1->f0x20_32 = 0;
    v1 = a1->f0xc_32;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_140cbba30_32 *)a1->f0x10_64;
    v3 = ((char *)((void *)v2)) + (uint64_t)v1 * 40;
    do {
        sub_140cbbba0(v2);
        v4 = (struct s_140cbba30_33 *)v2->f0x18_64;
        if (__builtin_expect(!!(v4 == NULL), 0)) {
            v5 = 0;
        } else {
            v5 = v4->f0xc_32;
        }
        v6 = v5 + a1->f0x20_32;
        v2 = ((struct s_140cbba30_32 *)(((char *)((void *)v2)) + 40));
        a1->f0x20_32 = v6;
    } while (v2 != v3);
    if (v6 == 0) {
        return;
    }
    v7 = sub_144f97130((uint64_t)v6 << 5);
    v8 = a1->f0xc_32;
    if (v8 != 0) {
        v9 = (struct s_140cbba30_32 *)a1->f0x10_64;
        v10 = ((uint64_t)v8 << 3) + ((uint64_t)v8 << 5);
        v11 = 0;
        v12 = 0;
        do {
            v13 = ((struct s_14004cb50_0 *)(*(ptr_u *)(((char *)((void *)v9)) + v11 + 24)));
            if (__builtin_expect(!!(v13 == NULL), 0)) {
                v14 = 0;
                v15 = NULL;
            } else {
                v14 = (uint64_t)v13->f0xc_32 << 5;
                v15 = (void *)v13->f0x10_64;
            }
            memcpy(((void *)(v7 + v12)), v15, v14);
            v12 = v12 + v14;
            v11 = v11 + 40;
        } while (v10 != v11);
    }
    a1->f0x18_64 = sub_140cbbb40(v7, v6);
    if (v7 != 0) {
        sub_144d9c130(v7); return;
    }
    return;
}

uint64_t sub_140cbbb40(uint64_t a1, uint32_t a2)
{
    uint8_t local_28[37];

    *(uint64_u *)local_28 = a1;
    *(uint64_u *)&local_28[8] = a2 << 5;
    *(uint128_u *)&local_28[16] = 0;
    *(uint64_u *)&local_28[29] = 0;
    return ((uint64_t)(sub_140ad0ad0(a2, 32, 1, ((struct s_14006dc20_1 *)(local_28)), 8, 0, 45, 0, 0)));
}

void sub_140cbbba0(struct s_140cbbba0_0 *a1)
{
    uint64_t v1, v2, v19;
    uint32_t v3, v4, v6, v7, v9, v10, v13, v14, v15, v16, v17, v18, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v33, v35, v36, v38, v39, v42, v44, v45, v46;
    uint8_t v5;
    void *v8, *v11, *v32, *v40, *v43;
    uint128_t v12, v37, v41;
    bool v34;

    v1 = (((uint64_t)a1 >> 33) ^ (uint64_t)a1) * 0xff51afd7ed558ccd;
    v2 = ((v1 >> 33) ^ v1) * 0xc4ceb9fe1a85ec53;
    v3 = (v2 >> 33) ^ v2;
    v4 = v3 >> 7;
    v5 = (uint8_t)v3 & 0x7f;
    for (;;) {
        v6 = *(uint32_u *)&g_147c174c8;
        if (v6 == 0) {
            v7 = 0;
        } else {
            v8 = *(ptr_u *)&g_147c174d0;
            v9 = v6 - 1;
            v10 = v4 & v9;
            for (;;) {
                v11 = ((char *)(v8)) + (uint64_t)v10 * 144;
                v12 = *(uint128_t *)v11;
                v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16((uint128_t)v5, (uint128_t)v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v13 != 0) {
                    v14 = (uint16_t)v13;
                    for (;;) {
                        v15 = ctz32(v14);
                        if (*(uint64_u *)(((char *)(v11)) + ((uint64_t)v15 << 3) + 16) == (uint64_t)a1) {
                            v16 = v6 << 4;
                            v17 = v15 | (v10 << 4);
                            if (v17 == v16) goto break_b11;
                            v18 = v16 - 1;
                            v19 = v17;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v8)) + (uint64_t)((uint32_t)v19 >> 4) * 144 + ((uint32_t)v19 & 0xf)))) goto break_b11;
                                if (v18 == (uint32_t)v19) goto break_b11;
                                v19 = (uint32_t)(v19 + 1);
                            }
                        }
                        v20 = (v14 - 1) & v14;
                        if (v20 == 0) break;
                        v14 = v20;
                    }
                }
                v21 = movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0));
                if (v21 != 0) break;
                v10 = (v10 + 1) & v9;
            }
            v22 = *(uint32_u *)&g_147c174cc;
            if (v22 != v6 * 1392 / 100) {
                v23 = ctz32(v21);
                v24 = v6 << 4;
                v25 = (v10 << 4) | v23;
                *(uint8_t *)(((char *)(v11)) + v23) = v5;
                *(uint32_u *)&g_147c174cc = v22 + 1;
                if (v25 == v24) {
                    v26 = v24;
                    *(ptr_u *)(((char *)(v8)) + (uint64_t)(v26 >> 4) * 144 + ((uint64_t)(v26 & 0xf) << 3) + 16) = a1;
                    break;
                }
                v27 = v25;
                do {
                    if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v8)) + (uint64_t)(v27 >> 4) * 144 + (v27 & 0xf)))) goto continue_140cbbdf4;
                    v28 = v27;
                    *(ptr_u *)(((char *)(v8)) + (uint64_t)(v28 >> 4) * 144 + ((uint64_t)(v28 & 0xf) << 3) + 16) = a1;
                    goto break_b11;
                continue_140cbbdf4:
                    v29 = v27 + 1;
                    v27 = v29;
                } while (v24 != v27);
                v30 = v24;
                *(ptr_u *)(((char *)(v8)) + (uint64_t)(v30 >> 4) * 144 + ((uint64_t)(v30 & 0xf) << 3) + 16) = a1;
                break;
            }
            v7 = v22;
        }
        sub_140cbbe50(v7 << 1);
    }
break_b11:
    v31 = *(uint32_u *)&g_147c174f8;
    v32 = *(ptr_u *)&g_147c17500;
    if (v31 == 0) {
        v33 = 0xffffffff;
        v34 = v33 == -1;
        a1->f0x18_64 = v34 ? 0 : (v34 ? 0 : ((v33 & 0xf) << 5) + ((uint64_t)v32 + (uint64_t)(v33 >> 4) * 528) + 16) + 8;
        return;
    }
    v35 = v31 - 1;
    v36 = *(uint32_u *)(a1->f0x0_64 + 8);
    v37 = (uint8_t)v36 & 0x7f;
    v38 = v36 >> 7;
    for (;;) {
        v39 = v38 & v35;
        v40 = ((char *)(v32)) + (uint64_t)v39 * 528;
        v41 = *(uint128_t *)v40;
        v42 = movemask8x16(v_eq8x16(v41, v_shuffle8x16(v37, v37, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v42 != 0) {
            v43 = ((char *)(v40)) + 16;
            v44 = (uint16_t)v42;
            do {
                v45 = ctz32(v44);
                if (*(uint32_u *)(((char *)(v43)) + (v45 << 5)) == v36) {
                    v33 = v45 | (v39 << 4);
                    v34 = v33 == -1;
                    a1->f0x18_64 = v34 ? 0 : (v34 ? 0 : ((v33 & 0xf) << 5) + ((uint64_t)v32 + (uint64_t)(v33 >> 4) * 528) + 16) + 8;
                    return;
                }
                v46 = (v44 - 1) & v44;
                v44 = v46;
            } while (v44 != 0);
        }
        if (movemask8x16(v_select8x16(v41, v_neg8x16(v41), v41) & v_ne8x16(v41, 0)) != 0) {
            v33 = 0xffffffff;
            break;
        }
        v38 = v39 + 1;
    }
    v34 = v33 == -1;
    a1->f0x18_64 = v34 ? 0 : (v34 ? 0 : ((v33 & 0xf) << 5) + ((uint64_t)v32 + (uint64_t)(v33 >> 4) * 528) + 16) + 8;
    return;
}

void sub_140cbbe50(uint32_t a1)
{
    void *v1, *v9, *v11, *v18;
    uint32_t v2, v3, v7, v16, v20, v22, v23;
    uint64_t v4, v5, v6, v8, v10, v12, v13, v14, v15, v17, v24;
    uint128_t v19, v21;

    v1 = *(ptr_u *)&g_147c174d0;
    v2 = *(uint32_u *)&g_147c174c8;
    v3 = (uint32_t)sub_145503b80(a1 < 17 ? 16 : a1, 87);
    v4 = ((uint64_t)v3 << 4) + ((uint64_t)v3 << 7);
    v5 = sub_144d9c140(16, v4);
    *(uint64_u *)&g_147c174d0 = v5;
    *(uint32_u *)&g_147c174c8 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v5 + v6))) + 8) = 0x8080808080808080;
            v6 = v6 + 144;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(((uint64_t)(v1))); return;
    }
    v7 = v3 - 1;
    v8 = (uint64_t)v2 * 144 + (uint64_t)v1;
    v9 = v1;
    do {
        v10 = 0;
        do {
            v11 = ((char *)(v9)) + v10;
            if (sub_overflow_s8(0, *(uint8_t *)v11)) goto continue_b10;
            v12 = (uint64_t)v9 + (v10 << 3) + 16;
            v13 = *(uint64_u *)v12;
            v14 = ((v13 >> 33) ^ v13) * 0xff51afd7ed558ccd;
            v15 = ((v14 >> 33) ^ v14) * 0xc4ceb9fe1a85ec53;
            v16 = (v15 >> 33) ^ v15;
            v17 = (v16 >> 7) & v7;
            v18 = (void *)(v5 + v17 * 144);
            v19 = *(uint128_t *)v18;
            v20 = movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0));
            if (v20 == 0) {
                for (;;) {
                    v17 = ((uint32_t)v17 + 1) & v7;
                    v18 = (void *)(v5 + v17 * 144);
                    v21 = *(uint128_t *)v18;
                    v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
                    if (v22 != 0) {
                        v23 = v22;
                        break;
                    }
                }
            } else {
                v23 = v20;
            }
            v24 = ctz32(v23);
            *(uint8_t *)(((char *)(v18)) + v24) = (uint8_t)v16 & 0x7f;
            *(uint64_u *)(((char *)(v18)) + (v24 << 3) + 16) = *(uint64_u *)v12;
            *(uint8_t *)v11 = 128;
        continue_b10:
            v10 = v10 + 1;
        } while (v10 != 16);
        v9 = ((char *)(v9)) + 144;
    } while ((uint64_t)v9 != v8);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(v1))); return;
}

void sub_140cbbfe0(void)
{
    void *v1, *v3;
    uint64_t v2;
    struct s_1415e6800_0 *v4;
    uint8_t local_38[37];

    v1 = (void *)sub_144f97130(0x177000);
    if (v1 != NULL) {
        v2 = 0;
        do {
            v3 = ((char *)(v1)) + v2;
            *(v256_u *)(((char *)(v3)) + 16) = v256(0, 0, 0, 0);
            *(v256_u *)v3 = v256(0, 0, 0, 0);
            v2 = v2 + 64;
        } while (v2 != 0x177000);
    }
    *(ptr_u *)&g_14983c148 = v1;
    memset(v1, 0, 0x177000);
    *(uint16_u *)&g_14983c138 = (uint16_t)sub_1408e8930(0x3c1c7fb2, 0);
    *(ptr_u *)local_38 = v1;
    *(uint64_u *)&local_38[8] = 0x177000;
    *(uint128_u *)&local_38[16] = 0;
    *(uint64_u *)&local_38[29] = 0;
    v4 = (struct s_1415e6800_0 *)sub_144f97130(64);
    sub_14002fc20(v4);
    *(ptr_u *)&g_14983c140 = v4;
    sub_141d20d40(v4, 0, 0x5dc0, 64, ((uint64_t)(local_38)), 256);
    sub_145520620(((struct s_140003fc0_36 *)(&g_14983c158)), 0x5dc0);
    if (*(uint32_u *)&g_14983c164 != 0) {
        memset(((void *)(*(uint64_u *)&g_14983c158)), 0, (uint64_t)*(uint32_u *)&g_14983c160 << 2);
    }
    *(uint32_u *)&g_14983c150 = 0x5dc0;
    return;
}

void sub_140cbc0f0(void)
{
    struct s_140715f40_0 *v1;
    uint64_t v2, v4, v5;
    uint8_t v3, v7;
    struct s_140cbc0f0_32 *v6;
    void *v8, *v9;
    uint32_t v10;
    uint8_t local_58[54];
    uint8_t local_22[26];

    v1 = (struct s_140715f40_0 *)sub_140643cd0();
    *(uint64_u *)&local_58[32] = 0x171b170d1a061013;
    *(uint64_u *)&local_58[40] = 0x241614101620dbe5;
    *(uint64_u *)&local_58[45] = 0xb7e82be326241614;
    *(uint8_t *)&local_58[53] = 1;
    v2 = 0;
    v3 = 93;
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
    *(uint64_u *)&g_148527bd8 = ((uint64_u)(sub_141adcc20(((void *)("ColorPicker")), 0)));
    sub_140704900(((struct s_1403667f0_0 *)(sub_140643cd0())));
    v6 = ((struct s_14036b6e0_34 *)(*(ptr_u *)&g_148527bd8));
    if (v6 != NULL) {
        v7 = (uint8_t)sub_144f28cd0(((void *)(v6->f0xc80_64)), v6->f0xcf8_16, 0x9e33354b);
        if (v7 != 255) {
            v8 = (void *)v6->f0xc70_64;
            v9 = (void *)v6->f0xc60_64;
            v10 = (*(uint32_u *)(v6->f0xc68_64 + ((uint64_t)v7 << 2)) >> 15) & 0x1ff;
            *(uint64_u *)&g_148527be0 = *(uint64_u *)(((char *)(v9)) + ((uint64_t)*(uint8_t *)(((char *)(v8)) + (uint64_t)v10 * 24 + 5) << 3));
            *(uint64_u *)&g_148527be8 = *(uint64_u *)(((char *)(v9)) + ((uint64_t)*(uint8_t *)(((char *)(v8)) + (uint64_t)(v10 + 1) * 24 + 5) << 3));
        }
    }
    return;
}

void sub_140cbc200(struct s_140cbc200_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v2, v3, v4;
    void *v5;
    uint16_t v6;
    struct s_1406eb740_0 *v7;
    uint8_t local_2c[12];

    a1->f0x0_32 = a2;
    a1->f0x4_32 = a3;
    a1->f0x38_32 = a3;
    v1 = a2;
    v2 = (v1 << 2) + (v1 << 4);
    v3 = sub_144f97130(v2);
    if (v3 != 0) {
        v4 = 0;
        do {
            v5 = (void *)(v3 + v4);
            *(uint128_u *)v5 = 0;
            *(uint16_u *)(((char *)(v5)) + 16) = 0;
            v4 = v4 + 20;
        } while (v2 != v4);
    }
    a1->f0x8_64 = v3;
    a1->f0x30_32 = a2;
    sub_141fcb2f0(((struct s_1418bc0c0_0 *)(((char *)((void *)a1)) + 16)));
    a1->f0x3c_8 = 0;
    a1->f0x64_32 = a1->f0x4_32;
    a1->f0x78_64 = 0;
    v6 = (uint32_t)sub_144d9f3c0(57) >> 3;
    v7 = (struct s_1406eb740_0 *)sub_1406ebaa0(a3, v6, 1, 0, 136, 0, 255, 57, 0);
    a1->f0x68_64 = (uint64_t)v7;
    *(uint64_u *)local_2c = 0xffffffff00000000;
    *(uint32_u *)&local_2c[8] = 0;
    a1->f0x70_64 = ((uint64_t)(sub_1406eb740(v7, ((struct s_14005d3e0_1 *)(local_2c)), 0)));
    return;
}

void sub_140cbc2e0(uint64_t a1)
{
    uint128_t v1, v3, v5, v7, v8, v9, v10, v11, v16, v17;
    uint32_t v2, v4;
    int32_t v6;
    float v12, v13, v14;
    struct s_140cbc2e0_32 *v15;
    uint64_t v18;
    v256_t v19, v20;
    struct s_144ec5bb0_1 *v21;
    struct s_145a8c840_2 *v22;
    struct s_144ec5bb0_1 *v23;
    struct s_145a8c840_2 *v24;
    uint8_t local_80c8[76];
    uint8_t local_807c[12];
    uint8_t local_8070[37];
    uint64_t local_8048;

    __chkstk();
    if ((uint32_t)a1 == 32) {
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x698b3f66, *(uint32_u *)&g_146ba7c00,   &v1);
        v2 = *(uint32_u *)&g_146ba7c04;
        *(uint32_u *)&g_146ba7c00 = v1;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x7fff347d, v2,   &v3);
        v4 = *(uint32_u *)&g_14690b010;
        *(uint32_u *)&g_146ba7c04 = v3;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x32851fbb, v4,   &v5);
        v6 = *(int8_t *)&g_146ba7bfd;
        *(uint32_u *)&g_14690b010 = v5;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x3f47c36b, (float)v6,   &v7);
        *(uint8_t *)&g_146ba7bfd = as_f32((uint32_t)v7) > 0.0f;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x357fd664, 0.0f,   &v8);
        *(uint32_u *)&g_146adb3c4 = v8;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x278f2f13, 0.0f,   &v9);
        *(uint32_u *)&g_146adb3c8 = v9;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x8b4a6cd3, 0.0f,   &v10);
        *(uint32_u *)&g_146adb3cc = v10;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x19d6bf35, 0.0f,   &v11);
        v12 = *(float_u *)&g_146adb3c4;
        *(uint32_u *)&g_146adb3d0 = v11;
        if (!(v12 >= 0.1f)) {
            *(uint32_u *)&g_146adb3c4 = 0x3dcccccd;
            v12 = 0.1f;
        }
        if (!(*(float_u *)&g_146adb3c8 >= v12)) {
            *(uint32_u *)&g_146adb3c4 = 0x41200000;
            *(uint32_u *)&g_146adb3c8 = 0x41200000;
        }
        v13 = *(float_u *)&g_146adb3cc;
        if (!(v13 >= 0.1f)) {
            *(uint32_u *)&g_146adb3cc = 0x3dcccccd;
            v14 = 0.1f;
        } else {
            v14 = v13;
        }
        if (__builtin_expect(!!(!(1.0f >= as_f32((uint32_t)v11))), 0)) {
            *(uint32_u *)&g_146adb3d0 = 0x3f800000;
            v11 = 0x3f800000;
        }
        if (!(as_f32((uint32_t)v11) >= v14)) {
            *(uint32_u *)&g_146adb3cc = 0x3f800000;
            *(uint32_u *)&g_146adb3d0 = 0x3f800000;
            a1 = 32;
        } else {
            a1 = 32;
        }
    } else if ((uint32_t)a1 == 2) {
        sub_141fa7990();
        local_8048 = (uint64_t)sub_144faf580;
        *(ptr_u *)local_8070 = (void *)sub_144e95c80;
        sub_145ca7ba0(local_8070, &local_8048);
        local_8048 = (uint64_t)sub_144faf580;
        *(ptr_u *)local_8070 = (void *)sub_14005a010;
        sub_145ca7c10(local_8070, &local_8048);
        sub_145aa2440();
        v15 = (struct s_140cbc2e0_32 *)sub_144f97130(64);
        *(ptr_u *)&g_148420870 = v15;
        v15->f0x0_32 = 0x3f800000;
        *(uint128_u *)(((char *)((void *)v15)) + 4) = 0;
        v15->f0x14_32 = 0x3f800000;
        *(uint128_u *)(((char *)((void *)v15)) + 24) = 0;
        v15->f0x28_64 = 0x3f800000;
        *(uint64_u *)(((char *)((void *)v15)) + 48) = 0xffffffff3f800000;
        *(uint64_u *)(((char *)((void *)v15)) + 56) = 0x3f800000;
        v16 = u128(0x300000002, 0x100000000);
        v17 = u128(0x700000006, 0x500000004);
        v18 = 0;
        do {
            v19 = concat256_128(v17, v16);
            v20 = v_add32x8(v19, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
            *(v256_u *)(local_80c8 + (v18 << 2) + 128) = or256(v19, v256(0xffff0000ffff0000, 0xffff0000ffff0000, 0xffff0000ffff0000, 0xffff0000ffff0000));
            v16 = trunc128_256(v20);
            v17 = extract128_256(v20, 128);
            v18 = v18 + 8;
        } while (v18 != 8192);
        *(ptr_u *)local_8070 = &local_8048;
        *(uint64_u *)&local_8070[8] = 0x8000;
        *(uint128_u *)&local_8070[16] = 0;
        *(uint64_u *)&local_8070[29] = 0;
        v21 = (struct s_144ec5bb0_1 *)sub_140ad0ad0(8192, 4, 0, ((struct s_14006dc20_1 *)(local_8070)), 8, 0, 45, 0, 0);
        v22 = ((struct class_1461ecda0 *)(*(ptr_u *)&g_14876fea8));
        *(ptr_u *)&g_1477d8d00 = v21;
        *(uint64_u *)local_807c = 0xffffffff00000000;
        *(uint32_u *)&local_807c[8] = 0;
        *(uint64_u *)&g_14876fea8 = ((uint64_u)(sub_145a8c840(v21, ((struct s_140005a50_0 *)(local_807c)), v22)));
        memset(&local_8048, 0, 1024);
        *(ptr_u *)local_8070 = &local_8048;
        *(uint64_u *)&local_8070[8] = 1024;
        *(uint128_u *)&local_8070[16] = 0;
        *(uint64_u *)&local_8070[29] = 0;
        v23 = (struct s_144ec5bb0_1 *)sub_140ad0ad0(256, 4, 0, ((struct s_14006dc20_1 *)(local_8070)), 8, 0, 45, 0, 0);
        v24 = ((struct class_1461ecda0 *)(*(ptr_u *)&g_148f23590));
        *(uint64_u *)local_807c = 0xffffffff00000000;
        *(ptr_u *)&g_1477d8d08 = v23;
        *(uint32_u *)&local_807c[8] = 0;
        *(uint64_u *)&g_148f23590 = ((uint64_u)(sub_145a8c840(v23, ((struct s_140005a50_0 *)(local_807c)), v24)));
        sub_145bdb4d0();
        sub_145a3ded0();
        *(uint8_t *)&g_1477d8d10 = (uint8_t)sub_14522dd90();
        *(uint8_t *)&g_1477d8d11 = (uint8_t)sub_14522dd90();
        sub_145c3bf70();
        a1 = 2;
    }
    sub_1459ba260(a1);
    return;
}

void sub_140cbc6c0(uint32_t a1, uint32_t a2)
{
    uint64_t v1, v2, v3, v4;
    void *v5;
    uint32_t v6;
    struct s_1406eb740_0 *v7;
    struct s_1406eb740_0 *v8;
    uint8_t local_3c[12];

    *(uint32_u *)&g_14875b5a8 = a1;
    *(uint32_u *)&g_14875b5ac = a2;
    *(uint32_u *)&g_14875b5e0 = a2;
    v1 = a1;
    v2 = (v1 << 2) + (v1 << 4);
    v3 = sub_144f97130(v2);
    if (v3 != 0) {
        v4 = 0;
        do {
            v5 = (void *)(v3 + v4);
            *(uint128_u *)v5 = 0;
            *(uint16_u *)(((char *)(v5)) + 16) = 0;
            v4 = v4 + 20;
        } while (v2 != v4);
    }
    *(uint64_u *)&g_14875b5b0 = v3;
    *(uint32_u *)&g_14875b5d8 = a1;
    sub_141fcb2f0(((struct s_1418bc0c0_0 *)(&g_14875b5b8)));
    *(uint8_t *)&g_14875b5e4 = 0;
    v6 = a2 >> 2;
    *(uint32_u *)&g_14875b60c = *(uint32_u *)&g_14875b5ac;
    *(uint64_u *)&g_14875b630 = 0;
    v7 = (struct s_1406eb740_0 *)sub_1406ebaa0(v6, 4, 1, 0, 136, 0, 39, 0, 0);
    *(ptr_u *)&g_14875b610 = v7;
    *(uint64_u *)local_3c = 0xffffffff00000000;
    *(uint32_u *)&local_3c[8] = 0;
    *(uint64_u *)&g_14875b620 = ((uint64_u)(sub_1406eb740(v7, ((struct s_14005d3e0_1 *)(local_3c)), 0)));
    v8 = (struct s_1406eb740_0 *)sub_1406ebaa0(v6, 4, 1, 0, 136, 0, 39, 0, 0);
    *(uint64_u *)local_3c = 0xffffffff00000000;
    *(ptr_u *)&g_14875b618 = v8;
    *(uint32_u *)&local_3c[8] = 0;
    *(uint64_u *)&g_14875b628 = ((uint64_u)(sub_1406eb740(v8, ((struct s_14005d3e0_1 *)(local_3c)), 0)));
    return;
}

void sub_140cbc810(void)
{
    uint64_t v1, v2, v6;
    void *v3;
    struct s_1415e6800_0 *v4;
    struct s_140cbc810_33 *v5;

    *(uint32_u *)&g_147be02c0 = 1280;
    *(uint32_u *)&g_147be02c4 = 0x28000;
    *(uint32_u *)&g_147be02f8 = 0x28000;
    v1 = sub_144f97130(0x6400);
    if (v1 != 0) {
        v2 = 0;
        do {
            v3 = (void *)(v1 + v2);
            *(uint128_u *)v3 = 0;
            *(uint16_u *)(((char *)(v3)) + 16) = 0;
            v2 = v2 + 20;
        } while (v2 != 0x6400);
    }
    *(uint64_u *)&g_147be02c8 = v1;
    *(uint32_u *)&g_147be02f0 = 1280;
    sub_141fcb2f0(((struct s_1418bc0c0_0 *)(&g_147be02d0)));
    *(uint8_t *)&g_147be02fc = 0;
    *(uint32_u *)&g_147be0324 = *(uint32_u *)&g_147be02c4;
    v4 = (struct s_1415e6800_0 *)sub_144f97130(64);
    *(v256_u *)v4 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v4)) + 32) = v256(0, 0, 0, 0);
    sub_14002fc20(v4);
    if (__builtin_expect(!!((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1415e6800)(v4, 7, 0x28000, 16, 1, 0, 8, 45, 0)   == 0), 0)) {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
            v5 = ((struct s_140054df0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
            v5->f0x1440_8 = 1;
            v6 = sub_1400063f0();
            v5->f0x1438_64 = v6;
        } else {
            v6 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
        }
        if (v6 != -1) {
            __trap("bp");
        }
    }
    *(ptr_u *)&g_147be0328 = v4;
    *(uint8_t *)&g_147be036c = 2;
    *(uint32_u *)&g_147be0370 = 0;
    return;
}

void sub_140cbc970(uint32_t a1, uint32_t a2)
{
    uint64_t v1, v2, v3, v4, v8;
    void *v5;
    struct s_1415e6800_0 *v6;
    struct s_140cbc970_33 *v7;

    *(uint32_u *)&g_1498fb518 = a1;
    *(uint32_u *)&g_1498fb51c = a2;
    *(uint32_u *)&g_1498fb550 = a2;
    v1 = a1;
    v2 = (v1 << 2) + (v1 << 4);
    v3 = sub_144f97130(v2);
    if (v3 != 0) {
        v4 = 0;
        do {
            v5 = (void *)(v3 + v4);
            *(uint128_u *)v5 = 0;
            *(uint16_u *)(((char *)(v5)) + 16) = 0;
            v4 = v4 + 20;
        } while (v2 != v4);
    }
    *(uint64_u *)&g_1498fb520 = v3;
    *(uint32_u *)&g_1498fb548 = a1;
    sub_141fcb2f0(((struct s_1418bc0c0_0 *)(&g_1498fb528)));
    *(uint8_t *)&g_1498fb554 = 0;
    *(uint32_u *)&g_1498fb57c = *(uint32_u *)&g_1498fb51c;
    v6 = (struct s_1415e6800_0 *)sub_144f97130(88);
    *(v256_u *)(((char *)((void *)v6)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)v6 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v6)) + 56) = v256(0, 0, 0, 0);
    sub_14002fc20(v6);
    if (__builtin_expect(!!((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1415e6800)(v6, 3, a2, (uint32_t)sub_144d9f3c0(57) >> 3, 1, 0, 136, 255, 57)   != 0), 0)) {
        sub_145dd1840(v6);
    } else {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
            v7 = ((struct s_140054df0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
            v7->f0x1440_8 = 1;
            v8 = sub_1400063f0();
            v7->f0x1438_64 = v8;
        } else {
            v8 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
        }
        if (v8 != -1) {
            __trap("bp");
        }
    }
    *(ptr_u *)&g_1498fb580 = v6;
    *(uint8_t *)&g_1498fb5c4 = 2;
    *(uint32_u *)&g_1498fb5c8 = 0;
    return;
}

void sub_140cbcae0(void)
{
    uint128_t xmm7;
    uint64_t v1, v3, v4, v12, v16, v17, v18, v32, v40, v42, v47, v51, v52, v55, v57, v58, v61, v64, v66,
        v70, v72, v77;
    uint8_t v2;
    uint32_t v5, v7, v9, v10, v19, v21, v23, v24, v25, v26, v27, v29, v30, v31, v34, v35, v36, v37, v38,
        v39, v63, v65, v71, v73, v74, v76, v78;
    void *v6, *v8, *v11, *v13, *v20, *v22, *v28, *v33, *v48, *v62, *v68, *v69, *v75;
    uint128_t v14, v45, v53;
    struct s_140cbcae0_32 *v15;
    v256_t v41, v43, v44, v46, v49, v50, v54, v56, v59, v60;
    struct s_140cbcae0_33 *v67;
    uint8_t local_128[78];
    uint8_t local_da[66];

    *(uint64_u *)&local_128[61] = 0x3376766f6f652d5e;
    *(uint64_u *)&local_128[69] = 0xc7b6b767c75756b;
    *(uint64_u *)&local_128[48] = 0x6468645a67535d60;
    *(uint64_u *)&local_128[56] = 0x652d5e705c5e2832;
    *(uint8_t *)&local_128[77] = 1;
    v1 = 0;
    v2 = 16;
    do {
        v3 = (uint64_t)local_128 + v1;
        *(uint8_t *)(v3 + 78) = *(uint8_t *)(v3 + 48) + v2;
        v1 = v1 + 1;
        v2 = v2 - 1;
    } while (v1 != 29);
    sub_145700d10(local_da);
    if (*(uint8_t *)&local_128[77] == 1) {
        v4 = 0xffffffffffffffe3;
        do {
            *(uint8_t *)(local_128 + v4 + 107) = 0;
            v4 = v4 + 1;
        } while (v4 != 0);
    }
    v5 = *(uint32_u *)&g_148fc3214;
    v6 = (void *)(*(uint64_u *)&g_148fc3218 + 8);
    v7 = v5;
    while (v7 != 0) {
        v8 = ((char *)(v6)) - 8;
        if (*(uint32_u *)v8 != 0) {
            *(uint32_u *)v8 = 0;
            sub_144fefc30(v6);
            v9 = *(uint32_u *)&g_148fc3214 - 1;
            *(uint32_u *)&g_148fc3214 = v9;
            v7 = v9;
        }
        v6 = ((char *)(v6)) + 16;
    }
    v10 = *(uint32_u *)&g_148fc3220;
    v11 = *(ptr_u *)&g_148fc3228;
    if (v10 == 0) {
        v12 = 0;
    } else {
        v13 = v11;
        v12 = 0;
        while (*(uint32_u *)v13 == 0) {
            v12 = v12 + 1;
            if (v10 == v12) {
                return;
            }
            v13 = ((char *)(v13)) + 56;
        }
    }
    if (__builtin_expect(!!((uint32_t)v12 == v10), 0)) {
        return;
    }
    v14 = v_eq32x4(xmm7, xmm7);
    *(uint64_u *)&local_128[40] = v10;
    *(ptr_u *)&local_128[32] = v11;
    *(v256_u *)&local_da[34] = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
    v15 = ((struct s_140cbcae0_32 *)(((char *)(v11)) + (uint64_t)(uint32_t)v12 * 56));
    v16 = v10;
    do {
        v17 = v15->f0x8_64;
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, (int8_t)v15->f0x17_8 < 0 ? (uint64_t)&v15->f0x8_64 : (v17 == 0 ? (uint64_t)&g_14678d1bb : v17),   &v18);
        v19 = *(uint32_u *)(*(uint64_u *)&g_14abcc548 + ((uint64_t)((uint32_t)v18 % *(uint32_u *)&g_14abcc550) << 2));
        if (__builtin_expect(!!(v19 != -1), 0)) {
            v20 = *(ptr_u *)&g_14abcc538;
            v21 = v19;
            for (;;) {
                v22 = ((char *)(v20)) + (uint64_t)v21 * 12;
                if (*(uint32_u *)v22 == (uint32_t)v18) break;
                v23 = *(uint32_u *)(((char *)(v22)) + 8);
                if (v23 == -1) goto L_b68;
                v21 = v23;
            }
            v24 = *(uint32_u *)(((char *)(v22)) + 4);
            if (v24 != -1) {
                v25 = v24 & 0x3fffff;
                if (v25 != 0x3fffff) {
                    v26 = ((*(uint32_u *)&g_14abcc4c4 & 0x3f) << 22) | v25;
                    for (;;) {
                        v27 = *(uint32_u *)&g_148fc3210;
                        v28 = *(ptr_u *)&g_148fc3218;
                        if (v27 == 0) {
                            v29 = 0;
                        } else {
                            v30 = v15->f0x0_32;
                            v31 = v27 - 1;
                            v32 = v30 & v31;
                            v33 = ((char *)(v28)) + (v32 << 4);
                            v34 = *(uint32_u *)v33;
                            if (__builtin_expect(!!(v34 != v30), 0)) {
                                v35 = v34;
                                while (v35 != 0) {
                                    v32 = (uint32_t)(((uint64_t)v33 - (uint64_t)v28 + 16) >> 4) & v31;
                                    v33 = ((char *)(v28)) + (v32 << 4);
                                    v36 = *(uint32_u *)v33;
                                    if (v36 == v30) goto L_b65;
                                    v35 = v36;
                                }
                                if (*(uint32_u *)&g_148fc3214 != v27 * 75 / 100) break;
                                v29 = v27;
                                goto L_b30;
                            }
                        L_b65:
                            v16 = *(uint64_u *)&local_128[40];
                            v11 = *(ptr_u *)&local_128[32];
                            v37 = v32;
                            for (;;) {
                                if (v27 == v37) goto L_b68;
                                if (*(uint32_u *)(((char *)(v28)) + ((uint64_t)(uint32_t)v32 << 4)) != 0) goto L_b68;
                                v27 = v31;
                                v37 = v32;
                                v32 = (uint32_t)(v32 + 1);
                            }
                        }
                    L_b30:
                        v38 = v27 << 1;
                        v39 = v38 < 33 ? 32 : v38;
                        v40 = sub_144d9c140(4, (uint64_t)v39 << 4);
                        v41 = *(v256_u *)&local_da[34];
                        *(uint64_u *)&g_148fc3218 = v40;
                        *(uint32_u *)&g_148fc3210 = v39;
                        v42 = ((uint64_t)v39 + 7) & 0xfffffffffffffff8;
                        v43 = zext256_64((uint64_t)v39 - 1);
                        v44 = v_shuffle64x4(v43, v43, 0, 0, 0, 0);
                        v45 = trunc128_256(v44) ^ u128(0x8000000000000000, 0x8000000000000000);
                        v46 = xor256(v41, v44);
                        v47 = 0;
                        v48 = (void *)(v40 + 112);
                        do {
                            v49 = v_shuffle64x4(zext256_64(v47), zext256_64(v47), 0, 0, 0, 0);
                            v50 = or256(v49, v256(0x3, 0x2, 0x1, 0x0));
                            v51 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v50) ^ u128(0x8000000000000000, 0x8000000000000000), v45));
                            v52 = v_truncsats32to16x4((((uint128_t)v51 << 64) | v51) ^ v14);
                            if (((uint8_t)v52 & 1) != 0) {
                                *(uint32_u *)(((char *)(v48)) - 112) = 0;
                            }
                            if (((uint8_t)(v52 >> 16) & 1) != 0) {
                                *(uint32_u *)(((char *)(v48)) - 96) = 0;
                            }
                            v53 = v_truncsats32to16x8(zext256_128(v45));
                            v54 = concat256_128(v53, v_truncsats32to16x8(v_sgt64x4(xor256(v41, v50), v46)));
                            v55 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v54, v54, 0, 2, 1, 3), 128) ^ v14);
                            if (((uint8_t)v55 & 1) != 0) {
                                *(uint32_u *)(((char *)(v48)) - 80) = 0;
                            }
                            if (((uint8_t)(v55 >> 16) & 1) != 0) {
                                *(uint32_u *)(((char *)(v48)) - 64) = 0;
                            }
                            v56 = or256(v49, v256(0x7, 0x6, 0x5, 0x4));
                            v57 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v56) ^ u128(0x8000000000000000, 0x8000000000000000), v45));
                            v58 = v_truncsats32to16x4((((uint128_t)v57 << 64) | v57) ^ v14);
                            if (((uint8_t)(v58 >> 32) & 1) != 0) {
                                *(uint32_u *)(((char *)(v48)) - 48) = 0;
                            }
                            if (((uint8_t)(v58 >> 48) & 1) != 0) {
                                *(uint32_u *)(((char *)(v48)) - 32) = 0;
                            }
                            v59 = v_sgt64x4(xor256(v41, v56), v46);
                            v60 = concat256_128(v_truncsats32to16x8(v59), v53);
                            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v60, v60, 0, 2, 1, 3), 128) ^ v14) >> 32) & 1) != 0) {
                                *(uint32_u *)(((char *)(v48)) - 16) = 0;
                            }
                            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v59, v59, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v14) >> 48) & 1) != 0) {
                                *(uint32_u *)v48 = 0;
                            }
                            v47 = v47 + 8;
                            v48 = ((char *)(v48)) + 128;
                        } while (v42 != v47);
                        if (__builtin_expect(!!(v29 != 0), 0)) {
                            v61 = ((uint64_t)v29 << 4) + (uint64_t)v28;
                            v62 = v28;
                            do {
                                v63 = *(uint32_u *)v62;
                                if (v63 == 0) goto continue_b56;
                                v64 = *(uint64_u *)&g_148fc3218;
                                v65 = *(uint32_u *)&g_148fc3210 - 1;
                                v66 = v65 & v63;
                                v67 = (struct s_140cbcae0_33 *)(v64 + (v66 << 4));
                                if (v67->f0x0_32 != 0) {
                                    v68 = (void *)(v64 + 16);
                                    do {
                                        v66 = (uint32_t)(((v66 << 4) + (uint64_t)v68 - v64) >> 4) & v65;
                                        v67 = (struct s_140cbcae0_33 *)(v64 + (v66 << 4));
                                    } while (v67->f0x0_32 != 0);
                                }
                                v67->f0x0_32 = v63;
                                v69 = ((char *)(v62)) + 8;
                                v67->f0x4_32 = *(uint32_u *)(((char *)(v62)) + 4);
                                sub_1451fb610(((char *)((void *)v67)) + 8, v69);
                                v67->f0xc_32 = *(uint32_u *)(((char *)(v62)) + 12);
                                sub_144fefc30(v69);
                                *(uint32_u *)v62 = 0;
                            continue_b56:
                                v62 = ((char *)(v62)) + 16;
                            } while ((uint64_t)v62 != v61);
                        }
                        if (v28 != NULL) {
                            sub_144d9c130(((uint64_t)(v28)));
                        }
                    }
                    *(uint32_u *)v33 = v30;
                    *(uint32_u *)&g_148fc3214 = *(uint32_u *)&g_148fc3214 + 1;
                    v70 = *(uint64_u *)&g_148fc3218;
                    v71 = *(uint32_u *)&g_148fc3210;
                    v72 = (uint64_t)v33 - v70;
                    v73 = v72 >> 4;
                    if (v71 != (uint32_t)(v72 >> 4)) {
                        v16 = *(uint64_u *)&local_128[40];
                        v11 = *(ptr_u *)&local_128[32];
                        for (;;) {
                            if (*(uint32_u *)(v70 + ((uint64_t)v73 << 4)) != 0) break;
                            v74 = v73 + 1;
                            if (v71 == v74) {
                                v73 = v71;
                                break;
                            }
                            v73 = v74;
                        }
                    } else {
                        v16 = *(uint64_u *)&local_128[40];
                        v11 = *(ptr_u *)&local_128[32];
                    }
                    v75 = (void *)(v70 + ((uint64_t)v73 << 4));
                    *(uint32_u *)(((char *)(v75)) + 4) = v26;
                    *(uint64_u *)(((char *)(v75)) + 8) = 0xfffffff;
                }
            }
        }
    L_b68:
        v76 = v16;
        if ((uint32_t)v12 == (uint32_t)v16) {
            v77 = v16;
            goto continue_b73;
        }
        v78 = (uint32_t)v12 + 1;
        for (;;) {
            if (v78 >= (uint32_t)v16) {
                if (v78 == (uint32_t)v16) {
                    v77 = v16;
                    break;
                }
            } else {
                v77 = v78;
                if (*(uint32_u *)(((char *)(v11)) + v77 * 56) != 0) {
                    v76 = v78;
                    break;
                }
            }
            v78 = v78 + 1;
        }
    continue_b73:
        v15 = ((struct s_140cbcae0_32 *)(((char *)(v11)) + v77 * 56));
        v12 = v76;
    } while ((uint64_t)v15 != (uint64_t)*(uint32_u *)&g_148fc3220 * 56 + *(uint64_u *)&g_148fc3228);
    return;
}

void sub_140cbd110(void)
{
    struct s_140715f40_0 *v1;
    uint64_t v2, v4, v5;
    uint8_t v3;
    uint8_t local_58[54];
    uint8_t local_22[34];

    *(uint64_u *)&g_148769bf0 = 0;
    *(v256_u *)&g_148769bd0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148769bb0 = v256(0, 0, 0, 0);
    sub_140cc32e0();
    sub_1415ddf70(&g_148769d30, 0xd20393f2, 1, 2);
    sub_1415ddf70(&g_148769d38, 0x252fa538, 2, 1);
    v1 = (struct s_140715f40_0 *)sub_140643cd0();
    *(uint64_u *)&local_58[32] = 0x6468645a67535d60;
    *(uint64_u *)&local_58[40] = 0x7163615d636d2832;
    *(uint64_u *)&local_58[45] = 0x435783073716361;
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
    *(uint64_u *)&g_148769bb0 = ((uint64_u)(sub_141adcc20(((void *)("deferred_lighting")), 0)));
    *(uint64_u *)&g_148769bb8 = ((uint64_u)(sub_141adcc20(((void *)("deferred_volume")), 0)));
    *(uint64_u *)&g_148769bc0 = ((uint64_u)(sub_141adcc20(((void *)("tiled_lighting")), 0)));
    *(uint64_u *)&g_148769bc8 = ((uint64_u)(sub_141adcc20(((void *)("tiled_lighting_standard")), 0)));
    *(uint64_u *)&g_148769bd0 = ((uint64_u)(sub_141adcc20(((void *)("tiled_lighting_wetness")), 0)));
    *(uint64_u *)&g_148769bd8 = ((uint64_u)(sub_141adcc20(((void *)("tiled_lighting_underwater")), 0)));
    *(uint64_u *)&g_148769be0 = ((uint64_u)(sub_141adcc20(((void *)("tiled_lighting_global_glints")), 0)));
    *(uint64_u *)&g_148769be8 = ((uint64_u)(sub_141adcc20(((void *)("shadowmask")), 0)));
    *(uint64_u *)&g_148769bf0 = ((uint64_u)(sub_141adcc20(((void *)("height_buffer_offset")), 0)));
    sub_140704900(((struct s_1403667f0_0 *)(sub_140643cd0())));
    return;
}

int32_t sub_140cbd2a0(uint32_t a1)
{
    uint128_t xmm5;
    uint128_t ymm5h;
    uint32_t v1, v2, v3, v4, v5, v6, v7;
    uint64_t v8, v9, v10, v11, v12, v15, v18;
    void *v13;
    v256_t v14, v16, v17, v21, v22, v23, v25, v26;
    uint128_t v19, v20, v24;

    v1 = a1 - 1;
    v2 = *(uint32_u *)&g_147bdf018;
    v3 = (v1 >> 1) | v1;
    v4 = (v3 >> 2) | v3;
    v5 = (v4 >> 4) | v4;
    v6 = (v5 >> 8) | v5;
    v7 = ((v6 >> 16) | v6) + 1;
    if (__builtin_expect(!!(v2 >= v7), 0)) {
        if (v2 == 0) goto L_b8;
        v8 = v2;
        v9 = *(uint64_u *)&g_147bdf028;
    } else {
        v10 = *(uint64_u *)&g_147bdf028;
        if (__builtin_expect(!!(v10 != 0), 0)) {
            sub_144d9c130(v10);
        }
        v11 = *(uint64_u *)&g_147bdf030;
        if (__builtin_expect(!!(v11 != 0), 0)) {
            sub_144d9c130(v11);
        }
        v9 = sub_144f97130((uint64_t)v7 << 2);
        v12 = (uint64_t)v7 << 1;
        *(uint64_u *)&g_147bdf028 = v9;
        v13 = (void *)sub_144f97130(v12);
        if (v13 != NULL) {
            memset(v13, 0, v12);
        }
        *(ptr_u *)&g_147bdf030 = v13;
        *(uint32_u *)&g_147bdf018 = v7;
        v8 = v7;
        xmm5 = __clobbered_xmm5;
        ymm5h = __clobbered_ymm5h;
    }
    v14 = concat256_128(ymm5h, xmm5);
    v15 = (v8 + 7) & 0xfffffffffffffff8;
    v16 = zext256_64(v8 - 1);
    v17 = xor256(v_shuffle64x4(v16, v16, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v18 = 0;
    v19 = u128(0x300000002, 0x100000000);
    v20 = u128(0x700000006, 0x500000004);
    do {
        v21 = v_shuffle64x4(zext256_64(v18), zext256_64(v18), 0, 0, 0, 0);
        v22 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v21, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v17)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v21, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v17)));
        v23 = xor256(v_shuffle64x4(v22, v22, 0, 2, 1, 3), v_eq32x8(v14, v14));
        v24 = ((uint128_t)v_truncsats32to16x4(extract128_256(v23, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v23));
        v25 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v24, v24, 0, 2, 1, 3)), 31);
        __unknown("unlifted vpmaskmovd mem=rw",   v18,   v9,   v19,   trunc128_256(v25),   v20,   extract128_256(v25, 128));
        v18 = v18 + 8;
        v26 = v_add32x8(concat256_128(v20, v19), v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
        v19 = trunc128_256(v26);
        v20 = extract128_256(v26, 128);
    } while (v15 != v18);
L_b8:
    *(uint32_u *)&g_147bdf01c = 0;
    return atomic_xchg32((uint64_t)&g_147bdf020, 0);
}

uint64_t sub_140cbd460(uint32_t a1)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a1 - 1;
    if (v1 > 2) {
        v2 = 0x249f0;
    } else {
        v2 = *(uint32_u *)(g_14633dea0 + ((uint64_t)v1 << 2));
    }
    return v2;
}

int32_t sub_140cbd480(uint32_t a1)
{
    return a1 - 1 < 3 ? a1 * 0x1e00000 + 0x1e00000 : 0x2d00000;
}

void sub_140cbd4a0(struct s_140cbd4a0_0 *a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1, v2, v4, v5;
    struct s_140cbd4a0_33 *v3;
    uint8_t local_66[9];
    uint128_t local_58;

    sub_14501f4a0(((struct s_1403441f0_0 *)(local_66)), 0, 0, 0, 1, 0, 255, 1, 1);
    *(uint8_t *)&local_66[7] = a3;
    *(uint16_u *)local_66 = 64;
    *(uint16_u *)&local_66[2] = a2;
    *(uint8_t *)&local_66[8] = 0;
    v1 = a1->f0x0_64;
    local_58 = 0;
    a1->f0x0_64 = sub_145204e60(0, ((struct s_140164db0_1 *)(local_66)), 1, 2, 0, 264, 0, ((uint64_t)(&local_58)), 0, v1);
    v2 = a1->f0x8_64;
    *(uint8_t *)&local_66[8] = 0;
    local_58 = 0;
    a1->f0x8_64 = sub_145204e60(0, ((struct s_140164db0_1 *)(local_66)), 2, 2, 0, 256, 1, ((uint64_t)(&local_58)), 0, v2);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
        v3 = ((struct s_140054df0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v3->f0x1440_8 = 1;
        v4 = sub_1400063f0();
        v3->f0x1438_64 = v4;
    } else {
        v4 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v4 == -1) {
        return;
    }
    if (a1->f0x58_32 != a2) {
        v5 = a1->f0x10_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
        a1->f0x10_64 = sub_144f97130((uint64_t)a2 << 3);
    }
    a1->f0x58_32 = a2;
    a1->f0x5c_32 = 64;
    a1->f0x60_32 = ((uint32_t)sub_144d9f3c0(a3) << 3) & 0x1ffffff8;
    sub_145ec4580(a1); return;
}

void sub_140cbd670(uint32_t a1)
{
    struct s_140cbd670_32 *v1;
    uint64_t v2, v6, v10, v14, v18, v22, v26, v27;
    uint16_t v3, v4, v7, v8, v11, v12, v15, v16, v19, v20, v23, v24;
    struct s_140cc26b0_3 *v5;
    struct s_140cc26b0_3 *v9;
    struct s_140cc26b0_3 *v13;
    struct s_140cc26b0_3 *v17;
    struct s_140cc26b0_3 *v21;
    struct s_140cc26b0_3 *v25;
    uint32_t v28, v29, v30, v33;
    void *v31, *v32, *v34;
    uint64_t local_98;
    uint64_t local_88;

    if (__builtin_expect(!!(a1 != 2), 1)) {
        return;
    }
    v1 = (struct s_140cbd670_32 *)sub_141adcc20(((void *)("EntityCoarseVoxelization")), 0);
    *(ptr_u *)&g_148562550 = v1;
    *(uint8_t *)&g_14856255c = (uint8_t)sub_144f28cd0(((void *)(v1->f0xc80_64)), v1->f0xcf8_16, 0x6facd128);
    local_98 = (uint64_t)"wdcascade";
    sub_144dac8f0(&local_88, &local_98, 64);
    sub_1419f4000(&local_88, ((void *)("_draw")), 64);
    *(uint32_u *)&g_148562558 = (uint8_t)sub_1415f2230(&local_88);
    *(uint16_u *)&g_1485625a0 = (uint16_t)sub_1408e8930(0x5bfcefa2, 0);
    *(uint16_u *)&g_1485625a2 = (uint16_t)sub_1408e8930(0x91adf101, 0);
    *(uint16_u *)&g_1485625a4 = (uint16_t)sub_1408e8930(0x455fc268, 0);
    *(uint16_u *)&g_1485625a6 = (uint16_t)sub_1408e8930(0xee6eaa85, 0);
    *(uint16_u *)&g_1485625a8 = (uint16_t)sub_1408e8930(0xfc92b0cf, 0);
    *(uint16_u *)&g_1485625aa = (uint16_t)sub_1408e8930(0xe439961b, 0);
    *(uint16_u *)&g_1485625ac = (uint16_t)sub_1408e8930(0xd02e592a, 0);
    v2 = sub_1408e8930(0xcee55f75, 1);
    v3 = *(uint32_u *)&g_1485624a8;
    v4 = *(uint32_u *)&g_1485624a4;
    *(uint16_u *)&g_1485625ae = v2;
    sub_14501f4a0(((struct s_1403441f0_0 *)(&local_98)), 55, v4, v3, 1, 0, 255, 1, 1);
    v5 = ((struct s_14047c8a0_0 *)(*(ptr_u *)&g_148562560));
    local_88 = 0x3f800000;
    v6 = ((uint64_t)(sub_141d962a0(0, 0, v5, ((struct s_140164db0_1 *)(&local_98)), ((uint64_t)(&local_88)), 0)));
    v7 = *(uint32_u *)&g_1485624a8;
    v8 = *(uint32_u *)&g_1485624a4;
    *(uint64_u *)&g_148562560 = v6;
    sub_14501f4a0(((struct s_1403441f0_0 *)(&local_98)), 55, v8, v7, 1, 0, 255, 1, 1);
    v9 = ((struct s_14047c8a0_0 *)(*(ptr_u *)&g_148562568));
    local_88 = 0x3f800000;
    v10 = ((uint64_t)(sub_141d962a0(0, 0, v9, ((struct s_140164db0_1 *)(&local_98)), ((uint64_t)(&local_88)), 0)));
    v11 = *(uint32_u *)&g_1485624a8;
    v12 = *(uint32_u *)&g_1485624a0;
    *(uint64_u *)&g_148562568 = v10;
    sub_14501f4a0(((struct s_1403441f0_0 *)(&local_98)), 55, v12, v11, 1, 0, 255, 1, 1);
    v13 = ((struct s_14047c8a0_0 *)(*(ptr_u *)&g_148562570));
    local_88 = 0x3f800000;
    v14 = ((uint64_t)(sub_141d962a0(0, 0, v13, ((struct s_140164db0_1 *)(&local_98)), ((uint64_t)(&local_88)), 0)));
    v15 = *(uint32_u *)&g_1485624a8;
    v16 = *(uint32_u *)&g_1485624a0;
    *(uint64_u *)&g_148562570 = v14;
    sub_14501f4a0(((struct s_1403441f0_0 *)(&local_98)), 55, v16, v15, 1, 0, 255, 1, 1);
    v17 = ((struct s_14047c8a0_0 *)(*(ptr_u *)&g_148562578));
    local_88 = 0x3f800000;
    v18 = ((uint64_t)(sub_141d962a0(0, 0, v17, ((struct s_140164db0_1 *)(&local_98)), ((uint64_t)(&local_88)), 0)));
    v19 = *(uint32_u *)&g_1485624a0;
    v20 = *(uint32_u *)&g_1485624a4;
    *(uint64_u *)&g_148562578 = v18;
    sub_14501f4a0(((struct s_1403441f0_0 *)(&local_98)), 55, v20, v19, 1, 0, 255, 1, 1);
    v21 = ((struct s_14047c8a0_0 *)(*(ptr_u *)&g_148562580));
    local_88 = 0x3f800000;
    v22 = ((uint64_t)(sub_141d962a0(0, 0, v21, ((struct s_140164db0_1 *)(&local_98)), ((uint64_t)(&local_88)), 0)));
    v23 = *(uint32_u *)&g_1485624a0;
    v24 = *(uint32_u *)&g_1485624a4;
    *(uint64_u *)&g_148562580 = v22;
    sub_14501f4a0(((struct s_1403441f0_0 *)(&local_98)), 55, v24, v23, 1, 0, 255, 1, 1);
    v25 = ((struct s_14047c8a0_0 *)(*(ptr_u *)&g_148562588));
    local_88 = 0x3f800000;
    *(uint64_u *)&g_148562588 = ((uint64_u)(sub_141d962a0(0, 0, v25, ((struct s_140164db0_1 *)(&local_98)), ((uint64_t)(&local_88)), 0)));
    sub_145973420();
    if (*(uint32_u *)&g_148562590 != 0) {
        v26 = 16;
        v27 = 0;
        do {
            v29 = *(uint32_u *)&g_1485624a4;
            v28 = *(uint32_u *)&g_1485624a0;
            v30 = *(uint32_u *)&g_1485624a8;
            v31 = (void *)(*(uint64_u *)&g_148562598 + v26);
            *(uint32_u *)(((char *)(v31)) - 16) = v28;
            *(uint32_u *)(((char *)(v31)) - 12) = v29;
            *(uint32_u *)(((char *)(v31)) - 8) = v30;
            sub_141d40f90(((struct s_141d40f90_0 *)(v31)), 1, f32_to_i64_trunc(f32_round_ceil((float)(int64_t)(uint64_t)(v29 * v28 * v30) * 0.03125f)), 4, 2, 0, 2, 45, 0, 0);
            v27 = v27 + 1;
            v26 = v26 + 680;
        } while (v27 < *(uint32_u *)&g_148562590);
    }
    if (*(uint32_u *)&g_1485624c0 <= 49) {
        sub_145d45190(((struct s_140003fc0_0 *)(&g_1485624c0)));
    }
    if (*(uint32_u *)&g_1485624d0 <= 49) {
        sub_145d45190(((struct s_140003fc0_0 *)(&g_1485624d0)));
    }
    if (*(uint32_u *)&g_1485624e0 <= 49) {
        sub_145d45250();
    }
    if (*(uint32_u *)&g_1485624f0 <= 49) {
        v32 = (void *)sub_144d9c140(4, 200);
        v33 = *(uint32_u *)&g_1485624f4;
        v34 = *(ptr_u *)&g_1485624f8;
        if (__builtin_expect(!!(v33 != 0), 0)) {
            memcpy(v32, v34, (uint64_t)v33 << 2);
        }
        if (__builtin_expect(!!(v34 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v34)));
        }
        *(ptr_u *)&g_1485624f8 = v32;
        *(uint32_u *)&g_1485624f0 = 50;
    }
    if (*(uint32_u *)&g_148562500 * 1392 <= 4999) {
        sub_14200e9e0(((struct s_140005570_0 *)(&g_148562500)), 50);
    }
    if (*(uint32_u *)&g_148562510 * 1392 <= 4999) {
        sub_145d452c0(50);
    }
    if (*(uint32_u *)&g_148562520 * 1392 <= 4999) {
        sub_145d45450(50);
    }
    if (*(uint32_u *)&g_1485624b0 * 1392 <= 9999) {
        sub_145d455e0(100);
    }
    if (*(uint32_u *)&g_148562530 * 1392 <= 299) {
        sub_145d45790(3);
    }
    if (*(uint32_u *)&g_148562540 * 1392 <= 299) {
        sub_14200e9e0(((struct s_140005570_0 *)(&g_148562540)), 3);
    }
    sub_145d45900();
    return;
}

void sub_140cbdc00(struct s_140cbdc00_0 *a1)
{
    uint64_t v1, v5;
    struct s_1406eb740_0 *v2;
    struct s_1406eb740_2 *v3;
    struct s_1406eb740_2 *v4;
    struct s_1406eb740_0 *v6;
    struct s_1406eb740_2 *v7;
    uint8_t local_3c[12];

    v1 = *(uint64_u *)&g_148980240;
    *(ptr_u *)&g_148980230 = a1;
    v2 = (struct s_1406eb740_0 *)sub_1406ebaa0(384, 16, 1, 0, 136, 0, 45, 0, v1);
    v3 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148980250));
    *(ptr_u *)&g_148980240 = v2;
    *(uint64_u *)local_3c = 0xffffffff00000000;
    *(uint32_u *)&local_3c[8] = 0;
    v4 = (struct s_1406eb740_2 *)sub_1406eb740(v2, ((struct s_14005d3e0_1 *)(local_3c)), v3);
    *(ptr_u *)&g_148980250 = v4;
    v5 = *(uint64_u *)&g_148980248;
    v6 = (struct s_1406eb740_0 *)sub_1406ebaa0(384, 16, 1, 0, 136, 0, 45, 0, v5);
    v7 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148980260));
    *(uint64_u *)local_3c = 0xffffffff00000000;
    *(ptr_u *)&g_148980248 = v6;
    *(uint32_u *)&local_3c[8] = 0;
    *(uint64_u *)&g_148980260 = ((uint64_u)(sub_1406eb740(v6, ((struct s_14005d3e0_1 *)(local_3c)), v7)));
    *(uint16_u *)&g_148980268 = (uint16_t)sub_1408e8930(0xa340bcfa, 0);
    *(uint16_u *)&g_14898026a = (uint16_t)sub_1408e8930(0x13ca4554, 0);
    *(uint16_u *)&g_14898026c = (uint16_t)sub_1408e8930(0x34f29c3d, 0);
    *(uint16_u *)&g_14898026e = (uint16_t)sub_1408e8930(0x4637d34d, 0);
    *(uint16_u *)&g_148980270 = (uint16_t)sub_1408e8930(0x7e44158d, 0);
    *(uint16_u *)&g_148980272 = (uint16_t)sub_1408e8930(0x4f8268c, 0);
    *(uint16_u *)&g_148980274 = (uint16_t)sub_1408e8930(0xdce7def4, 0);
    *(uint16_u *)&g_148980276 = (uint16_t)sub_1408e8930(0x9505ed2b, 0);
    *(uint16_u *)&g_148980278 = (uint16_t)sub_1408e8930(0x25e1f75, 1);
    *(uint16_u *)&g_14898027a = (uint16_t)sub_1408e8930(0x645109e, 1);
    *(uint8_t *)&g_146b524f4 = (uint8_t)sub_144f28cd0(((void *)(a1->f0xc80_64)), a1->f0xcf8_16, 0xac75b06);
    *(uint16_u *)&g_14898027c = (uint16_t)((int32_t (*)(FD_ANYARGS))sub_1408e8930)(0x36acaf6e, 0, 6);
    ((void (*)(FD_ANYARGS))sub_145d5d220)(110); return;
}

void sub_140cbddf0(struct s_140cbddf0_0 *a1)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 656;
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
                sub_144fb0780(((struct s_140e067c0_0 *)(((char *)(v5)) + 24)));
            }
            v6 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
                sub_144fb0780(((struct s_140e067c0_0 *)(((char *)(v5)) + 64)));
            }
            v7 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
                sub_144fb0780(((struct s_140e067c0_0 *)(((char *)(v5)) + 104)));
            }
            v8 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
                sub_144fb0780(((struct s_140e067c0_0 *)(((char *)(v5)) + 144)));
            }
            v9 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
                sub_144fb0780(((struct s_140e067c0_0 *)(((char *)(v5)) + 184)));
            }
            v10 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
                sub_144fb0780(((struct s_140e067c0_0 *)(((char *)(v5)) + 224)));
            }
            v11 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
                sub_144fb0780(((struct s_140e067c0_0 *)(((char *)(v5)) + 264)));
            }
            v12 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
                sub_144fb0780(((struct s_140e067c0_0 *)(((char *)(v5)) + 304)));
            }
            v13 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
                sub_144fb0780(((struct s_140e067c0_0 *)(((char *)(v5)) + 344)));
            }
            v14 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
                sub_144fb0780(((struct s_140e067c0_0 *)(((char *)(v5)) + 384)));
            }
            v15 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
                sub_144fb0780(((struct s_140e067c0_0 *)(((char *)(v5)) + 424)));
            }
            v16 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
                sub_144fb0780(((struct s_140e067c0_0 *)(((char *)(v5)) + 464)));
            }
            v17 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
                sub_144fb0780(((struct s_140e067c0_0 *)(((char *)(v5)) + 504)));
            }
            v18 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
                sub_144fb0780(((struct s_140e067c0_0 *)(((char *)(v5)) + 544)));
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
                sub_144fb0780(((struct s_140e067c0_0 *)(((char *)(v5)) + 584)));
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
                sub_144fb0780(((struct s_140e067c0_0 *)(((char *)(v5)) + 624)));
            }
            v4 = v4 + 656;
        } while (v3 != v4);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    return;
}

void sub_140cbe000(struct s_140cbe000_0 *a1)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 784;
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
                sub_144fb0780(((struct s_140e067c0_0 *)(((char *)(v5)) + 24)));
            }
            v6 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
                sub_144fb0780(((struct s_140e067c0_0 *)(((char *)(v5)) + 72)));
            }
            v7 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
                sub_144fb0780(((struct s_140e067c0_0 *)(((char *)(v5)) + 120)));
            }
            v8 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
                sub_144fb0780(((struct s_140e067c0_0 *)(((char *)(v5)) + 168)));
            }
            v9 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
                sub_144fb0780(((struct s_140e067c0_0 *)(((char *)(v5)) + 216)));
            }
            v10 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
                sub_144fb0780(((struct s_140e067c0_0 *)(((char *)(v5)) + 264)));
            }
            v11 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
                sub_144fb0780(((struct s_140e067c0_0 *)(((char *)(v5)) + 312)));
            }
            v12 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
                sub_144fb0780(((struct s_140e067c0_0 *)(((char *)(v5)) + 360)));
            }
            v13 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
                sub_144fb0780(((struct s_140e067c0_0 *)(((char *)(v5)) + 408)));
            }
            v14 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
                sub_144fb0780(((struct s_140e067c0_0 *)(((char *)(v5)) + 456)));
            }
            v15 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
                sub_144fb0780(((struct s_140e067c0_0 *)(((char *)(v5)) + 504)));
            }
            v16 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
                sub_144fb0780(((struct s_140e067c0_0 *)(((char *)(v5)) + 552)));
            }
            v17 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
                sub_144fb0780(((struct s_140e067c0_0 *)(((char *)(v5)) + 600)));
            }
            v18 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
                sub_144fb0780(((struct s_140e067c0_0 *)(((char *)(v5)) + 648)));
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
                sub_144fb0780(((struct s_140e067c0_0 *)(((char *)(v5)) + 696)));
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
                sub_144fb0780(((struct s_140e067c0_0 *)(((char *)(v5)) + 744)));
            }
            v4 = v4 + 784;
        } while (v3 != v4);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    return;
}

void sub_140cbe210(void)
{
    uint16_t v1;
    uint64_t v2, v3, v32;
    void *v4, *v6, *v16, *v19, *v22;
    uint32_t v5, v8, v9, v10, v11, v12, v14, v15, v17, v18, v21, v23, v24, v25, v26, v27, v28, v29, v30,
        v31;
    struct s_140cbe210_33 *v7;
    uint8_t v13;
    uint128_t v20;
    uint32_t local_70;

    v1 = *(uint16_u *)(*(uint64_u *)&g_147127658 + 8);
    if (v1 != 0) {
        v2 = 0;
        do {
            v3 = *(uint64_u *)*(uint64_u *)&g_147127658 + (v2 << 5);
            v4 = (void *)(v3 + 20);
            v5 = *(uint32_u *)(v3 + 24) * *(uint32_u *)v4;
            v6 = (void *)sub_141f96090(v5, &local_70);
            memcpy(v6, ((void *)(*(uint64_u *)v3)), ((uint64_t)v5 << 4) + ((uint64_t)v5 << 5));
            v7 = (struct s_140cbe210_33 *)sub_144f97130(16);
            v7->f0x0_32 = 0;
            v8 = *(uint32_u *)(v3 + 16);
            v7->f0x0_32 = v8;
            v7->f0x8_64 = *(uint64_u *)v4;
            v7->f0x4_32 = local_70;
            v9 = ((v8 >> 16) ^ v8) * 0x85ebca6b;
            v10 = ((v9 >> 13) ^ v9) * 0xc2b2ae35;
            v11 = (v10 >> 16) ^ v10;
            v12 = v11 >> 7;
            v13 = (uint8_t)v11 & 0x7f;
            for (;;) {
                v14 = *(uint32_u *)&g_147127648;
                if (v14 == 0) {
                    v15 = 0;
                } else {
                    v16 = *(ptr_u *)&g_147127650;
                    v17 = v14 - 1;
                    v18 = v17 & v12;
                    for (;;) {
                        v19 = ((char *)(v16)) + (uint64_t)v18 * 272;
                        v20 = *(uint128_t *)v19;
                        v21 = movemask8x16(v_eq8x16(v20, v_shuffle8x16((uint128_t)v13, (uint128_t)v13, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (__builtin_expect(!!(v21 != 0), 0)) {
                            v22 = ((char *)(v19)) + 16;
                            v23 = (uint16_t)v21;
                            for (;;) {
                                if (*(uint32_u *)(((char *)(v22)) + (ctz32(v23) << 4)) == v8) goto break_b21;
                                v24 = (v23 - 1) & v23;
                                if (v24 == 0) break;
                                v23 = v24;
                            }
                        }
                        v25 = movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0));
                        if (v25 != 0) break;
                        v18 = (v18 + 1) & v17;
                    }
                    v26 = *(uint32_u *)&g_14712764c;
                    if (v26 != v14 * 1392 / 100) {
                        v27 = ctz32(v25);
                        v29 = (v18 << 4) | v27;
                        v28 = v14 << 4;
                        *(uint8_t *)(((char *)(v19)) + v27) = v13;
                        *(uint32_u *)&g_14712764c = v26 + 1;
                        if (v29 == v28) {
                            v30 = v29;
                        } else {
                            v30 = v29;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v16)) + (uint64_t)(v30 >> 4) * 272 + (v30 & 0xf)))) break;
                                v31 = v30 + 1;
                                if (__builtin_expect(!!(v28 == v31), 1)) {
                                    v30 = v28;
                                    break;
                                }
                                v30 = v31;
                            }
                        }
                        v32 = ((v30 & 0xf) << 4) + ((uint64_t)v16 + (uint64_t)(v30 >> 4) * 272);
                        *(uint32_u *)(v32 + 16) = v8;
                        *(ptr_u *)(v32 + 24) = v7;
                        break;
                    }
                    v15 = v26;
                }
                sub_141f654b0(v15 << 1);
            }
        break_b21:
            v2 = v2 + 1;
        } while (v2 != v1);
    }
    sub_145b72620(((struct s_140107cf0_0 *)(&local_70)));
    sub_140107cf0(((struct s_140107cf0_0 *)(&local_70)), ((struct s_140108000_1 *)(&g_147127660)), 0);
    *(uint64_u *)&g_147127658 = 0;
    sub_145cbfd10();
    return;
}

struct s_140cbe450_0 *sub_140cbe450(struct s_140cbe450_0 *a1)
{
    void *v1, *v2, *v8, *v9, *v17;
    uint128_t v3, v4, v11, v12;
    uint64_t v5, v13, v16, v18;
    v256_t v6, v7, v10, v14, v15, v19, v20;
    uint8_t local_54[44];

    v1 = ((char *)((void *)a1)) + 0x3fc0;
    v2 = ((char *)((void *)a1)) + 0x43c0;
    a1->f0x153c_32 = 0;
    a1->f0x2a40_32 = 0;
    a1->f0x3f44_32 = 0;
    a1->f0x3fa4_64 = 0;
    memset(v1, 0, 1024);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x3fa0_32 = 256;
    a1->f0x3fb0_64 = (uint64_t)v1;
    a1->f0x3fb8_64 = (uint64_t)v2;
    v3 = u128(0x300000002, 0x100000000);
    v4 = u128(0x700000006, 0x500000004);
    v5 = 4080;
    do {
        v6 = concat256_128(v4, v3);
        *(v256_u *)(((char *)((void *)a1)) + (v5 << 2)) = v6;
        v7 = v_add32x8(v6, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
        v3 = trunc128_256(v7);
        v4 = extract128_256(v7, 128);
        v5 = v5 + 8;
    } while (v5 != 4336);
    a1->f0x3fa4_32 = 0;
    v8 = ((char *)((void *)a1)) + 0x5fe0;
    v9 = ((char *)((void *)a1)) + 0x63e0;
    a1->f0x3fa8_32 = 0;
    a1->f0x5fc4_64 = 0;
    *(v256_u *)&local_54[12] = v256(0x800000008, 0x800000008, 0x800000008, 0x800000008);
    memset(v8, 0, 1024);
    v10 = *(v256_u *)&local_54[12];
    a1->f0x5fc0_32 = 256;
    a1->f0x5fd0_64 = (uint64_t)v8;
    a1->f0x5fd8_64 = (uint64_t)v9;
    v11 = u128(0x300000002, 0x100000000);
    v12 = u128(0x700000006, 0x500000004);
    v13 = 6136;
    do {
        v14 = concat256_128(v12, v11);
        *(v256_u *)(((char *)((void *)a1)) + (v13 << 2)) = v14;
        v15 = v_add32x8(v14, v10);
        v11 = trunc128_256(v15);
        v12 = extract128_256(v15, 128);
        v13 = v13 + 8;
    } while (v13 != 6392);
    a1->f0x5fc4_32 = 0;
    a1->f0x5fc8_32 = 0;
    a1->f0x8020_64 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 0x8000) = v256(0, 0, 0, 0);
    sub_144e523e0(((char *)((void *)a1)) + 0x8068, 1);
    *(uint64_u *)local_54 = 0x7002010700000100;
    *(uint32_u *)&local_54[8] = 0x7404148f;
    v16 = ((uint64_t)(sub_140b5afd0(((struct s_140008d40_0 *)(local_54)), 3, 0, 0)));
    v17 = ((char *)((void *)a1)) + 0x8028;
    a1->f0x80b8_64 = v16;
    a1->f0x7fe8_64 = 0;
    *(uint128_u *)v17 = 0;
    sub_145702fa0(((char *)((void *)a1)) + 0x8030, v17, ((char *)((void *)a1)) + 0x7fe8);
    v18 = sub_14586dd70(0xa8744d78);
    v19 = *(v256_t *)&g_146176320;
    v20 = *(v256_t *)&g_146176340;
    a1->f0x8038_64 = v18;
    a1->f0x8060_32 = 0x3f333333;
    a1->f0x30_64 = 0;
    a1->f0x38_32 = 0;
    a1->f0x3f70_8 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 0x3f50) = v256(0, 0, 0, 0);
    a1->f0x7fe0_16 = 1;
    a1->f0x8090_64 = 0x41c8000041c80000;
    *(uint128_t *)(((char *)((void *)a1)) + 0x80a0) = 0;
    a1->f0x80b0_32 = 0x3d4ccccd;
    *(v256_u *)(((char *)((void *)a1)) + 0x8040) = v19;
    *(v256_u *)(((char *)((void *)a1)) + 0x8070) = v20;
    return a1;
}

void *sub_140cbe6a0(uint32_t a1, uint64_t a2, struct class_1461e0800 *a3, struct s_140cbe6a0_3 *a4, uint64_t a5, uint32_t a6)
{
    uint32_t v1, v3, v4;
    uint64_t v2, v5;
    uint8_t local_48[9];

    v1 = a6;
    v2 = a5;
    v3 = (((uint32_t)a4->f0xd_8 & 0x10) << 3) | v1 | 0x28;
    v4 = a4->f0xa_8 < 2 ? v3 : (*(uint64_u *)&g_147665c90 == 0 ? v3 : v1 | 0xa8);
    sub_140cc2680(((struct s_140004550_1 *)(local_48)), a1, 0);
    if (__builtin_expect(!!(*(uint8_t *)&local_48[8] != 1), 0)) {
        v5 = sub_1457030d0(a2, a3, a4, v2, *(uint64_u *)local_48, v4);
    } else {
        v5 = sub_140cbe770((uint16_t)a1, a1 >> 16, a2, a3, ((uint64_t)(a4)), v2, v4);
    }
    return (void *)v5;
}

uint64_t sub_140cbe770(uint32_t a1, uint32_t a2, uint64_t a3, struct class_1461e0800 *a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    struct s_141defed0_3 *v1;
    uint64_t v2, v5;
    uint32_t v3;
    struct s_140cbe920_1 *v4;
    struct s_140cbe920_1 *v6;
    uint8_t local_40[16];
    uint64_t local_30;

    v1 = (struct s_141defed0_3 *)a5;
    if (__builtin_expect(!!((uint8_t)sub_142478140(v1) == 0), 0)) {
        a4 = NULL;
    } else {
        v2 = a6;
        v3 = a7 | 0x28;
        if (a4 == NULL) {
            local_30 = a3;
            *(uint128_u *)local_40 = 0;
            v4 = (struct s_140cbe920_1 *)sub_141defed0(a1, a2, &local_30, v1, 2, v3, v2, *(uint64_u *)local_40, *(uint64_u *)&local_40[8]);
            a4 = (struct class_1461e0800 *)sub_144f97130(144);
            ((struct class_1461e0800 *)(a4))->ctor();
            ((struct class_1461e0800 *)(a4))->sub_140cbe920(v4, 0);
        } else {
            v5 = a4->f0x8_64;
            local_30 = a3;
            v6 = (struct s_140cbe920_1 *)sub_141defed0(a1, a2, &local_30, v1, 2, v3, v2, 0, v5);
            sub_1414a67c0(v6);
            ((struct class_1461e0800 *)(a4))->sub_140cbe920(v6, a4);
            sub_144fb0380(v6);
        }
    }
    return (uint64_t)a4;
}

struct class_1461e0800 *class_1461e0800::ctor()
{
    this->f0x8_64 = 0;
    this->f0x10_16 = 1;
    this->f0x12_16 = 1;
    this->f0x14_32 = 0;
    this->f0x18_64 = 0xffffffffffff;
    *(v256_u *)(((char *)((void *)this)) + 64) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 80) = v256(0, 0, 0, 0);
    sub_14501f4a0(((struct s_1403441f0_0 *)(((char *)((void *)this)) + 112)), 0, 0, 0, 1, 0, 255, 1, 1);
    this->vt = ((struct class_1461e0800_vtbl *)((void *)&g_1461e0800));
    *(uint128_u *)(((char *)((void *)this)) + 128) = 0;
    this->f0x12_8 = this->f0x12_8 | 0x80;
    return this;
}

void class_1461e0800::sub_140cbe920(struct class_1461ecdb0 *a2, struct class_1461e0800 *a3)
{
    uint64_t rax;
    uint16_t v1, v6;
    uint8_t v2, v3, v4, v5;
    int32_t v7, v9, v11, v12, v14, v15, v20, v21, v22, v23;
    void *v8;
    uint64_t v10, v13, v16, v17;
    struct s_140cc2840_2 *v18;
    struct s_140cc2840_2 *v19;
    uint8_t local_50[13];

    if (__builtin_expect(!!(a2 == NULL), 0)) {
        __trap("bp");
    }
    if (__builtin_expect(!!(a3 != NULL), 0)) {
        ((void (*)(FD_ANYARGS))sub_142493f30)(this,   &rax);
    }
    v2 = a2->f0x42_8;
    v1 = a2->f0x3c_16;
    v3 = v2;
    v4 = a2->f0x3e_8;
    v5 = v4;
    if (this->f0x80_32 != 0) {
        v6 = v1;
    } else {
        v7 = (v4 != 3 ? (uint32_t)v1 : 1) * v2;
        if (v7 == 0) {
            v6 = v1;
        } else {
            v8 = (void *)sub_144d9c140(8, v7 << 3);
            v9 = this->f0x84_32;
            if (__builtin_expect(!!(v9 != 0), 0)) {
                memcpy(v8, ((void *)(this->f0x88_64)), (uint64_t)v9 << 3);
            }
            v10 = this->f0x88_64;
            if (__builtin_expect(!!(v10 != 0), 0)) {
                sub_144d9c130(v10);
                v10 = __clobbered_rcx;
            }
            this->f0x88_64 = (uint64_t)v8;
            this->f0x80_32 = v7;
            v6 = a2->f0x3c_16;
            v5 = a2->f0x3e_8;
            v3 = a2->f0x42_8;
        }
    }
    *(uint8_t *)&local_50[12] = 0;
    v11 = v5 == 3 ? 1 : (uint32_t)v6;
    *(uint32_u *)&local_50[8] = 1;
    if (v3 != 0 && v11 != 0) {
        v12 = 0;
        v13 = 0;
        v14 = this->f0x84_32;
        do {
            *(uint32_u *)local_50 = v12;
            v15 = 0;
            do {
                *(uint32_u *)&local_50[4] = v15;
                v16 = v13 + v15;
                v17 = (uint32_t)v16;
                if ((uint32_t)v16 < v14) {
                    v18 = ((struct s_14047c8a0_0 *)(*(ptr_u *)(this->f0x88_64 + (v17 << 3))));
                } else {
                    v18 = NULL;
                }
                v19 = (struct s_140cc2840_2 *)sub_140cc2840(a2, ((struct s_140cc2840_1 *)(local_50)), v18);
                v20 = this->f0x84_32;
                if ((uint32_t)v16 < v20) {
                    v14 = v20;
                } else {
                    v21 = v20 + 1;
                    this->f0x84_32 = v21;
                    v17 = v20;
                    v14 = v21;
                }
                *(ptr_u *)(this->f0x88_64 + ((uint64_t)(uint32_t)v17 << 3)) = v19;
                v22 = v15 + 1;
                v15 = v22;
            } while (v11 != v15);
            v23 = v12 + 1;
            v12 = v23;
            v13 = (uint32_t)(v16 + 1);
        } while (v12 != v3);
    }
    sub_140cbeac0(((struct s_140cbeac0_0 *)(((char *)((void *)this)) + 32)), a2);
    this->f0x8_64 = (uint64_t)a2;
    this->f0x13_8 = a2->f0x3f_8;
    return;
}

void sub_140cbeac0(struct s_140cbeac0_0 *a1, struct s_140cbeac0_1 *a2)
{
    uint64_t r14;
    uint32_t v1, v3, v6, v19, v20, v22, v25, v28, v29, v32, v33, v34, v36, v39, v41, v42, v46, v47, v52,
        v54, v59, v60, v61, v63, v64, v69, v70, v71, v72, v74, v77, v79, v80, v81, v82, v83, v90, v92,
        v93, v94, v99, v100;
    void *v2, *v5, *v43, *v53, *v91;
    uint64_t v4, v7, v17, v21, v23, v24, v27, v31, v35, v38, v40, v44, v45, v56, v58, v62, v65, v66, v68,
        v76, v84, v85, v86, v87, v89, v95, v96, v98, v101, v102;
    int8_t v8, v9, v11, v12, v13, v15, v16, v18, v78;
    uint16_t v10, v49, v50, v51, v75;
    uint128_t v14, v55;
    struct s_140f7d260_2 *v26;
    struct s_140f7d260_2 *v30;
    struct s_140f7d260_2 *v37;
    int8_t v48;
    bool v57;
    struct s_141647630_2 *v67;
    struct s_140cbeac0_33 *v73;
    struct s_140f7d260_2 *v88;
    struct s_140f7d260_2 *v97;
    uint8_t local_c4[44];
    uint8_t local_98[48];
    uint8_t local_68[28];

    if (a1->f0x0_32 == 0) {
        v1 = a2->f0x42_8 * (a2->f0x3e_8 != 3 ? (uint32_t)a2->f0x3c_16 : 1);
        if (v1 != 0) {
            v2 = (void *)sub_144d9c140(8, v1 << 3);
            v3 = a1->f0x4_32;
            if (v3 != 0) {
                memcpy(v2, ((void *)(a1->f0x8_64)), (uint64_t)v3 << 3);
            }
            v4 = a1->f0x8_64;
            if (v4 != 0) {
                sub_144d9c130(v4);
            }
            a1->f0x8_64 = (uint64_t)v2;
            a1->f0x0_32 = v1;
        }
        if (a1->f0x10_32 >= v1) {
            r14 = v1;
        } else {
            v5 = (void *)sub_144d9c140(8, v1 << 3);
            v6 = a1->f0x14_32;
            if (v6 != 0) {
                memcpy(v5, ((void *)(a1->f0x18_64)), (uint64_t)v6 << 3);
            }
            v7 = a1->f0x18_64;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            a1->f0x18_64 = (uint64_t)v5;
            a1->f0x10_32 = v1;
            r14 = v1;
        }
    }
    v8 = a2->f0x3e_8;
    v9 = v8;
    v11 = a2->f0x42_8;
    v10 = a2->f0x3c_16;
    *(uint64_u *)&local_c4[20] = 0;
    *(uint64_u *)local_c4 = 2;
    *(uint64_u *)&local_c4[8] = 1;
    *(uint32_u *)&local_c4[16] = 1;
    *(uint32_u *)&local_c4[28] = v8 != 3 ? (uint32_t)v10 : 1;
    v12 = a2->f0x41_8;
    if (v8 != 1 || v10 != 1) {
        v13 = (v12 == 0) ^ 7;
    } else {
        v13 = (v12 == 0) ^ 5;
    }
    *(uint8_t *)&local_c4[25] = v13;
    *(uint64_u *)&local_68[12] = *(uint64_u *)&local_c4[12];
    v14 = *(uint128_u *)local_c4;
    *(uint32_u *)&local_68[20] = *(uint32_u *)&local_c4[20];
    v15 = *(uint8_t *)&local_c4[24];
    *(uint128_t *)local_68 = v14;
    *(uint8_t *)&local_68[24] = v15;
    *(uint8_t *)&local_68[25] = *(uint8_t *)&local_c4[25];
    *(uint16_u *)&local_68[26] = *(uint16_u *)&local_c4[26];
    v16 = a2->f0x3f_8;
    v17 = sub_140cbf190(v16);
    v18 = 1;
    *(uint8_t *)&local_68[26] = v17;
    if (v16 == 29) {
        v19 = v16;
    } else {
        v20 = (uint32_t)v16 - 72;
        if (!(v20 > 52 || !(((uint64_t)0x14000008080049 >> ((uint64_t)v20 & 0x3f)) & 1))) {
            v19 = v20;
        } else {
            v18 = 0;
            v19 = v20;
        }
    }
    if (v11 == 0) {
        v21 = __clobbered_rcx;
    } else if (*(uint32_u *)&local_c4[28] == 0) {
        *(uint32_u *)&local_c4[4] = (uint64_t)v11 - 1;
        v21 = __clobbered_rcx;
    } else {
        v22 = 0;
        v23 = 0;
        do {
            *(uint32_u *)&local_c4[4] = v22;
            *(uint32_u *)&local_68[4] = v22;
            if (v18 != 0) {
                v24 = 0;
                for (;;) {
                    v25 = v23 + v24;
                    *(uint32_u *)&local_c4[12] = v24;
                    if (v25 < a1->f0x4_32) {
                        v26 = ((struct class_1461ecda0 *)(*(ptr_u *)(a1->f0x8_64 + ((uint64_t)v25 << 3))));
                    } else {
                        v26 = NULL;
                    }
                    v27 = sub_140f7d260(a2, ((struct s_140f7d260_1 *)(local_c4)), v26);
                    v28 = a1->f0x4_32;
                    if (v25 < v28) {
                        v29 = v25;
                    } else {
                        a1->f0x4_32 = v28 + 1;
                        v29 = v28;
                    }
                    *(uint64_u *)(a1->f0x8_64 + ((uint64_t)v29 << 3)) = v27;
                    if (v25 < a1->f0x14_32) {
                        v30 = ((struct class_1461ecda0 *)(*(ptr_u *)(a1->f0x18_64 + ((uint64_t)v25 << 3))));
                    } else {
                        v30 = NULL;
                    }
                    v31 = sub_140f7d260(a2, ((struct s_140f7d260_1 *)(local_68)), v30);
                    v32 = a1->f0x14_32;
                    v21 = a1->f0x18_64;
                    if (v25 < v32) {
                        v33 = v25;
                    } else {
                        a1->f0x14_32 = v32 + 1;
                        v33 = v32;
                    }
                    v34 = (uint32_t)v24 + 1;
                    *(uint64_u *)(v21 + ((uint64_t)v33 << 3)) = v31;
                    if (__builtin_expect(!!(*(uint32_u *)&local_c4[28] == v34), 0)) {
                        v19 = v34;
                        break;
                    }
                    v24 = v34;
                }
            } else {
                v35 = 0;
                v21 = a1->f0x4_32;
                do {
                    v36 = v23 + v35;
                    *(uint32_u *)&local_c4[12] = v35;
                    if (v36 < (uint32_t)v21) {
                        v37 = ((struct class_1461ecda0 *)(*(ptr_u *)(a1->f0x8_64 + ((uint64_t)v36 << 3))));
                    } else {
                        v37 = NULL;
                    }
                    v38 = sub_140f7d260(a2, ((struct s_140f7d260_1 *)(local_c4)), v37);
                    v39 = a1->f0x4_32;
                    if (v36 < v39) {
                        v40 = v36;
                        v21 = v39;
                    } else {
                        v41 = v39 + 1;
                        a1->f0x4_32 = v41;
                        v40 = v39;
                        v21 = v41;
                    }
                    *(uint64_u *)(a1->f0x8_64 + (v40 << 3)) = v38;
                    v42 = a1->f0x14_32;
                    v43 = (void *)a1->f0x18_64;
                    v44 = *(uint64_u *)(a1->f0x8_64 + ((uint64_t)v36 << 3));
                    if (v36 < v42) {
                        v45 = v36;
                    } else {
                        a1->f0x14_32 = v42 + 1;
                        v45 = v42;
                    }
                    v46 = (uint32_t)v35 + 1;
                    *(uint64_u *)(((char *)(v43)) + (v45 << 3)) = v44;
                    v35 = v46;
                } while (*(uint32_u *)&local_c4[28] != v46);
                v19 = v46;
            }
            v47 = v22 + 1;
            v22 = v47;
            v23 = (uint32_t)v23 + v19;
        } while (v22 != v11);
        v9 = a2->f0x3e_8;
    }
    v48 = a2->f0xe_8;
    *(ptr_u *)&local_c4[36] = a2;
    *(uint64_u *)&local_98[40] = v11;
    if (v48 <= -1) {
        if (v9 == 3) {
            v49 = 1;
        } else {
            v49 = a2->f0x3c_16;
        }
        v50 = (uint64_t)(v9 == 2) * 5 + 1;
        v51 = v49 / v50;
        if (a1->f0x20_32 == 0) {
            v52 = a2->f0x42_8 * (uint32_t)v51;
            if (v52 != 0) {
                v53 = (void *)sub_144d9c140(8, v52 << 3);
                v54 = a1->f0x24_32;
                if (v54 != 0) {
                    memcpy(v53, ((void *)(a1->f0x28_64)), (uint64_t)v54 << 3);
                    a2 = ((struct class_1461ecdb0 *)(*(ptr_u *)&local_c4[36]));
                }
                v21 = a1->f0x28_64;
                if (v21 != 0) {
                    sub_144d9c130(v21);
                    a2 = ((struct class_1461ecdb0 *)(*(ptr_u *)&local_c4[36]));
                    v21 = __clobbered_rcx;
                }
                a1->f0x28_64 = (uint64_t)v53;
                a1->f0x20_32 = v52;
                v9 = a2->f0x3e_8;
            }
        }
        v55 = *(uint128_u *)local_c4;
        v56 = (v21 & 0xffffffffffffff00) | *(uint8_t *)&local_c4[26];
        v57 = v9 == 2;
        *(uint128_u *)&local_98[12] = *(uint128_u *)&local_c4[12];
        *(uint128_t *)local_98 = v55;
        v58 = sub_140cbf190(v56);
        v59 = *(uint32_u *)&local_98[40];
        *(uint8_t *)&local_98[26] = v58;
        if (v59 != 0 && v50 <= v49) {
            v60 = (uint64_t)v57 * 5 + 1;
            v61 = 0;
            v62 = 0;
            v63 = a1->f0x24_32;
            do {
                *(uint32_u *)&local_98[4] = v61;
                v64 = 0;
                do {
                    *(uint32_u *)&local_98[12] = v64;
                    *(uint32_u *)&local_98[16] = v60;
                    v65 = v62 + v64;
                    v66 = (uint32_t)v65;
                    if ((uint32_t)v65 < v63) {
                        v67 = ((struct s_1406eb740_2 *)(*(ptr_u *)(a1->f0x28_64 + (v66 << 3))));
                    } else {
                        v67 = NULL;
                    }
                    v68 = sub_141647220(((struct class_1461ecdb0 *)(*(uint64_u *)&local_c4[36])), ((struct s_140f7d260_1 *)(local_98)), v67);
                    v69 = a1->f0x24_32;
                    if ((uint32_t)v65 < v69) {
                        v63 = v69;
                    } else {
                        v70 = v69 + 1;
                        a1->f0x24_32 = v70;
                        v66 = v69;
                        v63 = v70;
                    }
                    *(uint64_u *)(a1->f0x28_64 + ((uint64_t)(uint32_t)v66 << 3)) = v68;
                    v71 = v64 + 1;
                    v64 = v71;
                } while (v64 < v51);
                v72 = v61 + 1;
                v61 = v72;
                v62 = (uint32_t)(v65 + 1);
            } while (v61 != *(uint32_u *)&local_98[40]);
            v9 = *(uint8_t *)(*(uint64_u *)&local_c4[36] + 62);
        }
    }
    v73 = ((struct s_140cbeac0_33 *)(*(ptr_u *)&local_c4[36]));
    if (__builtin_expect(!!(v9 == 2), 0)) {
        *(uint8_t *)&local_c4[25] = 9;
        *(uint32_u *)&local_c4[4] = 0;
        *(uint32_u *)&local_c4[8] = v73->f0x42_8;
        v74 = *(uint32_u *)local_c4;
        v75 = *(uint16_u *)&local_c4[26];
        v76 = *(uint64_u *)&local_c4[12];
        v77 = *(uint32_u *)&local_c4[20];
        v78 = *(uint8_t *)&local_c4[25];
        *(uint8_t *)&local_98[24] = *(uint8_t *)&local_c4[24];
        v79 = *(uint32_u *)&local_c4[4];
        *(uint32_u *)local_98 = v74;
        v80 = *(uint32_u *)&local_c4[8];
        *(uint64_u *)&local_98[12] = v76;
        *(uint32_u *)&local_98[20] = v77;
        *(uint8_t *)&local_98[25] = v78;
        *(uint16_u *)&local_98[26] = v75;
        *(uint32_u *)&local_98[4] = v79;
        v81 = *(uint32_u *)&local_c4[12];
        *(uint32_u *)&local_98[8] = v80;
        *(uint32_u *)&local_98[12] = v81;
        *(uint8_t *)&local_98[25] = 6;
        if (__builtin_expect(!!(a1->f0x30_32 == 0), 0)) {
            v82 = *(uint32_u *)&local_c4[28];
            if (v82 >= 6) {
                sub_140fdaec0(((struct s_14065f9a0_0 *)(((char *)((void *)a1)) + 48)), mulhi_u32(v82, 0x2aaaaaab));
            }
            v83 = mulhi_u32(v82, 0x2aaaaaab) * *(uint32_u *)&local_98[40];
            if (a1->f0x40_32 < v83) {
                sub_140fdaec0(((struct s_14065f9a0_0 *)(((char *)((void *)a1)) + 64)), v83);
            }
        }
        if (*(uint32_u *)&local_c4[28] != 0) {
            v84 = *(uint32_u *)&local_c4[28];
            v85 = *(uint32_u *)&local_98[40];
            *(uint64_u *)&local_c4[28] = 0;
            v86 = 0;
            do {
                v87 = v86 / 6;
                *(uint32_u *)&local_c4[12] = v87;
                *(uint32_u *)&local_c4[16] = 1;
                *(uint8_t *)&local_c4[25] = 9;
                if (v86 >= a1->f0x34_32) {
                    v88 = NULL;
                } else {
                    v88 = ((struct class_1461ecda0 *)(*(ptr_u *)(a1->f0x38_64 + (v87 << 3))));
                }
                v89 = sub_140f7d260(((struct class_1461ecdb0 *)(*(uint64_u *)&local_c4[36])), ((struct s_140f7d260_1 *)(local_c4)), v88);
                v90 = a1->f0x34_32;
                v91 = (void *)a1->f0x38_64;
                if (v86 >= v90) {
                    a1->f0x34_32 = v90 + 1;
                    v87 = v90;
                }
                v92 = *(uint32_u *)&local_98[40];
                *(uint64_u *)(((char *)(v91)) + (v87 << 3)) = v89;
                if (v92 == 0) goto continue_b90;
                v93 = a1->f0x44_32;
                v94 = 0;
                v95 = *(uint64_u *)&local_c4[28];
                v96 = v85;
                do {
                    *(uint32_u *)&local_98[4] = v94;
                    *(uint32_u *)&local_98[8] = 1;
                    *(uint32_u *)&local_98[12] = v86;
                    *(uint32_u *)&local_98[16] = 6;
                    if (v95 >= v93) {
                        v97 = NULL;
                    } else {
                        v97 = ((struct class_1461ecda0 *)(*(ptr_u *)(a1->f0x48_64 + (v95 << 3))));
                    }
                    v98 = sub_140f7d260(((struct class_1461ecdb0 *)(*(uint64_u *)&local_c4[36])), ((struct s_140f7d260_1 *)(local_98)), v97);
                    v99 = a1->f0x44_32;
                    if (v95 >= v99) {
                        v100 = v99 + 1;
                        a1->f0x44_32 = v100;
                        v101 = v99;
                        v93 = v100;
                    } else {
                        v101 = v95;
                        v93 = v99;
                    }
                    *(uint64_u *)(a1->f0x48_64 + (v101 << 3)) = v98;
                    v94 = v94 + 1;
                    v95 = v95 + 1;
                    v96 = v96 - 1;
                } while (v96 != 0);
            continue_b90:
                *(uint64_u *)&local_c4[28] = *(uint64_u *)&local_c4[28] + 1;
                v86 = v86 + 6;
            } while (v86 < v84);
        }
        v73 = ((struct s_140cbeac0_33 *)(*(ptr_u *)&local_c4[36]));
    }
    v102 = v73->f0x38_64;
    a1->f0x56_64 = v73->f0x3e_64;
    a1->f0x50_64 = v102;
    return;
}

int32_t sub_140cbf190(uint32_t a1)
{
    uint64_t v1;

    v1 = a1;
    if ((uint8_t)a1 > 71) {
        if ((uint8_t)a1 > 90) {
            if ((uint8_t)a1 > 121) {
                if (__builtin_expect(!!((uint8_t)a1 == 122), 0)) {
                    v1 = (v1 & 0xffffffffffffff00) | 121;
                } else if ((uint8_t)a1 == 124) {
                    return (v1 & 0xffffffffffffff00) | 123;
                }
            } else {
                if ((uint8_t)a1 == 91) {
                    return (v1 & 0xffffffffffffff00) | 87;
                }
                if ((uint8_t)a1 == 99) {
                    return (v1 & 0xffffffffffffff00) | 98;
                }
            }
        } else {
            if (__builtin_expect(!!((uint8_t)a1 == 72), 0)) {
                return (v1 & 0xffffffffffffff00) | 71;
            }
            if ((uint8_t)a1 == 75) {
                return (v1 & 0xffffffffffffff00) | 74;
            }
            if (__builtin_expect(!!((uint8_t)a1 == 78), 1)) {
                return (v1 & 0xffffffffffffff00) | 77;
            }
        }
    } else if ((uint8_t)a1 == 29) {
        return (v1 & 0xffffffffffffff00) | 28;
    }
    return v1;
}

void sub_140cbf1f0(void)
{
    struct s_140cbf1f0_32 *v1;
    uint16_t v2;
    struct s_1406eb740_2 *v3;
    struct s_1406eb740_0 *v4;
    uint64_t v5, v7, v10;
    uint32_t v6, v12, v13, v14;
    void *v8, *v9, *v11, *v15;
    uint8_t local_34[12];

    v1 = (struct s_140cbf1f0_32 *)sub_141adcc20(((void *)("vehicle_deform")), 0);
    *(ptr_u *)&g_1490a07c8 = v1;
    if (v1 != NULL) {
        *(uint16_u *)&g_1490a07d2 = (uint16_t)sub_1408e8930(0x4c5fee6c, 0);
        *(uint16_u *)&g_1490a07d4 = (uint16_t)sub_1408e8930(0x9e744091, 1);
        *(uint8_t *)&g_1490a07d0 = (uint8_t)sub_144f28cd0(((void *)(v1->f0xc80_64)), v1->f0xcf8_16, 0xdc6dcda9);
        *(uint16_u *)&g_1490a07d6 = (uint16_t)((int32_t (*)(FD_ANYARGS))sub_1408e8930)(0xd7b1754f, 0, 169);
        *(uint16_u *)&g_1490a07d8 = (uint16_t)sub_1408e8930(0xdac855d8, 1);
    }
    *(uint32_u *)&g_1490a07c0 = 0;
    *(uint32_u *)&g_14909fa08 = 0;
    *(uint32_u *)&g_14909fa00 = 0;
    *(uint32_u *)&g_1490a07b8 = 0;
    *(uint32_u *)&g_1490a07b0 = 0;
    *(v256_u *)&g_14909f860 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1490a0610 = v256(0, 0, 0, 0);
    *(uint16_u *)&g_14909ec38 = (uint16_t)sub_1408e8930(0xcccef63a, 0);
    *(uint16_u *)&g_14909ec3a = (uint16_t)sub_1408e8930(0x775b6ffd, 0);
    v2 = (uint32_t)sub_144d9f3c0(2) >> 3;
    *(uint64_u *)&g_14909ec40 = ((uint64_u)(sub_1406ebaa0(0x60000, v2, 1, 0, 136, 0, 255, 2, 0)));
    *(uint64_u *)&g_14909ec48 = ((uint64_u)(sub_1406ebaa0(0x18040, v2, 1, 0, 136, 0, 255, 2, 0)));
    v3 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14909ec50));
    v4 = ((struct class_1461e0350 *)(*(ptr_u *)&g_14909ec40));
    *(uint64_u *)local_34 = 0xffffffff00000000;
    *(uint32_u *)&local_34[8] = 0;
    *(uint64_u *)&g_14909ec50 = ((uint64_u)(sub_1406eb740(v4, ((struct s_14005d3e0_1 *)(local_34)), v3)));
    *(uint64_u *)local_34 = 0xffffffff00000000;
    *(uint32_u *)&local_34[8] = 0;
    *(uint64_u *)&g_14909ec58 = ((uint64_u)(sub_1406eb740(((struct class_1461e0350 *)(*(uint64_u *)&g_14909ec48)), ((struct s_14005d3e0_1 *)(local_34)), ((struct s_1406eb740_2 *)(*(uint64_u *)&g_14909ec58)))));
    v5 = *(uint64_u *)&g_14909ec08;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    *(uint64_u *)&g_14909ec08 = 0;
    *(uint32_u *)&g_14909ec10 = 0;
    sub_145cb4fb0();
    v6 = 32;
    do {
        v8 = *(ptr_u *)&g_14909ec08;
        v7 = *(uint16_u *)&g_14909ec10;
        *(uint16_u *)&g_14909ec10 = v7 + 1;
        v9 = ((char *)(v8)) + v7 * 24;
        *(uint128_u *)(((char *)(v9)) + 8) = 0;
        *(uint32_u *)v9 = 0xffffffff;
        v6 = v6 - 1;
    } while (v6 != 0);
    v10 = *(uint64_u *)&g_14909ec18;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    *(uint64_u *)&g_14909ec18 = 0;
    *(uint32_u *)&g_14909ec20 = 0;
    sub_141f90250();
    v11 = *(ptr_u *)&g_14909ec18;
    v12 = *(uint16_u *)&g_14909ec20;
    v13 = 0;
    do {
        v14 = v12 + 1;
        v15 = ((char *)(v11)) + ((uint32_t)(uint16_t)v12 << 4);
        *(uint32_u *)v15 = v13;
        *(uint32_u *)(((char *)(v15)) + 4) = 0xffffffff;
        *(uint64_u *)(((char *)(v15)) + 8) = 0;
        v12 = v14;
        v13 = v13 + 1536;
    } while (v13 != 0x60000);
    *(uint16_u *)&g_14909ec20 = v14;
    return;
}

void sub_140cbf490(void)
{
    v256_t v1, v3, v9;
    uint16_t v2, v4, v5, v6, v8, v10;
    uint8_t v7;
    uint8_t local_4c[68];

    sub_145d5cfa0();
    if (*(uint16_u *)&g_146b4d70c == 511) {
        v1 = *(v256_t *)&g_146171ee0;
        *(uint32_u *)local_4c = 0;
        *(uint8_t *)&local_4c[4] = 0;
        *(uint64_u *)&local_4c[53] = 0xf010102010102;
        *(uint32_u *)&local_4c[61] = 0x2010102;
        *(uint16_u *)&local_4c[65] = 257;
        *(uint8_t *)&local_4c[67] = 15;
        *(uint8_t *)&local_4c[1] = 1;
        *(v256_u *)&local_4c[5] = v1;
        *(uint64_u *)&local_4c[37] = 0x10102010102;
        *(uint64_u *)&local_4c[45] = 0xf010102010102;
        v2 = (uint16_t)sub_141819250(((struct s_1400df830_33 *)(local_4c)));
        *(uint16_u *)&g_148769b60 = v2;
        *(uint16_u *)&g_146b4d70c = v2;
        *(uint16_u *)&g_148769b66 = v2;
    }
    if (*(uint16_u *)&g_146b4d70a == 511) {
        v3 = *(v256_t *)&g_146171f20;
        *(uint32_u *)local_4c = 0;
        *(uint8_t *)&local_4c[4] = 0;
        *(uint64_u *)&local_4c[53] = 0xf010102010102;
        *(uint32_u *)&local_4c[61] = 0x2010102;
        *(uint16_u *)&local_4c[65] = 257;
        *(uint8_t *)&local_4c[67] = 15;
        *(uint8_t *)&local_4c[1] = 1;
        *(v256_u *)&local_4c[5] = v3;
        *(uint64_u *)&local_4c[37] = 0x10102010102;
        *(uint64_u *)&local_4c[45] = 0xf010102010102;
        v4 = (uint16_t)sub_141819250(((struct s_1400df830_33 *)(local_4c)));
        *(uint16_u *)&g_148769b6c = v4;
        *(uint16_u *)&g_146b4d70a = v4;
        *(uint16_u *)&g_148769b72 = v4;
    }
    v5 = *(uint16_u *)&g_148769b78;
    v6 = *(uint16_u *)&g_146b4d70e;
    *(uint16_u *)&g_148769b62 = v5;
    *(uint16_u *)&g_148769b68 = v5;
    *(uint16_u *)&g_148769b6e = v5;
    *(uint16_u *)&g_148769b74 = v5;
    v7 = *(uint8_t *)&g_146ba7c44;
    *(uint8_t *)&g_148769b6a = v7;
    *(uint8_t *)&g_148769b76 = v7;
    v8 = *(uint16_u *)&g_146b4d710;
    if (((v8 == 511) | (v6 == 511)) == 1) {
        v9 = *(v256_t *)&g_146164d00;
        *(uint32_u *)local_4c = 0;
        *(uint8_t *)&local_4c[4] = 0;
        *(uint64_u *)&local_4c[37] = 0xf010102010102;
        *(uint64_u *)&local_4c[45] = 0xf010102010102;
        *(uint64_u *)&local_4c[53] = 0xf010102010102;
        *(uint32_u *)&local_4c[61] = 0x2010102;
        *(uint16_u *)&local_4c[65] = 257;
        *(uint8_t *)&local_4c[67] = 15;
        *(uint8_t *)&local_4c[1] = 1;
        *(v256_u *)&local_4c[5] = v9;
        if (v6 != 511) {
            v10 = v8;
        } else {
            *(uint16_u *)&g_146b4d70e = (uint16_t)sub_141819250(((struct s_1400df830_33 *)(local_4c)));
            v10 = *(uint16_u *)&g_146b4d710;
        }
        *(uint8_t *)&local_4c[43] = 3;
        if (v10 == 511) {
            *(uint16_u *)&g_146b4d710 = (uint16_t)sub_141819250(((struct s_1400df830_33 *)(local_4c)));
        }
    }
    if (*(uint16_u *)&g_146b4d712 == 511) {
        *(uint64_u *)&local_4c[14] = 0;
        *(uint16_u *)&local_4c[22] = 257;
        *(uint32_u *)local_4c = 0x1020000;
        *(uint64_u *)&local_4c[6] = 0x301010103010101;
        *(uint16_u *)&local_4c[4] = 0xff17;
        *(uint16_u *)&g_146b4d712 = (uint16_t)sub_1411bc610(((struct s_140001830_35 *)(local_4c)));
    }
    if (*(uint16_u *)&g_146b4d714 == 511) {
        *(uint16_u *)&local_4c[8] = 2049;
        *(uint32_u *)&local_4c[10] = 0x8010101;
        *(uint64_u *)&local_4c[14] = 0;
        *(uint16_u *)&local_4c[22] = 257;
        *(uint64_u *)local_4c = 0x101ffff00020101;
        *(uint16_u *)&g_146b4d714 = (uint16_t)sub_1411bc610(((struct s_140001830_35 *)(local_4c)));
    }
    if (*(uint16_u *)&g_146b4d716 == 511) {
        *(uint8_t *)&local_4c[4] = 0;
        *(uint32_u *)local_4c = 0;
        *(uint64_u *)&local_4c[37] = 0xf010102010102;
        *(uint64_u *)&local_4c[45] = 0xf010102010102;
        *(uint64_u *)&local_4c[53] = 0xf010102010102;
        *(uint32_u *)&local_4c[61] = 0x2010102;
        *(uint16_u *)&local_4c[65] = 257;
        *(uint8_t *)&local_4c[67] = 15;
        *(v256_u *)&local_4c[5] = v256(0xf010102010102, 0xf010102010102, 0xf010102010102, 0xf010102010102);
        *(uint16_u *)&g_146b4d716 = (uint16_t)sub_141819250(((struct s_1400df830_33 *)(local_4c)));
    }
    sub_145d5d090(); return;
}

uint64_t sub_140cbf750(struct s_140cbf750_0 *a1)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm6;
    uint32_t v1, v4;
    uint64_t v2, v3, v6, v7, v8, v9, v10, v11;
    uint8_t v5;
    uint8_t local_1098[3072];
    uint8_t local_498[1024];
    uint8_t local_98[8];
    uint8_t local_90[37];
    uint128_t local_68;
    uint8_t local_56[14];
    uint128_t local_48;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = rsi;
    local_28 = rdi;
    local_30 = rbx;
    local_48 = xmm6;
    v1 = (uint32_t)sub_145b851d0(((struct s_140003730_35 *)(a1->f0x18_64)));
    if (v1 == 4) {
        __chkstk();
        v2 = (uint64_t)local_1098;
        v3 = (uint64_t)local_1098;
        v4 = 8;
        v5 = 10;
    } else if (v1 != 2) {
        v6 = v1 << 8;
        __chkstk();
        v2 = (uint64_t)local_98 - v6;
        v3 = v2;
        v4 = 2;
        v5 = 54;
    } else {
        __chkstk();
        v2 = (uint64_t)local_498;
        v3 = (uint64_t)local_498;
        v4 = 4;
        v5 = 34;
    }
    v7 = v2 - 32;
    sub_141d97090(((void *)(v3)), a1);
    *(uint64_u *)local_90 = v3;
    *(uint64_u *)&local_90[8] = (v1 * v4) << 7;
    *(uint128_u *)&local_90[16] = 0;
    *(uint64_u *)&local_90[29] = 0;
    *(uint8_t *)v7 = 255;
    v8 = v2 - 16;
    *(uint8_t *)v8 = 0;
    v9 = v2 - 24;
    *(uint32_u *)v9 = 1;
    v10 = v2 - 40;
    *(uint8_t *)v10 = 0;
    v11 = v2 - 48;
    *(uint32_u *)v11 = 1;
    sub_14501f4a0(((struct s_1403441f0_0 *)(local_56)), v5, 128, 1, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48));
    local_68 = 0;
    *(uint128_u *)v8 = 0;
    *(ptr_u *)v9 = &local_68;
    *(uint8_t *)v7 = 0;
    *(ptr_u *)v11 = local_90;
    *(uint32_u *)v10 = 8;
    return sub_145204e60(0, ((struct s_140164db0_1 *)(local_56)), 0, 2, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48), __unset(stack_50));
}

void sub_140cbf8a0(void)
{
    uint64_t v1, v4;
    uint32_t v2, v6;
    struct s_140cbf8a0_32 *v3;
    void *v5;

    v1 = *(uint64_u *)&g_148527dc8;
    *(uint8_t *)&g_148527e02 = 1;
    *(uint64_u *)&g_148527c40 = 0;
    *(uint64_u *)(((char *)((void *)&g_148527c40)) + 8) = 0xbf800000;
    *(uint64_u *)&g_148527c50 = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)&g_148527c50)) + 8) = 0;
    *(uint64_u *)&g_148527c60 = 0xbf800000;
    *(uint64_u *)(((char *)((void *)&g_148527c60)) + 8) = 0xbf80000000000000;
    *(uint128_t *)&g_148527c70 = 0;
    *(uint64_u *)&g_148527c80 = 0;
    *(uint64_u *)(((char *)((void *)&g_148527c80)) + 8) = 0x3f800000;
    *(uint64_u *)&g_148527c90 = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)&g_148527c90)) + 8) = 0;
    *(uint64_u *)&g_148527ca0 = 0x3f800000;
    *(uint64_u *)(((char *)((void *)&g_148527ca0)) + 8) = 0x3f80000000000000;
    *(uint128_t *)&g_148527cb0 = 0;
    *(uint64_u *)&g_148527cc0 = 0x3f800000;
    *(uint64_u *)(((char *)((void *)&g_148527cc0)) + 8) = 0x3f80000000000000;
    *(uint64_u *)&g_148527cd0 = 0;
    *(uint64_u *)(((char *)((void *)&g_148527cd0)) + 8) = 0xbf800000;
    *(uint64_u *)&g_148527ce0 = 0xbf80000000000000;
    *(uint64_u *)(((char *)((void *)&g_148527ce0)) + 8) = 0;
    *(uint128_t *)&g_148527cf0 = 0;
    *(uint64_u *)&g_148527d00 = 0x3f800000;
    *(uint64_u *)(((char *)((void *)&g_148527d00)) + 8) = 0x3f80000000000000;
    *(uint64_u *)&g_148527d10 = 0;
    *(uint64_u *)(((char *)((void *)&g_148527d10)) + 8) = 0x3f800000;
    *(uint64_u *)&g_148527d20 = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)&g_148527d20)) + 8) = 0;
    *(uint128_t *)&g_148527d30 = 0;
    *(uint64_u *)&g_148527d40 = 0x3f800000;
    *(uint64_u *)(((char *)((void *)&g_148527d40)) + 8) = 0x3f80000000000000;
    *(uint64_u *)&g_148527d50 = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)&g_148527d50)) + 8) = 0;
    *(uint64_u *)&g_148527d60 = 0;
    *(uint64_u *)(((char *)((void *)&g_148527d60)) + 8) = 0xbf800000;
    *(uint128_t *)&g_148527d70 = 0;
    *(uint64_u *)&g_148527d80 = 0xbf800000;
    *(uint64_u *)(((char *)((void *)&g_148527d80)) + 8) = 0xbf80000000000000;
    *(uint64_u *)&g_148527d90 = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)&g_148527d90)) + 8) = 0;
    *(uint64_u *)&g_148527da0 = 0;
    *(uint64_u *)(((char *)((void *)&g_148527da0)) + 8) = 0x3f800000;
    *(uint128_t *)&g_148527db0 = 0;
    if (v1 == 0) {
        v2 = (uint32_t)(uint8_t)sub_145154180() + 3;
        v3 = (struct s_140cbf8a0_32 *)sub_145b285f0(8193, 8193, 8200, 8196, 0, v2, 0);
        *(ptr_u *)&g_148527dc8 = v3;
        v3->f0x108_32 = 1536;
        v3->f0xe9_8 = 1;
        v3->f0x119_16 = 259;
        v3->f0x11b_8 = 1;
        v3->f0xee_8 = 1;
        if ((uint8_t)sub_145154180() != 0) {
            v3->f0xea_8 = 1;
            v3->f0x118_8 = 2;
        }
        v4 = sub_145154180();
        v5 = (void *)v3->f0x88_64;
        v6 = (uint32_t)(uint8_t)v4 + 1;
        *(uint32_u *)(((char *)(v5)) + ((uint64_t)v6 << 2)) = 256;
        v3->f0x11c_8 = (uint32_t)1 << ((uint8_t)v6 & 0x1f);
        *(uint32_u *)(((char *)(v5)) + ((uint64_t)(uint8_t)sub_145154180() << 2) + 8) = 64;
        v3->f0x11d_8 = 1;
        sub_145ed7b90();
        sub_145ed7b80(((void *)(*(uint64_u *)&g_148527dc8)), 0, 1407);
        sub_145ed7b80(((void *)(*(uint64_u *)&g_148527dc8)), 1, 129);
        sub_145ed7b80(((void *)(*(uint64_u *)&g_148527dc8)), 2, 123);
        sub_145ed7b80(((void *)(*(uint64_u *)&g_148527dc8)), 3, 124);
        sub_145ed7b80(((void *)(*(uint64_u *)&g_148527dc8)), 4, 128);
        sub_145ed7b80(((void *)(*(uint64_u *)&g_148527dc8)), 5, 1407);
        sub_145ed7b80(((void *)(*(uint64_u *)&g_148527dc8)), 6, 1407);
        sub_145ed7b80(((void *)(*(uint64_u *)&g_148527dc8)), 7, 1407);
        sub_145ed7b80(((void *)(*(uint64_u *)&g_148527dc8)), 8, 1407);
        sub_145ed7b80(((void *)(*(uint64_u *)&g_148527dc8)), 9, 126);
        sub_145ed7b80(((void *)(*(uint64_u *)&g_148527dc8)), 10, 125);
        sub_145ed7b80(((void *)(*(uint64_u *)&g_148527dc8)), 11, 1407);
        sub_145ed7b80(((void *)(*(uint64_u *)&g_148527dc8)), 12, 127);
        sub_145ed7b80(((void *)(*(uint64_u *)&g_148527dc8)), 13, 1407);
        sub_145ed7b80(((void *)(*(uint64_u *)&g_148527dc8)), 14, 1407);
    }
    sub_145c13630(); return;
}

void sub_140cbfbf0(void *a1, void *a2)
{
    uint32_t v1, v10, v12, v14, v21, v22;
    int32_t v2;
    uint64_t v3, v5, v8, v15, v17, v24;
    v256_t v4, v6, v7, v9;
    uint8_t v11;
    void *v13, *v16, *v20, *v23;
    struct s_140cbfbf0_32 *v18, *v19;
    struct s_140cbfbf0_33 *v25;

    v1 = *(uint32_u *)&g_148d3bd50;
    if (v1 == 0) {
        v2 = (uint32_t)sub_1400f6200(10);
        *(uint32_u *)&g_148d3bd50 = v2;
        v3 = sub_144f97130(v2 > -1 ? (uint64_t)(uint32_t)v2 << 3 : 0xffffffffffffffff);
        *(uint64_u *)&g_148d3bd48 = v3;
        if (__builtin_expect(!!(v2 != 0), 0)) {
            v4 = concat256_128(__clobbered_ymm3h, __clobbered_xmm3);
            v5 = ((uint64_t)(uint32_t)v2 + 3) & 0xfffffffffffffffc;
            v6 = zext256_64((uint64_t)(uint32_t)v2 - 1);
            v7 = xor256(v_shuffle64x4(v6, v6, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v8 = 0;
            do {
                v9 = xor256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v8), zext256_64(v8), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v7), v_eq32x8(v4, v4));
                __unknown("unlifted vpmaskmovq mem=rw",   v3,   v8,   0,   trunc128_256(v9),   0,   extract128_256(v9, 128));
                v8 = v8 + 4;
            } while (v5 != v8);
        }
        *(uint8_t *)&g_148d3bd5f = 1;
        v10 = v2;
        v11 = 0;
    } else {
        v10 = v1;
        v11 = *(uint8_t *)&g_148d3bd5f == 0;
    }
    v12 = *(uint32_u *)&g_148d3bd58 + 1;
    *(uint32_u *)&g_148d3bd58 = v12;
    if (v12 != v10 || v11 != 0) {
        v13 = *(ptr_u *)&g_148d3bd48;
    } else {
        v14 = (uint32_t)sub_1400f6200(v10);
        v15 = (uint64_t)v14 << 3;
        v13 = (void *)sub_144f97130((int32_t)v14 > -1 ? v15 : 0xffffffffffffffff);
        memset(v13, 0, v15);
        v16 = *(ptr_u *)&g_148d3bd48;
        if (v10 != 0) {
            v17 = 0;
            do {
                v18 = ((struct s_140cbfbf0_32 *)(*(ptr_u *)(((char *)(v16)) + (v17 << 3))));
                while (v18 != NULL) {
                    v19 = (struct s_140cbfbf0_32 *)v18->f0x8_64;
                    v20 = ((char *)(v13)) + ((uint64_t)(v18->f0x0_32 % v14) << 3);
                    v18->f0x8_64 = *(uint64_u *)v20;
                    *(ptr_u *)v20 = v18;
                    v18 = v19;
                }
                v17 = v17 + 1;
            } while (v17 != v10);
        }
        *(uint32_u *)&g_148d3bd50 = v14;
        if (v16 == NULL) {
            v21 = v14;
        } else {
            sub_144d9c130(((uint64_t)(v16)));
            v21 = *(uint32_u *)&g_148d3bd50;
        }
        *(ptr_u *)&g_148d3bd48 = v13;
        v10 = v21;
    }
    v22 = *(uint32_u *)a1;
    v23 = ((char *)(v13)) + ((uint64_t)(v22 % v10) << 3);
    v24 = *(uint64_u *)v23;
    v25 = (struct s_140cbfbf0_33 *)sub_144f97130(16);
    if (v25 != NULL) {
        v25->f0x0_32 = v22;
        v25->f0x4_16 = *(uint16_u *)a2;
        v25->f0x8_64 = v24;
    }
    *(ptr_u *)v23 = v25;
    return;
}

void sub_140cbfdc0(void)
{
    v256_t v1;
    uint64_t v2, v4, v5;
    uint8_t v3;
    uint8_t local_88[83];
    uint8_t local_35[53];

    v1 = *(v256_u *)&g_146471620;
    *(v256_u *)&local_88[50] = *(v256_u *)&g_146471632;
    *(v256_u *)&local_88[32] = v1;
    *(uint8_t *)&local_88[82] = 1;
    v2 = 0;
    v3 = 41;
    do {
        v4 = (uint64_t)local_88 + v2;
        *(uint8_t *)(v4 + 83) = *(uint8_t *)(v4 + 32) + v3;
        v2 = v2 + 1;
        v3 = v3 - 1;
    } while (v2 != 50);
    sub_145704bf0(local_35);
    if (*(uint8_t *)&local_88[82] == 1) {
        v5 = 0xffffffffffffffce;
        do {
            *(uint8_t *)(local_88 + v5 + 133) = 0;
            v5 = v5 + 1;
        } while (v5 != 0);
    }
    return;
}

uint64_t sub_140cbfe40(void)
{
    uint64_t v1, v2, v4, v6;
    uint16_t v3, v7, v8;
    v256_t v5;
    struct s_140cbfe40_32 *v9;
    uint8_t local_94[16];
    uint8_t local_84[24];
    uint8_t local_6c[68];

    sub_14200ce20();
    *(uint32_u *)&g_146add8d8 = 0xffffffff;
    *(uint32_u *)&g_146add8dc = 0xffffffff;
    *(uint8_t *)&g_14849fb80 = 1;
    *(uint64_u *)&g_14849fb68 = 0;
    *(uint64_u *)&g_14849fb70 = 0;
    *(uint32_u *)&g_14849fdd8 = 0;
    *(uint64_u *)&local_84[3] = 0x108010101ffff00;
    *(uint16_u *)&local_84[11] = 257;
    *(uint8_t *)&local_84[13] = 8;
    *(uint64_u *)&local_84[14] = 0;
    *(uint16_u *)&local_84[22] = 257;
    *(uint16_u *)local_84 = 0;
    *(uint8_t *)&local_84[2] = 2;
    v1 = sub_1411bc610(((struct s_140001830_35 *)(local_84)));
    *(uint16_u *)local_84 = 257;
    *(uint16_u *)&g_14849fdea = v1;
    *(uint8_t *)&local_84[2] = 8;
    v2 = sub_1411bc610(((struct s_140001830_35 *)(local_84)));
    v3 = *(uint16_u *)&g_1484a35a0;
    *(uint16_u *)&g_14849fdec = v2;
    *(uint16_u *)local_94 = 515;
    *(uint8_t *)&local_94[2] = 1;
    *(uint64_u *)&local_94[3] = 0;
    *(uint8_t *)&local_94[11] = 0;
    *(uint32_u *)&local_94[12] = 257;
    *(uint16_u *)&g_14849fdee = v3;
    *(uint8_t *)&g_14849fddc = (uint8_t)sub_1411bc650(((struct s_1411bcd00_0 *)(local_94)));
    *(uint8_t *)&local_94[1] = 3;
    *(uint8_t *)&g_14849fddd = (uint8_t)sub_1411bc650(((struct s_1411bcd00_0 *)(local_94)));
    *(uint8_t *)&local_94[1] = 1;
    v4 = sub_1411bc650(((struct s_1411bcd00_0 *)(local_94)));
    v5 = *(v256_t *)&g_14616d940;
    *(uint8_t *)&g_14849fdde = v4;
    *(uint8_t *)&local_6c[4] = 0;
    *(uint32_u *)local_6c = 0;
    *(uint64_u *)&local_6c[37] = 0xf010102010102;
    *(uint64_u *)&local_6c[45] = 0xf010102010102;
    *(uint64_u *)&local_6c[53] = 0xf010102010102;
    *(uint32_u *)&local_6c[61] = 0x2010102;
    *(uint16_u *)&local_6c[65] = 257;
    *(uint8_t *)&local_6c[67] = 15;
    *(v256_u *)&local_6c[5] = v5;
    *(uint16_u *)&g_14849fde0 = (uint16_t)sub_141819250(((struct s_1400df830_33 *)(local_6c)));
    *(uint8_t *)&local_6c[11] = 0;
    *(uint16_u *)&g_14849fde2 = (uint16_t)sub_141819250(((struct s_1400df830_33 *)(local_6c)));
    *(uint8_t *)&local_6c[11] = 0;
    *(uint16_u *)&g_14849fde4 = (uint16_t)sub_141819250(((struct s_1400df830_33 *)(local_6c)));
    *(uint8_t *)&local_6c[11] = 0;
    v6 = sub_141819250(((struct s_1400df830_33 *)(local_6c)));
    v7 = *(uint16_u *)&g_14849fde2;
    *(uint16_u *)&g_14849fde6 = v6;
    *(uint16_u *)&g_14849fde8 = v7;
    ((void (*)(FD_ANYARGS))sub_14577b1c0)((uint8_t)v7);
    *(v256_u *)&g_14849fc30 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14849fc10 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14849fbf0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14849fbd0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14849fbb0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14849fb90 = v256(0, 0, 0, 0);
    memset(&g_14849c1a0, 0, 960);
    *(v256_u *)&g_14849c0e0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14849c100 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14849c120 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14849c140 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14849c160 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14849c180 = v256(0, 0, 0, 0);
    memset(&g_14849c620, 0, 960);
    *(v256_u *)&g_14849c560 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14849c580 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14849c5a0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14849c5c0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14849c5e0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14849c600 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14849fd10 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14849fd30 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14849fd50 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14849fd70 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14849fd90 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14849fdb0 = v256(0, 0, 0, 0);
    memset(&g_14849caa0, 0, 960);
    v8 = *(uint16_u *)&g_14849c0ba;
    *(uint32_u *)&g_14849c0d0 = 0;
    *(v256_u *)&g_14849c9e0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14849ca00 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14849ca20 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14849ca40 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14849ca60 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14849ca80 = v256(0, 0, 0, 0);
    if (v8 <= 127) {
        sub_14200d140(((struct s_140123730_33 *)(&g_14849c0b0)), 128, *(uint16_u *)&g_14849c0b8);
    }
    if (*(uint16_u *)&g_14849c0ca <= 127) {
        sub_14200d140(((struct s_140123730_33 *)(&g_14849c0c0)), 128, *(uint16_u *)&g_14849c0c8);
    }
    v9 = (struct s_140cbfe40_32 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    v9->f0x10_64 = 0;
    *(uint128_u *)v9 = 0;
    v9->f0x10_32 = 0x3ccccccd;
    v9->f0x14_8 = 1;
    *(ptr_u *)&g_1485644c8 = v9;
    sub_145d42a40(((struct s_140003fc0_0 *)(v9)));
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14327bf80)()));
}

void sub_140cc01c0(void)
{
    struct s_140715f40_0 *v1;
    uint64_t v2, v4, v5, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;
    int8_t v3;
    struct s_140cc01c0_32 *v6;
    uint16_t v7, v20;
    void *v8, *v21;
    struct s_140cc01c0_33 *v19;
    uint8_t local_188[40];
    uint8_t local_160[24];
    uint8_t local_148[22];
    uint8_t local_132[242];

    *(uint64_u *)&g_147665c90 = 0;
    v1 = (struct s_140715f40_0 *)sub_140643cd0();
    *(uint64_u *)local_148 = 0x3c403c323f2b3538;
    *(uint64_u *)&local_148[8] = 0x493b39353b45000a;
    *(uint64_u *)&local_148[13] = 0xdc0d50084b493b39;
    *(uint8_t *)&local_148[21] = 1;
    v2 = 0;
    v3 = 56;
    do {
        v4 = (uint64_t)local_188 + v2;
        *(uint8_t *)(v4 + 86) = *(uint8_t *)(v4 + 64) + v3;
        v2 = v2 + 1;
        v3 = v3 - 1;
    } while (v2 != 21);
    sub_140715f40(v1, local_132);
    if (*(uint8_t *)&local_148[21] == 1) {
        v5 = 0xffffffffffffffeb;
        do {
            *(uint8_t *)(local_188 + v5 + 107) = 0;
            v5 = v5 + 1;
        } while (v5 != 0);
    }
    *(uint64_u *)&g_147665c90 = ((uint64_u)(sub_141adcc20(((void *)("im")), 0)));
    sub_140704900(((struct s_1403667f0_0 *)(sub_140643cd0())));
    v6 = ((struct s_14036b6e0_35 *)(*(ptr_u *)&g_147665c90));
    v8 = (void *)v6->f0xc80_64;
    v7 = v6->f0xcf8_16;
    *(uint8_t *)&g_147665c28 = (uint8_t)sub_144f28cd0(v8, v7, 0x117d54a6);
    *(uint16_u *)&g_147665c2a = (uint16_t)((int32_t (*)(FD_ANYARGS))sub_1408e8930)(0x7e6fe9b6, 3, 166);
    *(uint16_u *)&g_147665c2c = (uint16_t)sub_1408e8930(0xaf0e111, 0);
    *(uint8_t *)&g_147665c50 = (uint8_t)sub_144f28cd0(v8, v7, 0x8cbea8c4);
    *(uint16_u *)&g_147665c52 = (uint16_t)((int32_t (*)(FD_ANYARGS))sub_1408e8930)(0x84e08dbc, 0, 196);
    v9 = 0;
    do {
        v10 = *(uint64_u *)(g_1462022f0 + v9);
        sub_144e4cc20(local_148, ((void *)("FastArrayMip%dOutputTexture%s")), 1, v10);
        v11 = sub_144fc21d0(local_148, 0);
        *(uint16_u *)(g_147665c30 + v9) = (uint16_t)sub_1408e8930((uint32_t)v11, 1);
        sub_144e4cc20(local_148, ((void *)("FastMip%dOutputTexture%s")), 1, v10);
        v12 = sub_144fc21d0(local_148, 0);
        *(uint16_u *)(g_147665c60 + v9) = (uint16_t)sub_1408e8930((uint32_t)v12, 1);
        sub_144e4cc20(local_148, ((void *)("FastArrayMip%dOutputTexture%s")), 2, v10);
        v13 = sub_144fc21d0(local_148, 0);
        *(uint16_u *)(g_147665c32 + v9) = (uint16_t)sub_1408e8930((uint32_t)v13, 1);
        sub_144e4cc20(local_148, ((void *)("FastMip%dOutputTexture%s")), 2, v10);
        v14 = sub_144fc21d0(local_148, 0);
        *(uint16_u *)(g_147665c62 + v9) = (uint16_t)sub_1408e8930((uint32_t)v14, 1);
        sub_144e4cc20(local_148, ((void *)("FastArrayMip%dOutputTexture%s")), 3, v10);
        v15 = sub_144fc21d0(local_148, 0);
        *(uint16_u *)(g_147665c34 + v9) = (uint16_t)sub_1408e8930((uint32_t)v15, 1);
        sub_144e4cc20(local_148, ((void *)("FastMip%dOutputTexture%s")), 3, v10);
        v16 = sub_144fc21d0(local_148, 0);
        *(uint16_u *)(g_147665c64 + v9) = (uint16_t)sub_1408e8930((uint32_t)v16, 1);
        sub_144e4cc20(local_148, ((void *)("FastArrayMip%dOutputTexture%s")), 4, v10);
        v17 = sub_144fc21d0(local_148, 0);
        *(uint16_u *)(g_147665c36 + v9) = (uint16_t)sub_1408e8930((uint32_t)v17, 1);
        sub_144e4cc20(local_148, ((void *)("FastMip%dOutputTexture%s")), 4, v10);
        v18 = sub_144fc21d0(local_148, 0);
        *(uint16_u *)(g_147665c66 + v9) = (uint16_t)sub_1408e8930((uint32_t)v18, 1);
        v9 = v9 + 8;
    } while (v9 != 32);
    v19 = ((struct s_14036b6e0_35 *)(*(ptr_u *)&g_147665c90));
    v21 = (void *)v19->f0xc80_64;
    v20 = v19->f0xcf8_16;
    *(uint8_t *)&g_1468ba698 = (uint8_t)sub_144f28cd0(v21, v20, 0x699d4f4c);
    *(uint16_u *)&g_147665c80 = (uint16_t)((int32_t (*)(FD_ANYARGS))sub_1408e8930)(0xb8c85424, 0, 76);
    *(uint16_u *)&g_147665c82 = (uint16_t)sub_1408e8930(0x1d8b8156, 1);
    *(uint8_t *)&g_1468ba699 = (uint8_t)sub_144f28cd0(v21, v20, 0x61b6effc);
    *(uint16_u *)&g_147665c84 = (uint16_t)((int32_t (*)(FD_ANYARGS))sub_1408e8930)(0xf0145e4e, 1, 252);
    *(uint64_u *)&local_160[14] = 0;
    *(uint16_u *)&local_160[22] = 257;
    *(uint32_u *)local_160 = 0x1010000;
    *(uint16_u *)&local_160[4] = 7;
    *(uint64_u *)&local_160[6] = 0x301010103010101;
    *(uint16_u *)&g_1468ba696 = (uint16_t)sub_1411bc610(((struct s_140001830_35 *)(local_160)));
    return;
}

void sub_140cc0550(void)
{
    struct s_140715f40_0 *v1;
    uint64_t v2, v4, v5, v10, v12, v13;
    uint8_t v3, v11;
    struct s_140cc0550_32 *v6;
    uint16_t v7;
    void *v8;
    struct s_140715f40_0 *v9;
    struct s_140cc0550_33 *v14;
    uint8_t local_68[54];
    uint8_t local_32[26];

    v1 = (struct s_140715f40_0 *)sub_140643cd0();
    *(uint64_u *)&local_68[32] = 0xf130f0512fe080b;
    *(uint64_u *)&local_68[40] = 0x1c0e0c080e18d3dd;
    *(uint64_u *)&local_68[45] = 0xafe023db1e1c0e0c;
    *(uint8_t *)&local_68[53] = 1;
    v2 = 0;
    v3 = 101;
    do {
        v4 = (uint64_t)local_68 + v2;
        *(uint8_t *)(v4 + 54) = *(uint8_t *)(v4 + 32) + v3;
        v2 = v2 + 1;
        v3 = v3 - 1;
    } while (v2 != 21);
    sub_140715f40(v1, local_32);
    if (*(uint8_t *)&local_68[53] == 1) {
        v5 = 0xffffffffffffffeb;
        do {
            *(uint8_t *)(local_68 + v5 + 75) = 0;
            v5 = v5 + 1;
        } while (v5 != 0);
    }
    *(uint64_u *)&g_1485280b8 = ((uint64_u)(sub_141adcc20(((void *)("EntityMask")), 0)));
    sub_140704900(((struct s_1403667f0_0 *)(sub_140643cd0())));
    v6 = ((struct s_14036b6e0_35 *)(*(ptr_u *)&g_1485280b8));
    v8 = (void *)v6->f0xc80_64;
    v7 = v6->f0xcf8_16;
    *(uint8_t *)&g_1485280d8 = (uint8_t)sub_144f28cd0(v8, v7, 0x3cad2fad);
    *(uint8_t *)&g_1485280d9 = (uint8_t)sub_144f28cd0(v8, v7, 0x4d8d9534);
    *(uint8_t *)&g_1485280da = (uint8_t)sub_144f28cd0(v8, v7, 0xac0d5512);
    *(uint8_t *)&g_1485280db = (uint8_t)sub_144f28cd0(v8, v7, 0xde1a8dab);
    *(uint8_t *)&g_1485280dc = (uint8_t)sub_144f28cd0(v8, v7, 0xfc871020);
    *(uint8_t *)&g_1485280dd = (uint8_t)sub_144f28cd0(v8, v7, 0x44af17ea);
    *(uint8_t *)&g_1485280de = (uint8_t)sub_144f28cd0(v8, v7, 0x3c5cbaea);
    *(uint8_t *)&g_1485280df = (uint8_t)sub_144f28cd0(v8, v7, 0x11eadb2b);
    *(uint8_t *)&g_1485280e0 = (uint8_t)sub_144f28cd0(v8, v7, 0xc015e682);
    *(uint8_t *)&g_1485280e1 = (uint8_t)sub_144f28cd0(v8, v7, 0xb4d46af5);
    *(uint8_t *)&g_1485280e2 = (uint8_t)sub_144f28cd0(v8, v7, 0xd58fe97f);
    *(uint8_t *)&g_1485280e3 = (uint8_t)sub_144f28cd0(v8, v7, 0xdb78ddc9);
    *(uint8_t *)&g_1485280e4 = (uint8_t)sub_144f28cd0(v8, v7, 0x4337bffe);
    *(uint16_u *)&g_1485280e6 = (uint16_t)((int32_t (*)(FD_ANYARGS))sub_1408e8930)(0x2aea535d, 3, 254);
    *(uint16_u *)&g_1485280e8 = (uint16_t)sub_1408e8930(0x21248024, 3);
    *(uint16_u *)&g_1485280ea = (uint16_t)sub_1408e8930(0xc2b9a9d3, 3);
    *(uint16_u *)&g_1485280ee = (uint16_t)sub_1408e8930(0x2fe10476, 3);
    *(uint16_u *)&g_1485280ec = (uint16_t)sub_1408e8930(0x705d9fac, 3);
    *(uint16_u *)&g_1485280f0 = (uint16_t)sub_1408e8930(0xf3b6cac3, 0);
    *(uint16_u *)&g_1485280f2 = (uint16_t)sub_1408e8930(0x2dbf51b, 0);
    *(uint16_u *)&g_1485280f4 = (uint16_t)sub_1408e8930(0xcca8588c, 0);
    *(uint16_u *)&g_1485280f6 = (uint16_t)sub_1408e8930(0xd8c13e75, 0);
    *(uint16_u *)&g_1485280f8 = (uint16_t)sub_1408e8930(0x7e7eaccd, 0);
    *(uint16_u *)&g_1485280fa = (uint16_t)sub_1408e8930(0xc26192eb, 0);
    *(uint16_u *)&g_1485280fc = (uint16_t)sub_1408e8930(0x78c0f216, 1);
    *(uint16_u *)&g_1485280fe = (uint16_t)sub_1408e8930(0x5524818a, 1);
    *(uint16_u *)&g_148528100 = (uint16_t)sub_1408e8930(0x3783f1eb, 1);
    v9 = (struct s_140715f40_0 *)((struct s_140643d60_0 * (*)(FD_ANYARGS))sub_140643cd0)(235);
    *(uint64_u *)&local_68[32] = 0x4b4f4b414e3a4447;
    *(uint64_u *)&local_68[40] = 0x584a48444a540f19;
    *(uint64_u *)&local_68[45] = 0xeb1c5f175a584a48;
    *(uint8_t *)&local_68[53] = 1;
    v10 = 0;
    v11 = 41;
    do {
        v12 = (uint64_t)local_68 + v10;
        *(uint8_t *)(v12 + 54) = *(uint8_t *)(v12 + 32) + v11;
        v10 = v10 + 1;
        v11 = v11 - 1;
    } while (v10 != 21);
    sub_140715f40(v9, local_32);
    if (*(uint8_t *)&local_68[53] == 1) {
        v13 = 0xffffffffffffffeb;
        do {
            *(uint8_t *)(local_68 + v13 + 75) = 0;
            v13 = v13 + 1;
        } while (v13 != 0);
    }
    *(uint64_u *)&g_148528138 = ((uint64_u)(sub_141adcc20(((void *)("im")), 0)));
    sub_140704900(((struct s_1403667f0_0 *)(sub_140643cd0())));
    v14 = ((struct s_14036b6e0_35 *)(*(ptr_u *)&g_148528138));
    *(uint8_t *)&g_148528140 = (uint8_t)sub_144f28cd0(((void *)(v14->f0xc80_64)), v14->f0xcf8_16, 0xaffd2fc6);
    *(uint16_u *)&g_148528142 = (uint16_t)((int32_t (*)(FD_ANYARGS))sub_1408e8930)(0x212469a4, 0, 198);
    *(uint16_u *)&g_148528144 = (uint16_t)sub_1408e8930(0x7e6fe9b6, 3);
    return;
}

int8_t sub_140cc0900(void)
{
    return *(uint8_t *)&g_148d4229b;
}

void sub_140cc0910(void)
{
    struct s_140cc0910_32 *v1;
    uint32_t v2, v4, v8, v9, v11, v24;
    uint64_t v3, v7, v10, v13, v17, v18, v23, v25;
    struct s_140cc0910_33 *v5;
    void *v6, *v12, *v20, *v21;
    struct s_140cc0910_34 *v14, *v15;
    uint16_t v16;
    int32_t v19;
    uint128_t v22;
    uint8_t local_1e0;
    uint8_t local_1d8[24];
    uint8_t local_1c0[24];
    uint8_t local_1a8[128];
    uint8_t local_128[64];
    uint8_t local_a8[127];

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
    *(uint64_u *)&local_128[16] = 0xffffffff00000163;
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
        if (*(uint32_u *)(((char *)(v6)) + v3 + 336) == 355) {
            v5 = ((struct s_140061300_0 *)(((char *)(v6)) + v7));
            break;
        }
        v2 = v4;
        v3 = v7;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_128)));
    if (__builtin_expect(!!(v5->f0x94_32 == -1), 1)) {
        return;
    }
    *(uint64_u *)local_1d8 = 0;
    *(uint32_u *)&local_1d8[8] = 0;
    sub_145cb51d0(((struct s_140107cf0_0 *)(local_1c0)));
    *(ptr_u *)local_a8 = local_1d8;
    *(uint64_u *)&local_a8[8] = 0;
    *(uint32_u *)&local_a8[120] = 0;
    *(uint32_u *)&local_a8[123] = 0;
    *(uint8_t *)local_1a8 = 0;
    sub_140643cd0();
    sub_14128bb70(local_1a8, 256, v5, ((void *)("zmt")));
    sub_141621ae0(((struct s_140107cf0_0 *)(local_1c0)), &local_1e0, local_1a8, ((struct s_141621ae0_3 *)(local_a8)));
    v8 = *(uint32_u *)&g_14766b590;
    v9 = *(uint32_u *)&g_14766b598;
    if (((v9 != 0) & (v8 != 0)) == 1) {
        v10 = 0;
        v11 = v9;
        do {
            v12 = *(ptr_u *)&g_14766b588;
            v13 = v10 << 3;
            v14 = ((struct s_140cc0910_34 *)(*(ptr_u *)(((char *)(v12)) + v13)));
            if (v14 == NULL) goto continue_b12;
            do {
                v15 = (struct s_140cc0910_34 *)v14->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v14, 16);
                v11 = v11 - 1;
                v14 = v15;
            } while (v14 != NULL);
            v12 = *(ptr_u *)&g_14766b588;
        continue_b12:
            *(uint64_u *)(((char *)(v12)) + v13) = 0;
            v10 = v10 + 1;
        } while (v10 < v8 && v11 != 0);
    }
    v16 = *(uint16_u *)&local_1d8[8];
    *(uint32_u *)&g_14766b598 = 0;
    *(uint32_u *)&g_14766c3a0 = 1;
    if (v16 != 0) {
        v17 = 0;
        v18 = 0;
        do {
            v20 = *(ptr_u *)local_1d8;
            v19 = *(uint32_u *)&g_14766c3a0;
            v17 = v17 + 1;
            local_1e0 = v17;
            v21 = ((char *)(v20)) + v18;
            *(uint32_u *)&g_14766c3a0 = v19 + 1;
            v22 = *(uint128_u *)v21;
            v23 = (int64_t)v19 * 9 + (int64_t)v19 * 18 + v19;
            *(uint128_u *)(g_14766b5ac + v23) = *(uint128_u *)(((char *)(v21)) + 12);
            *(uint128_u *)(g_14766b5a0 + v23) = v22;
            sub_141922530(((struct s_1400f1680_0 *)(&g_14766b588)), v21, &local_1e0);
            v18 = v18 + 28;
        } while (v17 < *(uint16_u *)&local_1d8[8]);
    }
    v24 = *(uint32_u *)&local_1d8[20];
    v25 = *(uint64_u *)local_1d8;
    *(uint32_u *)&g_1468bbd30 = *(uint32_u *)&local_1d8[16];
    *(uint32_u *)&g_14766b584 = v24;
    if (v25 != 0) {
        sub_144d9c130(v25);
    }
    *(uint8_t *)&g_14766b580 = 1;
    return;
}

void sub_140cc0b70(void)
{
    uint64_t rdi;
    uint32_t v1, v13, v14, v20;
    uint64_t v2, v7, v9, v10, v11, v12, v15, v16, v17, v18;
    float v3, v5;
    uint128_t v4, v6;
    v256_t v8, v22, v23;
    uint16_t v19, v21;
    uint8_t local_ed8[44];
    uint32_t local_eac;
    uint8_t local_ea8[37];
    uint8_t local_e80[37];
    uint8_t local_e58[1740];
    uint8_t local_788[78];
    uint8_t local_730[1628];

    local_eac = 768;
    *(uint64_u *)&g_1485280c0 = ((uint64_u)(sub_140b5afd0(((struct s_140008d40_0 *)(&local_eac)), 1, 0, 0)));
    *(uint64_u *)local_e58 = 0x3f80000000000000;
    *(uint32_u *)&local_e58[8] = 0;
    v1 = (rdi & 0xffffffffffff0000) | 1;
    v2 = 164;
    do {
        v3 = (float)(int32_t)(int16_t)v1 * 0.2617994f;
        v4 = cosf(v3);
        v5 = as_f32((uint32_t)as_u128(sinf(v3)));
        v6 = v_shuffle32x4((uint128_t)as_u32(v5), (uint128_t)as_u32(v5), 0, 0, 0, 0);
        v7 = (uint64_t)local_ed8 + v2;
        *(float_u *)(v7 - 24) = v5;
        *(uint32_u *)(v7 - 20) = v4;
        *(uint64_u *)(v7 - 16) = v_fmul32x4(v6, 0x3f62ad3f00000000);
        *(uint32_u *)(v7 - 8) = v4;
        *(uint64_u *)(v7 - 4) = v_fmul32x4(v6, 0x3f116cb03eedf033);
        *(uint32_u *)(v7 + 4) = v4;
        *(uint64_u *)(v7 + 8) = v_fmul32x4(v6, 0x3df6dbe03f52af12);
        *(uint32_u *)(v7 + 16) = v4;
        *(uint64_u *)(v7 + 20) = v_fmul32x4(v6, 0xbeb58ec83f7e222b);
        *(uint32_u *)(v7 + 28) = v4;
        *(uint64_u *)(v7 + 32) = v_fmul32x4(v6, 0xbf3f9e673f6f5d39);
        *(uint32_u *)(v7 + 40) = v4;
        *(uint64_u *)(v7 + 44) = v_fmul32x4(0xbf788fa63f29c268, v6);
        *(uint32_u *)(v7 + 52) = v4;
        *(uint64_u *)(v7 + 56) = v_fmul32x4(0xbf788fa43e750f1c, v6);
        *(uint32_u *)(v7 + 64) = v4;
        *(uint64_u *)(v7 + 68) = v_fmul32x4(0xbf3f9e65be750f36, v6);
        *(uint32_u *)(v7 + 76) = v4;
        *(uint64_u *)(v7 + 80) = v_fmul32x4(0xbeb58ebbbf29c26a, v6);
        *(uint32_u *)(v7 + 88) = v4;
        *(uint64_u *)(v7 + 92) = v_fmul32x4(0x3df6dbf8bf6f5d3b, v6);
        *(uint32_u *)(v7 + 100) = v4;
        *(uint64_u *)(v7 + 104) = v_fmul32x4(0x3f116cb5bf7e222b, v6);
        *(uint32_u *)(v7 + 112) = v4;
        *(uint64_u *)(v7 + 116) = v_fmul32x4(0x3f62ad43bf52af10, v6);
        *(uint32_u *)(v7 + 124) = v4;
        *(float_u *)(v7 + 128) = -0.46472278f * v5;
        v1 = v1 + 1;
        v2 = v2 + 156;
    } while (v2 != 1880);
    *(v256_u *)local_788 = *(v256_t *)&g_14616e900;
    v8 = *(v256_t *)&g_14616e920;
    *(v256_u *)&local_788[32] = v8;
    *(uint64_u *)&local_788[64] = 0xd000c0000;
    *(uint64_u *)&local_e58[1728] = 0xbf80000000000000;
    *(uint32_u *)&local_788[72] = 0x1000d;
    *(uint32_u *)&local_e58[1736] = 0;
    *(uint16_u *)&local_788[76] = 0;
    v9 = 1;
    v10 = (uint64_t)local_730;
    v11 = 0;
    do {
        v12 = v9 + ((uint64_t)(uint32_t)(v9 * 3) << 2);
        v13 = v12 - 12;
        v14 = v12 + 1;
        v15 = 0;
        v16 = v10;
        for (;;) {
            v17 = v15 + 1;
            v18 = v11 + v15;
            v19 = v18 + 1;
            *(uint16_u *)(v16 - 10) = v19;
            *(uint16_u *)(v16 - 8) = v18 + 14;
            v20 = v15 == 12 ? 0 : (uint32_t)v17;
            v21 = v20 + v14;
            *(uint16_u *)(v16 - 6) = v21;
            *(uint16_u *)(v16 - 4) = v19;
            *(uint16_u *)(v16 - 2) = v21;
            *(uint16_u *)v16 = v20 + v13;
            if (v15 != 12) {
                v15 = v17;
                v16 = v16 + 12;
            } else {
                break;
            }
        }
        v9 = v9 + 1;
        v10 = v10 + 156;
        v11 = v11 + 13;
    } while (v9 != 11);
    v22 = *(v256_t *)&g_14616e940;
    v23 = *(v256_t *)&g_14616e960;
    *(ptr_u *)local_e80 = local_e58;
    *(uint64_u *)&local_e80[8] = 1740;
    *(uint128_u *)&local_e80[16] = 0;
    *(uint64_u *)&local_e80[29] = 0;
    *(v256_u *)&local_730[1550] = v22;
    *(v256_u *)&local_730[1582] = v23;
    *(uint64_u *)&local_730[1614] = 0x8f0090008e008e;
    *(uint32_u *)&local_730[1622] = 0x90008f;
    *(uint16_u *)&local_730[1626] = 131;
    *(uint64_u *)&g_1485280c8 = sub_141e09d50(145, 12, ((uint64_t)(local_e80)));
    *(ptr_u *)local_ea8 = local_788;
    *(uint64_u *)&local_ea8[8] = 1716;
    *(uint128_u *)&local_ea8[16] = 0;
    *(uint64_u *)&local_ea8[29] = 0;
    *(uint64_u *)&g_1485280d0 = sub_1415ec7a0(858, ((uint64_t)(local_ea8)));
    return;
}

void sub_140cc0f80(void)
{
    uint64_t v1, v2, v3, v6, v7, v10, v17, v18, v19, v21, v23, v24, v25, v26, v27, v28, v29, v30, v31,
        v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v49, v51;
    uint32_t v4, v5, v8, v14, v15, v16, v20, v22, v47, v50, v55, v56;
    struct s_140cc0f80_32 *v9;
    void *v11, *v12, *v13, *v52, *v53, *v54;
    struct s_140cc0f80_33 *v48;

    v1 = sub_145eb8440();
    v2 = 0;
    do {
        v3 = v2 << 3;
        v4 = *(uint64_u *)(g_146500890 + v3);
        v5 = (uint32_t)sub_1450cef10((uint32_t)v2);
        v6 = sub_1403d0e20(v1, v4);
        v7 = v2 << 2;
        v8 = *(uint32_u *)(g_146500830 + v7);
        v9 = (struct s_140cc0f80_32 *)sub_144f97130(48);
        if (v9 != NULL) {
            v9->f0x20_64 = 0;
            *(v256_u *)v9 = v256(0, 0, 0, 0);
            sub_144fc2180(0, ((void *)("atMemoryPool")));
            v9->f0x28_32 = v8;
            v9->f0x8_64 = v6;
            if (v9->f0x10_64 == 0) {
                v10 = (v5 + 3) & 0xfffffffc;
                v11 = (void *)sub_144d9c140(4, v10);
                v9->f0x0_64 = (uint64_t)v11;
                memset(v11, 0, v10);
                if (v5 <= 0x1ffff) {
                    v12 = (void *)v9->f0x8_64;
                    v9->f0x10_64 = (uint64_t)v12;
                    v9->f0x20_32 = v4;
                    v9->f0x24_32 = v5;
                    if (__builtin_expect(!!(v5 < 2), 0)) {
                        v13 = v12;
                    } else {
                        v14 = 1;
                        v13 = v12;
                        do {
                            v15 = v14 + 1;
                            *(uint32_u *)v13 = v14;
                            v13 = ((char *)(v12)) + v9->f0x20_32 * v14;
                            v14 = v15;
                        } while (v14 < v9->f0x24_32);
                    }
                    *(uint32_u *)v13 = 0x1ffff;
                    v9->f0x18_64 = 0;
                }
            }
        }
        v16 = *(uint32_u *)&g_148f23604;
        v1 = v1 + (v5 + 1) * v4;
        *(uint32_u *)&g_148f23604 = v16 + 1;
        *(ptr_u *)(g_148f23608 + ((uint64_t)v16 << 3)) = v9;
        v17 = *(uint64_u *)(g_148f23a30 + v3);
        if (v17 == 0) {
            v18 = 0;
        } else {
            v19 = ((fn_t)v17)(g_148f23a30, &g_148f23600);
            v18 = v19 == 0 ? v19 : v1;
            v1 = v1 + v19;
        }
        v20 = *(uint32_u *)&g_148f236cc;
        *(uint32_u *)&g_148f236cc = v20 + 1;
        *(uint64_u *)(g_148f236d0 + ((uint64_t)v20 << 3)) = v18;
        v21 = sub_1408e8930(*(uint32_u *)(g_146500950 + v7), 0);
        v22 = *(uint32_u *)&g_148f23794;
        *(uint32_u *)&g_148f23794 = v22 + 1;
        *(uint16_u *)(g_148f23798 + ((uint64_t)v22 << 1)) = v21;
        v2 = v2 + 1;
    } while (v2 != 24);
    sub_145c57940();
    *(uint32_u *)&g_148f23d34 = 0x9c40;
    *(uint32_u *)&g_148f71f54 = 0x9c40;
    *(uint32_u *)&g_148f4ae3c = 0x9c40;
    *(uint32_u *)&g_148f9905c = 0x9c40;
    v23 = *(uint64_u *)&g_148f238b0;
    *(uint32_u *)&g_148f71f44 = 2;
    *(uint32_u *)&g_148fc0164 = 2;
    if (v23 != 0) {
        ((fn_t)v23)(2);
    }
    v24 = *(uint64_u *)&g_148f238b8;
    if (v24 != 0) {
        ((fn_t)v24)();
    }
    v25 = *(uint64_u *)&g_148f238c0;
    if (v25 != 0) {
        ((fn_t)v25)();
    }
    v26 = *(uint64_u *)&g_148f238c8;
    if (v26 != 0) {
        ((fn_t)v26)();
    }
    v27 = *(uint64_u *)&g_148f238d0;
    if (v27 != 0) {
        ((fn_t)v27)();
    }
    v28 = *(uint64_u *)&g_148f238d8;
    if (v28 != 0) {
        ((fn_t)v28)();
    }
    v29 = *(uint64_u *)&g_148f238e0;
    if (v29 != 0) {
        ((fn_t)v29)();
    }
    v30 = *(uint64_u *)&g_148f238e8;
    if (v30 != 0) {
        ((fn_t)v30)();
    }
    v31 = *(uint64_u *)&g_148f238f0;
    if (v31 != 0) {
        ((fn_t)v31)();
    }
    v32 = *(uint64_u *)&g_148f238f8;
    if (v32 != 0) {
        ((fn_t)v32)();
    }
    v33 = *(uint64_u *)&g_148f23900;
    if (v33 != 0) {
        ((fn_t)v33)();
    }
    v34 = *(uint64_u *)&g_148f23908;
    if (v34 != 0) {
        ((fn_t)v34)();
    }
    v35 = *(uint64_u *)&g_148f23910;
    if (v35 != 0) {
        ((fn_t)v35)();
    }
    v36 = *(uint64_u *)&g_148f23918;
    if (v36 != 0) {
        ((fn_t)v36)();
    }
    v37 = *(uint64_u *)&g_148f23920;
    if (v37 != 0) {
        ((fn_t)v37)();
    }
    v38 = *(uint64_u *)&g_148f23928;
    if (v38 != 0) {
        ((fn_t)v38)();
    }
    v39 = *(uint64_u *)&g_148f23930;
    if (v39 != 0) {
        ((fn_t)v39)();
    }
    v40 = *(uint64_u *)&g_148f23938;
    if (v40 != 0) {
        ((fn_t)v40)();
    }
    v41 = *(uint64_u *)&g_148f23940;
    if (v41 != 0) {
        ((fn_t)v41)();
    }
    v42 = *(uint64_u *)&g_148f23948;
    if (v42 != 0) {
        ((fn_t)v42)();
    }
    v43 = *(uint64_u *)&g_148f23950;
    if (v43 != 0) {
        ((fn_t)v43)();
    }
    v44 = *(uint64_u *)&g_148f23958;
    if (v44 != 0) {
        ((fn_t)v44)();
    }
    v45 = *(uint64_u *)&g_148f23960;
    if (v45 != 0) {
        ((fn_t)v45)();
    }
    v46 = *(uint64_u *)&g_148f23968;
    if (v46 != 0) {
        ((fn_t)v46)();
    }
    v47 = (uint32_t)sub_1450cee40();
    v48 = (struct s_140cc0f80_33 *)sub_144f97130(48);
    if (v48 != NULL) {
        v49 = sub_1450cee50();
        v48->f0x20_64 = 0;
        *(v256_u *)v48 = v256(0, 0, 0, 0);
        sub_144fc2180(0, ((void *)("atMemoryPool")));
        v48->f0x28_32 = 0x606bd817;
        v48->f0x8_64 = v49;
        if (v48->f0x10_64 == 0) {
            v50 = v47 / 48;
            v51 = (v50 + 3) & 0xfffffffc;
            v52 = (void *)sub_144d9c140(4, v51);
            v48->f0x0_64 = (uint64_t)v52;
            memset(v52, 0, v51);
            if (v47 <= 0x5fffff) {
                v53 = (void *)v48->f0x8_64;
                v48->f0x10_64 = (uint64_t)v53;
                v48->f0x20_32 = 48;
                v48->f0x24_32 = v50;
                if (__builtin_expect(!!(v47 < 96), 0)) {
                    v54 = v53;
                } else {
                    v55 = 1;
                    v54 = v53;
                    do {
                        *(uint32_u *)v54 = v55;
                        v56 = v55 + 1;
                        v54 = ((char *)(v53)) + v48->f0x20_32 * v55;
                        v55 = v56;
                    } while (v55 < v48->f0x24_32);
                }
                *(uint32_u *)v54 = 0x1ffff;
                v48->f0x18_64 = 0;
            }
        }
    }
    *(ptr_u *)&g_148f237c8 = v48;
    *(uint8_t *)&g_148fc017c = 1;
    return;
}

void sub_140cc13b0(struct s_140cc13b0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;

    if (a1->f0x0_32 >= a2) {
        return;
    }
    v1 = a1->f0x8_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    v2 = sub_144d9c140(8, (uint64_t)a2 << 3);
    a1->f0x8_64 = v2;
    if (v2 == 0) {
        __trap("bp");
    }
    a1->f0x0_32 = a2;
    return;
}

void sub_140cc1410(uint64_t a1)
{
    uint128_t xmm6;
    uint128_t ymm6h;
    uint128_t xmm5;
    uint128_t ymm5h;
    uint64_t v1, v2, v3, v6, v10, v22, v24, v27;
    uint32_t v4;
    v256_t v5, v7, v8, v9, v13, v14, v15, v16, v18, v19, v20, v21, v23, v25, v26, v28, v29, v30, v32;
    uint128_t v11, v12, v17, v31;

    v1 = (int32_t)a1;
    *(uint32_u *)g_1484ddb40 = 0x3f000000;
    v2 = v1 << 2;
    v3 = v2 + (uint64_t)g_1484ddb40;
    *(uint32_u *)v3 = 0x43308d3d;
    if ((int32_t)a1 < 2) {
        v4 = 0x43308d3d;
    } else {
        v5 = concat256_128(ymm6h, xmm6);
        v6 = (uint32_t)(a1 + 6) & 0xfffffff8;
        v7 = zext256_64((uint64_t)(uint32_t)a1 - 2);
        v8 = xor256(v_shuffle64x4(v7, v7, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v9 = zext256_32(as_u32(176.05171f / (float)(int32_t)a1));
        v10 = 0;
        v11 = u128(0x400000003, 0x200000001);
        v12 = u128(0x800000007, 0x600000005);
        do {
            v13 = concat256_128(v12, v11);
            v14 = v_shuffle64x4(zext256_64(v10), zext256_64(v10), 0, 0, 0, 0);
            v15 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v14, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v14, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8)));
            v16 = xor256(v_shuffle64x4(v15, v15, 0, 2, 1, 3), v_eq32x8(v5, v5));
            v17 = ((uint128_t)v_truncsats32to16x4(extract128_256(v16, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v16));
            v18 = v_add32x8(v13, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
            v19 = v_fmuladd32x8(v_shuffle32x8(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0), v_fadd32x8(v_shuffle16x16(v13, v256(0x4b0000004b000000, 0x4b0000004b000000, 0x4b0000004b000000, 0x4b0000004b000000), 0, 17, 2, 19, 4, 21, 6, 23, 8, 25, 10, 27, 12, 29, 14, 31), v_fsub32x8(v_shuffle16x16(v_lshr32x8(v13, 16), v256(0x5300000053000000, 0x5300000053000000, 0x5300000053000000, 0x5300000053000000), 0, 17, 2, 19, 4, 21, 6, 23, 8, 25, 10, 27, 12, 29, 14, 31), v256(0x5300008053000080, 0x5300008053000080, 0x5300008053000080, 0x5300008053000080))), v256(0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000));
            v20 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v17, v17, 0, 2, 1, 3)), 31);
            __unknown("unlifted vmaskmovps mem=rw",   &g_1484dc9c0,   v10,   trunc128_256(v20),   trunc128_256(v19),   extract128_256(v20, 128),   extract128_256(v19, 128));
            v10 = v10 + 8;
            v11 = trunc128_256(v18);
            v12 = extract128_256(v18, 128);
        } while (v6 != v10);
        if ((int32_t)a1 >= 4) {
            return;
        }
        v4 = *(uint32_u *)v3;
        xmm5 = trunc128_256(v8);
        ymm5h = extract128_256(v8, 128);
    }
    v21 = v_shuffle32x8(zext256_32(v4), zext256_32(v4), 0, 0, 0, 0, 0, 0, 0, 0);
    v22 = v2 + (uint64_t)&g_1484ddb44;
    v23 = concat256_128(ymm5h, xmm5);
    v24 = (11 - v1) & 0xfffffffffffffff8;
    v25 = zext256_64(3 - v1);
    v26 = xor256(v_shuffle64x4(v25, v25, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v27 = 0;
    do {
        v28 = v_shuffle64x4(zext256_64(v27), zext256_64(v27), 0, 0, 0, 0);
        v29 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v28, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v26)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v28, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v26)));
        v30 = xor256(v_shuffle64x4(v29, v29, 0, 2, 1, 3), v_eq32x8(v23, v23));
        v31 = ((uint128_t)v_truncsats32to16x4(extract128_256(v30, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v30));
        v32 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v31, v31, 0, 2, 1, 3)), 31);
        __unknown("unlifted vmaskmovps mem=rw",   v22,   v27,   trunc128_256(v21),   trunc128_256(v32),   extract128_256(v21, 128),   extract128_256(v32, 128));
        v27 = v27 + 8;
    } while (v24 != v27);
    return;
}

void sub_140cc1690(float a1)
{
    uint128_t xmm5;
    uint128_t ymm5h;
    int32_t v1;
    float v2, v3, v7, v29;
    v256_t v4, v6, v8, v9, v10, v12, v13, v14, v16, v19, v20, v28, v30, v34, v35, v36, v37, v39, v40,
        v41, v43;
    uint64_t v5, v11, v31, v32, v33, v38;
    uint128_t v15, v17, v18, v21, v22, v23, v24, v25, v26, v27, v42;
    uint8_t local_1c8[32];

    if (a1 == 0.0f) {
        return;
    }
    v1 = *(uint32_u *)&g_1484ddbe0;
    if (v1 >= 2) {
        v2 = *(float_u *)g_1484ddb40;
        v3 = *(float_u *)(g_1484ddb40 + ((int64_t)v1 << 2));
        v4 = zext256_32(as_u32(a1));
        v5 = (uint32_t)(v1 + 6) & 0xfffffff8;
        v6 = zext256_64((uint64_t)((int64_t)v1 - 2));
        v7 = v3 / v2;
        v8 = v_shuffle32x8(zext256_32(as_u32(v2)), zext256_32(as_u32(v2)), 0, 0, 0, 0, 0, 0, 0, 0);
        v9 = zext256_32(as_u32(1.0f / (v3 - v2)));
        v10 = xor256(v_shuffle64x4(v6, v6, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v11 = 0;
        do {
            v12 = v_shuffle64x4(zext256_64(v11), zext256_64(v11), 0, 0, 0, 0);
            v13 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v12, *(v256_u *)&g_145f437a0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v12, *(v256_u *)&g_145f43780), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10)));
            v14 = xor256(v_shuffle64x4(v13, v13, 0, 2, 1, 3), *(v256_u *)&g_145fc7000);
            v15 = ((uint128_t)v_truncsats32to16x4(extract128_256(v14, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v14));
            v16 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v15, v15, 0, 2, 1, 3)), 31);
            __unknown("unlifted vmaskmovps mem=read",   &g_1484dc9c0,   v11,   trunc128_256(v16),   extract128_256(v16, 128),   &v17,   &v18);
            v19 = concat256_128(v17, v18);
            v20 = v_fmul32x8(v_fsub32x8(v19, v8), v_shuffle32x8(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0));
            *(v256_u *)local_1c8 = v20;
            v21 = powf(v7, trunc128_256(v20));
            v22 = powf(v7, v_shuffle32x4(trunc128_256(v20), trunc128_256(v20), 1, 1, 3, 3));
            v23 = powf(v7, v_shuffle64x2(trunc128_256(v20), trunc128_256(v20), 1, 0));
            v24 = powf(v7, v_shuffle32x4(trunc128_256(v20), trunc128_256(v20), 3, 3, 3, 3));
            v25 = powf(v7, extract128_256(v20, 128));
            v26 = powf(v7, v_shuffle32x4(extract128_256(v20, 128), extract128_256(v20, 128), 1, 1, 3, 3));
            v27 = powf(v7, v_shuffle64x2(extract128_256(v20, 128), extract128_256(v20, 128), 1, 2));
            v28 = v_fmuladd32x8(v_fneg32x8(v_fmuladd32x8(v_fneg32x8(concat256_128(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v25, v26, 0, 4, 2, 3), v27, 0, 1, 4, 3), as_u128(powf(v7, v_shuffle32x4(extract128_256(v20, 128), extract128_256(v20, 128), 3, 3, 7, 7))), 0, 1, 2, 4), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v21, v22, 0, 4, 2, 3), v23, 0, 1, 4, 3), v24, 0, 1, 2, 4))), v8, v19)), v_shuffle32x8(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0), v19);
            __unknown("unlifted vmaskmovps mem=rw",   &g_1484dc9c0,   v11,   trunc128_256(v28),   trunc128_256(v16),   extract128_256(v28, 128),   extract128_256(v16, 128));
            v11 = v11 + 8;
        } while (v5 != v11);
        if (v1 >= 4) {
            v29 = v2;
            *(float_u *)g_1484ddb40 = f32_min_x86(v29, 0.05f);
            return;
        }
        xmm5 = __clobbered_xmm5;
        ymm5h = __clobbered_ymm5h;
    }
    v30 = concat256_128(ymm5h, xmm5);
    v31 = (int64_t)v1 << 2;
    v32 = v31 + (uint64_t)&g_1484ddb44;
    v33 = (uint64_t)(11 - (int64_t)v1) & 0xfffffffffffffff8;
    v34 = zext256_64((uint64_t)(3 - (int64_t)v1));
    v35 = zext256_32(*(uint32_u *)(g_1484ddb40 + v31));
    v36 = v_shuffle32x8(v35, v35, 0, 0, 0, 0, 0, 0, 0, 0);
    v37 = xor256(v_shuffle64x4(v34, v34, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v38 = 0;
    do {
        v39 = v_shuffle64x4(zext256_64(v38), zext256_64(v38), 0, 0, 0, 0);
        v40 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v39, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v37)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v39, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v37)));
        v41 = xor256(v_shuffle64x4(v40, v40, 0, 2, 1, 3), v_eq32x8(v30, v30));
        v42 = ((uint128_t)v_truncsats32to16x4(extract128_256(v41, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v41));
        v43 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v42, v42, 0, 2, 1, 3)), 31);
        __unknown("unlifted vmaskmovps mem=rw",   v32,   v38,   trunc128_256(v36),   trunc128_256(v43),   extract128_256(v36, 128),   extract128_256(v43, 128));
        v38 = v38 + 8;
    } while (v33 != v38);
    v29 = *(float_u *)g_1484ddb40;
    *(float_u *)g_1484ddb40 = f32_min_x86(v29, 0.05f);
    return;
}

void sub_140cc1a70(void)
{
    struct s_140cc1a70_32 *v1;
    uint32_t v2, v104;
    uint64_t v3, v4, v5, v6, v9, v11, v13, v14, v16, v17, v19, v21, v22, v24, v26, v28, v29, v31, v33,
        v35, v36, v38, v40, v42, v43, v45, v47, v49, v50, v52, v54, v56, v58, v59, v61, v64, v65, v67,
        v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86,
        v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v102, v103;
    uint16_t v7, v10, v15, v18, v23, v25, v30, v32, v37, v39, v44, v46, v51, v53, v57, v60;
    void *v8, *v63, *v66;
    struct s_141b78860_0 *v12;
    struct s_1406b9a20_0 *v20;
    struct s_1406b9a20_0 *v27;
    struct s_1406b9a20_0 *v34;
    struct s_1406b9a20_0 *v41;
    struct s_1406b9a20_0 *v48;
    struct s_1424948a0_0 *v55;
    struct s_1424948a0_0 *v62;
    bool v101;
    uint64_t local_48;

    *(uint8_t *)&g_14849fdd3 = 0;
    v1 = (struct s_140cc1a70_32 *)sub_14504c1b0();
    v2 = v1->f0x68_32;
    local_48 = (uint64_t)v1;
    for (;;) {
        *(uint32_u *)&g_14849fdd4 = v2;
        v3 = 0;
        do {
            v4 = v3 << 4;
            v5 = v4 + (uint64_t)g_14849fb90;
            v6 = v4 + (uint64_t)g_14849fb98;
            v7 = *(uint16_u *)v6;
            if (v7 != 0) {
                v8 = *(ptr_u *)v5;
                v9 = 0;
                v10 = v7;
                do {
                    v11 = v9 << 3;
                    v12 = ((struct s_1406eb740_2 *)(*(ptr_u *)(((char *)(v8)) + v11)));
                    if (v12 != NULL) {
                        sub_141b78860(v12);
                        v8 = *(ptr_u *)v5;
                        *(uint64_u *)(((char *)(v8)) + v11) = 0;
                        v10 = *(uint16_u *)v6;
                    }
                    v9 = v9 + 1;
                } while (v9 < v10);
            }
            *(uint16_u *)v6 = 0;
            v13 = v3 * 80;
            v14 = v13 + (uint64_t)g_14849c1a8;
            v15 = *(uint16_u *)v14;
            v16 = v13 + (uint64_t)g_14849c1a0;
            if (v15 != 0) {
                v17 = 0;
                v18 = v15;
                do {
                    v19 = v17 << 3;
                    v20 = ((struct class_1461ecda0 *)(*(ptr_u *)(*(uint64_u *)v16 + v19)));
                    if (v20 != NULL) {
                        sub_1406b9a20(v20);
                        *(uint64_u *)(*(uint64_u *)v16 + v19) = 0;
                        v18 = *(uint16_u *)v14;
                    }
                    v17 = v17 + 1;
                } while (v17 < v18);
            }
            *(uint16_u *)v14 = 0;
            v21 = v13 + (uint64_t)g_14849c1b0;
            v22 = v13 + (uint64_t)g_14849c1b8;
            v23 = *(uint16_u *)v22;
            if (v23 != 0) {
                v24 = 0;
                v25 = v23;
                do {
                    v26 = v24 << 3;
                    v27 = ((struct class_1461ecda0 *)(*(ptr_u *)(*(uint64_u *)v21 + v26)));
                    if (v27 != NULL) {
                        sub_1406b9a20(v27);
                        *(uint64_u *)(*(uint64_u *)v21 + v26) = 0;
                        v25 = *(uint16_u *)v22;
                    }
                    v24 = v24 + 1;
                } while (v24 < v25);
            }
            *(uint16_u *)v22 = 0;
            v28 = v13 + (uint64_t)g_14849c1c0;
            v29 = v13 + (uint64_t)g_14849c1c8;
            v30 = *(uint16_u *)v29;
            if (__builtin_expect(!!(v30 != 0), 1)) {
                v31 = 0;
                v32 = v30;
                do {
                    v33 = v31 << 3;
                    v34 = ((struct class_1461ecda0 *)(*(ptr_u *)(*(uint64_u *)v28 + v33)));
                    if (v34 != NULL) {
                        sub_1406b9a20(v34);
                        *(uint64_u *)(*(uint64_u *)v28 + v33) = 0;
                        v32 = *(uint16_u *)v29;
                    }
                    v31 = v31 + 1;
                } while (v31 < v32);
            }
            *(uint16_u *)v29 = 0;
            v35 = v13 + (uint64_t)g_14849c1d0;
            v36 = v13 + (uint64_t)g_14849c1d8;
            v37 = *(uint16_u *)v36;
            if (__builtin_expect(!!(v37 != 0), 1)) {
                v38 = 0;
                v39 = v37;
                do {
                    v40 = v38 << 3;
                    v41 = ((struct class_1461ecda0 *)(*(ptr_u *)(*(uint64_u *)v35 + v40)));
                    if (v41 != NULL) {
                        sub_1406b9a20(v41);
                        *(uint64_u *)(*(uint64_u *)v35 + v40) = 0;
                        v39 = *(uint16_u *)v36;
                    }
                    v38 = v38 + 1;
                } while (v38 < v39);
            }
            *(uint16_u *)v36 = 0;
            v42 = v13 + (uint64_t)g_14849c1e0;
            v43 = v13 + (uint64_t)g_14849c1e8;
            v44 = *(uint16_u *)v43;
            if (v44 != 0) {
                v45 = 0;
                v46 = v44;
                do {
                    v47 = v45 << 3;
                    v48 = ((struct class_1461ecda0 *)(*(ptr_u *)(*(uint64_u *)v42 + v47)));
                    if (v48 != NULL) {
                        sub_1406b9a20(v48);
                        *(uint64_u *)(*(uint64_u *)v42 + v47) = 0;
                        v46 = *(uint16_u *)v43;
                    }
                    v45 = v45 + 1;
                } while (v45 < v46);
            }
            *(uint16_u *)v43 = 0;
            v49 = v4 + (uint64_t)g_14849c0e0;
            v50 = v4 + (uint64_t)g_14849c0e8;
            v51 = *(uint16_u *)v50;
            if (v51 != 0) {
                v52 = 0;
                v53 = v51;
                do {
                    v54 = v52 << 3;
                    v55 = ((struct class_1461e0810 *)(*(ptr_u *)(*(uint64_u *)v49 + v54)));
                    if (v55 != NULL) {
                        sub_1424948a0(v55);
                        *(uint64_u *)(*(uint64_u *)v49 + v54) = 0;
                        v53 = *(uint16_u *)v50;
                    }
                    v52 = v52 + 1;
                } while (v52 < v53);
            }
            v56 = v4 + (uint64_t)g_14849c568;
            *(uint16_u *)v50 = 0;
            v57 = *(uint16_u *)v56;
            v58 = v4 + (uint64_t)g_14849c560;
            if (v57 == 0) goto continue_b42;
            v59 = 0;
            v60 = v57;
            do {
                v61 = v59 << 3;
                v62 = ((struct class_1461e0810 *)(*(ptr_u *)(*(uint64_u *)v58 + v61)));
                if (v62 != NULL) {
                    sub_1424948a0(v62);
                    *(uint64_u *)(*(uint64_u *)v58 + v61) = 0;
                    v60 = *(uint16_u *)v56;
                }
                v59 = v59 + 1;
            } while (v59 < v60);
        continue_b42:
            *(uint16_u *)v56 = 0;
            v3 = v3 + 1;
        } while (v3 != 12);
        v63 = (void *)&g_14849ce60;
        v64 = 0;
        do {
            v65 = 0;
            do {
                v66 = ((char *)(v63)) + (v65 << 3);
                v67 = *(uint64_u *)v66;
                if (v67 != 0) {
                    sub_142482c60(v67);
                    *(uint64_u *)v66 = 0;
                }
                v65 = v65 + 1;
            } while (v65 != 104);
            v68 = v64 << 7;
            v69 = v68 + (uint64_t)g_14849f560;
            v70 = *(uint64_u *)v69;
            if (v70 != 0) {
                sub_142482c60(v70);
                *(uint64_u *)v69 = 0;
            }
            v71 = v68 + (uint64_t)g_14849f568;
            v72 = *(uint64_u *)v71;
            if (v72 != 0) {
                sub_142482c60(v72);
                *(uint64_u *)v71 = 0;
            }
            v73 = v68 + (uint64_t)g_14849f570;
            v74 = *(uint64_u *)v73;
            if (v74 != 0) {
                sub_142482c60(v74);
                *(uint64_u *)v73 = 0;
            }
            v75 = v68 + (uint64_t)g_14849f578;
            v76 = *(uint64_u *)v75;
            if (v76 != 0) {
                sub_142482c60(v76);
                *(uint64_u *)v75 = 0;
            }
            v77 = v68 + (uint64_t)g_14849f580;
            v78 = *(uint64_u *)v77;
            if (v78 != 0) {
                sub_142482c60(v78);
                *(uint64_u *)v77 = 0;
            }
            v79 = v68 + (uint64_t)g_14849f588;
            v80 = *(uint64_u *)v79;
            if (v80 != 0) {
                sub_142482c60(v80);
                *(uint64_u *)v79 = 0;
            }
            v81 = v68 + (uint64_t)g_14849f590;
            v82 = *(uint64_u *)v81;
            if (v82 != 0) {
                sub_142482c60(v82);
                *(uint64_u *)v81 = 0;
            }
            v83 = v68 + (uint64_t)g_14849f598;
            v84 = *(uint64_u *)v83;
            if (v84 != 0) {
                sub_142482c60(v84);
                *(uint64_u *)v83 = 0;
            }
            v85 = v68 + (uint64_t)g_14849f5a0;
            v86 = *(uint64_u *)v85;
            if (v86 != 0) {
                sub_142482c60(v86);
                *(uint64_u *)v85 = 0;
            }
            v87 = v68 + (uint64_t)g_14849f5a8;
            v88 = *(uint64_u *)v87;
            if (v88 != 0) {
                sub_142482c60(v88);
                *(uint64_u *)v87 = 0;
            }
            v89 = v68 + (uint64_t)g_14849f5b0;
            v90 = *(uint64_u *)v89;
            if (v90 != 0) {
                sub_142482c60(v90);
                *(uint64_u *)v89 = 0;
            }
            v91 = v68 + (uint64_t)g_14849f5b8;
            v92 = *(uint64_u *)v91;
            if (v92 != 0) {
                sub_142482c60(v92);
                *(uint64_u *)v91 = 0;
            }
            v93 = v68 + (uint64_t)g_14849f5c0;
            v94 = *(uint64_u *)v93;
            if (v94 != 0) {
                sub_142482c60(v94);
                *(uint64_u *)v93 = 0;
            }
            v95 = v68 + (uint64_t)g_14849f5c8;
            v96 = *(uint64_u *)v95;
            if (v96 != 0) {
                sub_142482c60(v96);
                *(uint64_u *)v95 = 0;
            }
            v97 = v68 + (uint64_t)g_14849f5d0;
            v98 = *(uint64_u *)v97;
            if (v98 != 0) {
                sub_142482c60(v98);
                *(uint64_u *)v97 = 0;
            }
            v99 = v68 + (uint64_t)g_14849f5d8;
            v100 = *(uint64_u *)v99;
            if (v100 != 0) {
                sub_142482c60(v100);
                *(uint64_u *)v99 = 0;
            }
            v63 = ((char *)(v63)) + 832;
            v64 = v64 + 1;
        } while (v64 != 12);
        v101 = v1->f0x13c_32 != 0;
        v102 = sub_145ed7bd0(v1->f0x68_32);
        v103 = sub_140f7c7b0((uint32_t)v102, v101);
        v104 = *(uint32_u *)&g_14849fdd4;
        if ((uint8_t)v103 != 0) {
            *(uint32_u *)&g_146add8f0 = v104;
            sub_145b28110();
            if ((uint32_t)sub_14327d9a0() == 0) {
                *(uint8_t *)&g_148d4229c = 1;
            }
            return;
        }
        if (__builtin_expect(!!(v104 == 0), 1)) {
            __trap("bp");
        }
        *(uint8_t *)&g_14849fdd3 = 1;
        v2 = v104 - 1;
    }
}

void sub_140cc1f50(void)
{
    struct s_143281ce0_0 *v1;
    struct s_140715f40_0 *v2;
    uint64_t v3, v5, v6, v13;
    int8_t v4;
    struct s_140cc1f50_32 *v7;
    uint16_t v8, v10;
    struct s_140cc1f50_33 *v9;
    uint32_t v11, v12;
    struct s_145c068c0_0 *v14;
    struct s_145a8c1f0_0 *v15;
    uint8_t local_88[40];
    uint64_t local_60;
    uint8_t local_58[22];
    uint8_t local_42[42];

    v1 = ((struct s_143281ce0_0 *)(*(ptr_u *)&g_14ab7f990));
    ((struct class_1463def10 *)(v1))->sub_143281ce0(((struct s_143281ce0_1 *)(sub_14504c1b0())));
    v2 = (struct s_140715f40_0 *)sub_140643cd0();
    *(uint64_u *)local_58 = 0xf7fbf7edfae6f0f3;
    *(uint64_u *)&local_58[8] = 0x4f6f4f0f600bbc5;
    *(uint64_u *)&local_58[13] = 0x97c80bc30604f6f4;
    *(uint8_t *)&local_58[21] = 1;
    v3 = 0;
    v4 = 125;
    do {
        v5 = (uint64_t)local_88 + v3;
        *(uint8_t *)(v5 + 70) = *(uint8_t *)(v5 + 48) + v4;
        v3 = v3 + 1;
        v4 = v4 - 1;
    } while (v3 != 21);
    sub_140715f40(v2, local_42);
    if (*(uint8_t *)&local_58[21] == 1) {
        v6 = 0xffffffffffffffeb;
        do {
            *(uint8_t *)(local_88 + v6 + 91) = 0;
            v6 = v6 + 1;
        } while (v6 != 0);
    }
    *(uint64_u *)&g_1484dca20 = ((uint64_u)(sub_141adcbd0(((void *)("cascadeshadows")))));
    v7 = (struct s_140cc1f50_32 *)sub_141adcc20(((void *)("cascadeshadows_processing")), 0);
    *(ptr_u *)&g_1484dcbc0 = v7;
    v8 = v7->f0xcf8_16;
    *(uint8_t *)&g_1484dcbc8 = (uint8_t)sub_144f28cd0(((void *)(v7->f0xc80_64)), v8, 0x6d3f2fa4);
    *(uint8_t *)&g_1484dcbcb = (uint8_t)sub_144f28cd0(((void *)(v7->f0xc80_64)), v8, 0x10f865ab);
    *(uint8_t *)&g_1484dcbca = (uint8_t)sub_144f28cd0(((void *)(v7->f0xc80_64)), v8, 0x389933c9);
    *(uint8_t *)&g_1484dcbc9 = (uint8_t)sub_144f28cd0(((void *)(v7->f0xc80_64)), v8, 0x1d4f594e);
    *(uint8_t *)&g_1484dcbcc = (uint8_t)sub_144f28cd0(((void *)(v7->f0xc80_64)), v8, 0x93ce46d9);
    *(uint8_t *)&g_1484dcbcd = (uint8_t)sub_144f28cd0(((void *)(v7->f0xc80_64)), v8, 0x7481c008);
    *(uint16_u *)&g_1484dcbce = (uint16_t)((int32_t (*)(FD_ANYARGS))sub_1408e8930)(0xe71861c2, 1, 8);
    *(uint16_u *)&g_1484dcbd0 = (uint16_t)sub_1408e8930(0xe081c2e, 1);
    *(uint16_u *)&g_1484dcbd2 = (uint16_t)sub_1408e8930(0x4b350700, 1);
    *(uint16_u *)&g_1484dcbd4 = (uint16_t)sub_1408e8930(0x49784dcb, 1);
    *(uint16_u *)&g_1484dcbd6 = (uint16_t)sub_1408e8930(0x59ae85b, 1);
    *(uint16_u *)&g_1484dcbe6 = (uint16_t)sub_1408e8930(0x60caea61, 0);
    *(uint16_u *)&g_1484dcbe8 = (uint16_t)sub_1408e8930(0x274eee7b, 0);
    *(uint16_u *)&g_1484dcbe4 = (uint16_t)sub_1408e8930(0xab1986d0, 0);
    *(uint16_u *)&g_1484dcbea = (uint16_t)sub_1408e8930(0xc69bd429, 3);
    *(uint16_u *)&g_1484de7d8 = (uint16_t)sub_1408e8930(0xa6d779f9, 3);
    *(uint16_u *)&g_1484dcbde = (uint16_t)sub_1408e8930(0xa87062c0, 1);
    *(uint16_u *)&g_1484dcbe0 = (uint16_t)sub_1408e8930(0x565ed6e4, 1);
    *(uint16_u *)&g_1484dcbe2 = (uint16_t)sub_1408e8930(0xade7b7a7, 1);
    *(uint16_u *)&g_1484dcbd8 = (uint16_t)sub_1408e8930(0x39433184, 1);
    *(uint16_u *)&g_1484dcbda = (uint16_t)sub_1408e8930(0xa2183b7d, 1);
    *(uint16_u *)&g_1484dcbdc = (uint16_t)sub_1408e8930(0x9e7e93c6, 1);
    v9 = (struct s_140cc1f50_33 *)sub_141adcc20(((void *)("cascadeshadows_rendering")), 0);
    *(ptr_u *)&g_1484dcdf8 = v9;
    v10 = v9->f0xcf8_16;
    *(uint8_t *)&g_1484dce00 = (uint8_t)sub_144f28cd0(((void *)(v9->f0xc80_64)), v10, 0x16f8d9ba);
    *(uint8_t *)&g_1484dce01 = (uint8_t)sub_144f28cd0(((void *)(v9->f0xc80_64)), v10, 0x8c5b4162);
    *(uint8_t *)&g_1484dce02 = (uint8_t)sub_144f28cd0(((void *)(v9->f0xc80_64)), v10, 0x8829e60d);
    *(uint8_t *)&g_1484dce03 = (uint8_t)sub_144f28cd0(((void *)(v9->f0xc80_64)), v10, 0xd592c080);
    *(uint8_t *)&g_1484dce05 = (uint8_t)sub_144f28cd0(((void *)(v9->f0xc80_64)), v10, 0x260fd3a1);
    *(uint8_t *)&g_1484dce04 = (uint8_t)sub_144f28cd0(((void *)(v9->f0xc80_64)), v10, 0x7cd8f202);
    *(uint8_t *)&g_1484dce07 = (uint8_t)sub_144f28cd0(((void *)(v9->f0xc80_64)), v10, 0x453a0559);
    *(uint8_t *)&g_1484dce06 = (uint8_t)sub_144f28cd0(((void *)(v9->f0xc80_64)), v10, 0xd1881969);
    *(uint8_t *)&g_1484dce08 = (uint8_t)sub_144f28cd0(((void *)(v9->f0xc80_64)), v10, 0xcee691bd);
    *(uint16_u *)&g_1484dce12 = (uint16_t)((int32_t (*)(FD_ANYARGS))sub_1408e8930)(0xcc183bb5, 0, 189);
    *(uint16_u *)&g_1484dce0c = (uint16_t)sub_1408e8930(0x37f2f968, 3);
    *(uint16_u *)&g_1484dce26 = (uint16_t)sub_1408e8930(0xe0439ca4, 3);
    *(uint16_u *)&g_1484dce28 = (uint16_t)sub_1408e8930(0xe108d4e3, 0);
    *(uint16_u *)&g_1484dce2a = (uint16_t)sub_1408e8930(0x7ff6261c, 0);
    *(uint16_u *)&g_1484dce2c = (uint16_t)sub_1408e8930(0x36d8d85f, 0);
    sub_140704900(((struct s_1403667f0_0 *)(((struct s_140643d60_0 * (*)(FD_ANYARGS))sub_140643cd0)(95))));
    local_60 = (uint64_t)"wdcascade";
    sub_144dac8f0(local_58, &local_60, 64);
    sub_1419f4000(local_58, ((void *)("_draw")), 64);
    v11 = (uint8_t)sub_1415f2230(local_58);
    local_60 = (uint64_t)"fading_wdcascade";
    *(uint32_u *)&g_1484dce18 = v11;
    sub_144dac8f0(local_58, &local_60, 64);
    sub_1419f4000(local_58, ((void *)("_draw")), 64);
    v12 = (uint8_t)sub_1415f2230(local_58);
    local_60 = (uint64_t)"shadtexture_wdcascade";
    *(uint32_u *)&g_1484dce1c = v12;
    sub_144dac8f0(local_58, &local_60, 64);
    sub_1419f4000(local_58, ((void *)("_draw")), 64);
    v13 = sub_1415f2230(local_58);
    v14 = ((struct s_145c068c0_0 *)(*(ptr_u *)&g_148fdc570));
    *(uint32_u *)&g_1484dce20 = (uint8_t)v13;
    ((struct class_1463def08 *)(v14))->sub_145c068c0();
    v15 = ((struct s_145a8c1f0_0 *)(*(ptr_u *)&g_148527aa0));
    if (v15 == NULL) {
        v15 = (struct s_145a8c1f0_0 *)sub_144f97130(304);
        if (v15 != NULL) {
            sub_145ed7c90(v15);
        }
        *(ptr_u *)&g_148527aa0 = v15;
    }
    sub_145a8c1f0(v15, *(uint64_u *)&g_1484dcdf8);
    *(uint8_t *)(*(uint64_u *)&g_148527aa0 + 264) = 1;
    *(uint32_u *)&g_1484ddd54 = (uint32_t)sub_145ad0b10();
    return;
}

void *sub_140cc24a0(uint32_t a1, uint64_t a2, struct s_140cc26b0_3 *a3, struct s_140cc24a0_3 *a4, uint64_t a5, uint64_t a6, uint8_t a7, uint8_t a8, uint32_t a9)
{
    uint32_t v1;
    uint64_t v2, v4;
    uint8_t v3, v5;
    uint64_t local_20;

    v1 = a4->f0xd_8;
    v2 = a5;
    v3 = a8;
    v4 = a6;
    v5 = a7;
    local_20 = a2;
    return (void *)sub_140cc2520(a1, &local_20, a3, a4, v2, v3, v4, ((v1 & 0x10) << 3) | a9 | 0x28, v5, 0);
}

void *sub_140cc2520(uint32_t a1, void *a2, struct s_140cc26b0_3 *a3, struct s_14034beb0_1 *a4, uint64_t a5, uint8_t a6, uint64_t a7, uint32_t a8, uint8_t a9, uint64_t a10)
{
    uint64_t v1, v6;
    uint32_t v2, v8;
    void *v3;
    uint8_t v4, v5;
    struct s_140cc2840_2 *v7;
    uint128_t local_68;
    uint8_t local_50[9];

    v1 = a10;
    v2 = a8;
    v3 = (void *)a5;
    sub_140cc2680(((struct s_140004550_1 *)(local_50)), a1, a7);
    if (__builtin_expect(!!(*(uint8_t *)&local_50[8] != 1), 0)) {
        v4 = a9;
        v5 = a6;
        v6 = *(uint64_u *)local_50;
        if (((uint8_t)v2 & 0x40) != 0) {
            local_68 = *(uint128_u *)v3;
            v7 = (struct s_140cc2840_2 *)sub_145707ad0(*(uint64_u *)a2, a3, a4, ((uint64_t)(&local_68)), v5, v6, v2, v4);
        } else {
            local_68 = *(uint128_u *)v3;
            v7 = (struct s_140cc2840_2 *)sub_140cc2780(*(uint64_u *)a2, a3, a4, ((uint64_t)(&local_68)), v5, v6, v2, v4, v1);
        }
    } else {
        v8 = a1 >> 16;
        if (__builtin_expect(!!(((uint8_t)v2 & 0x40) != 0), 0)) {
            local_68 = *(uint128_u *)v3;
            v7 = (struct s_140cc2840_2 *)sub_140cc2c60((uint16_t)a1, v8, *(uint64_u *)a2, a3, ((uint64_t)(a4)), ((uint64_t)(&local_68)), v2);
        } else {
            local_68 = *(uint128_u *)v3;
            v7 = (struct s_140cc2840_2 *)sub_140cc26b0((uint16_t)a1, v8, *(uint64_u *)a2, a3, ((uint64_t)(a4)), ((uint64_t)(&local_68)), v2, v1);
        }
    }
    return (void *)v7;
}

void sub_140cc2680(struct s_140cc2680_0 *a1, uint32_t a2, uint64_t a3)
{
    uint64_t v1;

    a1->f0x0_64 = a3;
    if (a2 == 0) {
        v1 = 0;
    } else {
        v1 = sub_14127e8c0();
    }
    a1->f0x8_8 = v1;
    return;
}

uint64_t sub_140cc26b0(uint32_t a1, uint32_t a2, uint64_t a3, struct s_140cc26b0_3 *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint64_t a8)
{
    struct s_141defed0_3 *v1;
    struct s_140cc2a70_2 *v2;
    uint64_t v3, v4, v6;
    uint32_t v5;
    struct s_140cc2a70_0 *v7;
    uint64_t local_40;
    uint8_t local_38[13];

    v1 = (struct s_141defed0_3 *)a5;
    if (__builtin_expect(!!((uint8_t)sub_142478140(v1) == 0), 0)) {
        v2 = NULL;
    } else {
        v3 = a8;
        v4 = a6;
        v5 = a7 | 0x20;
        if (a4 == NULL) {
            v6 = 0;
        } else {
            v6 = a4->f0x8_64;
        }
        local_40 = a3;
        v7 = (struct s_140cc2a70_0 *)sub_141defed0(a1, a2, &local_40, v1, 2, v5, v4, v3, v6);
        *(uint64_u *)local_38 = 0;
        *(uint32_u *)&local_38[8] = 4095;
        *(uint8_t *)&local_38[12] = 0;
        v2 = (struct s_140cc2a70_2 *)sub_140cc2a70(v7, ((struct s_140cc2840_1 *)(local_38)), a4);
        if (a4 == NULL) {
            sub_144fb0380(v7);
        }
    }
    return (uint64_t)v2;
}

struct s_140cc2840_2 *sub_140cc2780(uint64_t a1, struct s_140cc2780_1 *a2, struct s_14034beb0_1 *a3, uint64_t a4, uint8_t a5, uint64_t a6, uint32_t a7, uint8_t a8, uint64_t a9)
{
    uint64_t v1, v3;
    uint8_t v2, v4;
    uint32_t v5;
    void *v6;
    struct s_140cc2840_0 *v7;
    struct s_140cc2840_2 *v8;
    uint8_t local_28[13];

    v1 = a9;
    v2 = a8;
    v3 = a6;
    v4 = a5;
    v5 = a7 | 0x28;
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        v6 = (void *)a2->f0x8_64;
    } else {
        v6 = NULL;
    }
    v7 = (struct s_140cc2840_0 *)sub_145204e60(a1, a3, v4, 2, v3, v5, v2, a4, v1, ((uint64_t)(v6)));
    if (v7 == NULL) {
        __trap("bp");
    }
    *(uint64_u *)local_28 = 0;
    *(uint32_u *)&local_28[8] = 4095;
    *(uint8_t *)&local_28[12] = 0;
    v8 = (struct s_140cc2840_2 *)sub_140cc2840(v7, ((struct s_140cc2840_1 *)(local_28)), a2);
    if (v7 != v6) {
        sub_144fb0380(v7);
    }
    return v8;
}

struct s_140cc2840_2 *sub_140cc2840(struct s_140cc2840_0 *a1, struct s_140cc2840_1 *a2, struct s_140cc2840_2 *a3)
{
    struct s_140cc2840_32 *v1;
    uint64_t v2;
    struct s_140cc2840_0 *v3;
    uint64_t local_30;
    uint8_t local_26[6];

    if (a1 == NULL) {
        __trap("bp");
    }
    local_30 = 0;
    if (__builtin_expect(!!((a1->f0x10_8 & 4) == 0), 0)) {
        v1 = (struct s_140cc2840_32 *)a1->f0x30_64;
        for (; v1 != NULL; v1 = ((struct s_14047c8a0_33 *)(v2 & 0xfffffffffffffff8))) {
            v2 = v1->f0x0_64;
            if (((uint32_t)v2 & 7) != 2) continue;
            if (v1->f0x11_8 == 255) break;
            return sub_140cc2a70(a1, a2, a3);
        }
    }
    if (a3 != NULL) {
        sub_14047c920(a3);
    } else {
        sub_140cc2c00(&local_30);
        a3 = (struct s_140cc2840_2 *)local_30;
    }
    v3 = (struct s_140cc2840_0 *)a3->f0x8_64;
    if (v3 != a1) {
        if (v3 != NULL) {
            sub_144fb0380(v3);
        }
        sub_1414a67c0(a1);
        a3->f0x8_64 = (uint64_t)a1;
    }
    sub_1414a6830(a1, ((struct s_140cf0990_0 *)(local_26)), a2);
    a3->f0x1c_16 = *(uint16_u *)&local_26[4];
    a3->f0x18_32 = *(uint32_u *)local_26;
    a3->f0x12_8 = (a3->f0x12_8 & 0xe1) | ((a2->f0x0_8 << 1) & 0x1e);
    a3->f0x13_8 = a2->f0xc_8;
    sub_140cc2960(a3, a2);
    return a3;
}

void sub_140cc2960(struct s_140cc2960_0 *a1, struct s_140cc2960_1 *a2)
{
    uint64_t v1, v8;
    uint8_t v2, v4, v5;
    struct s_140cc2960_32 *v3;
    uint16_t v6;
    void *v7;
    uint8_t local_38[24];

    sub_140cc2a60(local_38);
    v1 = *(uint64_u *)local_38;
    a1->f0x20_64 = v1;
    *(uint128_t *)local_38 = 0;
    *(uint64_u *)&local_38[16] = 0;
    v2 = a2->f0xc_8;
    v3 = (struct s_140cc2960_32 *)a1->f0x8_64;
    if (v2 == 0) {
        v4 = v3->f0x3f_8;
    } else {
        v4 = v2;
    }
    *(uint32_u *)local_38 = v4;
    v5 = v3->f0x3e_8;
    if (__builtin_expect(!!((uint32_t)((uint64_t)v5 - 1) > 1), 0)) {
        if (__builtin_expect(!!(v5 != 3), 0)) {
            if (v5 == 0) {
                *(uint32_u *)&local_38[4] = 2;
            }
        } else {
            *(uint32_u *)&local_38[4] = 8;
            *(uint64_u *)&local_38[8] = a2->f0x0_64;
            *(uint32_u *)&local_38[16] = a2->f0x8_32;
        }
    } else {
        v6 = v3->f0x3c_16;
        if (__builtin_expect(!!(v3->f0x41_8 != 0), 0)) {
            if (__builtin_expect(!!(v6 <= 1), 1)) {
                *(uint32_u *)&local_38[4] = 6;
                v7 = *(ptr_u *)&g_148759d00;
                VCALL(v7, 20)(v7, v3->f0x20_64, local_38, v1);
                return;
            }
            v8 = a2->f0x4_64;
            *(uint32_u *)&local_38[4] = 7;
        } else {
            if (__builtin_expect(!!(v6 <= 1), 1)) {
                *(uint32_u *)&local_38[4] = 4;
                *(uint32_u *)&local_38[8] = a2->f0x0_32;
                v7 = *(ptr_u *)&g_148759d00;
                VCALL(v7, 20)(v7, v3->f0x20_64, local_38, v1);
                return;
            }
            *(uint32_u *)&local_38[4] = 5;
            *(uint32_u *)&local_38[16] = a2->f0x8_32;
            v8 = a2->f0x0_64;
        }
        *(uint64_u *)&local_38[8] = v8;
    }
    v7 = *(ptr_u *)&g_148759d00;
    VCALL(v7, 20)(v7, v3->f0x20_64, local_38, v1);
    return;
}

void sub_140cc2a60(void *a1)
{
    sub_142474350(a1); return;
}

struct s_140cc2a70_2 *sub_140cc2a70(struct s_140cc2a70_0 *a1, struct s_140cc2a70_1 *a2, struct s_140cc2a70_2 *a3)
{
    struct s_140cc2a70_32 *v1;
    uint64_t v2;
    bool v3;
    struct s_140cc2a70_2 *v4;
    void *v5, *v6, *v8, *v10, *v11, *v12;
    struct s_140cc2a70_34 *v7;
    struct s_140cc2a70_33 *v9;
    uint8_t local_4e[22];
    uint64_t local_38;

    if ((a1->f0x10_8 & 4) != 0) {
        v1 = NULL;
    } else {
        v1 = (struct s_140cc2a70_32 *)a1->f0x30_64;
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            for (;;) {
                v2 = v1->f0x0_64;
                if (((uint32_t)v2 & 7) == 2) break;
                v1 = (struct s_140cc2a70_32 *)(v2 & 0xfffffffffffffff8);
                if (v1 == NULL) break;
            }
        }
    }
    v3 = a3 != NULL;
    if (__builtin_expect(!!(v3), 0)) {
        sub_14047c920(a3);
        v4 = a3;
    } else {
        sub_140cc2c00(&local_38);
        v4 = (struct s_140cc2a70_2 *)local_38;
        v4->f0x8_64 = (uint64_t)a1;
        sub_1414a67c0(a1);
    }
    sub_1414a6830(a1, ((struct s_140cf0990_0 *)(local_4e)), a2);
    v4->f0x1c_16 = *(uint16_u *)&local_4e[4];
    v4->f0x18_32 = *(uint32_u *)local_4e;
    v4->f0x12_8 = (v4->f0x12_8 & 0xe1) | ((a2->f0x0_8 << 1) & 0x1e);
    v4->f0x13_8 = a2->f0xc_8;
    if (v1->f0x10_8 == 1) {
        sub_140cc2960(v4, a2);
    }
    v5 = (void *)(((uint32_t)((uint64_t)v1->f0x11_8 * 9) << 3) + *(uint64_u *)&g_1475eaeb0);
    if (__builtin_expect(!!(v3), 0)) {
        sub_140004b40(((struct s_140004b40_0 *)(v5)));
        v6 = ((char *)(v5)) + 40;
        v7 = ((struct s_140cc2a70_34 *)(*(ptr_u *)(((char *)(v5)) + 48)));
        for (;;) {
            if (v7 == v6) {
                sub_144d9dab0(((struct s_140004b40_0 *)(v5)));
                return v4;
            }
            if (__builtin_expect(!!(v7->f0x10_64 == (uint64_t)a3), 0)) {
                *(uint128_u *)(((char *)((void *)v7)) + 24) = *(uint128_u *)a2;
            }
            v7 = (struct s_140cc2a70_34 *)v7->f0x8_64;
        }
    }
    *(uint128_t *)&local_4e[6] = *(uint128_u *)a2;
    sub_140004b40(((struct s_140004b40_0 *)(v5)));
    v8 = ((char *)(v5)) + 56;
    v9 = ((struct s_140cc2a70_33 *)(*(ptr_u *)v8));
    *(uint64_u *)v8 = v9->f0x8_64;
    v9->f0x0_64 = (uint64_t)v5 + 40;
    v10 = ((char *)(v5)) + 48;
    v11 = *(ptr_u *)v10;
    v9->f0x8_64 = (uint64_t)v11;
    *(ptr_u *)v11 = v9;
    *(ptr_u *)v10 = v9;
    v9->f0x10_64 = (uint64_t)v4;
    *(uint128_u *)(((char *)((void *)v9)) + 24) = *(uint128_t *)&local_4e[6];
    v12 = ((char *)(v5)) + 64;
    *(uint64_u *)v12 = *(uint64_u *)v12 + 1;
    sub_144d9dab0(((struct s_140004b40_0 *)(v5)));
    return v4;
}

void sub_140cc2c00(void *a1)
{
    struct class_1461ecdc0 *v1;

    v1 = (struct class_1461ecdc0 *)sub_144f97130(40);
    if (v1 != NULL) {
        v1->f0x8_64 = 0;
        v1->f0x10_16 = 1;
        v1->f0x12_8 = 1;
        v1->f0x13_8 = 0;
        v1->f0x14_32 = 0;
        v1->f0x18_64 = 0xffffffffffff;
        v1->vt = ((struct class_1461ecdc0_vtbl *)((void *)&g_1461ecdc0));
        v1->f0x20_64 = 0;
    }
    *(ptr_u *)a1 = v1;
    return;
}

uint64_t sub_140cc2c60(uint32_t a1, uint32_t a2, uint64_t a3, struct s_140cc2c60_3 *a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    struct s_141defed0_3 *v1;
    struct s_1414a6a40_2 *v2;
    uint64_t v3, v5;
    uint32_t v4;
    struct s_1414a6a40_0 *v6;
    uint64_t local_48;
    uint8_t local_3c[18];

    v1 = (struct s_141defed0_3 *)a5;
    if (__builtin_expect(!!((uint8_t)sub_142478140(v1) == 0), 0)) {
        v2 = NULL;
    } else {
        v3 = a6;
        v4 = a7 | 0x40;
        if (a4 == NULL) {
            v5 = 0;
        } else {
            v5 = a4->f0x8_64;
        }
        local_48 = a3;
        v6 = (struct s_1414a6a40_0 *)sub_141defed0(a1, a2, &local_48, v1, 2, v4, v3, 0, v5);
        *(uint64_u *)local_3c = 0;
        *(uint32_u *)&local_3c[8] = 4095;
        *(uint8_t *)&local_3c[12] = 0;
        *(uint16_u *)&local_3c[16] = 0;
        v2 = (struct s_1414a6a40_2 *)sub_1414a6a40(v6, ((struct s_140cc2840_1 *)(local_3c)), a4);
        if (a4 == NULL) {
            sub_144fb0380(v6);
        }
    }
    return (uint64_t)v2;
}

uint64_t sub_140cc2d30(struct s_140cc2d30_0 *a1, uint64_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2, v3, v4, v9, v10, v22, v23;
    struct class_1461e0498 *v5, *v6;
    struct s_141647630_2 *v7;
    uint8_t v8;
    struct s_1406eb740_0 *v11;
    struct s_1406eb740_2 *v12;
    uint64_t v13, v24, v33;
    uint16_t v14;
    struct s_1406eb740_0 *v15;
    struct s_1406eb740_2 *v16;
    struct s_1406eb740_0 *v17;
    struct s_1406eb740_2 *v18;
    struct s_1406eb740_0 *v19;
    struct s_1406eb740_2 *v20, *v21;
    struct s_1406eb740_0 *v25;
    struct s_1406eb740_2 *v26;
    struct s_1406eb740_0 *v27;
    struct s_1406eb740_2 *v28;
    struct s_1406eb740_0 *v29;
    struct s_1406eb740_2 *v30;
    struct s_1406eb740_0 *v31;
    struct s_1406eb740_2 *v32;
    struct s_140cc2d30_33 *v34;
    void *v35;
    struct s_1425eed50_0 *v36;
    uint32_t local_a0;
    uint32_t local_9c;
    uint8_t local_98[40];
    uint64_t local_70;
    uint8_t local_66[14];
    uint128_t local_58;

    v1 = a6;
    v2 = a5;
    local_9c = a4;
    local_a0 = a3;
    local_58 = 0;
    v3 = (v2 + 3) >> 2;
    v4 = (v1 + 3) >> 2;
    sub_14501f4a0(((struct s_1403441f0_0 *)(local_66)), 57, (uint16_t)v3, (uint16_t)v4, 1, 0, 255, 1, 1);
    v5 = (struct class_1461e0498 *)a1->f0x0_64;
    *(uint64_u *)&local_98[32] = a2;
    local_70 = 0;
    v6 = (struct class_1461e0498 *)sub_141647940(a2, &local_70, v5, ((struct s_140164db0_1 *)(local_66)), ((uint64_t)(&local_58)), 0, 136, 0);
    if (v6 != NULL) {
        v7 = (struct s_141647630_2 *)a1->f0x8_64;
        *(uint64_u *)local_98 = 2;
        *(uint64_u *)&local_98[8] = 15;
        *(uint32_u *)&local_98[16] = 4095;
        *(uint64_u *)&local_98[20] = 0;
        v8 = v6->f0x13_8;
        if ((v8 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v8 & 0x3f)) & 1) || v8 == 118) {
            *(uint8_t *)&local_98[24] = 1;
        }
        a1->f0x8_64 = sub_141647200(((struct s_14047c8a0_0 *)(v6)), ((struct s_140f7d260_1 *)(local_98)), v7);
    }
    v9 = (v3 * v4) << 4;
    a1->f0x0_64 = (uint64_t)v6;
    v10 = v9 + (v9 == 0);
    v11 = (struct s_1406eb740_0 *)sub_1406ebaa0(v10, 8, 1, 0, 136, 0, 45, 0, a1->f0x10_64);
    a1->f0x10_64 = (uint64_t)v11;
    v12 = (struct s_1406eb740_2 *)a1->f0x18_64;
    *(uint64_u *)local_98 = 0xffffffff00000000;
    *(uint32_u *)&local_98[8] = 0;
    a1->f0x18_64 = ((uint64_t)(sub_1406eb740(v11, ((struct s_14005d3e0_1 *)(local_98)), v12)));
    v13 = a1->f0x20_64;
    v14 = (uint32_t)sub_144d9f3c0(42) >> 3;
    v15 = (struct s_1406eb740_0 *)sub_1406ebaa0(1, v14, 1, 0, 136, 0, 255, 42, v13);
    a1->f0x20_64 = (uint64_t)v15;
    v16 = (struct s_1406eb740_2 *)a1->f0x28_64;
    *(uint64_u *)local_98 = 0xffffffff00000000;
    *(uint32_u *)&local_98[8] = 0;
    a1->f0x28_64 = ((uint64_t)(sub_1406eb740(v15, ((struct s_14005d3e0_1 *)(local_98)), v16)));
    v17 = (struct s_1406eb740_0 *)sub_1406ebaa0(v10, 8, 1, 0, 136, 0, 45, 0, a1->f0x30_64);
    a1->f0x30_64 = (uint64_t)v17;
    v18 = (struct s_1406eb740_2 *)a1->f0x38_64;
    *(uint64_u *)local_98 = 0xffffffff00000000;
    *(uint32_u *)&local_98[8] = 0;
    a1->f0x38_64 = ((uint64_t)(sub_1406eb740(v17, ((struct s_14005d3e0_1 *)(local_98)), v18)));
    v19 = (struct s_1406eb740_0 *)sub_1406ebaa0(1, v14, 1, 0, 136, 0, 255, 42, a1->f0x40_64);
    a1->f0x40_64 = (uint64_t)v19;
    v20 = (struct s_1406eb740_2 *)a1->f0x48_64;
    *(uint64_u *)local_98 = 0xffffffff00000000;
    *(uint32_u *)&local_98[8] = 0;
    v21 = (struct s_1406eb740_2 *)sub_1406eb740(v19, ((struct s_14005d3e0_1 *)(local_98)), v20);
    v22 = local_a0;
    v23 = local_9c;
    a1->f0x48_64 = (uint64_t)v21;
    v24 = *(uint64_u *)&local_98[32];
    v25 = (struct s_1406eb740_0 *)sub_141d47da0(v24, (v22 * v23 + 31) >> 5, v14, 42, 136, 255, a1->f0x50_64);
    a1->f0x50_64 = (uint64_t)v25;
    v26 = (struct s_1406eb740_2 *)a1->f0x70_64;
    *(uint64_u *)local_98 = 0xffffffff00000000;
    *(uint32_u *)&local_98[8] = 0;
    a1->f0x70_64 = ((uint64_t)(sub_1406eb740(v25, ((struct s_14005d3e0_1 *)(local_98)), v26)));
    v27 = (struct s_1406eb740_0 *)sub_141d47da0(v24, ((v23 >> 1) * (v22 >> 1) + 31) >> 5, v14, 42, 136, 255, a1->f0x58_64);
    a1->f0x58_64 = (uint64_t)v27;
    v28 = (struct s_1406eb740_2 *)a1->f0x78_64;
    *(uint64_u *)local_98 = 0xffffffff00000000;
    *(uint32_u *)&local_98[8] = 0;
    a1->f0x78_64 = ((uint64_t)(sub_1406eb740(v27, ((struct s_14005d3e0_1 *)(local_98)), v28)));
    v29 = (struct s_1406eb740_0 *)sub_141d47da0(v24, ((v23 >> 2) * (v22 >> 2) + 31) >> 5, v14, 42, 136, 255, a1->f0x60_64);
    a1->f0x60_64 = (uint64_t)v29;
    v30 = (struct s_1406eb740_2 *)a1->f0x80_64;
    *(uint64_u *)local_98 = 0xffffffff00000000;
    *(uint32_u *)&local_98[8] = 0;
    a1->f0x80_64 = ((uint64_t)(sub_1406eb740(v29, ((struct s_14005d3e0_1 *)(local_98)), v30)));
    v31 = (struct s_1406eb740_0 *)sub_141d47da0(v24, ((v23 >> 3) * (v22 >> 3) + 31) >> 5, v14, 42, 136, 255, a1->f0x68_64);
    a1->f0x68_64 = (uint64_t)v31;
    v32 = (struct s_1406eb740_2 *)a1->f0x88_64;
    *(uint64_u *)local_98 = 0xffffffff00000000;
    *(uint32_u *)&local_98[8] = 0;
    a1->f0x88_64 = ((uint64_t)(sub_1406eb740(v31, ((struct s_14005d3e0_1 *)(local_98)), v32)));
    sub_14501f4a0(((struct s_1403441f0_0 *)(local_98)), 10, (uint16_t)v22, (uint16_t)v23, 4, 0, 255, 1, 1);
    v33 = ((uint64_t)(sub_141d11a10(v24, 0, ((struct class_1461e07f0 *)(a1->f0x90_64)), ((struct s_140164db0_1 *)(local_98)), 136)));
    a1->f0x90_64 = v33;
    if (a1->f0x98_64 != 0) {
        return v33;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
        v34 = ((struct s_140054df0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v34->f0x1440_8 = 1;
        v33 = sub_1400063f0();
        v34->f0x1438_64 = v33;
        v35 = ((char *)((void *)v34)) + 5176;
    } else {
        v35 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
        v33 = *(uint64_u *)v35;
    }
    if (v33 == -1) {
        return v33;
    }
    v36 = (struct s_1425eed50_0 *)sub_144f97130(64);
    sub_14002fc20(v36);
    a1->f0x98_64 = (uint64_t)v36;
    v33 = ((int32_t (*)(FD_ANYARGS))sub_1425eed50)(v36, 0, 8, 16, 1, 4);
    if ((uint8_t)v33 != 0) {
        return v33;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
        v33 = sub_1400063f0();
        *(uint64_u *)v35 = v33;
    } else {
        v33 = *(uint64_u *)v35;
    }
    if (v33 != -1) {
        __trap("bp");
    }
    return v33;
}

void sub_140cc32e0(void)
{
    struct s_140cc32e0_32 *v1;
    uint16_t v2;
    uint64_t v3, v4, v5, v7, v14, v17, v20, v25, v28, v31;
    v256_t v6;
    int32_t v8, v10, v11, v12, v16, v18, v19, v21, v22, v23, v27, v29, v30, v32;
    uint128_t v9;
    void *v13, *v15, *v24, *v26;
    uint8_t local_6c[68];

    v1 = (struct s_140cc32e0_32 *)sub_141adcc20(((void *)("deferred_tiled")), 0);
    *(ptr_u *)&g_148769ce0 = v1;
    v2 = v1->f0xcf8_16;
    *(uint8_t *)&g_148769ce8 = (uint8_t)sub_144f28cd0(((void *)(v1->f0xc80_64)), v2, 0x9d5ec887);
    *(uint8_t *)&g_148769ce9 = (uint8_t)sub_144f28cd0(((void *)(v1->f0xc80_64)), v2, 0x92dc077b);
    *(uint16_u *)&g_148769cea = (uint16_t)((int32_t (*)(FD_ANYARGS))sub_1408e8930)(0x9eb5bdac, 0, 123);
    *(uint16_u *)&g_148769cec = (uint16_t)sub_1408e8930(0xcff11ca5, 0);
    *(uint16_u *)&g_148769cee = (uint16_t)sub_1408e8930(0x484c25a3, 0);
    *(uint16_u *)&g_148769cf0 = (uint16_t)sub_1408e8930(0xb17ea41a, 0);
    *(uint16_u *)&g_148769cf2 = (uint16_t)sub_1408e8930(0x369ebb4c, 0);
    *(uint16_u *)&g_148769cf4 = (uint16_t)sub_1408e8930(0xb87e0063, 0);
    *(uint16_u *)&g_148769cf6 = (uint16_t)sub_1408e8930(0xeae0f4ac, 0);
    *(uint16_u *)&g_148769cf8 = (uint16_t)sub_1408e8930(0xc4be853, 1);
    *(uint16_u *)&g_148769cfa = (uint16_t)sub_1408e8930(0x399dc835, 1);
    *(uint16_u *)&g_148769cfc = (uint16_t)sub_1408e8930(0x28d0e44f, 1);
    *(uint16_u *)&g_148769cfe = (uint16_t)sub_1408e8930(0x95b220dd, 1);
    *(uint16_u *)&g_148769d00 = (uint16_t)sub_1408e8930(0x82c35a4d, 1);
    *(uint16_u *)&g_148769d02 = (uint16_t)sub_1408e8930(0x8e513f83, 1);
    *(uint16_u *)&g_148769d04 = (uint16_t)sub_1408e8930(0x7c3b9b58, 1);
    *(uint16_u *)&g_148769d06 = (uint16_t)sub_1408e8930(0xceb1404a, 1);
    *(uint16_u *)&g_148769d08 = (uint16_t)sub_1408e8930(0xca3bc2e, 1);
    *(uint16_u *)&g_148769d0a = (uint16_t)sub_1408e8930(0xc5cd6a61, 1);
    *(uint16_u *)&g_148769d0c = (uint16_t)sub_1408e8930(0x3445ccd, 1);
    *(uint16_u *)&g_148769d0e = (uint16_t)sub_1408e8930(0x1b4d1415, 1);
    *(uint16_u *)&g_148769d10 = (uint16_t)sub_1408e8930(0x530050b6, 1);
    *(uint16_u *)&g_148769d12 = (uint16_t)sub_1408e8930(0xf4819a5, 1);
    *(uint16_u *)&g_148769d14 = (uint16_t)sub_1408e8930(0x79c314c3, 1);
    *(uint16_u *)&g_148769d16 = (uint16_t)sub_1408e8930(0x5ec83125, 1);
    *(uint16_u *)&g_148769d18 = (uint16_t)sub_1408e8930(0x29ce61ec, 1);
    *(uint16_u *)&g_148769d1a = (uint16_t)sub_1408e8930(0x54c16767, 1);
    *(uint16_u *)&g_148769d1c = (uint16_t)sub_1408e8930(0x8a3dfee3, 1);
    *(uint16_u *)&g_148769d20 = (uint16_t)sub_1408e8930(0x392a1405, 3);
    *(uint16_u *)&g_148769d1e = (uint16_t)sub_1408e8930(0xdd80316, 3);
    *(uint32_u *)&g_148769d2c = 0;
    *(uint32_u *)local_6c = 0x80001;
    *(uint16_u *)&local_6c[4] = 255;
    *(uint64_u *)&local_6c[6] = 0x801010108010101;
    *(uint64_u *)&local_6c[14] = 0;
    *(uint16_u *)&local_6c[22] = 257;
    v3 = sub_1411bc610(((struct s_140001830_35 *)(local_6c)));
    *(uint16_u *)local_6c = 515;
    *(uint8_t *)&local_6c[2] = 1;
    *(uint64_u *)&local_6c[3] = 0;
    *(uint8_t *)&local_6c[11] = 0;
    *(uint16_u *)&g_148769d22 = v3;
    *(uint32_u *)&local_6c[12] = 257;
    *(uint8_t *)&g_148769d24 = (uint8_t)sub_1411bc650(((struct s_1411bcd00_0 *)(local_6c)));
    *(uint8_t *)&local_6c[15] = 2;
    *(uint8_t *)&local_6c[12] = 0;
    *(uint8_t *)&local_6c[1] = 2;
    *(uint8_t *)&g_148769d25 = (uint8_t)sub_1411bc650(((struct s_1411bcd00_0 *)(local_6c)));
    *(uint8_t *)local_6c = 1;
    *(uint64_u *)&local_6c[14] = 0x800000000;
    *(uint16_u *)&local_6c[22] = 257;
    *(uint8_t *)&local_6c[9] = 6;
    *(uint64_u *)&local_6c[1] = 0x101010008010400;
    *(uint32_u *)&local_6c[10] = *(uint32_u *)&local_6c[6];
    v4 = sub_1411bc610(((struct s_140001830_35 *)(local_6c)));
    *(uint16_u *)local_6c = 259;
    *(uint8_t *)&local_6c[2] = 1;
    *(uint64_u *)&local_6c[3] = 0;
    *(uint8_t *)&local_6c[11] = 0;
    *(uint32_u *)&local_6c[12] = 257;
    *(uint16_u *)&g_148769d26 = v4;
    v5 = sub_1411bc650(((struct s_1411bcd00_0 *)(local_6c)));
    v6 = *(v256_t *)&g_146163800;
    *(uint32_u *)local_6c = 0;
    *(uint8_t *)&g_148769d28 = v5;
    *(v256_u *)&local_6c[36] = v256(0xf01010201010200, 0xf01010201010200, 0xf01010201010200, 0xf01010201010200);
    *(v256_u *)&local_6c[4] = v6;
    v7 = sub_141819250(((struct s_1400df830_33 *)(local_6c)));
    v8 = *(uint32_u *)&g_146b4d754;
    *(uint16_u *)&g_148769d2a = v7;
    *(uint8_t *)&g_148d4229a = 1;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x51d568f1, v8,   &v9);
    *(uint32_u *)&g_146b4d754 = v9;
    v10 = *(uint32_u *)&g_148769dd0;
    if (__builtin_expect(!!(v10 < 8000), 0)) {
        sub_1458073f0(((struct s_1400f9e50_32 *)(&g_148769dd0)), 8000);
    }
    v11 = *(uint32_u *)&g_148769df4;
    if (v11 <= 383) {
        if (*(uint32_u *)&g_148769df0 > 383) {
            v12 = v11;
            v13 = *(ptr_u *)&g_148769df8;
            v14 = (uint64_t)v12 << 2;
            memset(((char *)(v13)) + v14, 0, 1536 - v14);
        } else {
            v15 = (void *)sub_144d9c140(4, 1536);
            v16 = *(uint32_u *)&g_148769df4;
            if (v16 != 0) {
                memcpy(v15, ((void *)(*(uint64_u *)&g_148769df8)), (uint64_t)v16 << 2);
            }
            v17 = *(uint64_u *)&g_148769df8;
            if (v17 != 0) {
                sub_144d9c130(v17);
            }
            *(ptr_u *)&g_148769df8 = v15;
            *(uint32_u *)&g_148769df0 = 384;
            v18 = *(uint32_u *)&g_148769df4;
            if (v18 != 384) {
                v19 = v18;
                v20 = (uint64_t)v19 << 2;
                memset(((char *)(v15)) + v20, 0, 1536 - v20);
            }
        }
    }
    *(uint32_u *)&g_148769df4 = 384;
    v21 = *(uint32_u *)&g_148769e10;
    if (__builtin_expect(!!(v21 < 8000), 0)) {
        sub_1456d2170(((struct s_140003fc0_0 *)(&g_148769e10)), 8000);
    }
    sub_141dce010(((struct s_140003fc0_0 *)(&g_148769e30)));
    if (__builtin_expect(!!(*(uint32_u *)&g_148769de0 < 8000), 0)) {
        sub_1458073f0(((struct s_1400f9e50_32 *)(&g_148769de0)), 8000);
    }
    v22 = *(uint32_u *)&g_148769e04;
    if (v22 <= 383) {
        if (__builtin_expect(!!(*(uint32_u *)&g_148769e00 > 383), 0)) {
            v23 = v22;
            v24 = *(ptr_u *)&g_148769e08;
            v25 = (uint64_t)v23 << 2;
            memset(((char *)(v24)) + v25, 0, 1536 - v25);
        } else {
            v26 = (void *)sub_144d9c140(4, 1536);
            v27 = *(uint32_u *)&g_148769e04;
            if (v27 != 0) {
                memcpy(v26, ((void *)(*(uint64_u *)&g_148769e08)), (uint64_t)v27 << 2);
            }
            v28 = *(uint64_u *)&g_148769e08;
            if (v28 != 0) {
                sub_144d9c130(v28);
            }
            *(ptr_u *)&g_148769e08 = v26;
            *(uint32_u *)&g_148769e00 = 384;
            v29 = *(uint32_u *)&g_148769e04;
            if (v29 != 384) {
                v30 = v29;
                v31 = (uint64_t)v30 << 2;
                memset(((char *)(v26)) + v31, 0, 1536 - v31);
            }
        }
    }
    *(uint32_u *)&g_148769e04 = 384;
    v32 = *(uint32_u *)&g_148769e20;
    if (__builtin_expect(!!(v32 < 8000), 0)) {
        sub_1456d2170(((struct s_140003fc0_0 *)(&g_148769e20)), 8000);
    }
    sub_141dce010(((struct s_140003fc0_0 *)(&g_148769e40))); return;
}

void sub_140cc38a0(struct s_140cc38a0_0 *a1)
{
    uint32_t v1, v7, v12;
    uint16_t v2, v13;
    uint8_t v3, v26;
    uint64_t v4, v11, v14, v16, v19, v21, v22;
    struct s_140cc26b0_3 *v5;
    struct s_140cc38a0_33 *v6;
    struct s_140cc26b0_3 *v8;
    struct s_140cc38a0_34 *v9;
    struct class_146197d60 *v10;
    struct s_140cc26b0_3 *v15;
    struct s_140cc26b0_3 *v17;
    struct s_140cc38a0_35 *v18;
    struct s_145d42ad0_0 *v20;
    struct s_140cc26b0_3 *v23;
    struct s_140cc38a0_36 *v24;
    struct s_141647630_2 *v25;
    uint32_t local_dc;
    uint8_t local_d8[28];
    uint8_t local_b8[16];
    uint8_t local_9c[14];
    uint8_t local_8e[14];
    uint64_t local_80;
    uint8_t local_74[8];
    uint8_t local_6c[18];

    sub_141ce8bb0(((struct s_140005030_32 *)(local_74)), a1->f0x50_32, a1->f0x138_32, 0, ((uint64_t)(&g_1484ddbe4)));
    v1 = *(uint32_u *)local_74;
    v2 = *(uint32_u *)&local_74[4];
    local_dc = v1;
    sub_14501f4a0(((struct s_1403441f0_0 *)(local_8e)), 55, (uint16_t)v1, v2, 1, 0, 255, 1, 1);
    v3 = *(uint8_t *)&local_8e[13];
    *(uint8_t *)&local_8e[13] = v3 | 2;
    if ((uint8_t)sub_140075140() != 0) {
        v4 = 0x820036;
    } else {
        *(uint8_t *)&local_8e[13] = v3 | 6;
        v4 = 0;
    }
    v5 = ((struct s_14047c8a0_0 *)(*(ptr_u *)&g_1484dcbf0));
    *(uint64_u *)local_d8 = 0x3f800000;
    v6 = (struct s_140cc38a0_33 *)sub_141d962a0(v4, 0, v5, ((struct s_140164db0_1 *)(local_8e)), ((uint64_t)(local_d8)), 0);
    *(ptr_u *)&g_1484dcbf0 = v6;
    *(uint64_u *)local_6c = 0;
    *(uint32_u *)&local_6c[8] = 4095;
    *(uint8_t *)&local_6c[12] = 0;
    *(uint16_u *)&local_6c[16] = 1;
    *(uint64_u *)&g_1484dcc08 = sub_145708f40(((struct class_1461ecdb0 *)(v6->f0x8_64)), ((struct s_140cc2840_1 *)(local_6c)), ((struct s_14047c8a0_0 *)(*(uint64_u *)&g_1484dcc08)));
    v7 = a1->f0x138_32;
    sub_141ce8bb0(((struct s_140005030_32 *)(local_9c)), a1->f0x50_32, v7, 1, ((uint64_t)(&g_1484ddbe8)));
    sub_14501f4a0(((struct s_1403441f0_0 *)(local_b8)), 55, (uint16_t)*(uint32_u *)local_9c, (uint16_t)*(uint32_u *)&local_9c[4], 1, 0, 255, 1, 1);
    *(uint8_t *)&local_b8[13] = *(uint8_t *)&local_b8[13] | 2;
    v8 = ((struct s_14047c8a0_0 *)(*(ptr_u *)&g_1484dcbf8));
    *(uint64_u *)local_d8 = 0x3f800000;
    v9 = (struct s_140cc38a0_34 *)sub_141d962a0(v4, 0, v8, ((struct s_140164db0_1 *)(local_b8)), ((uint64_t)(local_d8)), 0);
    *(ptr_u *)&g_1484dcbf8 = v9;
    *(uint64_u *)local_d8 = 0;
    *(uint32_u *)&local_d8[8] = 4095;
    *(uint8_t *)&local_d8[12] = 0;
    *(uint16_u *)&local_d8[16] = 1;
    *(uint64_u *)&g_1484dcc10 = sub_145708f40(((struct class_1461ecdb0 *)(v9->f0x8_64)), ((struct s_140cc2840_1 *)(local_d8)), ((struct s_14047c8a0_0 *)(*(uint64_u *)&g_1484dcc10)));
    v10 = ((struct class_146197d60 *)(*(ptr_u *)&g_1484dcc00));
    if (v10 != NULL) {
        sub_14529c130(v10);
        *(uint64_u *)&g_1484dcc00 = 0;
        v10 = (struct class_146197d60 *)__clobbered_rcx;
    }
    if (v7 != 0) {
        sub_14501f4a0(((struct s_1403441f0_0 *)(local_b8)), 55, 2048, 8192, 1, 0, 255, 1, 1);
        *(uint8_t *)&local_b8[13] = *(uint8_t *)&local_b8[13] | 2;
        *(uint64_u *)local_d8 = 0x3f800000;
        *(uint64_u *)&g_1484dcc00 = ((uint64_u)(sub_141d962a0(0x470036, 0, 0, ((struct s_140164db0_1 *)(local_b8)), ((uint64_t)(local_d8)), 0)));
        v10 = (struct class_146197d60 *)__clobbered_rcx;
    }
    if (__builtin_expect(!!((uint8_t)sub_140005970(((uint64_t)v10 & 0xffffffffffffff00) | a1->f0x150_8) != 0 || a1->f0x159_8 != 0), 1)) {
        v11 = sub_14328f660(a1->f0x14c_32);
        v12 = (int32_t)local_dc >> ((uint8_t)v11 & 0x1f);
        v13 = v12 << 2;
        sub_14501f4a0(((struct s_1403441f0_0 *)(local_b8)), 86, (uint16_t)v12, v13, 1, 0, 255, 1, 1);
        *(uint8_t *)&local_b8[13] = *(uint8_t *)&local_b8[13] | 3;
        v14 = sub_140075140();
        v15 = ((struct s_14047c8a0_0 *)(*(ptr_u *)&g_1484dcc18));
        v16 = (uint8_t)v14 == 0 ? (uint64_t)0 : 0x6e0036;
        *(uint64_u *)local_d8 = 0x3f8000003f800000;
        *(uint64_u *)&local_d8[8] = 0x3f8000003f800000;
        *(uint64_u *)&g_1484dcc18 = ((uint64_u)(sub_140cc24a0(v16, 0, v15, ((struct s_140164db0_1 *)(local_b8)), ((uint64_t)(local_d8)), 0, 0, 1, 0)));
        *(uint8_t *)&local_b8[7] = 56;
        *(uint64_u *)local_d8 = 0x3f8000003f800000;
        *(uint64_u *)&local_d8[8] = 0x3f8000003f800000;
        *(uint64_u *)&g_1484dcc20 = ((uint64_u)(sub_140cc24a0(v16, 0, ((struct s_14047c8a0_0 *)(*(uint64_u *)&g_1484dcc20)), ((struct s_140164db0_1 *)(local_b8)), ((uint64_t)(local_d8)), 0, 0, 1, 0)));
        sub_14501f4a0(((struct s_1403441f0_0 *)(local_9c)), 55, (uint16_t)v12, v13, 1, 0, 255, 1, 1);
        *(uint8_t *)&local_9c[13] = *(uint8_t *)&local_9c[13] | 6;
        v17 = ((struct s_14047c8a0_0 *)(*(ptr_u *)&g_1484dcc28));
        *(uint64_u *)local_d8 = 0x3f800000;
        *(uint64_u *)&g_1484dcc28 = ((uint64_u)(sub_141d962a0(0x450036, 0, v17, ((struct s_140164db0_1 *)(local_9c)), ((uint64_t)(local_d8)), 0)));
    } else if (*(uint64_u *)&g_1484dcc18 != 0) {
        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
            v18 = ((struct s_140054df0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
            v18->f0x1440_8 = 1;
            v19 = sub_1400063f0();
            v18->f0x1438_64 = v19;
        } else {
            v19 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
        }
        if (v19 != -1) {
            if ((uint32_t)sub_14529c130(((struct class_146197d60 *)(*(uint64_u *)&g_1484dcc18))) == 0) {
                *(uint64_u *)&g_1484dcc18 = 0;
            }
        }
    }
    v20 = ((struct s_143283b50_0 *)(*(ptr_u *)&g_148fdc570));
    if (__builtin_expect(!!(v20 != NULL), 0)) {
        ((struct class_1463def08 *)(v20))->sub_145d42ad0(a1);
    }
    sub_145a40f50(a1->f0x50_32, a1->f0x138_32, ((struct s_145a40f50_2 *)(&g_1484dcc40)), 0);
    sub_145a40f50(a1->f0x50_32, a1->f0x138_32, ((struct s_145a40f50_2 *)(&g_1484dcd18)), 1);
    v21 = sub_1407b4d80(((struct class_14655b9b0 *)(a1)));
    v22 = sub_1407b4dc0(((struct class_14655b9b0 *)(a1)));
    sub_14501f4a0(((struct s_1403441f0_0 *)(local_9c)), 61, (uint16_t)v22, (uint16_t)v21, 1, 0, 255, 1, 1);
    *(uint8_t *)&local_9c[13] = *(uint8_t *)&local_9c[13] | 0x10;
    v23 = ((struct s_14047c8a0_0 *)(*(ptr_u *)&g_1484dcc30));
    *(uint128_t *)local_b8 = 0;
    local_80 = 0;
    v24 = (struct s_140cc38a0_36 *)sub_140cc2520(0x520036, &local_80, v23, ((struct s_140164db0_1 *)(local_9c)), ((uint64_t)(local_b8)), 1, 0, 168, 0, 0);
    if (v24 == NULL) {
        *(ptr_u *)&g_1484dcc30 = v24;
        return;
    }
    v25 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_1484dcc38));
    *(uint64_u *)local_d8 = 2;
    *(uint64_u *)&local_d8[8] = 15;
    *(uint32_u *)&local_d8[16] = 4095;
    *(uint64_u *)&local_d8[20] = 0;
    v26 = v24->f0x13_8;
    if ((v26 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v26 & 0x3f)) & 1) || v26 == 118) {
        *(uint8_t *)&local_d8[24] = 1;
    }
    *(uint64_u *)&g_1484dcc38 = sub_141647200(v24, ((struct s_140f7d260_1 *)(local_d8)), v25);
    *(ptr_u *)&g_1484dcc30 = v24;
    return;
}

void sub_140cc3e90(void)
{
    struct s_140cc3e90_32 *v1;
    struct s_140cc3e90_33 *v2;
    struct s_140cc3e90_34 *v3;
    struct s_140cc3e90_35 *v4;
    struct s_140cc3e90_36 *v5;
    struct s_140cc3e90_37 *v6;
    uint16_t v7;
    uint64_t v8, v12, v15, v16, v17, v18, v22, v23, v25, v27, v28, v31, v35, v36;
    struct s_140cc3e90_38 *v9;
    uint32_t v10, v20, v26, v30, v32, v33, v34;
    struct s_140cc3e90_39 *v11;
    struct s_1406eb740_2 *v13;
    struct s_1406eb740_0 *v14;
    void *v19, *v21, *v24, *v29;
    uint8_t local_14d0[37];
    uint8_t local_14a8[37];
    uint8_t local_1480[37];
    uint8_t local_1458[1040];
    uint8_t local_1048[4096];

    __chkstk();
    v1 = (struct s_140cc3e90_32 *)sub_141adcc20(((void *)("standard_vehicle_2lyr_compute")), 0);
    *(ptr_u *)&g_149003440 = v1;
    *(uint8_t *)&g_149003448 = (uint8_t)sub_144f28cd0(((void *)(v1->f0xc80_64)), v1->f0xcf8_16, 0xbf738056);
    v2 = (struct s_140cc3e90_33 *)((void * (*)(FD_ANYARGS))sub_1456bdf30)(0x64378121, 0, 86);
    if (v2 != NULL) {
        *(uint16_u *)&g_149003428 = (uint16_t)sub_141df6f80(v2->f0x0_8, v2->f0x10_32);
    }
    v3 = (struct s_140cc3e90_34 *)sub_1456bdf30(0xfe0de3c, 0);
    if (v3 != NULL) {
        *(uint16_u *)&g_14900342a = (uint16_t)sub_141df6f80(v3->f0x0_8, v3->f0x10_32);
    }
    v4 = (struct s_140cc3e90_35 *)sub_1456bdf30(0x6d4b64b0, 0);
    if (v4 != NULL) {
        *(uint16_u *)&g_14900342e = (uint16_t)sub_141df6f80(v4->f0x0_8, v4->f0x10_32);
    }
    v5 = (struct s_140cc3e90_36 *)sub_1456bdf30(0x25b5b12, 0);
    if (v5 != NULL) {
        *(uint16_u *)&g_149003430 = (uint16_t)sub_141df6f80(v5->f0x0_8, v5->f0x10_32);
    }
    v6 = (struct s_140cc3e90_37 *)sub_1456bdf30(0x9db1e7dd, 0);
    if (__builtin_expect(!!(v6 == NULL), 0)) {
        v7 = *(uint16_u *)&g_149003432;
    } else {
        v8 = sub_141df6f80(v6->f0x0_8, v6->f0x10_32);
        *(uint16_u *)&g_149003432 = v8;
        v7 = v8;
    }
    *(uint16_u *)&g_149003434 = (uint16_t)sub_1408e8930(0x4e6b31b0, 1);
    *(uint16_u *)&g_149003436 = (uint16_t)sub_1408e8930(0xb136ec37, 1);
    *(uint8_t *)&g_149003438 = (v7 != 0) & ((*(uint16_u *)&g_149003430 != 0) & (*(uint16_u *)&g_14900342e != 0));
    v9 = (struct s_140cc3e90_38 *)sub_1456bdf30(0xdd624b5, 0);
    if (v9 != NULL) {
        *(uint16_u *)&g_14900342c = (uint16_t)sub_141df6f80(v9->f0x0_8, v9->f0x10_32);
    }
    v10 = sub_145553500() << 1;
    *(uint32_u *)&g_14908f040 = v10;
    *(uint16_u *)&g_14900343a = (uint16_t)sub_1408e8930(0x3d14190e, 3);
    *(uint32_u *)&g_14908f038 = 0x1adc0;
    v11 = (struct s_140cc3e90_39 *)sub_144f97130(68);
    *(ptr_u *)&g_1490034a0 = v11;
    v11->f0x40_32 = 0;
    *(v256_u *)v11 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v11)) + 32) = v256(0, 0, 0, 0);
    memset(local_1458, 0, 1028);
    v12 = (uint64_t)v10 << 3;
    *(ptr_u *)local_14a8 = local_1458;
    *(uint64_u *)&local_14a8[8] = 1028;
    *(uint128_u *)&local_14a8[16] = 0;
    *(uint64_u *)&local_14a8[29] = 0;
    *(uint64_u *)&g_149003450 = sub_144f97130(v12);
    memset(local_1048, 0, 4096);
    *(ptr_u *)local_14d0 = local_1048;
    *(uint64_u *)&local_14d0[8] = 4096;
    *(uint128_u *)&local_14d0[16] = 0;
    *(uint64_u *)&local_14d0[29] = 0;
    *(uint64_u *)&g_149003458 = sub_144f97130(v12);
    *(uint64_u *)&g_149003460 = ((uint64_u)(sub_1406ebaa0(0x1adc0, 100, 1, 0, 392, 0, 45, 0, 0)));
    *(uint64_u *)&g_149003468 = ((uint64_u)(sub_1406ebaa0(*(uint32_u *)&g_14908f038 * 3, 76, 1, 0, 392, 0, 45, 0, 0)));
    *(uint64_u *)&g_149003470 = ((uint64_u)(sub_140ad0ad0(0xffff, 64, 1, 0, 264, 0, 45, 0, 0)));
    v13 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_149003478));
    v14 = ((struct class_1461e0350 *)(*(ptr_u *)&g_149003460));
    *(uint64_u *)local_1480 = 0xffffffff00000000;
    *(uint32_u *)&local_1480[8] = 0;
    *(uint64_u *)&g_149003478 = ((uint64_u)(sub_1406eb740(v14, ((struct s_14005d3e0_1 *)(local_1480)), v13)));
    *(uint64_u *)local_1480 = 0xffffffff00000000;
    *(uint32_u *)&local_1480[8] = 0;
    *(uint64_u *)&g_149003480 = ((uint64_u)(sub_1406eb740(((struct class_1461e0350 *)(*(uint64_u *)&g_149003468)), ((struct s_14005d3e0_1 *)(local_1480)), ((struct s_1406eb740_2 *)(*(uint64_u *)&g_149003480)))));
    if (*(uint32_u *)&g_14908f040 != 0) {
        v15 = 0;
        do {
            v16 = ((uint64_t)(sub_140ad0ad0(260, 4, 1, ((struct s_14006dc20_1 *)(local_14a8)), 264, 0, 45, 0, 0)));
            v17 = v15 << 3;
            *(uint64_u *)(*(uint64_u *)&g_149003450 + v17) = v16;
            v18 = ((uint64_t)(sub_140ad0ad0(256, 16, 1, ((struct s_14006dc20_1 *)(local_14d0)), 264, 0, 45, 0, 0)));
            *(uint64_u *)(*(uint64_u *)&g_149003458 + v17) = v18;
            v15 = v15 + 1;
        } while (v15 < *(uint32_u *)&g_14908f040);
    }
    *(uint64_u *)local_1480 = *(uint64_u *)&g_1490034a0;
    *(uint64_u *)&local_1480[8] = 68;
    *(uint128_u *)&local_1480[16] = 0;
    *(uint64_u *)&local_1480[29] = 0;
    *(uint64_u *)&g_149003488 = ((uint64_u)(sub_140ad0ad0(1, 68, 1, ((struct s_14006dc20_1 *)(local_1480)), 264, 0, 45, 0, 0)));
    v19 = *(ptr_u *)&g_14908eff0;
    v20 = *(uint32_u *)&g_14908efec;
    if (v20 != 0) {
        v21 = ((char *)(v19)) + 40;
        v22 = ((uint64_t)v20 << 4) + ((uint64_t)v20 << 5);
        v23 = 0;
        do {
            v24 = ((char *)(v21)) + v23;
            *(uint32_u *)(((char *)(v24)) - 4) = 0;
            v25 = *(uint64_u *)v24;
            if (v25 != 0) {
                sub_144d9c130(v25);
            }
            *(uint128_u *)(((char *)(v24)) - 8) = 0;
            v23 = v23 + 48;
        } while (v22 != v23);
        v19 = *(ptr_u *)&g_14908eff0;
    }
    *(uint32_u *)&g_14908efec = 0;
    if (v19 != NULL) {
        sub_144d9c130(((uint64_t)(v19)));
    }
    *(uint64_u *)&g_14908eff0 = 0;
    *(uint32_u *)&g_14908efe8 = 0;
    v26 = *(uint32_u *)&g_14908f040;
    if (__builtin_expect(!!(v26 != 0), 0)) {
        sub_145cb4e60(v26);
        if (*(uint32_u *)&g_14908f040 != 0) {
            v27 = *(uint32_u *)&g_14908efec;
            v28 = 0;
            do {
                if (__builtin_expect(!!((uint32_t)v27 == *(uint32_u *)&g_14908efe8), 0)) {
                    sub_145cb4e60(((uint32_t)v27 < 2 ? 1 : (uint32_t)v27 >> 1) + (uint32_t)v27);
                    v27 = *(uint32_u *)&g_14908efec;
                }
                v29 = *(ptr_u *)&g_14908eff0;
                v30 = v27 + 1;
                *(uint32_u *)&g_14908efec = v30;
                v31 = (uint64_t)(uint32_t)v27 * 48 + (uint64_t)v29;
                if (v29 == NULL) {
                    v32 = v30;
                } else {
                    *(uint8_t *)(v31 + 24) = 0;
                    *(uint128_u *)(v31 + 32) = 0;
                    v32 = *(uint32_u *)&g_14908efec;
                }
                *(uint16_u *)v31 = v28;
                v33 = *(uint32_u *)&g_14908f040;
                v34 = (uint32_t)v28 + 1;
                *(uint16_u *)(v31 + 2) = v28 + v33;
                v27 = v32;
                v28 = v34;
            } while (v33 > (uint16_t)v34);
        }
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_1476b8e70)));
    sub_145ba9270(*(uint16_u *)&g_14908f040, *(uint32_u *)&g_14908f038);
    v35 = *(uint64_u *)&g_14908f008;
    if (__builtin_expect(!!(v35 != 0), 0)) {
        sub_144d9c130(v35);
    }
    *(uint64_u *)&g_14908f010 = 0xffff00000800;
    v36 = sub_144f97130(8192);
    *(uint64_u *)&g_14908f008 = v36;
    memset(((void *)(v36 + 4)), 0, 8188);
    *(uint32_u *)v36 = 1;
    *(uint8_t *)&g_14908f046 = 1;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1476b8e70)));
    return;
}

void sub_140cc44b0(void)
{
    uint16_t v1, v2, v21, v22, v28, v29, v37, v38, v45, v46, v47, v48, v50;
    struct s_140cc44b0_33 *v3;
    struct s_140cc44b0_50 *v4;
    struct s_140cc44b0_51 *v5;
    uint64_t v6, v25, v32, v40, v51, v53, v56, v60;
    uint32_t v7, v18;
    v256_t v8, v57, v61;
    uint128_t v9;
    struct s_140cc44b0_35 *v10;
    struct s_140cc44b0_36 *v11;
    struct s_140cc44b0_37 *v12;
    struct s_140cc44b0_38 *v13;
    struct s_140cc44b0_39 *v14;
    struct s_140cc44b0_40 *v15;
    void *v16, *v41;
    struct s_140cc44b0_41 *v17;
    struct s_140cc44b0_42 *v19;
    uint8_t v20, v23, v27, v30, v34, v35, v36, v39, v42, v44, v49, v52, v54, v58, v62;
    struct s_14175c6c0_1 *v24;
    struct s_140cc44b0_44 *v26;
    struct s_14175c6c0_1 *v31;
    struct s_140cc44b0_45 *v33;
    struct s_14175c6c0_1 *v43;
    struct s_14175c6c0_1 *v55;
    struct s_14175c6c0_1 *v59;
    struct s_14175c6c0_1 *v63;
    uint8_t local_138[72];
    uint8_t local_f0[12];
    uint32_t local_e0;
    uint32_t local_dc;
    uint8_t local_d8[32];
    uint32_t local_ac;
    uint8_t local_a8[64];
    uint8_t local_68[12];

    sub_140b5b6b0();
    *(uint32_u *)&g_1468bba48 = (uint32_t)sub_1419f3f90(((void *)("forwardstudio")));
    *(uint128_t *)local_d8 = 0;
    sub_14578f4b0(((struct s_140003fc0_0 *)(local_d8)), &g_14766b210, &g_14766b1d8);
    *(uint16_u *)&g_14766b3d8 = (uint16_t)sub_144fb0900();
    v1 = *(uint16_u *)&g_1490a2e78;
    *(uint128_t *)local_a8 = 0;
    *(uint16_u *)&g_14766b3da = v1;
    *(uint8_t *)&g_14766b3dc = *(uint8_t *)&g_149c3d7e4;
    v2 = *(uint16_u *)&g_14766b3dc;
    *(uint32_u *)local_f0 = *(uint32_u *)&g_14766b3d8;
    *(uint16_u *)&local_f0[4] = v2;
    sub_141d186a0(((struct s_140057970_32 *)(local_a8)), 1);
    v3 = ((struct s_140037f30_1 *)(*(ptr_u *)&local_a8[8]));
    v3->f0x4_16 = *(uint16_u *)&local_f0[4];
    v3->f0x0_32 = *(uint32_u *)local_f0;
    *(uint32_u *)&local_a8[4] = 1;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            local_dc = 0;
            local_e0 = 0x10000;
        } else {
            sub_1455db994();
            v4 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            local_dc = 0;
            if (v4->f0x8_8 != 0) {
                local_e0 = 0x10000;
            } else {
                sub_1455db994();
                v5 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                local_e0 = 0x10000;
                if (v5->f0x8_8 == 0) {
                    sub_1455db994();
                }
            }
        }
    } else {
        local_dc = 0;
        local_e0 = 0x10000;
    }
    v6 = *(uint64_u *)&local_d8[8];
    v7 = *(uint32_u *)&local_d8[4];
    *(ptr_u *)local_f0 = v3;
    local_ac = 2;
    *(uint32_u *)&local_f0[8] = 1;
    *(uint64_u *)local_68 = v6;
    *(uint32_u *)&local_68[8] = v7;
    sub_1419f4070(*(uint8_t *)&g_1468bba48, 0xfffff, ((uint64_t)(local_68)), ((struct s_140004ce0_1 *)(local_f0)), ((uint64_t)(&local_ac)), ((uint64_t)(&local_e0)), ((uint64_t)(&local_dc)), 0);
    sub_144d9c130(((uint64_t)(v3)));
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    v8 = *(v256_t *)&g_14766b120;
    v9 = *(uint128_t *)&g_14766b140;
    v10 = ((struct s_140118cb0_49 *)(*(ptr_u *)&g_14766b140));
    v11 = ((struct s_140118cb0_49 *)(*(ptr_u *)&g_14766b148));
    v12 = ((struct s_140118cb0_49 *)(*(ptr_u *)&g_14766b128));
    v13 = ((struct s_140118cb0_49 *)(*(ptr_u *)&g_14766b120));
    v14 = ((struct s_140118cb0_49 *)(*(ptr_u *)&g_14766b130));
    v15 = ((struct s_140118cb0_49 *)(*(ptr_u *)&g_14766b138));
    *(v256_u *)&local_a8[32] = v8;
    *(uint128_t *)local_a8 = 0;
    sub_140cc13b0(((struct s_140057970_32 *)(local_a8)), 6);
    v16 = *(ptr_u *)&local_a8[8];
    *(v256_u *)v16 = *(v256_u *)&local_a8[32];
    *(uint128_u *)(((char *)(v16)) + 32) = v9;
    *(uint64_u *)local_f0 = 0;
    *(uint16_u *)&local_f0[8] = 0;
    v17 = ((struct s_140118cb0_49 *)(*(ptr_u *)&g_14766b1d8));
    if (v13 == NULL) {
        v18 = 0;
    } else {
        *(uint8_t *)local_f0 = v13->f0x13_8;
        v18 = 1;
    }
    if (v12 != NULL) {
        *(uint8_t *)(local_138 + v18 + 72) = v12->f0x13_8;
        v18 = v18 + 1;
    }
    if (v14 != NULL) {
        *(uint8_t *)(local_138 + v18 + 72) = v14->f0x13_8;
        v18 = v18 + 1;
    }
    if (v15 != NULL) {
        *(uint8_t *)(local_138 + v18 + 72) = v15->f0x13_8;
        v18 = v18 + 1;
    }
    if (v10 != NULL) {
        *(uint8_t *)(local_138 + v18 + 72) = v10->f0x13_8;
        v18 = v18 + 1;
    }
    if (v11 != NULL) {
        *(uint8_t *)(local_138 + v18 + 72) = v11->f0x13_8;
    }
    if (v17 != NULL) {
        *(uint8_t *)&local_f0[8] = v17->f0x13_8;
    }
    *(uint128_t *)local_d8 = 0;
    sub_141d65570(((struct s_140057970_32 *)(local_d8)), 1);
    v19 = ((struct s_140038110_0 *)(*(ptr_u *)&local_d8[8]));
    v19->f0x8_16 = *(uint16_u *)&local_f0[8];
    v19->f0x0_64 = *(uint64_u *)local_f0;
    sub_144d9c130(((uint64_t)(v16)));
    sub_145a9c550(5, v19, 1, &g_148769ca8, 1);
    sub_144d9c130(((uint64_t)(v19)));
    v20 = *(uint8_t *)(*(uint64_u *)&g_14766b1e0 + 19);
    sub_14140f340(((struct s_14140f340_0 *)(local_d8)));
    v21 = *(uint16_u *)&g_149c3d7e8;
    v22 = *(uint16_u *)&g_149ab3998;
    v23 = *(uint8_t *)&g_1468bba44;
    v24 = ((struct s_141506cf0_1 *)(*(ptr_u *)&g_14766b240));
    *(uint64_u *)&local_d8[8] = 0;
    *(uint16_u *)&local_d8[16] = v21;
    *(uint16_u *)&local_d8[18] = v22;
    *(uint8_t *)&local_d8[20] = *(uint8_t *)&g_149c3d7e4;
    *(uint64_u *)&local_d8[23] = 0;
    *(uint8_t *)&local_d8[31] = v20;
    sub_14175c6c0(((struct s_141506cf0_0 *)(local_d8)), v24, v23, 0);
    v25 = sub_140b5a490(((struct s_140b5a5d0_0 *)(local_d8)));
    v26 = ((struct s_140118cb0_49 *)(*(ptr_u *)&g_14766b210));
    *(uint64_u *)&g_14766b2a0 = v25;
    v27 = v26->f0x13_8;
    sub_14140f340(((struct s_14140f340_0 *)(local_d8)));
    v28 = *(uint16_u *)&g_149c3d7e8;
    v29 = *(uint16_u *)&g_149dd6f40;
    *(uint64_u *)&local_d8[8] = 0;
    v30 = *(uint8_t *)&g_1468bba44;
    v31 = ((struct s_141506cf0_1 *)(*(ptr_u *)&g_14766b240));
    *(uint16_u *)&local_d8[16] = v28;
    *(uint16_u *)&local_d8[18] = v29;
    *(uint8_t *)&local_d8[20] = *(uint8_t *)&g_149c3d7e4;
    *(uint8_t *)&local_d8[23] = v27;
    *(uint64_u *)&local_d8[24] = 0;
    sub_14175c6c0(((struct s_141506cf0_0 *)(local_d8)), v31, v30, 1);
    v32 = sub_141ae32a0(((struct s_140b5a5d0_0 *)(local_d8)));
    v33 = ((struct s_140118cb0_49 *)(*(ptr_u *)&g_14766b210));
    *(uint64_u *)&g_14766b2b0 = v32;
    v34 = v33->f0x13_8;
    v35 = *(uint8_t *)(*(uint64_u *)&g_14766b218 + 19);
    v36 = *(uint8_t *)(*(uint64_u *)&g_14766b1e0 + 19);
    sub_14140f340(((struct s_14140f340_0 *)(local_d8)));
    v37 = *(uint16_u *)&g_149c3d7e8;
    v38 = *(uint16_u *)&g_148d42298;
    v39 = *(uint8_t *)&g_14a9583d8;
    *(uint64_u *)&local_d8[8] = 0;
    *(uint16_u *)&local_d8[16] = v37;
    *(uint16_u *)&local_d8[18] = v38;
    *(uint8_t *)&local_d8[20] = v39;
    *(uint8_t *)&local_d8[23] = v34;
    *(uint8_t *)&local_d8[24] = v35;
    *(uint32_u *)&local_d8[25] = 0;
    *(uint16_u *)&local_d8[29] = 0;
    *(uint8_t *)&local_d8[31] = v36;
    v40 = 0;
    v41 = (void *)&g_14766b2c0;
    do {
        v42 = *(uint8_t *)&g_1468bba45;
        v43 = ((struct s_141506cf0_1 *)(*(ptr_u *)&g_14766b240));
        *(v256_u *)local_a8 = *(v256_u *)local_d8;
        sub_14175c6c0(((struct s_141506cf0_0 *)(local_a8)), v43, v42, (uint32_t)v40);
        *(uint64_u *)v41 = sub_140b5a490(((struct s_140b5a5d0_0 *)(local_a8)));
        v40 = v40 + 1;
        v41 = ((char *)(v41)) + 8;
    } while (v40 != 30);
    v44 = *(uint8_t *)(*(uint64_u *)&g_14766b210 + 19);
    sub_14140f340(((struct s_14140f340_0 *)(local_d8)));
    v45 = *(uint16_u *)&g_149c3d7e8;
    v46 = *(uint16_u *)&g_149ab3998;
    *(uint64_u *)&local_d8[8] = 0;
    *(uint16_u *)&local_d8[16] = v45;
    *(uint16_u *)&local_d8[18] = v46;
    *(uint8_t *)&local_d8[20] = *(uint8_t *)&g_149c3d7e4;
    *(uint8_t *)&local_d8[23] = v44;
    *(uint64_u *)&local_d8[24] = 0;
    v47 = *(uint16_u *)&local_d8[16];
    v48 = *(uint16_u *)&local_d8[18];
    v49 = *(uint8_t *)&local_d8[20];
    v50 = *(uint16_u *)&local_d8[21];
    v51 = *(uint64_u *)local_d8;
    v52 = *(uint8_t *)&local_d8[23];
    v53 = *(uint64_u *)&local_d8[24];
    *(uint64_u *)&local_a8[8] = *(uint64_u *)&local_d8[8];
    *(uint8_t *)&local_a8[20] = v49;
    *(uint64_u *)local_a8 = v51;
    *(uint8_t *)&local_a8[23] = v52;
    *(uint64_u *)&local_a8[24] = v53;
    *(uint16_u *)&local_a8[16] = v47;
    *(uint16_u *)&local_a8[18] = v48;
    v54 = *(uint8_t *)&g_1468bba46;
    v55 = ((struct s_141506cf0_1 *)(*(ptr_u *)&g_14766b240));
    *(uint16_u *)&local_a8[21] = v50;
    sub_14175c6c0(((struct s_141506cf0_0 *)(local_a8)), v55, v54, 0);
    v56 = sub_140b5a490(((struct s_140b5a5d0_0 *)(local_a8)));
    v57 = *(v256_u *)local_d8;
    v58 = *(uint8_t *)&g_1468bba46;
    v59 = ((struct s_141506cf0_1 *)(*(ptr_u *)&g_14766b240));
    *(uint64_u *)&g_14766b3b0 = v56;
    *(v256_u *)local_a8 = v57;
    sub_14175c6c0(((struct s_141506cf0_0 *)(local_a8)), v59, v58, 1);
    v60 = sub_140b5a490(((struct s_140b5a5d0_0 *)(local_a8)));
    v61 = *(v256_u *)local_d8;
    v62 = *(uint8_t *)&g_1468bba46;
    v63 = ((struct s_141506cf0_1 *)(*(ptr_u *)&g_14766b240));
    *(uint64_u *)&g_14766b3c0 = v60;
    *(v256_u *)local_a8 = v61;
    sub_14175c6c0(((struct s_141506cf0_0 *)(local_a8)), v63, v62, 2);
    *(uint32_u *)&local_a8[24] = 0;
    *(uint32_u *)&local_a8[27] = 0;
    *(uint8_t *)&local_a8[23] = 28;
    *(uint8_t *)&local_a8[31] = 0;
    *(uint64_u *)&g_14766b3d0 = sub_140b5a490(((struct s_140b5a5d0_0 *)(local_a8)));
    sub_140b5b6f0();
    return;
}

void sub_140cc4b00(void)
{
    struct s_140cc4b00_32 *v1;
    uint16_t v2;
    void *v3;
    struct s_140cc4b00_33 *v4;
    uint8_t local_260[37];
    uint8_t local_238[544];

    *(uint16_u *)&g_14876a0d8 = 257;
    *(uint8_t *)&g_14876a0da = 1;
    *(uint64_u *)&g_14876a0dc = 0xffff00000001;
    *(uint64_u *)&g_14876a0e4 = 0x3f733333;
    *(uint64_u *)&g_14876a0ec = 0x83f000000;
    *(uint32_u *)&g_14876a104 = 0x3f800000;
    *(uint64_u *)&g_14876a0f4 = 0x400000003dcccccd;
    *(uint64_u *)(((char *)((void *)&g_14876a0f4)) + 8) = 0x3dcccccd41000000;
    *(uint32_u *)&g_14876a10c = 0x1f238ff;
    *(uint8_t *)&g_14876a108 = 0;
    *(uint16_u *)&g_14876a110 = 256;
    *(uint64_u *)&g_14876a114 = 0x4200000042000000;
    *(uint64_u *)(((char *)((void *)&g_14876a114)) + 8) = 0x3dcccccd3dcccccd;
    v1 = (struct s_140cc4b00_32 *)sub_141adcc20(((void *)("indirect_diffuse_lighting")), 0);
    *(ptr_u *)&g_14876a740 = v1;
    v3 = (void *)v1->f0xc80_64;
    v2 = v1->f0xcf8_16;
    *(uint8_t *)&g_14876a748 = (uint8_t)sub_144f28cd0(v3, v2, 0x5541ff88);
    *(uint8_t *)&g_14876a749 = (uint8_t)sub_144f28cd0(v3, v2, 0x4a973a7);
    *(uint128_u *)&local_260[16] = 0;
    *(uint64_u *)&local_260[29] = 0;
    *(uint64_u *)&local_260[8] = 544;
    *(ptr_u *)local_260 = local_238;
    sub_140b69420(((struct class_1461e0350 *)(&g_14876a750)), 34, 16, 1, ((uint64_t)(local_260)), 260, 0);
    *(uint16_u *)&g_14876a790 = (uint16_t)sub_1408e8930(0x22e306c7, 3);
    *(uint16_u *)&g_14876a792 = (uint16_t)sub_1408e8930(0xa2093610, 0);
    *(uint16_u *)&g_14876a794 = (uint16_t)sub_1408e8930(0xf17643a5, 0);
    *(uint16_u *)&g_14876a796 = (uint16_t)sub_1408e8930(0x7894b611, 0);
    *(uint16_u *)&g_14876a79a = (uint16_t)sub_1408e8930(0xbca972d6, 0);
    *(uint16_u *)&g_14876a79c = (uint16_t)sub_1408e8930(0xebc1d7a8, 0);
    *(uint16_u *)&g_14876a79e = (uint16_t)sub_1408e8930(0xe6bd3e4e, 0);
    *(uint16_u *)&g_14876a7a0 = (uint16_t)sub_1408e8930(0xcd7f345e, 0);
    *(uint16_u *)&g_14876a7a2 = (uint16_t)sub_1408e8930(0xf550bac7, 0);
    *(uint16_u *)&g_14876a798 = (uint16_t)sub_1408e8930(0x496efcd1, 0);
    *(uint16_u *)&g_14876a7a4 = (uint16_t)sub_1408e8930(0x162ab25b, 0);
    *(uint16_u *)&g_14876a7a6 = (uint16_t)sub_1408e8930(0xc9234392, 0);
    *(uint16_u *)&g_14876a7a8 = (uint16_t)sub_1408e8930(0xf8f5f2e2, 0);
    *(uint16_u *)&g_14876a7aa = (uint16_t)sub_1408e8930(0xa0a06581, 0);
    *(uint16_u *)&g_14876a7ac = (uint16_t)sub_1408e8930(0xfc3bde55, 0);
    *(uint16_u *)&g_14876a7ae = (uint16_t)sub_1408e8930(0x67297cfc, 0);
    *(uint16_u *)&g_14876a7b0 = (uint16_t)sub_1408e8930(0x5287888f, 0);
    *(uint16_u *)&g_14876a7b2 = (uint16_t)sub_1408e8930(0x46e49bd, 0);
    *(uint16_u *)&g_14876a7be = (uint16_t)sub_1408e8930(0x38896ea2, 0);
    *(uint16_u *)&g_14876a7b4 = (uint16_t)sub_1408e8930(0xa929d9ec, 0);
    *(uint16_u *)&g_14876a7b6 = (uint16_t)sub_1408e8930(0xd37ae9b8, 0);
    *(uint16_u *)&g_14876a7b8 = (uint16_t)sub_1408e8930(0x291ee9ef, 0);
    *(uint16_u *)&g_14876a7ba = (uint16_t)sub_1408e8930(0xb0037188, 0);
    *(uint16_u *)&g_14876a7bc = (uint16_t)sub_1408e8930(0xa123fce7, 0);
    *(uint16_u *)&g_14876a7c0 = (uint16_t)sub_1408e8930(0x2630b3df, 0);
    *(uint16_u *)&g_14876a7c2 = (uint16_t)sub_1408e8930(0xb3bcf558, 0);
    *(uint16_u *)&g_14876a7c4 = (uint16_t)sub_1408e8930(0xfb9e56de, 0);
    *(uint16_u *)&g_14876a7c6 = (uint16_t)sub_1408e8930(0xd68fac6, 0);
    *(uint16_u *)&g_14876a7c8 = (uint16_t)sub_1408e8930(0x79eee1b, 0);
    *(uint16_u *)&g_14876a7ca = (uint16_t)sub_1408e8930(0x70c3b3b1, 0);
    *(uint16_u *)&g_14876a7cc = (uint16_t)sub_1408e8930(0xafe3398c, 0);
    *(uint16_u *)&g_14876a7ce = (uint16_t)sub_1408e8930(0x6e83abfc, 0);
    *(uint16_u *)&g_14876a7d0 = (uint16_t)sub_1408e8930(0x37cd8d3d, 0);
    *(uint16_u *)&g_14876a7d2 = (uint16_t)sub_1408e8930(0x4538d68e, 0);
    *(uint16_u *)&g_14876a7d4 = (uint16_t)sub_1408e8930(0x69872ae2, 0);
    *(uint16_u *)&g_14876a7d6 = (uint16_t)sub_1408e8930(0x5fdf395c, 0);
    *(uint16_u *)&g_14876a7d8 = (uint16_t)sub_1408e8930(0x74caa3c3, 0);
    *(uint16_u *)&g_14876a7da = (uint16_t)sub_1408e8930(0x80a5868d, 0);
    *(uint16_u *)&g_14876a7dc = (uint16_t)sub_1408e8930(0xd066af5c, 0);
    *(uint16_u *)&g_14876a7de = (uint16_t)sub_1408e8930(0x64da7a60, 0);
    *(uint16_u *)&g_14876a7e0 = (uint16_t)sub_1408e8930(0x812844e6, 0);
    *(uint16_u *)&g_14876a7e2 = (uint16_t)sub_1408e8930(0x942a0c2e, 0);
    *(uint16_u *)&g_14876a7e4 = (uint16_t)sub_1408e8930(0x90e25369, 0);
    *(uint16_u *)&g_14876a7e6 = (uint16_t)sub_1408e8930(0xa11ae320, 0);
    *(uint16_u *)&g_14876a7e8 = (uint16_t)sub_1408e8930(0xb3f3c489, 0);
    *(uint16_u *)&g_14876a7ea = (uint16_t)sub_1408e8930(0xa85b7345, 0);
    *(uint16_u *)&g_14876a7ec = (uint16_t)sub_1408e8930(0x5af039aa, 1);
    *(uint16_u *)&g_14876a7ee = (uint16_t)sub_1408e8930(0x2caa5d1f, 1);
    *(uint16_u *)&g_14876a7f0 = (uint16_t)sub_1408e8930(0x7685f0d5, 1);
    *(uint16_u *)&g_14876a7f2 = (uint16_t)sub_1408e8930(0x48431450, 1);
    *(uint16_u *)&g_14876a7f4 = (uint16_t)sub_1408e8930(0xe04ac461, 1);
    *(uint16_u *)&g_14876a7f6 = (uint16_t)sub_1408e8930(0xf410ebed, 1);
    *(uint16_u *)&g_14876a7f8 = (uint16_t)sub_1408e8930(0xf8e7b996, 1);
    *(uint16_u *)&g_14876a7fa = (uint16_t)sub_1408e8930(0x6f745b3a, 1);
    *(uint16_u *)&g_14876a7fc = (uint16_t)sub_1408e8930(0xa1b73fbf, 1);
    *(uint16_u *)&g_14876a7fe = (uint16_t)sub_1408e8930(0x8a121075, 1);
    *(uint16_u *)&g_14876a800 = (uint16_t)sub_1408e8930(0x62e08af, 1);
    *(uint16_u *)&g_14876a802 = (uint16_t)sub_1408e8930(0x82f1e19a, 1);
    *(uint16_u *)&g_14876a804 = (uint16_t)sub_1408e8930(0x585a8c6c, 1);
    *(uint16_u *)&g_14876a806 = (uint16_t)sub_1408e8930(0xd340afff, 1);
    *(uint16_u *)&g_14876a808 = (uint16_t)sub_1408e8930(0xe06e4a5a, 1);
    *(uint16_u *)&g_14876a80a = (uint16_t)sub_1408e8930(0x395f7c3b, 1);
    *(uint16_u *)&g_14876a80c = (uint16_t)sub_1408e8930(0x71354fb3, 1);
    *(uint16_u *)&g_14876a80e = (uint16_t)sub_1408e8930(0xd1dedaf3, 1);
    *(uint16_u *)&g_14876a810 = (uint16_t)sub_1408e8930(0x7e67c7c1, 1);
    *(uint16_u *)&g_14876a812 = (uint16_t)sub_1408e8930(0xad08660d, 1);
    v4 = (struct s_140cc4b00_33 *)sub_1450cd090(0x723b2dfe);
    *(ptr_u *)&g_14876a818 = v4;
    if (v4 == NULL || v4->f0x3e_8 != 1) {
        *(uint64_u *)&g_14876a818 = *(uint64_u *)&g_14a958670;
    }
    sub_145c830f0();
    return;
}

void sub_140cc5160(void)
{
    struct s_140cc5160_32 *v1;
    struct s_140cc5160_33 *v2;
    struct s_140cc5160_34 *v3;
    struct s_140cc5160_35 *v4;
    uint64_t v5, v10, v11, v12;
    uint32_t v6, v9, v13, v15;
    struct class_146187fe0 *v7, *v8;
    void *v14, *v16;
    v256_t v17, v18, v19, v20, v21, v22;
    uint8_t local_98[128];

    *(uint16_u *)&g_1484063b8 = (uint16_t)sub_1408e8930(0x4c24f4e0, 0);
    *(uint16_u *)&g_1484063ba = (uint16_t)sub_1408e8930(0x7a032465, 0);
    *(uint16_u *)&g_1484063bc = (uint16_t)sub_1408e8930(0x3d66a9cf, 0);
    *(uint16_u *)&g_1484063be = (uint16_t)sub_1408e8930(0x16ee62e6, 0);
    *(uint16_u *)&g_1484063c0 = (uint16_t)sub_1408e8930(0x95fb3cde, 0);
    v1 = (struct s_140cc5160_32 *)sub_141adcc20(((void *)("bvh_skinning")), 0);
    *(ptr_u *)&g_14840daa8 = v1;
    *(uint8_t *)&g_14840dab8 = (uint8_t)sub_144f28cd0(((void *)(v1->f0xc80_64)), v1->f0xcf8_16, 0x8dbc0d5);
    *(uint16_u *)&g_1484063c2 = (uint16_t)((int32_t (*)(FD_ANYARGS))sub_1408e8930)(0x42deed2a, 1, 213);
    *(uint16_u *)&g_1484063c4 = (uint16_t)sub_1408e8930(0x4862f212, 0);
    *(uint16_u *)&g_1484063c6 = (uint16_t)sub_1408e8930(0xaa351f09, 0);
    *(uint16_u *)&g_1484063c8 = (uint16_t)sub_1408e8930(0x38abbede, 3);
    v2 = (struct s_140cc5160_33 *)sub_141adcc20(((void *)("bvh_skinning_smh")), 0);
    *(ptr_u *)&g_14840dab0 = v2;
    *(uint8_t *)&g_14840dab9 = (uint8_t)sub_144f28cd0(((void *)(v2->f0xc80_64)), v2->f0xcf8_16, 0x864b03ae);
    *(uint16_u *)&g_1484063ca = (uint16_t)((int32_t (*)(FD_ANYARGS))sub_1408e8930)(0x11934694, 0, 174);
    *(uint16_u *)&g_1484063cc = (uint16_t)sub_1408e8930(0xa923170d, 1);
    *(uint16_u *)&g_1484063ce = (uint16_t)sub_1408e8930(0xbf888c45, 1);
    v3 = (struct s_140cc5160_34 *)sub_141adcc20(((void *)("instance_rotation_fixup")), 0);
    *(ptr_u *)&g_14840dac0 = v3;
    *(uint8_t *)&g_14840dac8 = (uint8_t)sub_144f28cd0(((void *)(v3->f0xc80_64)), v3->f0xcf8_16, 0xf9186480);
    *(uint16_u *)&g_14840daca = (uint16_t)((int32_t (*)(FD_ANYARGS))sub_1408e8930)(0x23f94291, 1, 128);
    *(uint16_u *)&g_14840dacc = (uint16_t)sub_1408e8930(0x86afee40, 0);
    *(uint16_u *)&g_14840dace = (uint16_t)sub_1408e8930(0x5db5df2d, 0);
    v4 = (struct s_140cc5160_35 *)sub_141adcc20(((void *)("shader_binning_utils")), 0);
    *(ptr_u *)&g_14840dad0 = v4;
    *(uint8_t *)&g_14840dad8 = (uint8_t)sub_144f28cd0(((void *)(v4->f0xc80_64)), v4->f0xcf8_16, 0x9ada5704);
    *(uint16_u *)&g_14840dada = (uint16_t)((int32_t (*)(FD_ANYARGS))sub_1408e8930)(0x44b1e76, 1, 4);
    *(uint16_u *)&g_14840dadc = (uint16_t)sub_1408e8930(0x7a4f0ad5, 1);
    *(uint16_u *)&g_14840dade = (uint16_t)sub_1408e8930(0x49243a05, 1);
    *(uint16_u *)&g_14840dae0 = (uint16_t)sub_1408e8930(0x3bdd9f78, 1);
    *(uint16_u *)&g_14840dae2 = (uint16_t)sub_1408e8930(0x49933ad7, 1);
    *(uint16_u *)&g_14840dae4 = (uint16_t)sub_1408e8930(0x3b4c9e4a, 1);
    *(uint16_u *)&g_14840dae6 = (uint16_t)sub_1408e8930(0xf3028db7, 1);
    *(uint16_u *)&g_14840dae8 = (uint16_t)sub_1408e8930(0x99748a4b, 1);
    *(uint16_u *)&g_14840daea = (uint16_t)sub_1408e8930(0xf0145e4e, 1);
    *(uint16_u *)&g_14840daec = (uint16_t)sub_1408e8930(0x8ae393ee, 1);
    *(uint16_u *)&g_14840daee = (uint16_t)sub_1408e8930(0x27faee67, 1);
    *(uint16_u *)&g_14840daf0 = (uint16_t)sub_1408e8930(0x29171dcb, 1);
    *(uint16_u *)&g_14840daf2 = (uint16_t)sub_1408e8930(0x5f574f86, 0);
    *(uint16_u *)&g_14840daf4 = (uint16_t)sub_1408e8930(0x30395f5c, 0);
    *(uint16_u *)&g_14840daf6 = (uint16_t)sub_1408e8930(0x2a9a5996, 0);
    *(uint16_u *)&g_14840daf8 = (uint16_t)sub_1408e8930(0xd7179eb6, 0);
    *(uint16_u *)&g_14840dafa = (uint16_t)sub_1408e8930(0x55187197, 0);
    *(uint16_u *)&g_14840dafc = (uint16_t)sub_1408e8930(0xbd193105, 0);
    *(uint16_u *)&g_14840dafe = (uint16_t)sub_1408e8930(0x46e49bd, 0);
    *(uint16_u *)&g_14840db00 = (uint16_t)sub_1408e8930(0x4d9a8619, 0);
    *(uint16_u *)&g_14840db02 = (uint16_t)sub_1408e8930(0xc0c53c3, 0);
    *(uint16_u *)&g_14840db04 = (uint16_t)sub_1408e8930(0x7a66a18d, 0);
    *(uint16_u *)&g_14840db06 = (uint16_t)sub_1408e8930(0x40f0192f, 3);
    *(uint16_u *)&g_14840db08 = (uint16_t)sub_1408e8930(0x3806a41f, 3);
    *(uint8_t *)&g_14840d8b0 = 1;
    *(uint8_t *)&g_14840d8b1 = 1;
    sub_1415ddf70(&g_14840d930, 0xcf82834d, 1, 2);
    sub_1415ddf70(&g_14840d938, 0x41710ff6, 2, 1);
    sub_1415ddf70(&g_14840d940, 0x418f7f8d, 2, 2);
    v5 = sub_145d425c0();
    if (*(uint32_u *)&g_14840dca8 < (uint32_t)v5) {
        sub_145d425e0((uint32_t)v5);
    }
    v6 = (uint32_t)sub_144ee01b0();
    v7 = (struct class_146187fe0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(4736, 8);
    if (v7 != NULL) {
        ((struct class_146187fe0 *)(v7))->ctor_2(v6 * 232);
        v8 = v7;
    } else {
        v8 = NULL;
    }
    sub_141cff250(((struct class_146187d60 *)(v8)));
    *(ptr_u *)&g_1484063e0 = v7;
    v9 = *(uint32_u *)&g_14840c810;
    if (v9 <= 1023) {
        sub_145d42650(1024);
    }
    v10 = sub_145d425c0();
    if (*(uint32_u *)&g_14840d850 * 1392 / 100 < (uint32_t)v10) {
        sub_14200a950(((struct s_140003fc0_0 *)(&g_14840d850)), (uint32_t)v10);
    }
    v11 = sub_145d425c0();
    if (*(uint32_u *)&g_14840d860 * 1392 / 100 < (uint32_t)v11) {
        sub_14200a950(((struct s_140003fc0_0 *)(&g_14840d860)), (uint32_t)v11);
    }
    *(uint16_u *)&g_148406430 = (uint16_t)sub_1408e8930(0x2d2ed381, 0);
    *(uint16_u *)&g_148406432 = (uint16_t)sub_1408e8930(0x2770056c, 0);
    *(uint16_u *)&g_148406434 = (uint16_t)sub_1408e8930(0x90ff1d4a, 0);
    *(uint16_u *)&g_148406436 = (uint16_t)sub_1408e8930(0xf03e4804, 0);
    *(uint16_u *)&g_1484063d0 = (uint16_t)sub_1408e8930(0x293e6476, 0);
    v12 = ((int32_t (*)(FD_ANYARGS))sub_145b286d0)(118);
    if (*(uint32_u *)&g_14840643c < (uint32_t)v12 && *(uint32_u *)&g_148406438 < (uint32_t)v12) {
        sub_145d426d0((uint32_t)v12);
    }
    *(uint32_u *)&g_14840643c = v12;
    v13 = *(uint32_u *)&g_14840645c;
    if (v13 <= 30) {
        if (*(uint32_u *)&g_148406458 <= 30) {
            v14 = (void *)sub_144d9c140(4, 124);
            v15 = *(uint32_u *)&g_14840645c;
            v16 = *(ptr_u *)&g_148406460;
            if (v15 != 0) {
                memcpy(v14, v16, (uint64_t)v15 << 2);
            }
            if (v16 != NULL) {
                sub_144d9c130(((uint64_t)(v16)));
            }
            *(ptr_u *)&g_148406460 = v14;
            *(uint32_u *)&g_148406458 = 31;
        }
    }
    *(uint32_u *)&g_14840645c = 31;
    sub_145c0c2b0(((struct s_14325d620_0 *)(local_98)));
    v17 = *(v256_u *)local_98;
    v18 = *(v256_u *)&local_98[32];
    v19 = *(v256_u *)&local_98[64];
    *(v256_u *)&g_14840dba0 = *(v256_u *)&local_98[96];
    *(v256_u *)&g_14840db80 = v19;
    *(v256_u *)&g_14840db60 = v18;
    *(v256_u *)&g_14840db40 = v17;
    sub_14325d620(((struct s_14325d620_0 *)(local_98)));
    v20 = *(v256_u *)local_98;
    v21 = *(v256_u *)&local_98[32];
    v22 = *(v256_u *)&local_98[64];
    *(v256_u *)&g_14840dc20 = *(v256_u *)&local_98[96];
    *(v256_u *)&g_14840dc00 = v22;
    *(v256_u *)&g_14840dbe0 = v21;
    *(v256_u *)&g_14840dbc0 = v20;
    sub_14200a540();
    sub_14325d710();
    *(uint8_t *)&g_14840dc5c = 1;
    *(uint8_t *)&g_14840dc60 = 1;
    sub_1456f6cc0(); return;
}

void sub_140cc57e0(struct s_140cc57e0_0 *a1)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (void *)a1->f0x10_64;
    v2 = a1->f0xc_32;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 5);
        do {
            sub_140cc5840(v1);
            v1 = ((char *)(v1)) + 40;
            v3 = v3 - 40;
        } while (v3 != 0);
        v1 = (void *)a1->f0x10_64;
    }
    a1->f0xc_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x8_32 = 0;
    a1->f0x10_64 = 0;
    return;
}

int32_t sub_140cc5840(void *a1)
{
    return sub_144fefc30(((char *)(a1)) + 8);
}

void sub_140cc5850(uint32_t a1, struct s_140cc5880_0 *a2)
{
    uint64_t v1, v2;

    if (a1 != 0) {
        v1 = a1;
        v2 = (v1 << 3) + (v1 << 5);
        do {
            sub_140cc5880(a2);
            a2 = ((struct s_140057810_32 *)(((char *)((void *)a2)) + 40));
            v2 = v2 - 40;
        } while (v2 != 0);
    }
    return;
}

void sub_140cc5880(struct s_140cc5880_0 *a1)
{
    uint64_t v1;
    uint32_t v2, v4, v6, v7, v8, v9;
    void *v3, *v5, *v10;
    uint32_t local_14;

    v1 = *(uint64_u *)a1->f0x0_64;
    v2 = *(uint32_u *)(*(uint64_u *)&g_14a92e860 + ((v1 % *(uint32_u *)&g_14a92e868) << 2));
    if (v2 == -1) {
        a1->f0xc_32 = 0x3fffff;
        return;
    }
    v3 = *(ptr_u *)&g_14a92e850;
    v4 = v2;
    for (;;) {
        v5 = ((char *)(v3)) + ((uint64_t)v4 << 4);
        if (*(uint64_u *)v5 == v1) break;
        v6 = *(uint32_u *)(((char *)(v5)) + 12);
        if (v6 == -1) {
            a1->f0xc_32 = 0x3fffff;
            return;
        }
        v4 = v6;
    }
    v7 = *(uint32_u *)(((char *)(v5)) + 8);
    if (v7 != -1) {
        v8 = v7 & 0x3fffff;
        v9 = ((*(uint32_u *)&g_14a92e7dc & 0x3f) << 22) | v8;
        a1->f0xc_32 = v9;
        if (v8 == 0x3fffff) {
            return;
        }
        v10 = ((char *)((void *)a1)) + 8;
        sub_1451d0a60(&local_14, v9, *(uint32_u *)&g_14a92e7dc);
        sub_144fefc40(v10, local_14, (__clobbered_r8 & 0xffffffffffff0000) | 31);
        return;
    }
    a1->f0xc_32 = 0x3fffff;
    return;
}

struct s_140cc5930_0 *sub_140cc5930(struct s_140cc5930_0 *a1, struct s_140cc5930_1 *a2)
{
    uint32_t v1, v2, v4, v12;
    struct s_140cc5930_32 *v3, *v5, *v14;
    uint64_t v6, v8, v9, v10, v11, v13;
    struct s_140cc5930_33 *v7;
    void *v15;
    uint64_t local_70;
    uint64_t local_68;
    uint8_t local_60[27];

    sub_140cc5af0(a1, a2);
    v1 = a2->f0xc_32;
    if (a1->f0x8_32 >= v1) {
        v2 = v1;
    } else {
        v3 = (struct s_140cc5930_32 *)sub_144d9c140(8, ((uint64_t)v1 << 3) + ((uint64_t)v1 << 5));
        v4 = a1->f0xc_32;
        if (__builtin_expect(!!(v4 != 0), 0)) {
            v5 = (struct s_140cc5930_32 *)a1->f0x10_64;
            local_70 = (uint64_t)v3;
            v6 = ((uint64_t)v4 << 3) + ((uint64_t)v4 << 5);
            v7 = ((struct s_140cc5930_33 *)(((char *)((void *)v5)) + 8));
            v8 = v6;
            do {
                if (v3 != NULL) {
                    v3->f0x0_64 = *(uint64_u *)(((char *)((void *)v7)) - 8);
                    sub_1454b5ec0(((char *)((void *)v3)) + 8, v7);
                    *(uint128_u *)(((char *)((void *)v3)) + 12) = *(uint128_u *)(((char *)((void *)v7)) + 4);
                    v3->f0x1b_64 = v7->f0x13_64;
                }
                v3 = ((struct s_140cc5930_32 *)(((char *)((void *)v3)) + 40));
                v7 = ((struct s_140cc5930_33 *)(((char *)((void *)v7)) + 40));
                v8 = v8 - 40;
            } while (v8 != 0);
            do {
                sub_140cc5840(v5);
                v3 = (struct s_140cc5930_32 *)local_70;
                v5 = ((struct s_140cc5930_32 *)(((char *)((void *)v5)) + 40));
                v6 = v6 - 40;
            } while (v6 != 0);
        }
        v9 = a1->f0x10_64;
        if (__builtin_expect(!!(v9 != 0), 0)) {
            sub_144d9c130(v9);
        }
        a1->f0x10_64 = (uint64_t)v3;
        a1->f0x8_32 = v1;
        v2 = a2->f0xc_32;
    }
    if (v2 == 0) {
        return a1;
    }
    v10 = 0;
    v11 = 0;
    do {
        sub_140cc5ae0(((struct s_140cc5b10_0 *)(&local_68)), a2->f0x10_64 + v10);
        v12 = a1->f0xc_32;
        if (v12 == a1->f0x8_32) {
            sub_145ec44a0(((struct s_145ec44a0_0 *)(((char *)((void *)a1)) + 8)), (v12 > 1 ? v12 >> 1 : 1) + v12);
            v13 = a1->f0xc_32;
        } else {
            v13 = v12;
        }
        v14 = (struct s_140cc5930_32 *)a1->f0x10_64;
        a1->f0xc_32 = v13 + 1;
        if (v14 != NULL) {
            v15 = ((char *)((void *)v14)) + (uint64_t)(uint32_t)v13 * 40;
            *(uint64_u *)v15 = local_68;
            sub_1454b5ec0(((char *)(v15)) + 8, local_60);
            *(uint128_u *)(((char *)(v15)) + 12) = *(uint128_u *)&local_60[4];
            *(uint64_u *)(((char *)(v15)) + 27) = *(uint64_u *)&local_60[19];
        }
        sub_140cc5840(&local_68);
        v11 = v11 + 1;
        v10 = v10 + 16;
    } while (v11 < a2->f0xc_32);
    return a1;
}

void sub_140cc5ae0(struct s_140cc5b10_0 *a1, uint64_t a2)
{
    sub_140cc5b10(a1, a2); return;
}

void *sub_140cc5af0(void *a1, void *a2)
{
    *(ptr_u *)a1 = a2;
    *(uint128_u *)(((char *)(a1)) + 8) = 0;
    *(uint128_u *)(((char *)(a1)) + 20) = 0;
    return a1;
}

struct s_140cc5b10_0 *sub_140cc5b10(struct s_140cc5b10_0 *a1, uint64_t a2)
{
    a1->f0x0_64 = a2;
    a1->f0x8_64 = 0x3fffff0fffffff;
    *(uint128_u *)(((char *)((void *)a1)) + 16) = 0;
    a1->f0x1f_32 = 0;
    return a1;
}

struct s_140cc5b40_0 *sub_140cc5b40(struct s_140cc5b40_0 *a1)
{
    uint64_t rbp;
    uint64_t v1, v2, v4, v32;
    void *v3, *v5, *v15, *v18, *v21, *v28;
    struct s_140cc5b40_36 *v6;
    uint32_t v7, v8, v9, v10, v11, v13, v14, v16, v17, v20, v22, v23, v24, v25, v26, v27, v29, v30, v31;
    uint8_t v12;
    uint128_t v19;
    uint8_t local_a8[4];
    uint32_t local_a4;
    uint8_t local_a0[36];
    uint32_t local_7c;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint8_t local_6c[4];
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;

    a1->f0x20_32 = 0;
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x28_64 = 127;
    a1->f0x30_64 = 127;
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(g_146470920 + v2);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v4 = *(uint64_u *)v1;
        v5 = (void *)(*(uint64_u *)(((char *)(sub_141adcc20(v3, 0))) + 3224) + 8);
        v6 = (struct s_140cc5b40_36 *)sub_144f42240(((struct s_144f42240_0 *)(v5)), 0x99177ad3);
        if (v6 == NULL) {
            v7 = v4 == 0 ? 0 : (uint32_t)rbp;
            rbp = sub_144f42240(((struct s_144f42240_0 *)(v5)), 0x6863ee2e) != 0 ? v7 | 0x1000 : v7;
        } else {
            rbp = v6->f0x4_32;
        }
        v8 = (((uint32_t)rbp >> 16) ^ (uint32_t)rbp) * 0x85ebca6b;
        v9 = ((v8 >> 13) ^ v8) * 0xc2b2ae35;
        v10 = (v9 >> 16) ^ v9;
        v11 = v10 >> 7;
        v12 = (uint8_t)v10 & 0x7f;
        for (;;) {
            v13 = a1->f0x0_32;
            if (__builtin_expect(!!(v13 == 0), 0)) {
                v14 = 0;
            } else {
                v16 = v13 - 1;
                v15 = (void *)a1->f0x8_64;
                v17 = v16 & v11;
                for (;;) {
                    v18 = ((char *)(v15)) + (uint64_t)v17 * 272;
                    v19 = *(uint128_t *)v18;
                    v20 = movemask8x16(v_eq8x16(v19, v_shuffle8x16((uint128_t)v12, (uint128_t)v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v20 != 0) {
                        v21 = ((char *)(v18)) + 16;
                        v22 = (uint16_t)v20;
                        for (;;) {
                            if (*(uint32_u *)(((char *)(v21)) + (ctz32(v22) << 4)) == (uint32_t)rbp) goto break_b26;
                            v23 = (v22 - 1) & v22;
                            if (v23 == 0) break;
                            v22 = v23;
                        }
                    }
                    v24 = movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0));
                    if (v24 != 0) break;
                    v17 = (v17 + 1) & v16;
                }
                v25 = a1->f0x4_32;
                if (v25 != v13 * 1392 / 100) {
                    v26 = ctz32(v24);
                    *(uint8_t *)(((char *)(v18)) + v26) = v12;
                    a1->f0x4_32 = a1->f0x4_32 + 1;
                    v27 = (v17 << 4) | v26;
                    v28 = (void *)a1->f0x8_64;
                    v29 = a1->f0x0_32 << 4;
                    if (v27 == v29) {
                        v30 = v27;
                    } else {
                        v30 = v27;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v28)) + (uint64_t)(v30 >> 4) * 272 + (v30 & 0xf)))) break;
                            v31 = v30 + 1;
                            if (v29 == v31) {
                                v30 = v29;
                                break;
                            }
                            v30 = v31;
                        }
                    }
                    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                        sub_1455db994();
                    }
                    v32 = ((v30 & 0xf) << 4) + ((uint64_t)v28 + (uint64_t)(v30 >> 4) * 272);
                    *(uint32_u *)(v32 + 16) = rbp;
                    *(ptr_u *)(v32 + 24) = v3;
                    break;
                }
                v14 = v25;
            }
            sub_141cba7a0(a1, v14 << 1);
        }
    break_b26:
        v2 = v2 + 8;
    } while (v2 != 304);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    local_7c = 1024;
    sub_145d5df90(a1, ((struct s_1400155c0_1 *)(local_a0)), &local_7c);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    local_5c = 5120;
    sub_145d5e030(a1, ((struct s_1400155c0_1 *)(local_a0)), &local_5c);
    local_7c = 0x4400;
    sub_145d5e0d0(a1, ((struct s_1400155c0_1 *)(local_a0)), &local_7c, ((uint64_t)("ped_standard_lod_cutout")));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    local_60 = 512;
    sub_145d5e170(a1, ((struct s_1400155c0_1 *)(local_a0)), &local_60);
    local_60 = 0x4200;
    sub_145d5e210(a1, ((struct s_1400155c0_1 *)(local_a0)), &local_60);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    local_64 = 0x4000;
    sub_145d5e2b0(a1, ((struct s_1400155c0_1 *)(local_a0)), &local_64);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    local_68 = 4608;
    sub_145d5e350(a1, ((struct s_1400155c0_1 *)(local_a0)), &local_68);
    sub_145ededf0(local_6c);
    sub_145d5e0d0(a1, ((struct s_1400155c0_1 *)(local_a0)), local_6c, ((uint64_t)("ped_standard_blendshape")));
    sub_145edee50(&local_a4, 9);
    sub_145d5e0d0(a1, ((struct s_1400155c0_1 *)(local_a0)), &local_a4, ((uint64_t)("ped_standard_blendshape")));
    sub_145edee50(&local_a4, 10);
    sub_145d5e3f0(a1, ((struct s_1400155c0_1 *)(local_a0)), &local_a4);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    local_a4 = 0xc220;
    sub_145d5e490(a1, ((struct s_1400155c0_1 *)(local_a0)), &local_a4);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    local_70 = 0xc020;
    sub_1459d8640(a1, ((struct s_1400155c0_1 *)(local_a0)), &local_70);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    local_74 = 0xd220;
    sub_145d5e490(a1, ((struct s_1400155c0_1 *)(local_a0)), &local_74);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    local_78 = 0xd020;
    sub_1459d8640(a1, ((struct s_1400155c0_1 *)(local_a0)), &local_78);
    sub_145edeeb0(local_a8, 9, 13);
    sub_145d5e530(a1, ((struct s_1400155c0_1 *)(local_a0)), local_a8);
    sub_145edeeb0(local_a8, 14, 17);
    sub_1459d8640(a1, ((struct s_1400155c0_1 *)(local_a0)), local_a8);
    sub_145edef20(local_a8, 14, 12, 17);
    sub_1459d8640(a1, ((struct s_1400155c0_1 *)(local_a0)), local_a8);
    sub_145edeeb0(local_a8, 14, 15);
    sub_1459d8640(a1, ((struct s_1400155c0_1 *)(local_a0)), local_a8);
    sub_145edef20(local_a8, 7, 9, 14);
    sub_145d5e5d0(a1, ((struct s_1400155c0_1 *)(local_a0)), local_a8);
    sub_145edeeb0(local_a8, 7, 18);
    sub_145d5e670(a1, ((struct s_1400155c0_1 *)(local_a0)), local_a8);
    sub_145edeeb0(local_a8, 10, 13);
    sub_145d5e0d0(a1, ((struct s_1400155c0_1 *)(local_a0)), local_a8, ((uint64_t)("ped_standard_muv_cutout")));
    *(uint64_u *)local_a0 = 0x1010100;
    *(uint32_u *)&local_a0[8] = 257;
    *(uint128_u *)&local_a0[12] = 0;
    *(uint64_u *)&local_a0[28] = 0x4140000000000000;
    a1->f0x38_32 = (uint32_t)sub_1412b9300(((struct s_140008d40_0 *)(local_a0)));
    *(uint16_u *)&local_a0[10] = 21;
    *(uint8_t *)&local_a0[1] = 4;
    a1->f0x3c_32 = (uint32_t)sub_1412b9300(((struct s_140008d40_0 *)(local_a0)));
    *(uint16_u *)&local_a0[1] = 1025;
    a1->f0x40_32 = (uint32_t)sub_1412b9300(((struct s_140008d40_0 *)(local_a0)));
    *(uint8_t *)&local_a0[1] = 4;
    a1->f0x44_32 = (uint32_t)sub_1412b9300(((struct s_140008d40_0 *)(local_a0)));
    sub_142036000(a1->f0x0_32, ((void *)(a1->f0x8_64)));
    return a1;
}

void sub_140cc6200(void)
{
    void *v1, *v11, *v35, *v44, *v58;
    struct s_140cc6200_32 *v2;
    struct s_140cc6200_33 *v3;
    uint64_t v4, v7, v8, v13, v14, v18, v21, v24, v27, v31, v33, v36, v41, v43, v46, v50, v54, v56, v59,
        v64, v67, v69, v72, v76;
    uint16_t v5, v29, v30, v34, v38, v39, v42, v52, v53, v57, v61, v62, v65, v68, v70, v73, v74;
    uint8_t v6, v9, v32, v40, v55, v63, v71, v75;
    struct s_140cc6200_34 *v10, *v16, *v19, *v22, *v25;
    struct s_140cc6200_35 *v12;
    bool v15;
    struct s_140cc6200_36 *v17;
    struct s_140cc6200_37 *v20;
    struct s_140cc6200_38 *v23;
    struct s_140cc6200_39 *v26;
    uint128_t v28, v37, v51, v60;
    struct s_140cc6200_40 *v45;
    struct s_140cc6200_41 *v47;
    struct s_140cc6200_42 *v48;
    struct s_140cc6200_43 *v49;
    struct s_140cc6200_44 *v66;
    uint8_t local_b8[32];
    uint8_t local_90[32];
    uint8_t local_70[40];
    uint8_t local_46[6];

    v1 = (void *)sub_144d9c140(2, 2);
    *(uint16_u *)v1 = *(uint16_u *)&g_1484dce0e;
    v2 = (struct s_140cc6200_32 *)sub_144d9c140(2, 4);
    v2->f0x0_16 = *(uint16_u *)v1;
    sub_144d9c130(((uint64_t)(v1)));
    v2->f0x2_16 = *(uint16_u *)&g_149c3d7e8;
    sub_14140f340(((struct s_14140f340_0 *)(local_70)));
    v3 = ((struct s_140b5adc0_32 *)(*(ptr_u *)&g_1484dcdf8));
    v4 = *(uint64_u *)&g_1491ac970;
    v5 = *(uint16_u *)&g_1484dce0e;
    *(uint64_u *)local_70 = *(uint64_u *)(v3->f0xc78_64 + ((uint64_t)(((*(uint32_u *)(v3->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_1484dce00 << 2)) >> 15) & 0x1ff) + *(uint32_u *)&g_1484ddd54) << 3));
    *(uint64_u *)&local_70[8] = v4;
    *(uint16_u *)&local_70[16] = v5;
    *(uint8_t *)&local_70[20] = *(uint8_t *)&g_14a9583d8;
    sub_140cc6970(((struct s_140cc6970_0 *)(local_b8)));
    v6 = *(uint8_t *)&local_b8[8];
    v7 = *(uint64_u *)local_b8;
    *(ptr_u *)&local_70[32] = v2;
    *(uint8_t *)&local_70[31] = v6;
    *(uint64_u *)&local_70[23] = v7;
    v8 = 0;
    v9 = 1;
    v10 = NULL;
    v11 = (void *)&g_1484dec28;
    do {
        v12 = ((struct s_140b5adc0_32 *)(*(ptr_u *)&g_1484dcdf8));
        v13 = v8 << 3;
        v14 = *(uint64_u *)(v12->f0xc78_64 + v13 + ((uint64_t)((*(uint32_u *)(v12->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_1484dce01 << 2)) >> 15) & 0x1ff) << 3));
        v15 = (v9 & 1) != 0;
        if (__builtin_expect(!!(v15), 0)) {
            v16 = (struct s_140cc6200_34 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c140)(8, 8, 15);
            if (v10 != NULL) {
                sub_144d9c130(((uint64_t)(v10)));
            }
            v10 = v16;
        }
        v10->f0x0_64 = v14;
        v17 = ((struct s_140b5adc0_32 *)(*(ptr_u *)&g_1484dcdf8));
        v18 = *(uint64_u *)(v13 + v17->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v17->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_1484dce00 << 2)) >> 15) & 0x1ff) << 3));
        if (__builtin_expect(!!(v15), 0)) {
            v19 = (struct s_140cc6200_34 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c140)(8, 16, 15);
            v19->f0x0_64 = v10->f0x0_64;
            sub_144d9c130(((uint64_t)(v10)));
            v10 = v19;
        }
        v10->f0x8_64 = v18;
        v20 = ((struct s_140b5adc0_32 *)(*(ptr_u *)&g_1484dcdf8));
        v21 = *(uint64_u *)(v20->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v20->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_1484dce04 << 2)) >> 15) & 0x1ff) << 3));
        if (__builtin_expect(!!(v15), 0)) {
            v22 = (struct s_140cc6200_34 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c140)(8, 24, 15);
            *(uint128_u *)v22 = *(uint128_u *)v10;
            sub_144d9c130(((uint64_t)(v10)));
            v10 = v22;
        }
        v10->f0x10_64 = v21;
        v23 = ((struct s_140b5adc0_32 *)(*(ptr_u *)&g_1484dcdf8));
        v24 = *(uint64_u *)(v23->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v23->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_1484dce05 << 2)) >> 15) & 0x1ff) << 3));
        if (__builtin_expect(!!(v15), 0)) {
            v25 = (struct s_140cc6200_34 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c140)(8, 32, 15);
            *(uint128_u *)v25 = *(uint128_u *)v10;
            v25->f0x10_64 = v10->f0x10_64;
            sub_144d9c130(((uint64_t)(v10)));
            v10 = v25;
        }
        v10->f0x18_64 = v24;
        v26 = ((struct s_14006eb50_1 *)(*(ptr_u *)&local_70[32]));
        v27 = 0;
        do {
            v28 = *(uint128_u *)local_70;
            v29 = v26->f0x0_16;
            v30 = *(uint16_u *)&g_1484dce0a;
            v31 = *(uint64_u *)(((char *)((void *)v10)) + v27);
            *(uint64_u *)&local_b8[16] = *(uint64_u *)&local_70[16];
            *(uint128_t *)local_b8 = v28;
            *(uint64_u *)local_b8 = v31;
            *(uint16_u *)&local_b8[16] = v29;
            *(uint16_u *)&local_b8[18] = v30;
            if (v29 != *(uint16_u *)&g_1484dce0e) {
                sub_140cc6970(((struct s_140cc6970_0 *)(local_90)));
            } else {
                sub_140cc6970(((struct s_140cc6970_0 *)(local_90)));
            }
            v32 = *(uint8_t *)&local_90[8];
            *(uint64_u *)&local_b8[23] = *(uint64_u *)local_90;
            *(uint8_t *)&local_b8[31] = v32;
            v33 = sub_140b5a490(((struct s_140b5a5d0_0 *)(local_b8)));
            v34 = *(uint16_u *)&g_1484dc98a;
            v35 = ((char *)(v11)) + (v27 << 1);
            *(uint64_u *)(((char *)(v35)) - 1096) = v33;
            *(uint16_u *)&local_b8[18] = v34;
            v36 = sub_140b5a490(((struct s_140b5a5d0_0 *)(local_b8)));
            v37 = *(uint128_u *)local_70;
            *(uint64_u *)(((char *)(v35)) - 8) = v36;
            v38 = v26->f0x2_16;
            *(uint64_u *)&local_b8[16] = *(uint64_u *)&local_70[16];
            v39 = *(uint16_u *)&g_1484dce0a;
            *(uint128_t *)local_b8 = v37;
            *(uint64_u *)local_b8 = v31;
            *(uint16_u *)&local_b8[16] = v38;
            *(uint16_u *)&local_b8[18] = v39;
            if (v38 != *(uint16_u *)&g_1484dce0e) {
                sub_140cc6970(((struct s_140cc6970_0 *)(local_90)));
            } else {
                sub_140cc6970(((struct s_140cc6970_0 *)(local_90)));
            }
            v40 = *(uint8_t *)&local_90[8];
            *(uint64_u *)&local_b8[23] = *(uint64_u *)local_90;
            *(uint8_t *)&local_b8[31] = v40;
            v41 = sub_140b5a490(((struct s_140b5a5d0_0 *)(local_b8)));
            v42 = *(uint16_u *)&g_1484dc98a;
            *(uint64_u *)(((char *)(v35)) - 1088) = v41;
            *(uint16_u *)&local_b8[18] = v42;
            *(uint64_u *)v35 = sub_140b5a490(((struct s_140b5a5d0_0 *)(local_b8)));
            v27 = v27 + 8;
        } while (v27 != 32);
        v8 = v8 + 1;
        v9 = 0;
        v11 = ((char *)(v11)) + 64;
    } while (v8 != 17);
    if (*(uint8_t *)&g_1484dce24 != 0) {
        v26->f0x0_16 = *(uint16_u *)&g_1484dce10;
        v26->f0x2_16 = *(uint16_u *)&g_149c3d7e8;
        v43 = 0;
        v44 = (void *)&g_1484df4a8;
        do {
            v45 = ((struct s_140b5adc0_32 *)(*(ptr_u *)&g_1484dcdf8));
            v46 = v43 << 3;
            v10->f0x0_64 = *(uint64_u *)(v45->f0xc78_64 + v46 + ((uint64_t)((*(uint32_u *)(v45->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_1484dce03 << 2)) >> 15) & 0x1ff) << 3));
            v47 = ((struct s_140b5adc0_32 *)(*(ptr_u *)&g_1484dcdf8));
            v10->f0x8_64 = *(uint64_u *)(v46 + v47->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v47->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_1484dce02 << 2)) >> 15) & 0x1ff) << 3));
            v48 = ((struct s_140b5adc0_32 *)(*(ptr_u *)&g_1484dcdf8));
            v10->f0x10_64 = *(uint64_u *)(v48->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v48->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_1484dce06 << 2)) >> 15) & 0x1ff) << 3));
            v49 = ((struct s_140b5adc0_32 *)(*(ptr_u *)&g_1484dcdf8));
            v10->f0x18_64 = *(uint64_u *)(v49->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v49->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_1484dce07 << 2)) >> 15) & 0x1ff) << 3));
            v50 = 0;
            do {
                v51 = *(uint128_u *)local_70;
                v52 = v26->f0x0_16;
                v53 = *(uint16_u *)&g_1484dce0a;
                v54 = *(uint64_u *)(((char *)((void *)v10)) + v50);
                *(uint64_u *)&local_b8[16] = *(uint64_u *)&local_70[16];
                *(uint64_u *)local_b8 = v54;
                *(uint128_t *)local_b8 = v51;
                *(uint16_u *)&local_b8[16] = v52;
                *(uint16_u *)&local_b8[18] = v53;
                if (v52 != *(uint16_u *)&g_149c3d7e8) {
                    sub_140cc69a0(((struct s_140cc69a0_0 *)(local_90)));
                } else {
                    sub_140cc69a0(((struct s_140cc69a0_0 *)(local_90)));
                }
                v55 = *(uint8_t *)&local_90[8];
                *(uint64_u *)&local_b8[23] = *(uint64_u *)local_90;
                *(uint8_t *)&local_b8[31] = v55;
                v56 = sub_140b5a490(((struct s_140b5a5d0_0 *)(local_b8)));
                v57 = *(uint16_u *)&g_1484dc98a;
                v58 = ((char *)(v44)) + (v50 << 1);
                *(uint64_u *)(((char *)(v58)) - 1096) = v56;
                *(uint16_u *)&local_b8[18] = v57;
                v59 = sub_140b5a490(((struct s_140b5a5d0_0 *)(local_b8)));
                v60 = *(uint128_u *)local_70;
                *(uint64_u *)(((char *)(v58)) - 8) = v59;
                v61 = v26->f0x2_16;
                *(uint64_u *)&local_b8[16] = *(uint64_u *)&local_70[16];
                v62 = *(uint16_u *)&g_1484dce0a;
                *(uint128_t *)local_b8 = v60;
                *(uint64_u *)local_b8 = v54;
                *(uint16_u *)&local_b8[16] = v61;
                *(uint16_u *)&local_b8[18] = v62;
                if (v61 != *(uint16_u *)&g_149c3d7e8) {
                    sub_140cc69a0(((struct s_140cc69a0_0 *)(local_90)));
                } else {
                    sub_140cc69a0(((struct s_140cc69a0_0 *)(local_90)));
                }
                v63 = *(uint8_t *)&local_90[8];
                *(uint64_u *)&local_b8[23] = *(uint64_u *)local_90;
                *(uint8_t *)&local_b8[31] = v63;
                v64 = sub_140b5a490(((struct s_140b5a5d0_0 *)(local_b8)));
                v65 = *(uint16_u *)&g_1484dc98a;
                *(uint64_u *)(((char *)(v58)) - 1088) = v64;
                *(uint16_u *)&local_b8[18] = v65;
                *(uint64_u *)v58 = sub_140b5a490(((struct s_140b5a5d0_0 *)(local_b8)));
                v50 = v50 + 8;
            } while (v50 != 32);
            v43 = v43 + 1;
            v44 = ((char *)(v44)) + 64;
        } while (v43 != 17);
    }
    sub_14140f340(((struct s_14140f340_0 *)(local_b8)));
    v66 = (struct s_140cc6200_44 *)sub_141adcc20(((void *)("im")), 0);
    v67 = sub_144f28cd0(((void *)(v66->f0xc80_64)), v66->f0xcf8_16, 0x93f6a464);
    sub_14140f340(((struct s_14140f340_0 *)(local_90)));
    *(v256_u *)local_b8 = *(v256_u *)local_90;
    v68 = *(uint16_u *)&g_1484dc988;
    v69 = *(uint64_u *)&g_149dd6f38;
    v70 = *(uint16_u *)&g_1484dce0e;
    *(uint64_u *)local_b8 = *(uint64_u *)(v66->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v66->f0xc68_64 + ((uint64_t)(uint8_t)v67 << 2)) >> 15) & 0x1ff) << 3));
    *(uint64_u *)&local_b8[8] = v69;
    *(uint16_u *)&local_b8[16] = v70;
    *(uint16_u *)&local_b8[18] = v68;
    *(uint8_t *)&local_b8[20] = *(uint8_t *)&g_149c3d7e4;
    sub_140cc6970(((struct s_140cc6970_0 *)(local_90)));
    v71 = *(uint8_t *)&local_90[8];
    *(uint64_u *)&local_b8[23] = *(uint64_u *)local_90;
    *(uint8_t *)&local_b8[31] = v71;
    *(uint8_t *)&local_b8[22] = 17;
    v72 = sub_140b5a490(((struct s_140b5a5d0_0 *)(local_b8)));
    v73 = *(uint16_u *)&g_149ab3998;
    v74 = *(uint16_u *)&g_1490a2e7a;
    *(uint64_u *)&g_1484df8f0 = v72;
    v75 = *(uint8_t *)&g_14a9583d8;
    v76 = *(uint64_u *)&g_149dd6f38;
    *(uint64_u *)local_90 = 0;
    *(uint8_t *)&local_90[8] = 55;
    *(uint16_u *)local_46 = v74;
    *(uint16_u *)&local_46[2] = v73;
    *(uint8_t *)&local_46[4] = v75;
    *(uint8_t *)&local_46[5] = 0;
    *(uint64_u *)&g_1484df900 = sub_145702650(29, ((struct s_140004550_1 *)(local_90)), v76, ((struct s_14057cff0_0 *)(local_46)), 0);
    sub_144d9c130(((uint64_t)(v10)));
    sub_144d9c130(((uint64_t)(v26)));
    return;
}

void sub_140cc6970(struct s_140cc6970_0 *a1)
{
    struct s_140cc6970_32 *v1;

    v1 = ((struct s_140118cb0_49 *)(*(ptr_u *)&g_1484dcc30));
    a1->f0x0_64 = 0;
    a1->f0x0_8 = v1->f0x13_8;
    a1->f0x8_8 = *(uint8_t *)(((char *)(sub_144e6b070())) + 19);
    return;
}

void sub_140cc69a0(struct s_140cc69a0_0 *a1)
{
    struct s_140cc69a0_32 *v1;

    v1 = ((struct s_140118cb0_49 *)(*(ptr_u *)&g_1484dcc30));
    a1->f0x0_64 = 0;
    a1->f0x0_8 = v1->f0x13_8;
    a1->f0x1_8 = *(uint8_t *)(*(uint64_u *)&g_148d7aae8 + 19);
    a1->f0x8_8 = *(uint8_t *)(((char *)(sub_144e6b070())) + 19);
    return;
}

void sub_140cc69e0(void)
{
    struct s_140cc69e0_32 *v1;
    uint16_t v2;
    void *v3;
    uint64_t v4;
    v256_t v5;
    uint32_t v6, v7, v8, v9, v10, v11;
    uint64_t local_f0;
    uint8_t local_e8[68];
    uint8_t local_a4[16];
    uint8_t local_94[24];
    uint8_t local_7c[24];
    uint8_t local_64[68];

    *(uint8_t *)&g_1476504b0 = (uint8_t)sub_1415f2230(((void *)("vehicleglass_backface_draw")));
    *(uint8_t *)&g_1476504b1 = (uint8_t)sub_1415f2230(((void *)("alphaPrepass_vehicleglass_backface_draw")));
    *(uint8_t *)&g_1476504b2 = (uint8_t)sub_1415f2230(((void *)("alphaPrepassSpatter_vehicleglass_backface_draw")));
    *(uint8_t *)&g_1476504b3 = (uint8_t)sub_1415f2230(((void *)("alphaTransmission_vehicleglass_backface_draw")));
    *(uint8_t *)&g_1476504b4 = (uint8_t)sub_1415f2230(((void *)("alphaTransmissionSpatter_vehicleglass_backface_draw")));
    v1 = (struct s_140cc69e0_32 *)sub_141adcc20(((void *)("alphaResolve")), 0);
    *(ptr_u *)&g_147650480 = v1;
    v3 = (void *)v1->f0xc80_64;
    v2 = v1->f0xcf8_16;
    *(uint8_t *)&g_147650488 = (uint8_t)sub_144f28cd0(v3, v2, 0x83df3a45);
    *(uint8_t *)&g_147650489 = (uint8_t)sub_144f28cd0(v3, v2, 0xa3a0de1e);
    *(uint8_t *)&g_14765048a = (uint8_t)sub_144f28cd0(v3, v2, 0x337f3be8);
    *(uint8_t *)&g_14765048b = (uint8_t)sub_144f28cd0(v3, v2, 0x4e91da13);
    *(uint8_t *)&g_14765048c = (uint8_t)sub_144f28cd0(v3, v2, 0xc2603ca0);
    *(uint8_t *)&g_147650490 = (uint8_t)sub_144f28cd0(v3, v2, 0x9224f3f);
    *(uint8_t *)&g_14765048d = (uint8_t)sub_144f28cd0(v3, v2, 0x58f2053c);
    *(uint8_t *)&g_14765048e = (uint8_t)sub_144f28cd0(v3, v2, 0x3b4a7a83);
    *(uint8_t *)&g_14765048f = (uint8_t)sub_144f28cd0(v3, v2, 0x59146cdc);
    *(uint16_u *)&g_1476504c2 = (uint16_t)((int32_t (*)(FD_ANYARGS))sub_1408e8930)(0xfe9bc6f9, 0, 220);
    *(uint16_u *)&g_1476504b6 = (uint16_t)sub_1408e8930(0x6d5b568f, 3);
    *(uint16_u *)&g_1476504b8 = (uint16_t)sub_1408e8930(0x4d5a93eb, 0);
    *(uint16_u *)&g_1476504c0 = (uint16_t)sub_1408e8930(0xd10964b5, 0);
    *(uint16_u *)&g_1476504ba = (uint16_t)sub_1408e8930(0x424e0efe, 0);
    *(uint16_u *)&g_1476504be = (uint16_t)sub_1408e8930(0x510ddf94, 0);
    *(uint16_u *)&g_1476504bc = (uint16_t)sub_1408e8930(0x7db1a2aa, 0);
    *(uint16_u *)&g_1476504c6 = (uint16_t)sub_1408e8930(0x71ffd14d, 0);
    *(uint16_u *)&g_1476504c8 = (uint16_t)sub_1408e8930(0xbe8b7193, 0);
    *(uint16_u *)&g_1476504ce = (uint16_t)sub_1408e8930(0xd74893ef, 0);
    *(uint16_u *)&g_1476504ca = (uint16_t)sub_1408e8930(0xff83706f, 0);
    *(uint16_u *)&g_1476504cc = (uint16_t)sub_1408e8930(0x17e1e18c, 0);
    *(uint16_u *)&g_1476504d0 = (uint16_t)sub_1408e8930(0x30aae585, 0);
    *(uint16_u *)&g_1476504c4 = (uint16_t)sub_1408e8930(0x81ff400a, 0);
    *(uint16_u *)&g_1476504da = (uint16_t)sub_1408e8930(0xc89bc095, 0);
    *(uint16_u *)&g_1476504dc = (uint16_t)sub_1408e8930(0xe538eaa9, 1);
    *(uint16_u *)&g_1476504d2 = (uint16_t)sub_1408e8930(0xe8f2184c, 1);
    *(uint16_u *)&g_1476504d4 = (uint16_t)sub_1408e8930(0x9614f0ff, 1);
    *(uint16_u *)&g_1476504d6 = (uint16_t)sub_1408e8930(0x7b24f59e, 1);
    *(uint16_u *)&g_1476504d8 = (uint16_t)sub_1408e8930(0x486f7c3d, 1);
    *(uint16_u *)&g_1476504de = (uint16_t)sub_1408e8930(0x46d0745f, 1);
    *(uint16_u *)&g_1476504e0 = (uint16_t)sub_1408e8930(0xa4bf79d8, 1);
    *(uint16_u *)&g_1476504e2 = (uint16_t)sub_1408e8930(0xe2202dcb, 1);
    *(uint16_u *)&g_1476504e4 = (uint16_t)sub_1408e8930(0xec7a1f19, 1);
    *(uint16_u *)&g_1476504e6 = (uint16_t)sub_1408e8930(0xb576891e, 1);
    *(uint16_u *)&g_1476504e8 = (uint16_t)sub_1408e8930(0x859ef75a, 1);
    *(uint16_u *)&g_1476504ea = (uint16_t)sub_1408e8930(0x2235960c, 1);
    *(uint16_u *)&g_1476504ec = (uint16_t)sub_1408e8930(0xc8978377, 1);
    *(uint16_u *)&g_1476504ee = (uint16_t)sub_1408e8930(0x83a18f77, 1);
    *(uint16_u *)&g_1476504f0 = (uint16_t)sub_1408e8930(0x9f6232a5, 1);
    *(uint16_u *)&g_1476504f2 = (uint16_t)sub_1408e8930(0x37aa72a9, 1);
    *(uint16_u *)&g_1476504f4 = (uint16_t)sub_1408e8930(0xd9034fa7, 1);
    *(uint16_u *)&g_1476504f6 = (uint16_t)sub_1408e8930(0xb3a875dc, 1);
    v4 = sub_1408e8930(0xe4d0edd4, 1);
    v5 = *(v256_t *)&g_14615f780;
    *(uint16_u *)&g_1476504f8 = v4;
    *(uint32_u *)local_64 = 256;
    *(v256_u *)&local_64[36] = v256(0xf01010201010200, 0xf01010201010200, 0xf01010201010200, 0xf01010201010200);
    *(v256_u *)&local_64[4] = v5;
    *(uint16_u *)&g_1476504fa = (uint16_t)sub_141819250(((struct s_1400df830_33 *)(local_64)));
    *(uint8_t *)&local_64[1] = 1;
    *(uint64_u *)&local_64[12] = 0xf05020205020201;
    *(uint16_u *)&local_64[27] = 1;
    *(uint32_u *)&local_64[20] = 0x5020201;
    *(uint8_t *)&local_64[36] = 0;
    *(uint16_u *)&g_1476504fc = (uint16_t)sub_141819250(((struct s_1400df830_33 *)(local_64)));
    *(uint16_u *)local_a4 = 515;
    *(uint8_t *)&local_a4[2] = 1;
    *(uint64_u *)&local_a4[3] = 0;
    *(uint8_t *)&local_a4[11] = 0;
    *(uint32_u *)&local_a4[12] = 257;
    *(uint8_t *)&g_147650500 = (uint8_t)sub_1411bc650(((struct s_1411bcd00_0 *)(local_a4)));
    *(uint64_u *)&local_7c[4] = 0x10108010101ffff;
    *(uint16_u *)&local_7c[12] = 2049;
    *(uint64_u *)&local_7c[14] = 0;
    *(uint16_u *)&local_7c[22] = 257;
    *(uint32_u *)local_7c = 0x30001;
    *(uint16_u *)&g_1476504fe = (uint16_t)sub_1411bc610(((struct s_140001830_35 *)(local_7c)));
    *(uint64_u *)&local_94[4] = 0x10108010101ffff;
    *(uint16_u *)&local_94[12] = 2049;
    *(uint64_u *)&local_94[14] = 0;
    *(uint16_u *)&local_94[22] = 257;
    *(uint32_u *)local_94 = 0x50001;
    sub_1411bc610(((struct s_140001830_35 *)(local_94)));
    local_f0 = (uint64_t)"alphaPrepass";
    sub_144dac8f0(local_e8, &local_f0, 64);
    sub_1419f4000(local_e8, ((void *)("_draw")), 64);
    v6 = (uint8_t)sub_1415f2230(local_e8);
    local_f0 = (uint64_t)"alphaTransmission";
    *(uint32_u *)&g_1468b6cc4 = v6;
    sub_144dac8f0(local_e8, &local_f0, 64);
    sub_1419f4000(local_e8, ((void *)("_draw")), 64);
    v7 = (uint8_t)sub_1415f2230(local_e8);
    local_f0 = (uint64_t)"windshieldwipermask";
    *(uint32_u *)&g_1468b6cc8 = v7;
    sub_144dac8f0(local_e8, &local_f0, 64);
    sub_1419f4000(local_e8, ((void *)("_draw")), 64);
    v8 = (uint8_t)sub_1415f2230(local_e8);
    local_f0 = (uint64_t)"alphaTransmissionLiquidMask";
    *(uint32_u *)&g_1468b6ccc = v8;
    sub_144dac8f0(local_e8, &local_f0, 64);
    sub_1419f4000(local_e8, ((void *)("_draw")), 64);
    v9 = (uint8_t)sub_1415f2230(local_e8);
    local_f0 = (uint64_t)"alphaPrepassSpatter";
    *(uint32_u *)&g_1468b6cd0 = v9;
    sub_144dac8f0(local_e8, &local_f0, 64);
    sub_1419f4000(local_e8, ((void *)("_draw")), 64);
    v10 = (uint8_t)sub_1415f2230(local_e8);
    local_f0 = (uint64_t)"alphaTransmissionSpatter";
    *(uint32_u *)&g_1468b6cd4 = v10;
    sub_144dac8f0(local_e8, &local_f0, 64);
    sub_1419f4000(local_e8, ((void *)("_draw")), 64);
    v11 = (uint8_t)sub_1415f2230(local_e8);
    local_f0 = (uint64_t)"alphaOit";
    *(uint32_u *)&g_1468b6cd8 = v11;
    sub_144dac8f0(local_e8, &local_f0, 64);
    sub_1419f4000(local_e8, ((void *)("_draw")), 64);
    sub_1415f2230(local_e8);
    local_f0 = (uint64_t)"alphaVehicleLodGlass";
    sub_144dac8f0(local_e8, &local_f0, 64);
    sub_1419f4000(local_e8, ((void *)("_draw")), 64);
    sub_1415f2230(local_e8);
    local_f0 = (uint64_t)"alphaPrepass_vehicleLodGlass";
    sub_144dac8f0(local_e8, &local_f0, 64);
    sub_1419f4000(local_e8, ((void *)("_draw")), 64);
    sub_1415f2230(local_e8);
    *(uint32_u *)&g_1468b6cdc = 0x3dcccccd;
    *(uint32_u *)&g_1468b6ce0 = 0x3f4ccccd;
    *(uint64_u *)&g_1476505d0 = 0x3cf5c28f3cf5c28f;
    *(uint64_u *)&g_1476505e0 = 0x3ca3d70a3ca3d70a;
    *(uint16_u *)&g_1476505d8 = 0;
    *(uint16_u *)&g_1476505e8 = 257;
    sub_141bb5870();
    return;
}

struct class_1461ecf98 *sub_140cc7170(void)
{
    int32_t v1;
    uint64_t v2, v7, v11, v54, v73, v74, v82, v111;
    float v3, v4, v5;
    v256_t v6, v8, v12, v38, v39, v40, v41, v42, v44, v45, v46, v47, v50, v53, v55, v56, v58, v59, v60,
        v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v76, v77, v78, v79, v83, v84, v85, v86,
        v87, v88, v89, v90, v91, v92, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106,
        v107, v108, v109, v110;
    uint128_t v9, v10, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v34, v35, v36, v37, v43, v48, v49, v51, v52, v57, v80, v81, v93, v94;
    uint32_t v72, v75;
    uint8_t local_25e8[3072];
    uint8_t local_19e8[6432];

    __chkstk();
    *(v256_u *)&local_19e8[6240] = v256(0x4b0000004b000000, 0x4b0000004b000000, 0x4b0000004b000000, 0x4b0000004b000000);
    *(v256_u *)&local_19e8[6272] = v256(0x5300000053000000, 0x5300000053000000, 0x5300000053000000, 0x5300000053000000);
    *(v256_u *)&local_19e8[6336] = v256(0x800000008, 0x800000008, 0x800000008, 0x800000008);
    v1 = 0;
    v2 = (uint64_t)local_19e8;
    do {
        v3 = 0.20943953f * (float)v1;
        v4 = as_f32((uint32_t)as_u128(cosf(v3)));
        v5 = v4 * v4;
        v6 = zext256_32((uint32_t)as_u128(sinf(v3)));
        v7 = v2 + 384;
        *(v256_u *)&local_19e8[6304] = v_shuffle32x8(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0);
        *(v256_u *)&local_19e8[6176] = v_shuffle32x8(zext256_32(as_u32(v5)), zext256_32(as_u32(v5)), 0, 0, 0, 0, 0, 0, 0, 0);
        *(v256_u *)&local_19e8[6208] = v_shuffle32x8(zext256_32(as_u32(v4)), zext256_32(as_u32(v4)), 0, 0, 0, 0, 0, 0, 0, 0);
        v8 = *(v256_t *)&g_145f43820;
        v9 = trunc128_256(v8);
        v10 = extract128_256(v8, 128);
        v11 = 0;
        do {
            *(v256_u *)&local_19e8[6368] = concat256_128(v10, v9);
            v12 = v_fmul32x8(v_fadd32x8(v_shuffle16x16(*(v256_u *)&local_19e8[6368], *(v256_u *)&local_19e8[6240], 0, 17, 2, 19, 4, 21, 6, 23, 8, 25, 10, 27, 12, 29, 14, 31), v_fsub32x8(v_shuffle16x16(v_lshr32x8(*(v256_u *)&local_19e8[6368], 16), *(v256_u *)&local_19e8[6272], 0, 17, 2, 19, 4, 21, 6, 23, 8, 25, 10, 27, 12, 29, 14, 31), v256(0x5300008053000080, 0x5300008053000080, 0x5300008053000080, 0x5300008053000080))), v256(0x3ed677513ed67751, 0x3ed677513ed67751, 0x3ed677513ed67751, 0x3ed677513ed67751));
            *(v256_u *)&local_19e8[6400] = v12;
            v13 = cosf(extract128_256(v12, 128));
            v14 = v_shuffle32x4(extract128_256(v12, 128), extract128_256(v12, 128), 1, 1, 3, 3);
            v15 = v_shuffle32x4(v13, as_u128(cosf(v14)), 0, 4, 2, 3);
            v16 = v_shuffle64x2(extract128_256(v12, 128), extract128_256(v12, 128), 1, 2);
            v17 = v_shuffle32x4(v15, as_u128(cosf(v16)), 0, 1, 4, 3);
            v18 = v_shuffle32x4(extract128_256(v12, 128), extract128_256(v12, 128), 3, 3, 7, 7);
            v19 = v_shuffle32x4(v17, as_u128(cosf(v18)), 0, 1, 2, 4);
            v20 = cosf(trunc128_256(*(v256_u *)&local_19e8[6400]));
            v21 = *(uint128_u *)&local_19e8[6400];
            v22 = v_shuffle32x4(v21, v21, 1, 1, 3, 3);
            v23 = v_shuffle32x4(v20, as_u128(cosf(v22)), 0, 4, 2, 3);
            v24 = *(uint128_u *)&local_19e8[6400];
            v25 = v_shuffle64x2(v24, v24, 1, 0);
            v26 = v_shuffle32x4(v23, as_u128(cosf(v25)), 0, 1, 4, 3);
            v27 = *(uint128_u *)&local_19e8[6400];
            v28 = v_shuffle32x4(v27, v27, 3, 3, 3, 3);
            v29 = cosf(v28);
            *(v256_u *)&local_19e8[6144] = v_fmul32x8(concat256_128(v19, v_shuffle32x4(v26, v29, 0, 1, 2, 4)), *(v256_u *)&local_19e8[6304]);
            v30 = sinf(extract128_256(v12, 128));
            v31 = v_shuffle32x4(v30, as_u128(sinf(v14)), 0, 4, 2, 3);
            v32 = v_shuffle32x4(v31, as_u128(sinf(v16)), 0, 1, 4, 3);
            v33 = v_shuffle32x4(v32, as_u128(sinf(v18)), 0, 1, 2, 4);
            v34 = sinf(trunc128_256(*(v256_u *)&local_19e8[6400]));
            v35 = v_shuffle32x4(v34, as_u128(sinf(v22)), 0, 4, 2, 3);
            v36 = v_shuffle32x4(v35, as_u128(sinf(v25)), 0, 1, 4, 3);
            v37 = sinf(v28);
            v38 = *(v256_u *)&local_19e8[6144];
            v39 = v_fmul32x8(concat256_128(v33, v_shuffle32x4(v36, v37, 0, 1, 2, 4)), *(v256_u *)&local_19e8[6304]);
            v40 = v_fmuladd32x8(v39, v39, v_fmuladd32x8(v38, v38, *(v256_u *)&local_19e8[6176]));
            v41 = concat256_128(rsqrtps(extract128_256(v40, 128)), rsqrtps(trunc128_256(v40)));
            v42 = *(v256_u *)&local_19e8[6208];
            v43 = v_shuffle32x4(trunc128_256(v38), trunc128_256(v42), 2, 6, 3, 7);
            v44 = and256(v_fcmp_une32x8(v40, *(v256_u *)&g_145f437e0), v_fmul32x8(v_fmul32x8(v41, v256(0xbf000000bf000000, 0xbf000000bf000000, 0xbf000000bf000000, 0xbf000000bf000000)), v_fmuladd32x8(v41, v_fmul32x8(v40, v41), v256(0xc0400000c0400000, 0xc0400000c0400000, 0xc0400000c0400000, 0xc0400000c0400000))));
            v45 = v_fmul32x8(v44, v38);
            v46 = v_fmul32x8(v42, v44);
            v47 = v_fmul32x8(v44, v39);
            v48 = v_shuffle32x4(trunc128_256(v39), trunc128_256(v45), 1, 2, 5, 6);
            v49 = insert128(trunc128_256(v45), trunc64_256(v39), 64, 64);
            v50 = zext256_128(v_shuffle32x4(v48, v48, 0, 2, 5, 7));
            v51 = trunc64_256(v47);
            v52 = v_shuffle32x4(trunc128_256(v38), trunc128_256(v42), 0, 4, 1, 5);
            v53 = v_shuffle32x8(v39, v45, 1, 2, 9, 10, 5, 6, 13, 14);
            v54 = v2 + v11;
            *(v256_u *)(v54 + 32) = v_shuffle32x8(v_shuffle32x8(v_shuffle32x8(v_shuffle64x4(v50, v50, 0, 1, 2, 1), concat256_128(v43, trunc128_256(v39)), 0, 1, 2, 3, 12, 13, 6, 7), zext256_128(v_shuffle32x4(trunc128_256(v46), trunc128_256(v46), 1, 1, 5, 5)), 0, 1, 10, 11, 4, 5, 6, 7), zext256_128(v_shuffle64x2(v51, v51, 0, 0)), 0, 1, 2, 11, 4, 5, 6, 7);
            v55 = v_shuffle32x8(v53, v53, 0, 2, 9, 11, 4, 6, 13, 15);
            v56 = zext256_32(trunc32_256(v47));
            v57 = v_shuffle32x4(trunc128_256(v45), trunc128_256(v39), 3, 0, 7, 4);
            v58 = v_shuffle32x8(v38, v42, 0, 8, 1, 9, 4, 12, 5, 13);
            *(v256_u *)v54 = v_shuffle32x8(v_shuffle32x8(concat256_128(trunc128_256(v46), v52), concat256_128(v52, v_shuffle32x4(v49, v49, 0, 1, 6, 4)), 0, 1, 10, 11, 4, 5, 14, 15), v_shuffle32x8(v56, v56, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 13, 6, 7);
            v59 = zext256_128(v_shuffle32x4(trunc128_256(v46), trunc128_256(v46), 2, 1, 7, 7));
            v60 = zext256_128(v_shuffle32x4(trunc128_256(v47), trunc128_256(v47), 0, 2, 6, 7));
            *(v256_u *)(v54 + 64) = v_shuffle32x8(v_shuffle32x8(concat256_128(v_shuffle32x4(v57, v57, 2, 0, 6, 7), v43), v_shuffle64x4(v59, v59, 0, 1, 2, 1), 8, 9, 2, 3, 4, 5, 14, 15), v_shuffle64x4(v60, v60, 0, 1, 2, 1), 0, 9, 2, 3, 4, 5, 6, 15);
            v61 = v_shuffle32x8(v39, v45, 0, 8, 1, 9, 4, 12, 5, 13);
            v62 = v_shuffle32x8(v42, v38, 3, 0, 11, 8, 7, 4, 15, 12);
            v63 = v_shuffle32x8(v62, v62, 2, 0, 10, 11, 6, 4, 14, 15);
            *(v256_u *)(v54 + 128) = v_shuffle32x8(v_shuffle32x8(v_shuffle32x8(v_shuffle64x4(v55, v55, 2, 1, 2, 3), v_shuffle32x8(v38, v42, 2, 10, 3, 11, 6, 14, 7, 15), 0, 1, 2, 3, 12, 13, 6, 7), zext256_128(v_shuffle32x4(extract128_256(v46, 128), extract128_256(v46, 128), 1, 1, 5, 5)), 0, 1, 10, 11, 4, 5, 6, 7), v_shuffle64x4(v47, v47, 2, 2, 2, 2), 0, 1, 2, 11, 4, 5, 6, 7);
            v64 = v_shuffle32x8(v47, v47, 0, 2, 10, 11, 4, 6, 14, 15);
            v65 = v_shuffle32x8(v46, v46, 2, 1, 11, 11, 6, 5, 15, 15);
            v66 = zext256_32(extract32_256(v47, 128));
            *(v256_u *)(v54 + 96) = v_shuffle32x8(v_shuffle32x8(v_shuffle32x8(v_shuffle64x4(v58, v58, 2, 1, 2, 3), v_shuffle64x4(v61, v61, 2, 2, 2, 2), 0, 1, 10, 11, 4, 5, 6, 7), v46, 0, 1, 2, 3, 12, 13, 6, 7), v_shuffle32x8(v66, v66, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 13, 6, 7);
            *(v256_u *)(v54 + 160) = v_shuffle32x8(v_shuffle32x8(v_shuffle32x8(v_shuffle32x8(v45, v39, 3, 0, 11, 8, 7, 4, 15, 12), v_shuffle64x4(v63, v63, 2, 2, 2, 2), 2, 0, 10, 11, 6, 4, 14, 15), v_shuffle64x4(v65, v65, 2, 1, 2, 3), 8, 9, 2, 3, 4, 5, 14, 15), v_shuffle64x4(v64, v64, 2, 1, 2, 3), 0, 9, 2, 3, 4, 5, 6, 15);
            v67 = v_add32x8(*(v256_u *)&local_19e8[6368], *(v256_u *)&local_19e8[6336]);
            v9 = trunc128_256(v67);
            v10 = extract128_256(v67, 128);
            v11 = v11 + 192;
        } while (v11 != 384);
        v1 = v1 + 1;
        v2 = v7;
    } while (v1 != 16);
    __chkstk();
    v68 = *(v256_t *)&g_1461824c0;
    v69 = *(v256_t *)&g_14615c260;
    v70 = *(v256_t *)&g_14615c2a0;
    v71 = *(v256_t *)&g_14615c2e0;
    v72 = 0;
    v73 = (uint64_t)local_25e8;
    for (;;) {
        v74 = v73 + 192;
        v75 = v72 + 1;
        v76 = zext256_32(v72 << 4);
        v77 = v_shuffle32x8(v76, v76, 0, 0, 0, 0, 0, 0, 0, 0);
        v78 = zext256_32(v75 << 4);
        v79 = v_shuffle32x8(v78, v78, 0, 0, 0, 0, 0, 0, 0, 0);
        v80 = u128(0x300000002, 0x100000000);
        v81 = u128(0x700000006, 0x500000004);
        v82 = 0;
        do {
            v83 = concat256_128(v81, v80);
            v84 = v_sub32x8(v83, *(v256_u *)&g_145fc7000);
            v85 = v_add32x8(v83, v79);
            v86 = concat256_128(pshufb(extract128_256(v85, 128), extract128_256(v68, 128)), pshufb(trunc128_256(v85), trunc128_256(v68)));
            v87 = and256(not256(v_eq32x8(v84, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010))), v84);
            v88 = v_add32x8(v87, v77);
            v89 = v_add32x8(v87, v79);
            v90 = concat256_128(pshufb(extract128_256(v88, 128), extract128_256(v68, 128)), pshufb(trunc128_256(v88), trunc128_256(v68)));
            v91 = concat256_128(pshufb(extract128_256(v89, 128), extract128_256(v68, 128)), pshufb(trunc128_256(v89), trunc128_256(v68)));
            v92 = v_shuffle64x4(v91, v86, 0, 4, 2, 6);
            v93 = trunc128_256(v_shuffle64x4(v86, v86, 0, 2, 2, 3));
            v94 = trunc128_256(v_shuffle64x4(v90, v90, 0, 2, 2, 3));
            v95 = concat256_128(v93, trunc128_256(v_shuffle64x4(v91, v91, 0, 2, 2, 3)));
            v96 = v_shuffle64x4(v95, v95, 0, 2, 0, 2);
            v97 = concat256_128(v94, v93);
            v98 = v_shuffle64x4(v97, v97, 0, 2, 0, 2);
            v99 = v_shuffle64x4(v97, v97, 0, 2, 1, 3);
            v100 = v_shuffle64x4(v95, v95, 1, 3, 1, 3);
            v101 = v_shuffle64x4(v97, v97, 1, 3, 1, 3);
            v102 = v_add32x8(v83, v77);
            v103 = v_add32x8(v83, *(v256_u *)&local_19e8[6336]);
            v104 = concat256_128(pshufb(extract128_256(v102, 128), extract128_256(v68, 128)), pshufb(trunc128_256(v102), trunc128_256(v68)));
            v105 = concat256_128(v94, trunc128_256(v_shuffle64x4(v104, v104, 0, 2, 2, 3)));
            v106 = v_shuffle64x4(v105, v105, 0, 2, 0, 2);
            v107 = v_shuffle64x4(v105, v105, 0, 2, 1, 3);
            v108 = *(v256_u *)&g_14615c280;
            v109 = *(v256_u *)&g_14615c2c0;
            v110 = v_shuffle64x4(v105, v105, 1, 3, 1, 3);
            v111 = v73 + v82;
            *(v256_u *)(v111 + 64) = v_shuffle32x8(v_shuffle32x8(concat256_128(pshufb(extract128_256(v100, 128), extract128_256(v71, 128)), pshufb(trunc128_256(v100), trunc128_256(v71))), concat256_128(pshufb(extract128_256(v101, 128), extract128_256(v71, 128)), pshufb(trunc128_256(v101), trunc128_256(v71))), 0, 1, 10, 3, 4, 13, 6, 7), concat256_128(pshufb(extract128_256(v110, 128), u128(0x1f1e171600000000, 0xb0a03021d1c1514)), pshufb(trunc128_256(v110), u128(0x1f1e171600000000, 0xb0a03021d1c1514))), 0, 9, 2, 3, 12, 5, 6, 15);
            *(v256_u *)(v111 + 32) = v_shuffle32x8(v_shuffle32x8(concat256_128(pshufb(extract128_256(v99, 128), extract128_256(v70, 128)), pshufb(trunc128_256(v99), trunc128_256(v70))), concat256_128(pshufb(extract128_256(v92, 128), extract128_256(v70, 128)), pshufb(trunc128_256(v92), trunc128_256(v70))), 0, 1, 10, 3, 4, 13, 6, 7), concat256_128(pshufb(extract128_256(v107, 128), extract128_256(v109, 128)), pshufb(trunc128_256(v107), trunc128_256(v109))), 8, 1, 2, 11, 4, 5, 14, 7);
            *(v256_u *)v111 = v_shuffle32x8(v_shuffle32x8(concat256_128(pshufb(extract128_256(v98, 128), extract128_256(v69, 128)), pshufb(trunc128_256(v98), trunc128_256(v69))), concat256_128(pshufb(extract128_256(v96, 128), extract128_256(v69, 128)), pshufb(trunc128_256(v96), trunc128_256(v69))), 0, 9, 2, 3, 12, 5, 6, 15), concat256_128(pshufb(extract128_256(v106, 128), extract128_256(v108, 128)), pshufb(trunc128_256(v106), trunc128_256(v108))), 0, 1, 10, 3, 4, 13, 6, 7);
            v80 = trunc128_256(v103);
            v81 = extract128_256(v103, 128);
            v82 = v82 + 96;
        } while (v82 != 192);
        if (v72 != 14) {
            v72 = v75;
            v73 = v74;
        } else {
            break;
        }
    }
    return (struct class_1461ecf98 *)sub_1457034b0(4, 2, ((uint64_t)(local_19e8)), ((int64_t)(v7 - (uint64_t)local_19e8) >> 3) * -6148914691236517205, ((uint64_t)(local_25e8)), (int64_t)(v74 - (uint64_t)local_25e8) >> 1);
}

void sub_140cc7900(void)
{
    struct s_140cc7900_32 *v1;
    uint16_t v2, v15, v17, v20, v32, v33;
    void *v3, *v18;
    uint64_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v19, v24, v26, v27, v28, v35;
    struct s_140cc7900_33 *v16;
    uint8_t v21, v23, v31;
    struct s_140cc7900_34 *v22;
    struct s_140cc7900_35 *v25;
    struct s_140cc7900_36 *v29;
    struct s_140cc7900_37 *v30;
    struct s_140cc7900_38 *v34;
    v256_t v36, v37, v38;
    uint8_t local_130[37];
    uint8_t local_108[32];
    uint8_t local_e8[184];

    *(uint8_t *)&g_14876f840 = 1;
    v1 = (struct s_140cc7900_32 *)sub_141adcc20(((void *)("weathering")), 0);
    *(ptr_u *)&g_14876f238 = v1;
    v3 = (void *)v1->f0xc80_64;
    v2 = v1->f0xcf8_16;
    *(uint8_t *)&g_14876f240 = (uint8_t)sub_144f28cd0(v3, v2, 0x4e39b2c1);
    *(uint8_t *)&g_14876f241 = (uint8_t)sub_144f28cd0(v3, v2, 0xdd28cdc9);
    *(uint16_u *)&g_14876f2e2 = (uint16_t)((int32_t (*)(FD_ANYARGS))sub_1408e8930)(0xff18999d, 0, 201);
    *(uint16_u *)&g_14876f2e8 = (uint16_t)sub_1408e8930(0x2dbb7eb1, 0);
    *(uint16_u *)&g_14876f2ea = (uint16_t)sub_1408e8930(0x5ae31d88, 0);
    *(uint16_u *)&g_14876f2e4 = (uint16_t)sub_1408e8930(0x7d6ba4fb, 0);
    *(uint16_u *)&g_14876f2e6 = (uint16_t)sub_1408e8930(0xc94dd114, 0);
    *(uint16_u *)&g_14876f2f4 = (uint16_t)sub_1408e8930(0xec36a45c, 0);
    *(uint16_u *)&g_14876f2f6 = (uint16_t)sub_1408e8930(0x4c78110e, 0);
    *(uint16_u *)&g_14876f2f8 = (uint16_t)sub_1408e8930(0x79223804, 0);
    *(uint16_u *)&g_14876f2fa = (uint16_t)sub_1408e8930(0x8a959608, 0);
    *(uint16_u *)&g_14876f308 = (uint16_t)sub_1408e8930(0xf4bd6870, 0);
    *(uint16_u *)&g_14876f30a = (uint16_t)sub_1408e8930(0x8511ff47, 1);
    *(uint16_u *)&g_14876f30c = (uint16_t)sub_1408e8930(0x6786cb15, 1);
    *(uint16_u *)&g_14876f30e = (uint16_t)sub_1408e8930(0xb7f88bae, 1);
    *(uint16_u *)&g_14876f310 = (uint16_t)sub_1408e8930(0xe82f0877, 1);
    *(uint16_u *)&g_14876f312 = (uint16_t)sub_1408e8930(0xdf8413a0, 1);
    *(uint16_u *)&g_14876f314 = (uint16_t)sub_1408e8930(0x115e9bad, 1);
    *(uint16_u *)&g_14876f316 = (uint16_t)sub_1408e8930(0x102b4da0, 1);
    *(uint16_u *)&g_14876f318 = (uint16_t)sub_1408e8930(0x97e47c1a, 1);
    *(uint16_u *)&g_14876f31a = (uint16_t)sub_1408e8930(0x7a7020cd, 1);
    *(uint16_u *)&g_14876f31c = (uint16_t)sub_1408e8930(0x6a169e69, 1);
    *(uint16_u *)&g_14876f31e = (uint16_t)sub_1408e8930(0x245f1a96, 1);
    *(uint16_u *)&g_14876f2ec = (uint16_t)sub_1408e8930(0x2317bbc, 0);
    *(uint16_u *)&g_14876f2ee = (uint16_t)sub_1408e8930(0x282eeeee, 0);
    *(uint64_u *)&g_14876f770 = ((uint64_u)(sub_1450cd090(0xeaab2585)));
    *(uint64_u *)&g_14876f778 = ((uint64_u)(sub_1450cd090(0x57de267c)));
    *(uint64_u *)&g_14876f780 = ((uint64_u)(sub_1450cd090(0xc6b094f3)));
    *(uint16_u *)&g_14876f2f0 = (uint16_t)sub_1408e8930(0x80d96af4, 0);
    *(uint64_u *)&g_14876f7a0 = ((uint64_u)(sub_1450cd090(0x4799f6f7)));
    *(uint16_u *)&g_14876f2f2 = (uint16_t)sub_1408e8930(0x6923342, 0);
    *(uint64_u *)&g_14876f7a8 = ((uint64_u)(sub_1450cd090(0x17363b42)));
    *(uint64_u *)&g_14876f788 = ((uint64_u)(sub_1450cd090(0xc4fb5193)));
    *(uint16_u *)&g_14876f2fc = (uint16_t)sub_1408e8930(0x13ade625, 0);
    *(uint64_u *)&g_14876f790 = ((uint64_u)(sub_1450cd090(0x3ad00504)));
    *(uint16_u *)&g_14876f2fe = (uint16_t)sub_1408e8930(0x3ad00504, 0);
    *(uint64_u *)&g_14876f798 = ((uint64_u)(sub_1450cd090(0x5385648b)));
    *(uint16_u *)&g_14876f300 = (uint16_t)sub_1408e8930(0xda026b4d, 0);
    *(uint64_u *)&g_14876f7b0 = sub_14586dd70(0xe8ebf54f);
    *(uint16_u *)&g_14876f302 = (uint16_t)sub_1408e8930(0x737954d4, 0);
    *(uint16_u *)&g_14876f304 = (uint16_t)sub_1408e8930(0x7cc91648, 0);
    v4 = sub_1408e8930(0x8aea8372, 0);
    v5 = *(uint64_u *)&g_14876f770;
    *(uint16_u *)&g_14876f306 = v4;
    v6 = *(uint64_u *)&g_14a958670;
    v7 = *(uint64_u *)&g_14876f778;
    v8 = v5 == 0 ? v6 : v5;
    *(uint64_u *)&g_14876f770 = v8;
    *(uint64_u *)&g_14876f778 = v7 != 0 ? v7 : v8;
    v9 = *(uint64_u *)&g_14876f780;
    *(uint64_u *)&g_14876f780 = v9 == 0 ? v6 : v9;
    v10 = *(uint64_u *)&g_14876f788;
    *(uint64_u *)&g_14876f788 = v10 == 0 ? v6 : v10;
    v11 = *(uint64_u *)&g_14876f790;
    *(uint64_u *)&g_14876f790 = v11 == 0 ? v6 : v11;
    v12 = *(uint64_u *)&g_14876f798;
    *(uint64_u *)&g_14876f798 = v12 == 0 ? v6 : v12;
    v13 = *(uint64_u *)&g_14876f7a0;
    *(uint64_u *)&g_14876f7a0 = v13 == 0 ? v6 : v13;
    v14 = *(uint64_u *)&g_14876f7a8;
    *(uint64_u *)&g_14876f7a8 = v14 == 0 ? v6 : v14;
    *(uint16_u *)&g_14876f2e0 = (uint16_t)sub_1408e8930(0x6719481a, 3);
    *(uint64_u *)&local_130[29] = 0;
    *(uint128_u *)&local_130[16] = 0;
    *(uint64_u *)&local_130[8] = 176;
    *(ptr_u *)local_130 = local_e8;
    sub_140b69420(((struct class_1461e0350 *)(&g_14876f2a0)), 11, 16, 1, ((uint64_t)(local_130)), 260, 0);
    *(uint16_u *)local_130 = 1;
    *(uint64_u *)&local_130[3] = 0x108010101ffff00;
    *(uint16_u *)&local_130[11] = 257;
    *(uint8_t *)&local_130[13] = 8;
    *(uint64_u *)&local_130[14] = 0;
    *(uint16_u *)&local_130[22] = 257;
    *(uint8_t *)&local_130[2] = 6;
    v15 = (uint16_t)sub_1411bc610(((struct s_140001830_35 *)(local_130)));
    *(uint16_u *)&g_14876f95c = v15;
    v16 = ((struct s_14036b6e0_35 *)(*(ptr_u *)&g_14876f238));
    v18 = (void *)v16->f0xc80_64;
    v17 = v16->f0xcf8_16;
    *(uint8_t *)&g_14876f838 = (uint8_t)sub_144f28cd0(v18, v17, 0x1b4fa78d);
    *(uint8_t *)&g_14876f839 = (uint8_t)sub_144f28cd0(v18, v17, 0xc536c366);
    *(uint16_u *)&g_14876f83a = (uint16_t)((int32_t (*)(FD_ANYARGS))sub_1408e8930)(0x8a963bac, 0, 102);
    *(uint16_u *)&g_14876f83c = (uint16_t)sub_1408e8930(0x806699ff, 1);
    *(uint16_u *)&g_14876f83e = (uint16_t)sub_1408e8930(0x5b85220a, 1);
    *(uint16_u *)&g_14876f730 = (uint16_t)sub_1408e8930(0xd6782139, 1);
    *(uint16_u *)&g_14876f732 = (uint16_t)sub_1408e8930(0x409c115d, 0);
    *(uint16_u *)&g_14876f748 = (uint16_t)sub_1408e8930(0x686896d2, 1);
    *(uint16_u *)&g_14876f760 = (uint16_t)sub_1408e8930(0xdce22cdb, 1);
    v19 = sub_1408e8930(0x392afa09, 0);
    v20 = *(uint16_u *)&g_149c3d7e8;
    v21 = *(uint8_t *)&g_14a9583d8;
    *(uint16_u *)&g_14876f762 = v19;
    sub_14140f340(((struct s_14140f340_0 *)(local_130)));
    v22 = ((struct s_140118cb0_49 *)(*(ptr_u *)&g_149188b78));
    *(uint16_u *)&local_130[18] = v15;
    *(uint8_t *)&local_130[20] = v21;
    *(uint16_u *)&local_130[16] = v20;
    *(uint8_t *)&local_130[22] = 17;
    v23 = v22->f0x13_8;
    *(uint64_u *)&local_130[23] = 0;
    *(uint8_t *)&local_130[31] = v23;
    v24 = 64;
    do {
        v25 = ((struct s_140b5adc0_32 *)(*(ptr_u *)&g_14876f238));
        v26 = v24 << 3;
        v27 = *(uint64_u *)(((uint64_t)((*(uint32_u *)(v25->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_14876f241 << 2)) >> 15) & 0x1ff) << 3) + v25->f0xc78_64 + v26 - 512);
        *(uint64_u *)local_130 = v27;
        v28 = sub_140b5a490(((struct s_140b5a5d0_0 *)(local_130)));
        v29 = ((struct s_140b5adc0_32 *)(*(ptr_u *)&g_14876f238));
        *(uint64_u *)(g_14876f120 + v26) = v28;
        *(uint64_u *)local_130 = *(uint64_u *)(((uint64_t)((*(uint32_u *)(v29->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_14876f241 << 2)) >> 15) & 0x1ff) << 3) + v29->f0xc78_64 + v26);
        *(uint64_u *)(g_14876f320 + v26) = sub_140b5a490(((struct s_140b5a5d0_0 *)(local_130)));
        v24 = v24 + 1;
    } while (v24 != 128);
    sub_14140f340(((struct s_14140f340_0 *)(local_108)));
    v30 = ((struct s_140b5adc0_32 *)(*(ptr_u *)&g_14876f238));
    v31 = *(uint8_t *)&g_14a9583d8;
    v32 = *(uint16_u *)&g_149c3d7e8;
    v33 = *(uint16_u *)&g_14876f95c;
    *(uint64_u *)local_108 = *(uint64_u *)(v30->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v30->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_14876f240 << 2)) >> 15) & 0x1ff) << 3) + 8);
    *(uint64_u *)&local_108[23] = 0;
    *(uint8_t *)&local_108[31] = 20;
    *(uint8_t *)&local_108[20] = v31;
    *(uint16_u *)&local_108[16] = v32;
    *(uint16_u *)&local_108[18] = v33;
    ((uint64_t (*)(FD_ANYARGS))sub_140b5a490)(local_108, (uint8_t)v32, v31);
    v34 = ((struct s_140b5adc0_32 *)(*(ptr_u *)&g_14876f238));
    *(uint64_u *)local_108 = *(uint64_u *)(v34->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v34->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_14876f240 << 2)) >> 15) & 0x1ff) << 3) + 16);
    sub_140b5a490(((struct s_140b5a5d0_0 *)(local_108)));
    *(uint16_u *)&g_14876f850 = (uint16_t)sub_1408e8930(0xe236519b, 0);
    v35 = sub_1408e8930(0x4350f9d3, 0);
    v36 = *(v256_t *)&g_1461720c0;
    v37 = *(v256_t *)&g_1461720e0;
    *(uint16_u *)&g_14876f860 = v35;
    v38 = *(v256_t *)&g_146172140;
    *(uint32_u *)&g_14876f93c = 0;
    *(uint64_u *)&g_14876f948 = 0;
    *(uint16_u *)&g_14876f950 = 0;
    *(uint8_t *)&g_14876f8c8 = 1;
    *(v256_t *)&g_14876f880 = v36;
    *(v256_t *)&g_14876f8a0 = v37;
    *(uint64_u *)&g_14876f8c0 = 0x3f8000003e000000;
    *(uint64_u *)&g_14876f8cc = 0x404000003dcccccd;
    *(uint64_u *)&g_14876f8dc = 0x3f4ccccd;
    *(uint64_u *)(((char *)((void *)&g_14876f8dc)) + 8) = 0x3f2666663f7851ec;
    *(uint32_u *)&g_14876f8ec = 0x40800000;
    *(v256_u *)&g_14876f8f4 = v38;
    *(uint32_u *)&g_14876f928 = 0;
    *(uint8_t *)&g_14876f924 = 1;
    *(uint64_u *)&g_14876f914 = 0x3f8000003f000000;
    *(uint64_u *)(((char *)((void *)&g_14876f914)) + 8) = 0x3f19999a3dcccccd;
    *(uint64_u *)&g_14876f92c = 0x3a83126f3f800000;
    *(uint64_u *)(((char *)((void *)&g_14876f92c)) + 8) = 0xbf800000bf800000;
    *(uint64_u *)&g_14876f954 = 0x3f8000003f800000;
    ((uint64_t (*)(FD_ANYARGS))sub_1457086f0)(211);
    return;
}

uint64_t sub_140cc8100(void *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_140cc2d30_0 *v1;

    v1 = ((struct s_140cc2d30_0 *)(*(ptr_u *)a1));
    if (v1 == NULL) {
        v1 = (struct s_140cc2d30_0 *)sub_144f97130(160);
        if (v1 != NULL) {
            *(v256_u *)(((char *)((void *)v1)) + 128) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v1)) + 96) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v1)) + 64) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v1)) + 32) = v256(0, 0, 0, 0);
            *(v256_u *)v1 = v256(0, 0, 0, 0);
        }
        *(ptr_u *)a1 = v1;
        a3 = (uint32_t)a3;
        a4 = (uint32_t)a4;
    }
    return sub_140cc2d30(v1, a2, a3, a4, a5, a6);
}

void sub_140cc8170(struct s_140cc8170_0 *a1, uint64_t a2, uint32_t a3, uint64_t a4)
{
    uint128_t v1, v45;
    uint32_t v2, v5, v6, v12, v14, v15, v18, v20, v21, v22, v25, v26, v27, v28, v29, v40, v59, v65, v74,
        v78;
    uint32_t v3, v4;
    uint16_t v7, v9;
    uint64_t v8, v17, v23, v24, v30, v31, v33, v35, v36, v37, v38, v39, v41, v42, v43, v46, v47, v48,
        v49, v52, v53, v54, v55, v56, v57, v58, v60, v61, v62, v64, v66, v67, v69, v72, v75, v76, v77;
    void *v10, *v11, *v13, *v16, *v19, *v50, *v63, *v70, *v71, *v73;
    v256_t v32, v34, v44;
    bool v51;
    struct class_1461d17f0 *v68;
    struct s_140cc8170_32 *v79;
    uint32_t local_118;
    uint32_t local_114;
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;

    v1 = v_shl32x4((uint128_t)a1->f0x0_64, 10);
    *(uint64_u *)g_1477ae260 = v1;
    v2 = a1->f0xc_32 << 10;
    *(uint32_u *)&g_1477ae268 = a1->f0x8_32 << 10;
    *(uint64_u *)&g_1477ae270 = v_shl32x4((uint128_t)a1->f0x10_64, 10);
    v3 = a1->f0x1c_32;
    v4 = v3 << 10;
    v5 = v2 / 48 * 48;
    *(uint64_u *)g_1477ae280 = 0x200000001;
    *(uint64_u *)(g_1477ae280 + 8) = 0x300000003;
    *(uint64_u *)&g_1477ae290 = 0x200000001;
    v6 = v4 >> 31;
    *(uint32_u *)&g_1477ae26c = v5 + 48;
    sub_141420e90(((struct s_140001550_33 *)(&g_1477ae4a0)), (uint32_t)v1, 1, (a4 & 0xffffffffffff0000) | 2, 0);
    sub_1459634c0(2);
    *(uint64_u *)&g_1477ae1d0 = sub_140f83c30(&g_1477ae4a0);
    *(uint32_u *)g_1477ae2a0 = 0;
    *(uint32_u *)&g_1477ae37c = 0;
    local_f0 = (uint64_t)a1;
    *(uint32_u *)&g_1477ae378 = a3 * 48;
    v7 = a1->f0x28_16;
    local_108 = v7;
    if (*(uint16_u *)&g_1477ae2c8 >= v7) {
        v8 = v7;
    } else {
        v9 = *(uint16_u *)&g_1477ae2c0;
        v10 = *(ptr_u *)&g_1477ae2b8;
        v11 = (void *)sub_144d9c140(4, (uint64_t)v7 << 2);
        if (v9 != 0) {
            memcpy(v11, v10, (uint32_t)v9 << 2);
        }
        if (v10 != NULL) {
            sub_144d9c130(((uint64_t)(v10)));
        }
        *(uint16_u *)&g_1477ae2c8 = v7;
        *(ptr_u *)&g_1477ae2b8 = v11;
        v8 = __clobbered_rcx;
    }
    v12 = ~v6 & v4;
    *(uint16_u *)&g_1477ae2c0 = v7;
    if (*(uint16_u *)&g_1477ae2e0 >= v7) {
        v13 = *(ptr_u *)&g_1477ae2b8;
        *(uint16_u *)&g_1477ae2d8 = v7;
        *(uint32_u *)&g_1477ae448 = 0;
        if (v7 == 0) {
            v14 = (v8 & 0xffffffffffffff00) | 1;
            local_118 = v14;
            v15 = 0;
            goto L_b13;
        }
    } else {
        sub_145cbfc90(v7, *(uint16_u *)&g_1477ae2d8);
        v13 = *(ptr_u *)&g_1477ae2b8;
        *(uint16_u *)&g_1477ae2d8 = v7;
    }
    v16 = (void *)a1->f0x20_64;
    v17 = 0;
    v18 = 0;
    do {
        v19 = ((char *)(v16)) + (v17 << 3);
        v20 = *(uint32_u *)v19;
        *(uint32_u *)(((char *)(v13)) + (v17 << 2)) = v20;
        v17 = v17 + 1;
        v21 = v18 + v20 * *(uint32_u *)(((char *)(v19)) + 4) * 48;
        v18 = v21;
    } while (v7 != v17);
    *(uint32_u *)&g_1477ae448 = v21;
    local_118 = 0;
    v15 = v21;
    v14 = 0;
L_b13:
    v22 = *(uint32_u *)&g_1477ae28c;
    v23 = *(uint64_u *)&g_1477aeb08;
    v24 = *(uint64_u *)&g_1477aeb10;
    v25 = *(uint32_u *)(((char *)(v13)) + ((uint64_t)((uint32_t)v7 - 1) << 2));
    local_e8 = v25;
    v26 = v25 * 48;
    v27 = *(uint32_u *)&g_1477ae26c;
    v28 = v15 + v26 + *(uint32_u *)&g_1477ae378;
    local_114 = v26;
    *(uint32_u *)&g_1477ae2e4 = v27 * v22 + v28;
    v29 = a1->f0x18_32 * 48;
    *(uint32_u *)&g_1477ae300 = v29;
    v30 = ((uint64_t)(sub_144da8e10(((void *)(v23)))));
    local_d8 = v24;
    v31 = ((uint64_t)(sub_144da8e10(((void *)(v24)))));
    v32 = v_zext32to64x4(*(uint128_u *)&g_1477ae264);
    local_98 = v31;
    v33 = *(uint32_u *)&g_1477ae288;
    v34 = and256(v_add64x4(v32, v256(0x7f, 0x7f, 0x7f, 0x7f)), v256(0x1ffffff80, 0x1ffffff80, 0x1ffffff80, 0x1ffffff80));
    v35 = trunc64_256(v34) * *(uint32_u *)&g_1477ae284;
    *(uint128_u *)&g_1477ae264 = v_shuffle32x4(trunc128_256(v34), extract128_256(v34, 128), 0, 2, 4, 6);
    v36 = (v28 + (extract64_256(v34, 128) * v22 + (extract64_256(v34, 64) * v33 + v35)) + 175) & 0xffffffffffffff80;
    v37 = extract64_256(v34, 192) * *(uint32_u *)&g_1477ae290;
    v38 = ((uint64_t)*(uint32_u *)&g_1477ae274 + 127) & 0xffffffffffffff80;
    v39 = *(uint32_u *)&g_1477ae294 * v38;
    *(uint32_u *)&g_1477ae274 = v38;
    v40 = v3 > 0 ? v12 : 0;
    v41 = (a2 + 127) & 0xffffffffffffff80;
    v42 = v39 + v40 + v37;
    if (v29 != 0) {
        v42 = (v29 + sub_1455b0890(v42, v30, 48) + 127) & 0xffffffffffffff80;
    }
    v43 = v36 + v41;
    if (v42 > *(uint64_u *)&g_1477aeb18) {
        __trap("bp");
    }
    local_d0 = v40;
    local_100 = v41;
    if (v43 > *(uint64_u *)&g_1477aeb20) {
        __trap("bp");
    }
    v44 = v_zext32to64x4(*(uint128_u *)g_1477ae260);
    local_e0 = v23;
    local_b8 = v30;
    local_c0 = v26;
    *(v256_t *)&g_1477ae340 = v_shl64x4(v44, 32);
    v45 = v_zext32to64x2(*(uint64_u *)&g_1477ae270);
    v46 = ((uint64_t)v25 << 4) + ((uint64_t)v25 << 5);
    local_c8 = v46;
    *(uint128_t *)&g_1477ae360 = v_shl64x2(v45, 32);
    v47 = 0;
    v48 = 0;
    v49 = 0;
    v50 = (void *)&g_1477ae1d0;
    do {
        if (v47 == 0) goto continue_b42;
        local_110 = v47;
        local_f8 = v48;
        v51 = v47 < 4;
        v52 = v51 ? v24 : v23;
        v53 = v47 << 2;
        v54 = *(uint32_u *)(g_1477ae260 + v53);
        v55 = v51 ? v48 : v49;
        v56 = v51 ? v31 : v30;
        local_90 = v55;
        v57 = sub_1455b0890(v55 + v56, 0, v47 == 3 ? (uint64_t)48 : 1);
        v58 = v57 - v56;
        *(uint64_u *)(g_1477ae310 + (v47 << 3)) = v52 + v58;
        *(uint32_u *)(g_1477ae2a0 + v53) = (uint32_t)sub_144da2350(((void *)(v57)));
        v59 = *(uint32_u *)(g_1477ae280 + v53);
        if (__builtin_expect(!!(v59 == 0), 1)) {
            v60 = v58;
        } else {
            v61 = v58;
            v62 = 0;
            do {
                v60 = v61 + v54;
                *(uint64_u *)(((char *)(v50)) + (v62 << 3)) = v52 + v61;
                v62 = v62 + 1;
                v61 = v60;
            } while (v59 != v62);
        }
        if (v47 == 3) {
            local_a8 = v58;
            local_a0 = v49;
            if ((uint8_t)v14 == 0) {
                v63 = *(ptr_u *)&g_1477ae2b8;
                v64 = 0;
                do {
                    v65 = *(uint32_u *)(((char *)(v63)) + (v64 << 2)) * 48;
                    v66 = v64 << 3;
                    v67 = *(uint32_u *)(a1->f0x20_64 + v66 + 4) * v65;
                    v68 = (struct class_1461d17f0 *)sub_144f97130(64);
                    if (v68 != NULL) {
                        v69 = v52 + v60;
                        v68->vt = ((struct class_1461d17f0_vtbl *)((void *)&g_1461d17f0));
                        local_b0 = v69;
                        sub_145b63f50(((char *)((void *)v68)) + 8);
                        *(uint128_u *)(((char *)((void *)v68)) + 16) = 0;
                        v68->f0x28_64 = v65;
                        v68->f0x20_64 = 0;
                        v68->f0x30_64 = 0;
                        v68->f0x38_8 = 0;
                        sub_1458f4f30(((struct class_14618dfd0 *)(v68)), v69, v67);
                        v63 = *(ptr_u *)&g_1477ae2b8;
                    }
                    v60 = v60 + v67;
                    *(ptr_u *)(*(uint64_u *)&g_1477ae2d0 + v66) = v68;
                    v64 = v64 + 1;
                } while (v7 != v64);
            }
            if (v26 != 0) {
                v70 = (void *)(v52 + v60);
                *(ptr_u *)&g_1477ae2e8 = v70;
                *(uint32_u *)&g_1477ae2f0 = (uint32_t)sub_144da2350(((void *)(((int64_t)((uint64_t)v70 - sub_144e333c0()) >> 4) * -6148914691236517205)));
                if (v25 != 0) {
                    v71 = ((char *)(v70)) + 32;
                    v72 = 0;
                    do {
                        v73 = ((char *)(v71)) + v72;
                        *(uint64_u *)(((char *)(v73)) - 32) = 0x3f800000;
                        *(uint64_u *)(((char *)(v73)) - 24) = 0;
                        *(uint64_u *)(((char *)(v73)) - 16) = 0x3f80000000000000;
                        *(uint64_u *)(((char *)(v73)) - 8) = 0;
                        *(uint64_u *)v73 = 0;
                        *(uint64_u *)(((char *)(v73)) + 8) = 0x3f800000;
                        v72 = v72 + 48;
                    } while (v46 != v72);
                }
                v60 = v60 + v26;
                sub_144e4b670(v70, v26);
            }
            v74 = *(uint32_u *)&g_1477ae378;
            if (v74 != 0) {
                *(uint64_u *)&g_1477ae370 = v52 + v60;
                v60 = v60 + v74;
            }
            v60 = v55 - v58 + v60 + 48;
        }
        v75 = (v60 + 127) & 0xffffffffffffff80;
        v48 = v51 ? v75 : v48;
        v49 = v47 > 3 ? v75 : v49;
    continue_b42:
        v47 = v47 + 1;
        v50 = ((char *)(v50)) + 24;
    } while (v47 != 6);
    if (v40 != 0) {
        v76 = v23 + v49;
        *(uint64_u *)&g_1477ae388 = v40;
        *(uint64_u *)&g_1477ae380 = v76;
        sub_145acf0e0(v76, v40);
        v49 = v49 + *(uint64_u *)&g_1477ae388;
    }
    if (v41 != 0) {
        *(uint64_u *)&g_1477ae398 = v41;
        *(uint64_u *)&g_1477ae390 = v24 + v48;
    }
    if (*(uint32_u *)&g_1477ae300 != 0) {
        *(uint64_u *)&g_1477ae2f8 = v23 + sub_1455b0890(v49, v30, 48);
    }
    *(uint16_u *)&g_1477ae44c = (uint16_t)sub_1408e8930(0x7b09bd38, 0);
    *(uint16_u *)&g_1477ae44e = (uint16_t)sub_1408e8930(0x95557b50, 1);
    v77 = sub_1408e8930(0xe9da8713, 0);
    v78 = *(uint32_u *)&g_1477ae19c;
    *(uint16_u *)&g_1477ae3a0 = v77;
    *(uint8_t *)&g_1477ae1c0 = 1;
    if (v78 <= 5) {
        if (*(uint32_u *)&g_1477ae198 <= 5) {
            sub_14571fe80(((struct s_140196e10_32 *)(&g_1477ae198)), 6);
        }
    }
    *(uint32_u *)&g_1477ae19c = 6;
    v79 = ((struct s_140001830_35 *)(*(ptr_u *)&g_1477ae1a0));
    *(uint128_u *)v79 = 0;
    v79->f0x10_64 = 0;
    *(uint8_t *)&g_1477ae170 = 1;
    *(uint64_u *)&g_1477ae178 = sub_145cbfd00();
    *(uint64_u *)&g_1477ae180 = sub_144f97130(28);
    *(ptr_u *)&g_1477ae3a8 = (void *)sub_142678250;
    *(uint32_u *)&g_1477ae3b0 = 0;
    *(uint16_u *)&g_1477ae3b4 = 1280;
    *(uint8_t *)&g_1477ae3b3 = 1;
    return;
}

void sub_140cc89c0(void)
{
    struct s_140715f40_0 *v1;
    uint64_t v2, v4, v5, v13, v18, v23, v25, v26, v27, v30;
    int8_t v3;
    struct s_141adcd90_0 *v6;
    struct s_141adce60_1 *v7;
    struct s_140cc89c0_33 *v8;
    uint16_t v9;
    void *v10, *v20, *v21;
    struct class_146202ec0 *v11;
    struct class_146202ec0 *v12;
    uint32_t v14, v15, v19;
    struct s_141d40f90_0 *v16;
    struct s_140cc89c0_34 *v17;
    struct s_140cc89c0_35 *v22;
    struct s_140cc89c0_36 *v24;
    struct s_1425eed50_0 *v28;
    struct s_140cc89c0_37 *v29;
    uint8_t local_c8[88];
    uint64_t local_70;
    uint8_t local_68[22];
    uint8_t local_52[50];

    sub_145b34940();
    sub_142603f50();
    v1 = (struct s_140715f40_0 *)sub_140643cd0();
    *(uint64_u *)local_68 = 0xe7ebe7ddead6e0e3;
    *(uint64_u *)&local_68[8] = 0xf4e6e4e0e6f0abb5;
    *(uint64_u *)&local_68[13] = 0x87b8fbb3f6f4e6e4;
    *(uint8_t *)&local_68[21] = 1;
    v2 = 0;
    v3 = 141;
    do {
        v4 = (uint64_t)local_c8 + v2;
        *(uint8_t *)(v4 + 118) = *(uint8_t *)(v4 + 96) + v3;
        v2 = v2 + 1;
        v3 = v3 - 1;
    } while (v2 != 21);
    sub_140715f40(v1, local_52);
    if (*(uint8_t *)&local_68[21] == 1) {
        v5 = 0xffffffffffffffeb;
        do {
            *(uint8_t *)(local_c8 + v5 + 139) = 0;
            v5 = v5 + 1;
        } while (v5 != 0);
    }
    *(uint64_u *)&g_148562680 = ((uint64_u)(sub_141adcc20(((void *)("billboard_nobump")), 0)));
    sub_140704900(((struct s_1403667f0_0 *)(sub_140643cd0())));
    v6 = (struct s_141adcd90_0 *)sub_144f97130(64);
    sub_141adcd90(v6);
    v7 = ((struct s_140325270_32 *)(*(ptr_u *)&g_148562680));
    *(ptr_u *)&g_1485626b0 = v6;
    sub_141adce60(v6, v7, 0);
    v8 = ((struct s_14036b6e0_35 *)(*(ptr_u *)&g_148562680));
    v9 = v8->f0xcf8_16;
    v10 = (void *)v8->f0xc80_64;
    *(uint8_t *)&g_148562688 = (uint8_t)sub_144f28cd0(v10, v9, 0x5bfe48ef);
    *(uint8_t *)&g_14766c520 = (uint8_t)sub_144f28cd0(v10, v9, 0x653fa597);
    *(uint8_t *)&g_14766c521 = (uint8_t)sub_144f28cd0(v10, v9, 0x2d0688ed);
    *(uint8_t *)&g_14766c522 = (uint8_t)sub_144f28cd0(v10, v9, 0xd308ec62);
    *(uint8_t *)&g_14766c523 = (uint8_t)sub_144f28cd0(v10, v9, 0xda83f9e);
    *(uint8_t *)&g_14766c524 = (uint8_t)sub_144f28cd0(v10, v9, 0x2cf4c058);
    *(uint8_t *)&g_14766c525 = (uint8_t)sub_144f28cd0(v10, v9, 0xd14d492e);
    *(uint8_t *)&g_14766c526 = (uint8_t)sub_144f28cd0(v10, v9, 0x7b4a6b78);
    *(uint8_t *)&g_14766c527 = (uint8_t)sub_144f28cd0(v10, v9, 0xb403afad);
    *(uint8_t *)&g_14766c528 = (uint8_t)sub_144f28cd0(v10, v9, 0x76bc3c84);
    *(uint8_t *)&g_14766c529 = (uint8_t)sub_144f28cd0(v10, v9, 0xd62cbe1f);
    *(uint8_t *)&g_14766c53a = (uint8_t)sub_144f28cd0(v10, v9, 0x4975b439);
    *(uint8_t *)&g_14766c53b = (uint8_t)sub_144f28cd0(v10, v9, 0xf89c1748);
    *(uint8_t *)&g_14766c53c = (uint8_t)sub_144f28cd0(v10, v9, 0x857521fd);
    *(uint8_t *)&g_14766c53d = (uint8_t)sub_144f28cd0(v10, v9, 0xb3584614);
    *(uint8_t *)&g_14766c52a = (uint8_t)sub_144f28cd0(v10, v9, 0xf5a48d6b);
    *(uint8_t *)&g_14766c52b = (uint8_t)sub_144f28cd0(((void *)(v8->f0xc80_64)), v9, 0x98bb3530);
    *(uint8_t *)&g_14766c52c = (uint8_t)sub_144f28cd0(((void *)(v8->f0xc80_64)), v9, 0x8005941a);
    *(uint8_t *)&g_14766c52d = (uint8_t)sub_144f28cd0(((void *)(v8->f0xc80_64)), v9, 0x74569536);
    *(uint8_t *)&g_14766c52e = (uint8_t)sub_144f28cd0(((void *)(v8->f0xc80_64)), v9, 0x89e946ac);
    *(uint8_t *)&g_14766c52f = (uint8_t)sub_144f28cd0(((void *)(v8->f0xc80_64)), v9, 0xf7b1a7cb);
    *(uint8_t *)&g_14766c530 = (uint8_t)sub_144f28cd0(((void *)(v8->f0xc80_64)), v9, 0xd299bddf);
    *(uint8_t *)&g_14766c531 = (uint8_t)sub_144f28cd0(((void *)(v8->f0xc80_64)), v9, 0x91a1f693);
    *(uint8_t *)&g_14766c532 = (uint8_t)sub_144f28cd0(((void *)(v8->f0xc80_64)), v9, 0xfac53be8);
    *(uint8_t *)&g_14766c533 = (uint8_t)sub_144f28cd0(((void *)(v8->f0xc80_64)), v9, 0x8c7c82dd);
    *(uint8_t *)&g_14766c534 = (uint8_t)sub_144f28cd0(((void *)(v8->f0xc80_64)), v9, 0xe0ec940e);
    *(uint8_t *)&g_14766c535 = (uint8_t)sub_144f28cd0(((void *)(v8->f0xc80_64)), v9, 0xeb163f47);
    *(uint8_t *)&g_14766c536 = (uint8_t)sub_144f28cd0(((void *)(v8->f0xc80_64)), v9, 0x5d23af8f);
    *(uint8_t *)&g_14766c537 = (uint8_t)sub_144f28cd0(((void *)(v8->f0xc80_64)), v9, 0x87abb043);
    *(uint8_t *)&g_14766c538 = (uint8_t)sub_144f28cd0(((void *)(v8->f0xc80_64)), v9, 0x222008d9);
    *(uint8_t *)&g_14766c539 = (uint8_t)sub_144f28cd0(((void *)(v8->f0xc80_64)), v9, 0xcfbc9966);
    *(uint16_u *)&g_147676766 = (uint16_t)((int32_t (*)(FD_ANYARGS))sub_1408e8930)(0xeed2a2aa, 3, 102);
    *(uint16_u *)&g_147676768 = (uint16_t)sub_1408e8930(0x2092f017, 3);
    *(uint16_u *)&g_14766c53e = (uint16_t)sub_1408e8930(0x63031fb5, 0);
    *(uint16_u *)&g_147676760 = (uint16_t)sub_1408e8930(0x1ab3f264, 0);
    *(uint16_u *)&g_147676762 = (uint16_t)sub_1408e8930(0x97071119, 0);
    *(uint16_u *)&g_147676764 = (uint16_t)sub_1408e8930(0xf0b67341, 0);
    *(uint16_u *)&g_14766c540 = (uint16_t)sub_1408e8930(0x91de37e5, 0);
    local_70 = (uint64_t)"imposter";
    sub_144dac8f0(local_68, &local_70, 64);
    sub_1419f4000(local_68, ((void *)("_draw")), 64);
    sub_1415f2230(local_68);
    local_70 = (uint64_t)"imposter";
    sub_144dac8f0(local_68, &local_70, 64);
    sub_1419f4000(local_68, ((void *)("_draw")), 64);
    sub_1415f2230(local_68);
    local_70 = (uint64_t)"imposternodiscard";
    sub_144dac8f0(local_68, &local_70, 64);
    sub_1419f4000(local_68, ((void *)("_draw")), 64);
    sub_1415f2230(local_68);
    sub_142604710();
    sub_1409ed760(*(uint64_u *)&g_14a94d9f0);
    if (*(uint8_t *)&g_146adb3c1 == 1) {
        *(uint8_t *)&g_146adb3c1 = (uint8_t)sub_1426047c0();
    }
    v11 = (struct class_146202ec0 *)sub_144f97130(72);
    if (v11 != NULL) {
        v11->f0x40_64 = 0;
        *(v256_u *)(((char *)((void *)v11)) + 32) = v256(0, 0, 0, 0);
        *(v256_u *)v11 = v256(0, 0, 0, 0);
        ((struct class_1465f6fa0 *)((struct class_1465f6fa0 *)v11))->ctor_2();
        v11->vt = ((struct class_146202ec0_vtbl *)((void *)&g_146202ec0));
    }
    *(ptr_u *)&g_1485626a8 = v11;
    v12 = (struct class_146202ec0 *)sub_144f97130(72);
    if (v12 != NULL) {
        v12->f0x40_64 = 0;
        *(v256_u *)(((char *)((void *)v12)) + 32) = v256(0, 0, 0, 0);
        *(v256_u *)v12 = v256(0, 0, 0, 0);
        ((struct class_1465f6fa0 *)((struct class_1465f6fa0 *)v12))->ctor_2();
        v11 = ((struct class_146202ec0 *)(*(ptr_u *)&g_1485626a8));
        v12->vt = ((struct class_146202ec0_vtbl *)((void *)&g_146202ec0));
    }
    *(ptr_u *)&g_147676640 = v12;
    sub_145bf9f30(v11);
    sub_145cb4960(((struct class_146202ec0 *)(*(uint64_u *)&g_147676640)));
    ((struct class_1465f6fa0 *)(*(uint64_u *)&g_1485626a8))->sub_144ec5e20();
    ((struct class_1465f6fa0 *)(*(uint64_u *)&g_147676640))->sub_144ec5e20();
    *(uint64_u *)&g_148d7a9d0 = sub_141e6c4d0();
    *(uint16_u *)&g_14767655c = (uint16_t)sub_1408e8930(0x81e387cc, 0);
    *(uint16_u *)&g_147676568 = (uint16_t)sub_1408e8930(0xe72fa566, 0);
    *(uint16_u *)&g_14856268a = (uint16_t)sub_1408e8930(0xcd3cd0c7, 1);
    v13 = sub_1408e8930(0x251937ff, 0);
    v14 = *(uint32_u *)&g_1476765c4;
    *(uint16_u *)&g_14856268c = v13;
    v15 = (v14 + 1) & 0xfffffffe;
    v16 = (struct s_141d40f90_0 *)sub_144f97130(120);
    sub_141c86e30(v16);
    *(ptr_u *)&g_148d7a9c8 = v16;
    *(v256_u *)(((char *)((void *)v16)) + 88) = v256(0, 0, 0, 0);
    sub_141d40f90(v16, 0, v15, 8, 1, 0, 2, 45, 0, 0);
    *(uint16_u *)&g_147676588 = (uint16_t)sub_1408e8930(0x72be9840, 1);
    v17 = ((struct s_14036b6e0_35 *)(*(ptr_u *)&g_148562680));
    v18 = sub_144f28cd0(((void *)(v17->f0xc80_64)), v17->f0xcf8_16, 0x6ac710c2);
    v19 = *(uint32_u *)&g_1476765c4;
    *(uint8_t *)&g_14767658a = v18;
    if (*(uint32_u *)&g_147676594 >= v19 || *(uint32_u *)&g_147676590 >= v19) {
        *(uint32_u *)&g_147676594 = v19;
        if (v19 == 0) goto L_b16;
    } else {
        sub_145cb4b70(v19);
        *(uint32_u *)&g_147676594 = v19;
    }
    v20 = *(ptr_u *)&g_147676598;
    v21 = ((char *)(v20)) + ((uint64_t)v19 << 3);
    do {
        *(uint64_u *)v20 = 0xf0000000000;
        v20 = ((char *)(v20)) + 8;
    } while (v20 != v21);
L_b16:
    v22 = ((struct s_140cc89c0_35 *)(*(ptr_u *)&g_14a92da38));
    v24 = (struct s_140cc89c0_36 *)v22->f0x28_64;
    v23 = *(uint64_u *)&g_14a943aa8;
    v25 = 0;
    do {
        *(uint32_u *)(g_14766c550 + v25) = (uint32_t)((v24->f0x18_64 - v23) >> 5);
        v25 = v25 + 4;
    } while (v25 != 0x5000);
    v26 = 0;
    do {
        *(uint32_u *)(g_147671550 + (v26 << 2)) = (uint32_t)((v24->f0x18_64 - v23) >> 5);
        v26 = v26 + 1;
    } while (v26 != 5120);
    v27 = ((uint64_t)(((void * (*)(FD_ANYARGS))sub_1450cd090)(0x4b60199a, 80)));
    *(ptr_u *)&g_147676570 = v22;
    *(ptr_u *)&g_147676578 = v22;
    *(uint64_u *)&g_147676550 = v27;
    *(ptr_u *)&g_147676580 = v22;
    v28 = (struct s_1425eed50_0 *)sub_144f97130(64);
    *(v256_u *)v28 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v28)) + 32) = v256(0, 0, 0, 0);
    sub_14002fc20(v28);
    *(ptr_u *)&g_1485644c0 = v28;
    if (__builtin_expect(!!((uint8_t)((int32_t (*)(FD_ANYARGS))sub_1425eed50)(v28, 0, 5, 16, 1, 4)   != 0), 1)) {
        sub_1416f3e70();
        return;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
        v29 = ((struct s_140054df0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v29->f0x1440_8 = 1;
        v30 = sub_1400063f0();
        v29->f0x1438_64 = v30;
    } else {
        v30 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v30 != -1) {
        __trap("bp");
    }
    sub_1416f3e70();
    return;
}

void sub_140cc9230(struct s_140cc9230_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v5, v8, v17, v23;
    void *v2, *v3, *v12, *v22, *v24;
    struct s_140cc9230_0 *v4, *v25, *v26, *v28, *v29;
    int64_t v6, v7, v10, v11, v13, v14, v16, v18, v19, v20, v21;
    uint16_t v9, v15, v27;
    uint8_t local_48[16];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 64), 0)) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                sub_143a25820(((struct s_140095400_0 *)(local_48)), a1, a2);
                v3 = *(ptr_u *)local_48;
                v4 = ((struct s_140cc9230_0 *)(*(ptr_u *)&local_48[8]));
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v3 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v4)) {
                    sub_140cc9230(v4, a2, a3);
                    v2 = v3;
                    a2 = v3;
                } else {
                    sub_140cc9230(a1, v3, a3);
                    v2 = a2;
                    a1 = v4;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 <= 64) goto L_b1;
            } while (a3 != 0);
        }
        v5 = (v1 >> 1) - 1;
        v7 = v1 >> 2;
        v6 = v5 >> 1;
        for (;;) {
            v8 = v7 - 1;
            v9 = *(uint16_u *)(((char *)((void *)a1)) + (v7 << 1) - 2);
            if (v7 > v6) {
                v10 = v8;
            } else {
                v11 = v8;
                do {
                    v12 = ((char *)((void *)a1)) + (v11 << 2);
                    if (*(uint8_t *)(((char *)(v12)) + 4) < *(uint8_t *)(((char *)(v12)) + 2)) {
                        v10 = (v11 << 1) + 1;
                    } else {
                        v10 = (v11 << 1) + 2;
                    }
                    *(uint16_u *)(((char *)((void *)a1)) + (v11 << 1)) = *(uint16_u *)(((char *)((void *)a1)) + (v10 << 1));
                    v11 = v10;
                } while (v11 < v6);
            }
            if (((uint8_t)v1 & 2) == 0 && v10 == v6) {
                *(uint16_u *)(((char *)((void *)a1)) + (v5 & 0xfffffffffffffffe)) = *(uint16_u *)(((char *)((void *)a1)) + (v1 & 0xfffffffffffffffe) - 2);
                v10 = v5;
            }
            if (__builtin_expect(!!(v10 >= v7), 0)) {
                for (;;) {
                    v13 = v10 - 1;
                    if (*(uint8_t *)(((char *)((void *)a1)) + ((uint64_t)v13 & 0xfffffffffffffffe)) >= (uint8_t)v9) break;
                    v14 = v13 >> 1;
                    *(uint16_u *)(((char *)((void *)a1)) + (v10 << 1)) = *(uint16_u *)(((char *)((void *)a1)) + (v14 << 1));
                    if (v14 < v7) {
                        v10 = v14;
                        goto continue_b30;
                    }
                    v10 = v14;
                }
            }
        continue_b30:
            *(uint16_u *)(((char *)((void *)a1)) + (v10 << 1)) = v9;
            if (v7 > 1) {
                v7 = v8;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 3) {
            return;
        }
        do {
            a2 = ((char *)(a2)) - 2;
            v15 = *(uint16_u *)a2;
            *(uint16_u *)a2 = a1->f0x0_16;
            v16 = (uint64_t)a2 - (uint64_t)a1;
            v17 = v16 >> 1;
            v18 = v17 - 1;
            v19 = v18 >> 1;
            if (v19 < 1) {
                v20 = 0;
            } else {
                v21 = 0;
                do {
                    v22 = ((char *)((void *)a1)) + (v21 << 2);
                    if (*(uint8_t *)(((char *)(v22)) + 4) < *(uint8_t *)(((char *)(v22)) + 2)) {
                        v20 = (v21 << 1) + 1;
                    } else {
                        v20 = (v21 << 1) + 2;
                    }
                    *(uint16_u *)(((char *)((void *)a1)) + (v21 << 1)) = *(uint16_u *)(((char *)((void *)a1)) + (v20 << 1));
                    v21 = v20;
                } while (v21 < v19);
            }
            if (((uint8_t)v16 & 2) == 0 && v20 == v19) {
                *(uint16_u *)(((char *)((void *)a1)) + (v19 << 1)) = *(uint16_u *)(((char *)((void *)a1)) + (v17 << 1) - 2);
                v20 = v18;
            }
            if (v20 < 1) goto continue_b49;
            for (;;) {
                v23 = v20 - 1;
                v24 = ((char *)((void *)a1)) + (v23 & 0xfffffffffffffffe);
                if (*(uint8_t *)v24 >= (uint8_t)v15) break;
                *(uint16_u *)(((char *)((void *)a1)) + (v20 << 1)) = *(uint16_u *)v24;
                if (v23 <= 1) {
                    v20 = 0;
                    break;
                }
                v20 = v23 >> 1;
            }
        continue_b49:
            *(uint16_u *)(((char *)((void *)a1)) + (v20 << 1)) = v15;
        } while (v16 > 2);
        return;
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x2_16 == a2) {
        return;
    }
    v25 = a1;
    v26 = ((struct s_140cc9230_0 *)(((char *)((void *)a1)) + 2));
    for (;;) {
        v27 = v25->f0x2_16;
        if (__builtin_expect(!!(a1->f0x0_8 > (uint8_t)v27), 0)) {
            sub_140301860(a1, v26, ((char *)((void *)v25)) + 4);
            v28 = a1;
        } else if (*(uint8_t *)(((char *)((void *)v26)) - 2) <= (uint8_t)v27) {
            v28 = v26;
        } else {
            v29 = v26;
            for (;;) {
                v28 = ((struct s_140cc9230_0 *)(((char *)((void *)v29)) - 2));
                v29->f0x0_16 = v28->f0x0_16;
                if (*(uint8_t *)(((char *)((void *)v29)) - 4) > (uint8_t)v27) {
                    v29 = v28;
                } else {
                    break;
                }
            }
        }
        v28->f0x0_16 = v27;
        if ((void *)&v26->f0x2_16 == a2) {
            return;
        }
        v25 = v26;
        v26 = ((struct s_140cc9230_0 *)(((char *)((void *)v26)) + 2));
    }
}

int32_t sub_140cc94e0(struct s_140cc94e0_0 *a1, struct s_140cc94e0_1 *a2, uint8_t a3, uint8_t a4, uint64_t a5, uint8_t a6)
{
    struct s_1455acf40_0 *r13;
    struct s_1455acf40_0 *r12;
    void *v1, *v20;
    uint64_t v2, v6, v7, v15, v16, v19;
    uint32_t v3, v4, v14, v17, v18;
    struct s_140cc94e0_33 *v5;
    int8_t v8, v9, v10;
    bool v11;
    struct s_140cc94e0_35 *v12;
    struct s_140cc94e0_36 *v13;
    uint8_t local_75;
    uint32_t local_74;
    uint64_t local_70;
    uint32_t local_68;
    uint32_t local_64;
    uint64_t local_60;
    uint8_t local_58[24];

    v1 = (void *)a2->f0xc98_64;
    v2 = a5;
    local_70 = (uint64_t)a2;
    local_68 = (uint32_t)sub_144f42210(((struct s_144f42240_0 *)(((char *)(v1)) + 8)), 0x75210d2e, 0);
    local_75 = a3;
    local_74 = 0;
    local_60 = a3;
    local_64 = a4 != 17 ? (a4 < 32 ? (uint32_t)4 : 32) : 17;
    v3 = 0;
    for (;;) {
        if (local_75 == 255) {
            v4 = 0;
        } else {
            v4 = *(uint8_t *)(*(uint64_u *)(local_70 + 3176) + (local_60 << 2) + 3);
        }
        if (__builtin_expect(!!(v3 >= v4), 0)) {
            return local_74;
        }
        v5 = (struct s_140cc94e0_33 *)local_70;
        r12 = (struct s_1455acf40_0 *)(((uint64_t)r12 & 0xffffffffffff0000) | 511);
        v6 = ((*(uint32_u *)(v5->f0xc68_64 + (local_60 << 2)) >> 15) & 0x1ff) + v3;
        v7 = v5->f0xc70_64 + v6 * 24;
        v8 = *(uint8_t *)(v7 + 10);
        if ((((v8 & 2) == 0) | a6) != 0) {
            r13 = (struct s_1455acf40_0 *)(((uint64_t)r13 & 0xffffffffffff0000) | 511);
        } else {
            r13 = (struct s_1455acf40_0 *)(*(uint8_t *)(v7 + 7) + ((uint64_t)((uint32_t)v8 & 0x40) << 2));
        }
        v9 = a6;
        v10 = v9 != 0 ? 255 : (uint32_t)*(uint8_t *)(v7 + 6);
        v11 = (v8 & 1) == 0;
        if ((((v8 & 4) == 0) | v9) == 0) {
            r12 = (struct s_1455acf40_0 *)(*(uint8_t *)(v7 + 8) + ((uint64_t)((uint32_t)v8 & 0xffffff80) << 1));
        }
        v12 = ((struct s_140cc94e0_35 *)(*(ptr_u *)(*(uint64_u *)(local_70 + 3192) + (v6 << 3))));
        if (v2 == 0) {
            if (v12 == NULL) goto continue_b26;
            v13 = (struct s_140cc94e0_36 *)v12->f0x8_64;
            if (v13 == NULL || (v13->f0x56_8 & 0x10) != 0) {
                v2 = 0;
            } else {
                v2 = sub_14555ef80(v13, local_68 == 1);
            }
        } else if (v12 == NULL) goto continue_b26;
        *(ptr_u *)local_58 = v12;
        *(uint64_u *)&local_58[8] = v2;
        *(uint8_t *)&local_58[16] = local_64;
        *(uint16_u *)&local_58[18] = (uint16_t)(uint64_t)r13;
        *(uint8_t *)&local_58[20] = -(int32_t)v11 | v10;
        *(uint16_u *)&local_58[22] = (uint16_t)(uint64_t)r12;
        r12 = (struct s_1455acf40_0 *)a1->f0x8_64;
        v14 = a1->f0x4_32;
        if (v14 != 0) {
            r13 = r12;
            v15 = ((uint64_t)v14 << 3) + ((uint64_t)v14 << 4);
            do {
                if ((uint8_t)sub_1455acf40(r13, ((struct s_1455acf40_0 *)(local_58))) != 0) {
                    local_74 = local_74 + 1;
                    v2 = a5;
                    goto continue_b26;
                }
                r13 = ((struct s_1455acf40_0 *)(((char *)((void *)r13)) + 24));
                v15 = v15 - 24;
            } while (v15 != 0);
        }
        if (v14 != a1->f0x0_32) {
            v16 = v14;
        } else {
            v17 = (v14 < 2 ? 1 : v14 >> 1) + v14;
            r12 = (struct s_1455acf40_0 *)sub_144d9c140(8, ((uint64_t)v17 << 3) + ((uint64_t)v17 << 4));
            v18 = a1->f0x4_32;
            if (__builtin_expect(!!(v18 != 0), 0)) {
                memcpy(r12, ((void *)(a1->f0x8_64)), ((uint64_t)v18 << 3) + ((uint64_t)v18 << 4));
            }
            v19 = a1->f0x8_64;
            if (__builtin_expect(!!(v19 != 0), 0)) {
                sub_144d9c130(v19);
            }
            a1->f0x8_64 = (uint64_t)r12;
            a1->f0x0_32 = v17;
            v16 = a1->f0x4_32;
        }
        a1->f0x4_32 = (uint32_t)v16 + 1;
        v20 = ((char *)((void *)r12)) + v16 * 24;
        *(uint64_u *)(((char *)(v20)) + 16) = *(uint64_u *)&local_58[16];
        *(uint128_u *)v20 = *(uint128_u *)local_58;
        local_74 = local_74 + 1;
        v2 = a5;
    continue_b26:
        v3 = v3 + 1;
    }
}

void sub_140cc9790(void)
{
    uint64_t v1, v19, v21, v33, v37, v41, v45, v51, v53, v55, v57, v59, v61, v63, v65;
    struct s_140cc9790_32 *v2;
    struct s_140cc9790_33 *v3;
    struct s_140cc9790_34 *v4;
    struct s_140cc9790_35 *v5;
    struct s_140cc9790_36 *v6;
    uint16_t v7, v9, v11, v14, v16, v25, v26, v29, v48, v49;
    void *v8, *v10, *v12, *v13, *v15, *v18, *v20;
    struct s_140cc9790_37 *v17;
    struct s_1415e6800_0 *v22;
    struct s_1406eb740_0 *v23;
    struct s_1406eb740_2 *v24;
    struct s_1406eb740_0 *v27;
    struct s_1406eb740_2 *v28;
    struct s_1406eb740_0 *v30;
    struct s_1406eb740_2 *v31;
    struct s_1406eb740_2 *v32;
    struct s_1406eb740_0 *v34;
    struct s_1406eb740_2 *v35;
    struct s_1406eb740_2 *v36;
    struct s_1406eb740_0 *v38;
    struct s_1406eb740_2 *v39;
    struct s_1406eb740_2 *v40;
    struct s_1406eb740_0 *v42;
    struct s_1406eb740_2 *v43;
    struct s_1406eb740_2 *v44;
    struct s_1406eb740_0 *v46;
    struct s_1406eb740_2 *v47;
    uint8_t v50;
    struct s_140cc9790_38 *v52;
    struct s_140cc9790_39 *v54;
    struct s_140cc9790_40 *v56;
    struct s_140cc9790_41 *v58;
    struct s_140cc9790_42 *v60;
    struct s_140cc9790_43 *v62;
    struct s_140cc9790_44 *v64;
    struct s_140cc9790_45 *v66;
    uint8_t local_b8[64];
    uint8_t local_74[12];
    uint8_t local_68[37];

    v1 = *(uint64_u *)&g_148769be8;
    v2 = ((struct s_14036b6e0_35 *)(*(ptr_u *)&g_148769bc0));
    v3 = ((struct s_14036b6e0_35 *)(*(ptr_u *)&g_148769bc8));
    v4 = ((struct s_14036b6e0_35 *)(*(ptr_u *)&g_148769bd0));
    v5 = ((struct s_14036b6e0_35 *)(*(ptr_u *)&g_148769bd8));
    v6 = ((struct s_14036b6e0_35 *)(*(ptr_u *)&g_148769be0));
    *(uint8_t *)&g_148d4229b = 1;
    *(ptr_u *)&g_148d41dc0 = v2;
    *(ptr_u *)&g_148d41dc8 = v3;
    *(ptr_u *)&g_148d41dd0 = v4;
    *(ptr_u *)&g_148d41dd8 = v5;
    *(ptr_u *)&g_148d41de0 = v6;
    *(uint64_u *)&g_148d41de8 = v1;
    *(uint64_u *)&local_b8[56] = v1;
    v8 = (void *)v2->f0xc80_64;
    v7 = v2->f0xcf8_16;
    *(uint8_t *)&g_148d41ea2 = (uint8_t)sub_144f28cd0(v8, v7, 0x7405de76);
    *(uint8_t *)&g_148d41ea3 = (uint8_t)sub_144f28cd0(v8, v7, 0x7f773314);
    *(uint8_t *)&g_148d41ea4 = (uint8_t)sub_144f28cd0(v8, v7, 0x3a3267ae);
    v10 = (void *)v3->f0xc80_64;
    v9 = v3->f0xcf8_16;
    *(uint8_t *)&g_148d41ea5 = (uint8_t)sub_144f28cd0(v10, v9, 0x93e87960);
    v12 = (void *)v4->f0xc80_64;
    v11 = v4->f0xcf8_16;
    *(uint8_t *)&g_148d41ea7 = (uint8_t)sub_144f28cd0(v12, v11, 0x93e87960);
    v13 = (void *)v5->f0xc80_64;
    v14 = v5->f0xcf8_16;
    *(uint8_t *)&g_148d41ea9 = (uint8_t)sub_144f28cd0(v13, v14, 0x93e87960);
    v15 = (void *)v6->f0xc80_64;
    v16 = v6->f0xcf8_16;
    *(uint8_t *)&g_148d41eab = (uint8_t)sub_144f28cd0(v15, v16, 0x93e87960);
    *(uint8_t *)&g_148d41ea6 = (uint8_t)sub_144f28cd0(v10, v9, 0xea8f56de);
    *(uint8_t *)&g_148d41ea8 = (uint8_t)sub_144f28cd0(v12, v11, 0xea8f56de);
    *(uint8_t *)&g_148d41eaa = (uint8_t)sub_144f28cd0(v13, v14, 0xea8f56de);
    *(uint8_t *)&g_148d41eac = (uint8_t)sub_144f28cd0(v15, v16, 0xea8f56de);
    v17 = ((struct s_14036b6e0_35 *)(*(ptr_u *)&local_b8[56]));
    *(uint8_t *)&g_148d41ead = (uint8_t)sub_144f28cd0(((void *)(v17->f0xc80_64)), v17->f0xcf8_16, 0xa1ed1cc);
    *(uint16_u *)&g_148d42250 = (uint16_t)((int32_t (*)(FD_ANYARGS))sub_1408e8930)(0xbc56297b, 3, 204);
    *(uint16_u *)&g_148d421b0 = (uint16_t)sub_1408e8930(0x23d2ea89, 3);
    v18 = (void *)&g_146470450;
    v19 = 0;
    do {
        *(uint16_u *)(g_148d41df0 + v19) = (uint16_t)sub_1408e8930(*(uint32_u *)v18, 0);
        v18 = ((char *)(v18)) + 4;
        v19 = v19 + 2;
    } while (v19 != 84);
    v20 = (void *)&g_146470500;
    v21 = 0;
    do {
        *(uint16_u *)(g_148d41e50 + v21) = (uint16_t)sub_1408e8930(*(uint32_u *)v20, 1);
        v20 = ((char *)(v20)) + 4;
        v21 = v21 + 2;
    } while (v21 != 82);
    v22 = (struct s_1415e6800_0 *)sub_144f97130(64);
    *(v256_u *)v22 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v22)) + 32) = v256(0, 0, 0, 0);
    sub_14002fc20(v22);
    *(ptr_u *)&g_148fdc530 = v22;
    sub_141d20d40(v22, 0, 384, 512, 0, 0);
    v23 = (struct s_1406eb740_0 *)sub_1406ebaa0(384, 8, 1, 0, 136, 0, 45, 0, 0);
    v24 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148d41f50));
    *(ptr_u *)&g_148fdc528 = v23;
    *(uint64_u *)local_b8 = 0xffffffff00000000;
    *(uint32_u *)&local_b8[8] = 0;
    *(uint64_u *)&g_148d41f50 = ((uint64_u)(sub_1406eb740(v23, ((struct s_14005d3e0_1 *)(local_b8)), v24)));
    v25 = (uint32_t)sub_144d9f3c0(36) >> 3;
    *(uint64_u *)&g_148fdc540 = ((uint64_u)(sub_140ad0ad0(1025, v25, 1, 0, 264, 0, 255, 36, 0)));
    v26 = (uint32_t)sub_144d9f3c0(42) >> 3;
    *(uint64_u *)&g_148d41ee8 = ((uint64_u)(sub_140ad0ad0(12, v26, 1, 0, 264, 0, 255, 42, 0)));
    *(uint64_u *)&g_148d41ef0 = ((uint64_u)(sub_140ad0ad0(12, v26, 1, 0, 264, 0, 255, 42, 0)));
    *(uint64_u *)&g_148d422b8 = ((uint64_u)(sub_140ad0ad0(248, 512, 1, 0, 264, 0, 45, 0, 0)));
    v27 = (struct s_1406eb740_0 *)sub_1406ebaa0(248, 8, 1, 0, 136, 0, 45, 0, 0);
    v28 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148d422c8));
    *(uint64_u *)local_b8 = 0xffffffff00000000;
    *(ptr_u *)&g_148d422c0 = v27;
    *(uint32_u *)&local_b8[8] = 0;
    *(uint64_u *)&g_148d422c8 = ((uint64_u)(sub_1406eb740(v27, ((struct s_14005d3e0_1 *)(local_b8)), v28)));
    v29 = (uint32_t)sub_144d9f3c0(10) >> 3;
    *(uint64_u *)&g_148d422d0 = ((uint64_u)(sub_140ad0ad0(496, v29, 1, 0, 264, 0, 255, 10, 0)));
    v30 = (struct s_1406eb740_0 *)sub_1406ebaa0(480, 4, 1, 0, 144, 0, 39, 0, 0);
    v31 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148d41fa8));
    *(uint64_u *)local_b8 = 0xffffffff00000000;
    *(uint32_u *)&local_b8[8] = 0;
    *(ptr_u *)&g_148d41fa0 = v30;
    v32 = (struct s_1406eb740_2 *)sub_1406eb740(v30, ((struct s_14005d3e0_1 *)(local_b8)), v31);
    *(ptr_u *)&g_148d41fa8 = v32;
    v33 = *(uint64_u *)&g_148d42140;
    *(v256_u *)&local_b8[20] = v256(0, 0, 0, 0);
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(ptr_u *)local_68 = local_b8;
    *(uint64_u *)&local_68[8] = 52;
    *(uint128_u *)&local_68[16] = 0;
    *(uint64_u *)&local_68[29] = 0;
    v34 = (struct s_1406eb740_0 *)sub_1406ebaa0(13, v26, 1, ((struct s_14006dc20_1 *)(local_68)), 152, 0, 255, 42, v33);
    v35 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148d42148));
    *(ptr_u *)&g_148d42140 = v34;
    *(uint64_u *)local_74 = 0xffffffff00000000;
    *(uint32_u *)&local_74[8] = 0;
    v36 = (struct s_1406eb740_2 *)sub_1406eb740(v34, ((struct s_14005d3e0_1 *)(local_74)), v35);
    *(ptr_u *)&g_148d42148 = v36;
    v37 = *(uint64_u *)&g_148d42150;
    v38 = (struct s_1406eb740_0 *)sub_1406ebaa0(13, v26, 1, 0, 152, 0, 255, 42, v37);
    v39 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148d42158));
    *(uint64_u *)local_74 = 0xffffffff00000000;
    *(ptr_u *)&g_148d42150 = v38;
    *(uint32_u *)&local_74[8] = 0;
    v40 = (struct s_1406eb740_2 *)sub_1406eb740(v38, ((struct s_14005d3e0_1 *)(local_74)), v39);
    *(ptr_u *)&g_148d42158 = v40;
    v41 = *(uint64_u *)&g_148d42120;
    v42 = (struct s_1406eb740_0 *)sub_1406ebaa0(384, 8, 1, 0, 136, 0, 45, 0, v41);
    v43 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148d42130));
    *(uint64_u *)local_74 = 0xffffffff00000000;
    *(ptr_u *)&g_148d42120 = v42;
    *(uint32_u *)&local_74[8] = 0;
    v44 = (struct s_1406eb740_2 *)sub_1406eb740(v42, ((struct s_14005d3e0_1 *)(local_74)), v43);
    *(ptr_u *)&g_148d42130 = v44;
    v45 = *(uint64_u *)&g_148d42100;
    v46 = (struct s_1406eb740_0 *)sub_1406ebaa0(384, 8, 1, 0, 136, 0, 45, 0, v45);
    v47 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148d42110));
    *(uint64_u *)local_b8 = 0xffffffff00000000;
    *(ptr_u *)&g_148d42100 = v46;
    *(uint32_u *)&local_b8[8] = 0;
    *(uint64_u *)&g_148d42110 = ((uint64_u)(sub_1406eb740(v46, ((struct s_14005d3e0_1 *)(local_b8)), v47)));
    *(uint64_u *)&local_b8[3] = 0x108010101ffff00;
    *(v256_u *)&g_148d421d8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148d42208 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148d421e8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148d42218 = v256(0, 0, 0, 0);
    *(uint16_u *)&local_b8[11] = 257;
    *(uint8_t *)&local_b8[13] = 8;
    *(uint64_u *)&local_b8[14] = 0;
    *(uint16_u *)&local_b8[22] = 257;
    *(uint16_u *)local_b8 = 1;
    *(uint8_t *)&local_b8[2] = 3;
    *(uint16_u *)&g_148d42298 = (uint16_t)sub_1411bc610(((struct s_140001830_35 *)(local_b8)));
    sub_140cca150();
    sub_14570ac20();
    v48 = *(uint16_u *)&g_148d42298;
    v50 = *(uint8_t *)&g_14a9583d8;
    v49 = *(uint16_u *)&g_149c3d7e8;
    *(uint8_t *)&g_148d42aa8 = 1;
    sub_14140f340(((struct s_14140f340_0 *)(local_b8)));
    *(uint16_u *)&local_b8[18] = v48;
    *(uint8_t *)&local_b8[20] = v50;
    *(uint16_u *)&local_b8[16] = v49;
    *(uint16_u *)&local_b8[22] = 2577;
    *(uint8_t *)&local_b8[24] = 42;
    *(uint32_u *)&local_b8[25] = 0;
    *(uint16_u *)&local_b8[29] = 0;
    *(uint8_t *)&local_b8[31] = 118;
    v51 = 0;
    do {
        v52 = ((struct s_140b5adc0_32 *)(*(ptr_u *)&g_148d41dc8));
        *(uint64_u *)local_b8 = *(uint64_u *)(v51 + (((uint64_t)((*(uint32_u *)(v52->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_148d41ea5 << 2)) >> 15) & 0x1ff) << 3) + v52->f0xc78_64));
        v53 = sub_140b5a490(((struct s_140b5a5d0_0 *)(local_b8)));
        v54 = ((struct s_140b5adc0_32 *)(*(ptr_u *)&g_148d41dc8));
        *(uint64_u *)(g_148d42300 + v51) = v53;
        *(uint64_u *)local_b8 = *(uint64_u *)(v51 + (((uint64_t)((*(uint32_u *)(v54->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_148d41ea6 << 2)) >> 15) & 0x1ff) << 3) + v54->f0xc78_64));
        v55 = sub_140b5a490(((struct s_140b5a5d0_0 *)(local_b8)));
        v56 = ((struct s_140b5adc0_32 *)(*(ptr_u *)&g_148d41dd0));
        *(uint64_u *)(g_148d423f0 + v51) = v55;
        *(uint64_u *)local_b8 = *(uint64_u *)(v51 + (((uint64_t)((*(uint32_u *)(v56->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_148d41ea7 << 2)) >> 15) & 0x1ff) << 3) + v56->f0xc78_64));
        v57 = sub_140b5a490(((struct s_140b5a5d0_0 *)(local_b8)));
        v58 = ((struct s_140b5adc0_32 *)(*(ptr_u *)&g_148d41dd0));
        *(uint64_u *)(g_148d424e0 + v51) = v57;
        *(uint64_u *)local_b8 = *(uint64_u *)(v51 + (((uint64_t)((*(uint32_u *)(v58->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_148d41ea8 << 2)) >> 15) & 0x1ff) << 3) + v58->f0xc78_64));
        v59 = sub_140b5a490(((struct s_140b5a5d0_0 *)(local_b8)));
        v60 = ((struct s_140b5adc0_32 *)(*(ptr_u *)&g_148d41dd8));
        *(uint64_u *)(g_148d425d0 + v51) = v59;
        *(uint64_u *)local_b8 = *(uint64_u *)(v51 + (((uint64_t)((*(uint32_u *)(v60->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_148d41ea9 << 2)) >> 15) & 0x1ff) << 3) + v60->f0xc78_64));
        v61 = sub_140b5a490(((struct s_140b5a5d0_0 *)(local_b8)));
        v62 = ((struct s_140b5adc0_32 *)(*(ptr_u *)&g_148d41dd8));
        *(uint64_u *)(g_148d426c0 + v51) = v61;
        *(uint64_u *)local_b8 = *(uint64_u *)(v51 + (((uint64_t)((*(uint32_u *)(v62->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_148d41eaa << 2)) >> 15) & 0x1ff) << 3) + v62->f0xc78_64));
        v63 = sub_140b5a490(((struct s_140b5a5d0_0 *)(local_b8)));
        v64 = ((struct s_140b5adc0_32 *)(*(ptr_u *)&g_148d41de0));
        *(uint64_u *)(g_148d427b0 + v51) = v63;
        *(uint64_u *)local_b8 = *(uint64_u *)(v51 + (((uint64_t)((*(uint32_u *)(v64->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_148d41eab << 2)) >> 15) & 0x1ff) << 3) + v64->f0xc78_64));
        v65 = sub_140b5a490(((struct s_140b5a5d0_0 *)(local_b8)));
        v66 = ((struct s_140b5adc0_32 *)(*(ptr_u *)&g_148d41de0));
        *(uint64_u *)(g_148d428a0 + v51) = v65;
        *(uint64_u *)local_b8 = *(uint64_u *)(v51 + (((uint64_t)((*(uint32_u *)(v66->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_148d41eac << 2)) >> 15) & 0x1ff) << 3) + v66->f0xc78_64));
        *(uint64_u *)(g_148d42990 + v51) = sub_140b5a490(((struct s_140b5a5d0_0 *)(local_b8)));
        v51 = v51 + 8;
    } while (v51 != 240);
    sub_14570ab60();
    sub_14570ada0();
    *(uint32_u *)&g_148d422a0 = 0;
    return;
}

void sub_140cca150(void)
{
    uint64_t v1;
    uint8_t local_28[37];

    v1 = 0;
    do {
        *(uint128_u *)(g_148405670 + v1) = 0;
        *(uint64_u *)(g_148405680 + v1) = 0;
        v1 = v1 + 32;
    } while (v1 != 2048);
    *(ptr_u *)local_28 = (void *)g_148405670;
    *(uint64_u *)&local_28[8] = 2048;
    *(uint128_u *)&local_28[16] = 0;
    *(uint64_u *)&local_28[29] = 0;
    sub_140b69420(((struct class_1461e0350 *)(&g_148405630)), 128, 16, 1, ((uint64_t)(local_28)), 260, 0);
    *(uint16_u *)&g_148405e70 = (uint16_t)sub_1408e8930(0xe1931323, 3);
    return;
}

int32_t sub_140cca1f0(int32_t a1)
{
    if (a1 > 3) {
        if (a1 == 4) {
            return 5;
        }
        if (a1 == 32) {
            return 7;
        }
    } else {
        if (a1 == 1) {
            return a1;
        }
        if (a1 == 2) {
            return 3;
        }
    }
    return 0;
}

struct class_1461ecf98 *sub_140cca230(void)
{
    uint64_t r8;
    uint64_t rcx;
    v256_t v1, v2, v3, v4, v5, v28, v29, v31, v32, v33, v62, v63, v64, v66, v68, v77, v78, v81, v82, v83,
        v84, v90, v93, v99, v102, v103, v104, v111, v112, v113, v118, v119, v120, v127, v130, v133, v138,
        v139, v140, v143, v144, v145, v150, v155, v158, v161, v164, v167, v170, v173, v174, v179;
    uint64_t v6, v7, v8, v11, v13, v14, v17, v20, v21, v22, v25, v30, v34, v35, v36, v39, v41, v42, v45,
        v48, v85;
    uint32_t v9, v15, v19, v23, v27, v37, v40, v43, v46;
    uint16_t v10, v12, v16, v18, v24, v26, v38, v44;
    uint128_t v47, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v65, v67, v69, v70,
        v71, v72, v73, v74, v75, v76, v79, v80, v86, v87, v88, v89, v91, v92, v94, v95, v96, v97, v98,
        v100, v101, v105, v106, v107, v108, v109, v110, v114, v115, v116, v117, v121, v122, v123, v124,
        v125, v126, v128, v129, v131, v132, v134, v135, v136, v137, v141, v142, v146, v147, v148, v149,
        v151, v152, v153, v154, v156, v157, v159, v160, v162, v163, v165, v166, v168, v169, v171, v172,
        v175, v176, v177, v178, v180, v181, v182, v183;
    uint8_t local_1418[3120];
    uint8_t local_7e8[128];
    uint8_t local_768[1712];

    v2 = *(v256_t *)&g_146185320;
    v1 = *(v256_t *)&g_146185300;
    *(v256_u *)local_7e8 = *(v256_t *)&g_1461852e0;
    v3 = *(v256_t *)&g_146185340;
    *(v256_u *)&local_7e8[32] = v1;
    *(v256_u *)&local_7e8[64] = v2;
    v4 = *(v256_t *)&g_146185360;
    *(v256_u *)&local_7e8[96] = v3;
    v5 = *(v256_t *)&g_146185380;
    *(v256_u *)local_768 = v4;
    *(v256_u *)&local_768[32] = v5;
    v6 = (r8 & 0xffffffffffff0000) | 15;
    v7 = 192;
    v8 = (rcx & 0xffffffffffff0000) | 65;
    v9 = 0;
    do {
        v10 = v6 + 65;
        v11 = (uint64_t)local_768 + v7;
        *(uint16_u *)(v11 - 128) = v10;
        *(uint16_u *)(v11 - 126) = (uint32_t)v6 + 81;
        v12 = v8 + 16;
        *(uint16_u *)(v11 - 124) = v12;
        *(uint16_u *)(v11 - 122) = v10;
        *(uint16_u *)(v11 - 120) = v12;
        *(uint16_u *)(v11 - 118) = v8;
        v6 = v9;
        v7 = v7 + 12;
        v8 = (uint32_t)v8 + 1;
        v9 = v9 + 1;
    } while ((uint16_t)v7 != 384);
    v13 = (v6 & 0xffffffffffff0000) | 15;
    v14 = (v8 & 0xffffffffffff0000) | 81;
    v15 = 0;
    do {
        v16 = v13 + 81;
        v17 = (uint64_t)local_768 + v7;
        *(uint16_u *)(v17 - 128) = v16;
        *(uint16_u *)(v17 - 126) = (uint32_t)v13 + 97;
        v18 = v14 + 16;
        *(uint16_u *)(v17 - 124) = v18;
        *(uint16_u *)(v17 - 122) = v16;
        *(uint16_u *)(v17 - 120) = v18;
        *(uint16_u *)(v17 - 118) = v14;
        v13 = v15;
        v19 = (uint32_t)v14 + 1;
        v7 = v7 + 12;
        v14 = v19;
        v15 = v15 + 1;
    } while ((uint16_t)v19 != 97);
    v20 = (v13 & 0xffffffffffff0000) | 15;
    v21 = 576;
    v22 = ((uint64_t)v19 & 0xffffffffffff0000) | 97;
    v23 = 0;
    do {
        v24 = v20 + 97;
        v25 = (uint64_t)local_768 + v21;
        *(uint16_u *)(v25 - 128) = v24;
        *(uint16_u *)(v25 - 126) = (uint32_t)v20 + 113;
        v26 = v22 + 16;
        *(uint16_u *)(v25 - 124) = v26;
        *(uint16_u *)(v25 - 122) = v24;
        *(uint16_u *)(v25 - 120) = v26;
        *(uint16_u *)(v25 - 118) = v22;
        v20 = v23;
        v21 = v21 + 12;
        v27 = (uint32_t)v22 + 1;
        v22 = v27;
        v23 = v23 + 1;
    } while ((uint16_t)v27 != 113);
    v28 = *(v256_t *)&g_1461853c0;
    v29 = *(v256_t *)&g_1461853e0;
    v30 = (uint64_t)local_768 + v21;
    *(v256_u *)(v30 - 128) = *(v256_t *)&g_1461853a0;
    *(v256_u *)(v30 - 96) = v28;
    *(v256_u *)(v30 - 64) = v29;
    v31 = *(v256_t *)&g_146185420;
    *(v256_u *)(v30 - 32) = *(v256_t *)&g_146185400;
    *(v256_u *)v30 = v31;
    v32 = *(v256_t *)&g_146185460;
    *(v256_u *)(v30 + 32) = *(v256_t *)&g_146185440;
    *(v256_u *)(v30 + 64) = v32;
    v33 = *(v256_t *)&g_1461854a0;
    *(v256_u *)(v30 + 96) = *(v256_t *)&g_146185480;
    *(v256_u *)(v30 + 128) = v33;
    v34 = (v20 & 0xffffffffffff0000) | 15;
    v35 = v30 + 148;
    v36 = ((uint64_t)v27 & 0xffffffffffff0000) | 16;
    v37 = 0;
    do {
        v38 = v34 + 32;
        v39 = v35 + 12;
        *(uint16_u *)v39 = v38;
        *(uint16_u *)(v35 + 14) = (uint32_t)v34 + 16;
        *(uint16_u *)(v35 + 16) = v36;
        *(uint16_u *)(v35 + 18) = v38;
        *(uint16_u *)(v35 + 20) = v36;
        v40 = (uint32_t)v36 + 1;
        *(uint16_u *)(v35 + 22) = v36 + 16;
        v34 = v37;
        v35 = v39;
        v36 = v40;
        v37 = v37 + 1;
    } while ((uint16_t)v40 != 32);
    v41 = (v34 & 0xffffffffffff0000) | 15;
    v42 = ((uint64_t)v40 & 0xffffffffffff0000) | 32;
    v43 = 0;
    for (;;) {
        v44 = v41 + 48;
        v45 = v39 + 12;
        *(uint16_u *)v45 = v44;
        *(uint16_u *)(v39 + 14) = (uint32_t)v41 + 32;
        *(uint16_u *)(v39 + 16) = v42;
        *(uint16_u *)(v39 + 18) = v44;
        *(uint16_u *)(v39 + 20) = v42;
        v46 = (uint32_t)v42 + 1;
        *(uint16_u *)(v39 + 22) = v42 + 16;
        if ((uint16_t)v46 != 48) {
            v41 = v43;
            v39 = v45;
            v42 = v46;
            v43 = v43 + 1;
        } else {
            break;
        }
    }
    *(uint32_u *)(v39 + 24) = 0x40003f;
    *(uint16_u *)(v39 + 28) = 48;
    *(uint32_u *)(v39 + 30) = 0x400030;
    *(uint16_u *)(v39 + 34) = 49;
    *(uint32_u *)(v39 + 36) = 0x400031;
    *(uint16_u *)(v39 + 40) = 50;
    *(uint32_u *)(v39 + 42) = 0x400032;
    *(uint16_u *)(v39 + 46) = 51;
    *(uint32_u *)(v39 + 48) = 0x400033;
    *(uint16_u *)(v39 + 52) = 52;
    *(uint64_u *)(v39 + 54) = 0x35003500400034;
    *(uint64_u *)(v39 + 62) = 0x40003600360040;
    *(uint32_u *)(v39 + 70) = 0x370037;
    *(uint32_u *)(v39 + 76) = 0x380038;
    *(uint16_u *)(v39 + 74) = 64;
    *(uint32_u *)(v39 + 82) = 0x390039;
    *(uint16_u *)(v39 + 80) = 64;
    *(uint16_u *)(v39 + 88) = 58;
    *(uint16_u *)(v39 + 86) = 64;
    *(uint32_u *)(v39 + 90) = 0x40003a;
    *(uint64_u *)(v39 + 94) = 0x3c0040003b003b;
    *(uint16_u *)(v39 + 102) = 60;
    *(uint32_u *)(v39 + 104) = 0x3d0040;
    *(uint16_u *)(v39 + 108) = 61;
    *(uint64_u *)(v39 + 110) = 0x40003e003e0040;
    *(uint16_u *)(v39 + 118) = 63;
    __chkstk();
    *(v256_u *)&local_768[1600] = v256(0x500000001, 0x400000000, 0x500000001, 0x400000000);
    *(v256_u *)&local_768[1504] = v256(0x600000002, 0x500000001, 0x600000002, 0x500000001);
    *(v256_u *)&local_768[1472] = v256(0x400000000, 0x400000000, 0x400000000, 0x400000000);
    *(uint64_u *)&local_768[1696] = 0x4000400040004;
    *(uint64_u *)&local_768[1704] = 0x4000400040004;
    *(v256_u *)&local_768[1568] = v256(0x700000003, 0x600000002, 0x700000003, 0x600000002);
    *(v256_u *)&local_768[1632] = v256(0x600000002, 0x600000002, 0x600000002, 0x600000002);
    v47 = 0x3000200010000;
    v48 = 0;
    do {
        *(uint128_t *)&local_768[1664] = v47;
        v49 = v_fmul32x4(v_sitof32x4(v_zext16to32x4((uint64_t)v47)), u128(0x3ec90fdb3ec90fdb, 0x3ec90fdb3ec90fdb));
        v50 = v_shuffle32x4(v49, v49, 3, 3, 7, 7);
        v51 = cosf(v50);
        v52 = v_shuffle64x2(v49, v49, 1, 2);
        v53 = cosf(v52);
        v54 = v_shuffle32x4(v49, v49, 1, 1, 3, 3);
        v55 = cosf(v54);
        v56 = cosf(v49);
        v57 = sinf(v50);
        v58 = sinf(v52);
        v59 = sinf(v54);
        v60 = sinf(v49);
        v61 = v_shuffle32x4(v60, v59, 0, 4, 2, 3);
        v62 = *(v256_u *)&local_768[1632];
        v63 = *(v256_u *)&local_768[1504];
        v64 = *(v256_u *)&local_768[1600];
        *(uint128_t *)&local_768[1680] = v61;
        v65 = v_shuffle32x4(v_shuffle32x4(v61, v58, 0, 1, 4, 3), v57, 0, 1, 2, 4);
        v66 = *(v256_u *)&local_768[1472];
        v67 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v56, v55, 0, 4, 2, 3), v53, 0, 1, 4, 3), v51, 0, 1, 2, 4);
        v68 = concat256_128(v65, v67);
        *(v256_u *)&local_768[1536] = v68;
        __unknown("unlifted vpermps",   trunc128_256(v62),   v67,   extract128_256(v62, 128),   v65,   &v69,   &v70);
        __unknown("unlifted vpermps",   trunc128_256(v64),   v67,   extract128_256(v64, 128),   v65,   &v71,   &v72);
        __unknown("unlifted vpermps",   u128(0xbf000000bf000000, 0xbf000000bf000000),   trunc128_256(v66),   v67,   extract128_256(v66, 128),   &v73,   &v74);
        __unknown("unlifted vpermps",   u128(0xbf000000bf000000, 0xbf000000bf000000),   trunc128_256(v63),   v67,   extract128_256(v63, 128),   &v75,   &v76);
        v77 = v_shuffle32x8(concat256_128(v75, v76), concat256_128(v69, v70), 0, 1, 2, 3, 12, 13, 6, 7);
        v78 = v_shuffle32x8(concat256_128(v71, v72), concat256_128(v73, v74), 0, 1, 10, 11, 4, 5, 6, 7);
        __unknown("unlifted vpermps",   v65,   trunc128_256(v66),   u128(0x8000000080000000, 0x8000000080000000),   extract128_256(v66, 128),   &v79,   &v80);
        v81 = v_shuffle32x8(concat256_128(u128(0xbf000000bf000000, 0xbf000000bf000000), v67), concat256_128(v67, v65), 3, 3, 11, 11, 7, 7, 15, 15);
        v82 = *(v256_u *)&local_768[1568];
        v83 = *(v256_u *)&local_768[1600];
        v84 = v_shuffle32x8(v81, v81, 0, 2, 9, 11, 4, 6, 13, 15);
        v85 = (uint64_t)local_1418 + v48;
        *(v256_u *)v85 = v_shuffle32x8(v78, concat256_128(v79, v80), 0, 1, 2, 3, 12, 13, 6, 7);
        *(v256_u *)(v85 + 32) = v_shuffle32x8(v77, zext256_128(v_shuffle32x4(v61, u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5)), 0, 1, 10, 11, 4, 5, 6, 7);
        __unknown("unlifted vpermps",   trunc128_256(v82),   v65,   extract128_256(v82, 128),   u128(0x8000000080000000, 0x8000000080000000),   &v86,   &v87);
        __unknown("unlifted vpermps",   trunc128_256(v82),   v65,   extract128_256(v82, 128),   0,   &v88,   &v89);
        *(v256_u *)(v85 + 64) = v_shuffle32x8(v84, concat256_128(v86, v87), 8, 9, 2, 3, 4, 5, 14, 15);
        *(v256_u *)(v85 + 1624) = v_shuffle32x8(v84, concat256_128(v88, v89), 8, 9, 2, 3, 4, 5, 14, 15);
        v90 = v_fmul32x8(v68, v256(0x3f6c835e3f6c835e, 0x3f6c835e3f6c835e, 0x3f6c835e3f6c835e, 0x3f6c835e3f6c835e));
        __unknown("unlifted vpermps",   trunc128_256(v66),   v65,   extract128_256(v66, 128),   0,   &v91,   &v92);
        *(v256_u *)(v85 + 1592) = v_shuffle32x8(v77, zext256_128(v_shuffle32x4(v60, v59, 0, -1, 4, -1)), 0, 1, 10, 11, 4, 5, 6, 7);
        v93 = v_shuffle32x8(v78, concat256_128(v91, v92), 0, 1, 2, 3, 12, 13, 6, 7);
        __unknown("unlifted vpermps",   trunc128_256(v83),   trunc128_256(v90),   extract128_256(v83, 128),   extract128_256(v90, 128),   &v94,   &v95);
        v96 = *(uint128_t *)&local_768[1680];
        *(v256_u *)(v85 + 1560) = v93;
        __unknown("unlifted vpermps",   u128(0xbf61f78bbf61f78b, 0xbf61f78bbf61f78b),   trunc128_256(v66),   v67,   extract128_256(v66, 128),   &v97,   &v98);
        v99 = v_shuffle128x2(v90, concat256_128(v67, u128(0xbf61f78bbf61f78b, 0xbf61f78bbf61f78b)), 1, 3);
        __unknown("unlifted vpermps",   u128(0xbf61f78bbf61f78b, 0xbf61f78bbf61f78b),   trunc128_256(v63),   v67,   extract128_256(v63, 128),   &v100,   &v101);
        v102 = *(v256_u *)&local_768[1632];
        v103 = concat256_128(v94, v95);
        v104 = v_shuffle32x8(v103, concat256_128(v97, v98), 0, 1, 10, 11, 4, 5, 6, 7);
        __unknown("unlifted vpermps",   v65,   trunc128_256(v66),   u128(0xbec3ef16bec3ef16, 0xbec3ef16bec3ef16),   extract128_256(v66, 128),   &v105,   &v106);
        __unknown("unlifted vpermps",   v65,   trunc128_256(v82),   u128(0xbec3ef16bec3ef16, 0xbec3ef16bec3ef16),   extract128_256(v82, 128),   &v107,   &v108);
        *(v256_u *)(v85 + 384) = v_shuffle32x8(v104, concat256_128(v105, v106), 0, 1, 2, 3, 12, 13, 6, 7);
        __unknown("unlifted vpermps",   trunc128_256(v90),   trunc128_256(v102),   extract128_256(v90, 128),   extract128_256(v102, 128),   &v109,   &v110);
        v111 = concat256_128(v109, v110);
        *(v256_u *)(v85 + 416) = v_shuffle32x8(v_shuffle32x8(concat256_128(v100, v101), v111, 0, 1, 2, 3, 12, 13, 6, 7), zext256_128(v_shuffle32x4(v96, u128(0xbec3ef16bec3ef16, 0xbec3ef16bec3ef16), 0, 4, 1, 5)), 0, 1, 10, 11, 4, 5, 6, 7);
        v112 = v_shuffle128x2(v90, concat256_128(v67, u128(0xbdf043a8bdf043a8, 0xbdf043a8bdf043a8)), 1, 3);
        v113 = v_shuffle32x8(concat256_128(u128(0xbf61f78bbf61f78b, 0xbf61f78bbf61f78b), trunc128_256(v90)), v99, 3, 3, 11, 11, 7, 7, 15, 15);
        __unknown("unlifted vpermps",   u128(0xbdf043a8bdf043a8, 0xbdf043a8bdf043a8),   trunc128_256(v66),   v67,   extract128_256(v66, 128),   &v114,   &v115);
        __unknown("unlifted vpermps",   u128(0xbdf043a8bdf043a8, 0xbdf043a8bdf043a8),   trunc128_256(v63),   v67,   extract128_256(v63, 128),   &v116,   &v117);
        v118 = v_shuffle32x8(v103, concat256_128(v114, v115), 0, 1, 10, 11, 4, 5, 6, 7);
        *(v256_u *)(v85 + 448) = v_shuffle32x8(v_shuffle32x8(v113, v113, 0, 2, 9, 11, 4, 6, 13, 15), concat256_128(v107, v108), 8, 9, 2, 3, 4, 5, 14, 15);
        *(v256_u *)(v85 + 1976) = v_shuffle32x8(v_shuffle32x8(concat256_128(v116, v117), v111, 0, 1, 2, 3, 12, 13, 6, 7), zext256_128(v_shuffle32x4(v96, u128(0x3ec3ef163ec3ef16, 0x3ec3ef163ec3ef16), 0, 4, 1, 5)), 0, 1, 10, 11, 4, 5, 6, 7);
        v119 = v_shuffle32x8(concat256_128(u128(0xbdf043a8bdf043a8, 0xbdf043a8bdf043a8), trunc128_256(v90)), v112, 3, 3, 11, 11, 7, 7, 15, 15);
        v120 = v_fmul32x8(v256(0x3f3504f33f3504f3, 0x3f3504f33f3504f3, 0x3f3504f33f3504f3, 0x3f3504f33f3504f3), *(v256_u *)&local_768[1536]);
        __unknown("unlifted vpermps",   trunc128_256(v82),   v65,   extract128_256(v82, 128),   u128(0x3ec3ef163ec3ef16, 0x3ec3ef163ec3ef16),   &v121,   &v122);
        __unknown("unlifted vpermps",   v65,   trunc128_256(v66),   u128(0x3ec3ef163ec3ef16, 0x3ec3ef163ec3ef16),   extract128_256(v66, 128),   &v123,   &v124);
        *(v256_u *)(v85 + 2008) = v_shuffle32x8(v_shuffle32x8(v119, v119, 0, 2, 9, 11, 4, 6, 13, 15), concat256_128(v121, v122), 8, 9, 2, 3, 4, 5, 14, 15);
        *(v256_u *)&local_768[1440] = v_shuffle32x8(v118, concat256_128(v123, v124), 0, 1, 2, 3, 12, 13, 6, 7);
        __unknown("unlifted vpermps",   u128(0xbf9a827abf9a827a, 0xbf9a827abf9a827a),   trunc128_256(v63),   v67,   extract128_256(v63, 128),   &v125,   &v126);
        v127 = v_shuffle32x8(concat256_128(u128(0xbf9a827abf9a827a, 0xbf9a827abf9a827a), trunc128_256(v120)), v_shuffle128x2(v120, concat256_128(v67, u128(0xbf9a827abf9a827a, 0xbf9a827abf9a827a)), 1, 3), 3, 3, 11, 11, 7, 7, 15, 15);
        __unknown("unlifted vpermps",   trunc128_256(v82),   v65,   extract128_256(v82, 128),   u128(0xbf3504f3bf3504f3, 0xbf3504f3bf3504f3),   &v128,   &v129);
        v130 = *(v256_u *)&local_768[1600];
        __unknown("unlifted vpermps",   v65,   trunc128_256(v66),   u128(0xbf3504f3bf3504f3, 0xbf3504f3bf3504f3),   extract128_256(v66, 128),   &v131,   &v132);
        v133 = v_shuffle32x8(v_shuffle32x8(v127, v127, 0, 2, 9, 11, 4, 6, 13, 15), concat256_128(v128, v129), 8, 9, 2, 3, 4, 5, 14, 15);
        __unknown("unlifted vpermps",   u128(0xbf9a827abf9a827a, 0xbf9a827abf9a827a),   trunc128_256(v66),   v67,   extract128_256(v66, 128),   &v134,   &v135);
        __unknown("unlifted vpermps",   trunc128_256(v120),   trunc128_256(v102),   extract128_256(v120, 128),   extract128_256(v102, 128),   &v136,   &v137);
        *(v256_u *)&local_768[1408] = v133;
        v138 = *(v256_u *)&local_768[1440];
        v139 = concat256_128(v136, v137);
        v140 = v_shuffle32x8(v_shuffle32x8(concat256_128(v125, v126), v139, 0, 1, 2, 3, 12, 13, 6, 7), zext256_128(v_shuffle32x4(v96, u128(0xbf3504f3bf3504f3, 0xbf3504f3bf3504f3), 0, 4, 1, 5)), 0, 1, 10, 11, 4, 5, 6, 7);
        __unknown("unlifted vpermps",   trunc128_256(v130),   trunc128_256(v120),   extract128_256(v130, 128),   extract128_256(v120, 128),   &v141,   &v142);
        v143 = concat256_128(v141, v142);
        *(v256_u *)(v85 + 1944) = v138;
        v144 = *(v256_u *)&local_768[1568];
        *(v256_u *)(v85 + 800) = v140;
        *(v256_u *)(v85 + 768) = v_shuffle32x8(v_shuffle32x8(v143, concat256_128(v134, v135), 0, 1, 10, 11, 4, 5, 6, 7), concat256_128(v131, v132), 0, 1, 2, 3, 12, 13, 6, 7);
        v145 = v_shuffle32x8(concat256_128(u128(0x3e5413cc3e5413cc, 0x3e5413cc3e5413cc), trunc128_256(v120)), v_shuffle128x2(v120, concat256_128(v67, u128(0x3e5413cc3e5413cc, 0x3e5413cc3e5413cc)), 1, 3), 3, 3, 11, 11, 7, 7, 15, 15);
        __unknown("unlifted vpermps",   trunc128_256(v144),   v65,   extract128_256(v144, 128),   u128(0x3f3504f33f3504f3, 0x3f3504f33f3504f3),   &v146,   &v147);
        __unknown("unlifted vpermps",   v65,   trunc128_256(v66),   u128(0x3f3504f33f3504f3, 0x3f3504f33f3504f3),   extract128_256(v66, 128),   &v148,   &v149);
        v150 = v_shuffle32x8(v_shuffle32x8(v145, v145, 0, 2, 9, 11, 4, 6, 13, 15), concat256_128(v146, v147), 8, 9, 2, 3, 4, 5, 14, 15);
        __unknown("unlifted vpermps",   u128(0x3e5413cc3e5413cc, 0x3e5413cc3e5413cc),   trunc128_256(v66),   v67,   extract128_256(v66, 128),   &v151,   &v152);
        __unknown("unlifted vpermps",   u128(0x3e5413cc3e5413cc, 0x3e5413cc3e5413cc),   trunc128_256(v63),   v67,   extract128_256(v63, 128),   &v153,   &v154);
        v155 = v_fmul32x8(v256(0x3ec3ef153ec3ef15, 0x3ec3ef153ec3ef15, 0x3ec3ef153ec3ef15, 0x3ec3ef153ec3ef15), *(v256_u *)&local_768[1536]);
        *(v256_u *)(v85 + 832) = *(v256_u *)&local_768[1408];
        *(v256_u *)(v85 + 2360) = v_shuffle32x8(v_shuffle32x8(concat256_128(v153, v154), v139, 0, 1, 2, 3, 12, 13, 6, 7), zext256_128(v_shuffle32x4(v96, u128(0x3f3504f33f3504f3, 0x3f3504f33f3504f3), 0, 4, 1, 5)), 0, 1, 10, 11, 4, 5, 6, 7);
        *(v256_u *)(v85 + 2328) = v_shuffle32x8(v_shuffle32x8(v143, concat256_128(v151, v152), 0, 1, 10, 11, 4, 5, 6, 7), concat256_128(v148, v149), 0, 1, 2, 3, 12, 13, 6, 7);
        __unknown("unlifted vpermps",   u128(0xbfb641afbfb641af, 0xbfb641afbfb641af),   trunc128_256(v66),   v67,   extract128_256(v66, 128),   &v156,   &v157);
        *(v256_u *)(v85 + 2392) = v150;
        v158 = v_shuffle128x2(v155, concat256_128(v67, u128(0xbfb641afbfb641af, 0xbfb641afbfb641af)), 1, 3);
        __unknown("unlifted vpermps",   u128(0xbfb641afbfb641af, 0xbfb641afbfb641af),   trunc128_256(v63),   v67,   extract128_256(v63, 128),   &v159,   &v160);
        v161 = v_shuffle32x8(concat256_128(u128(0xbfb641afbfb641af, 0xbfb641afbfb641af), trunc128_256(v155)), v158, 3, 3, 11, 11, 7, 7, 15, 15);
        __unknown("unlifted vpermps",   trunc128_256(v144),   v65,   extract128_256(v144, 128),   u128(0xbf6c835ebf6c835e, 0xbf6c835ebf6c835e),   &v162,   &v163);
        v164 = *(v256_u *)&local_768[1632];
        __unknown("unlifted vpermps",   v65,   trunc128_256(v66),   u128(0xbf6c835ebf6c835e, 0xbf6c835ebf6c835e),   extract128_256(v66, 128),   &v165,   &v166);
        v167 = v_shuffle32x8(v_shuffle32x8(v161, v161, 0, 2, 9, 11, 4, 6, 13, 15), concat256_128(v162, v163), 8, 9, 2, 3, 4, 5, 14, 15);
        __unknown("unlifted vpermps",   trunc128_256(v130),   trunc128_256(v155),   extract128_256(v130, 128),   extract128_256(v155, 128),   &v168,   &v169);
        *(v256_u *)(v85 + 1216) = v167;
        v170 = concat256_128(v168, v169);
        *(v256_u *)(v85 + 1152) = v_shuffle32x8(v_shuffle32x8(v170, concat256_128(v156, v157), 0, 1, 10, 11, 4, 5, 6, 7), concat256_128(v165, v166), 0, 1, 2, 3, 12, 13, 6, 7);
        __unknown("unlifted vpermps",   trunc128_256(v164),   trunc128_256(v155),   extract128_256(v164, 128),   extract128_256(v155, 128),   &v171,   &v172);
        v173 = concat256_128(v171, v172);
        *(v256_u *)(v85 + 1184) = v_shuffle32x8(v_shuffle32x8(concat256_128(v159, v160), v173, 0, 1, 2, 3, 12, 13, 6, 7), zext256_128(v_shuffle32x4(v96, u128(0xbf6c835ebf6c835e, 0xbf6c835ebf6c835e), 0, 4, 1, 5)), 0, 1, 10, 11, 4, 5, 6, 7);
        v47 = v_add16x8(*(uint128_t *)&local_768[1664], *(uint128_u *)&local_768[1696]);
        v174 = v_shuffle32x8(concat256_128(u128(0x3ed906bc3ed906bc, 0x3ed906bc3ed906bc), trunc128_256(v155)), v_shuffle128x2(v155, concat256_128(v67, u128(0x3ed906bc3ed906bc, 0x3ed906bc3ed906bc)), 1, 3), 3, 3, 11, 11, 7, 7, 15, 15);
        __unknown("unlifted vpermps",   v65,   trunc128_256(v144),   u128(0x3f6c835e3f6c835e, 0x3f6c835e3f6c835e),   extract128_256(v144, 128),   &v175,   &v176);
        __unknown("unlifted vpermps",   v65,   trunc128_256(v66),   u128(0x3f6c835e3f6c835e, 0x3f6c835e3f6c835e),   extract128_256(v66, 128),   &v177,   &v178);
        v179 = v_shuffle32x8(v_shuffle32x8(v174, v174, 0, 2, 9, 11, 4, 6, 13, 15), concat256_128(v175, v176), 8, 9, 2, 3, 4, 5, 14, 15);
        __unknown("unlifted vpermps",   u128(0x3ed906bc3ed906bc, 0x3ed906bc3ed906bc),   trunc128_256(v66),   v67,   extract128_256(v66, 128),   &v180,   &v181);
        __unknown("unlifted vpermps",   u128(0x3ed906bc3ed906bc, 0x3ed906bc3ed906bc),   trunc128_256(v63),   v67,   extract128_256(v63, 128),   &v182,   &v183);
        *(v256_u *)(v85 + 2776) = v179;
        *(v256_u *)(v85 + 2744) = v_shuffle32x8(v_shuffle32x8(concat256_128(v182, v183), v173, 0, 1, 2, 3, 12, 13, 6, 7), zext256_128(v_shuffle32x4(v96, u128(0x3f6c835e3f6c835e, 0x3f6c835e3f6c835e), 0, 4, 1, 5)), 0, 1, 10, 11, 4, 5, 6, 7);
        *(v256_u *)(v85 + 2712) = v_shuffle32x8(v_shuffle32x8(v170, concat256_128(v180, v181), 0, 1, 10, 11, 4, 5, 6, 7), concat256_128(v177, v178), 0, 1, 2, 3, 12, 13, 6, 7);
        v48 = v48 + 96;
    } while (v48 != 384);
    *(uint64_u *)&local_1418[1536] = 0;
    *(uint32_u *)&local_1418[1544] = 0xbfc00000;
    *(uint64_u *)&local_1418[1548] = 0;
    *(uint32_u *)&local_1418[1556] = 0xbf800000;
    *(uint64_u *)&local_1418[3096] = 0;
    *(uint32_u *)&local_1418[3104] = 0x3fc00000;
    *(uint64_u *)&local_1418[3108] = 0;
    *(uint32_u *)&local_1418[3116] = 0x3f800000;
    return (struct class_1461ecf98 *)sub_1457034b0(4, 2, ((uint64_t)(local_1418)), 130, ((uint64_t)(local_7e8)), 768);
}

uint64_t sub_140ccad00(struct s_1407b4e10_0 *a1)
{
    struct s_140cc26b0_3 *v1;
    struct s_140ccad00_33 *v2;
    struct s_141647630_2 *v3;
    uint8_t v4, v8, v12, v16, v20, v24, v28, v32, v51;
    struct class_1461e0498 *v5;
    struct s_140ccad00_34 *v6;
    struct s_141647630_2 *v7;
    struct class_1461e0498 *v9;
    struct s_140ccad00_35 *v10;
    struct s_141647630_2 *v11;
    struct s_140cc26b0_3 *v13;
    struct s_140ccad00_36 *v14;
    struct s_141647630_2 *v15;
    struct s_140cc26b0_3 *v17;
    struct s_140ccad00_37 *v18;
    struct s_141647630_2 *v19;
    struct class_1461e0498 *v21;
    struct s_140ccad00_38 *v22;
    struct s_141647630_2 *v23;
    struct class_1461e0498 *v25;
    struct s_140ccad00_39 *v26;
    struct s_141647630_2 *v27;
    struct class_1461e0498 *v29;
    struct s_140ccad00_40 *v30;
    struct s_141647630_2 *v31;
    uint64_t v33, v34, v43, v52, v55, v56, v58, v60;
    struct s_140cc26b0_3 *v35;
    int32_t v36, v39, v44, v45, v61;
    uint32_t v37, v38, v40, v41;
    struct s_140ccad00_41 *v42;
    struct s_1406eb740_0 *v46;
    struct s_1406eb740_2 *v47;
    struct class_1461e0498 *v48;
    struct s_140ccad00_42 *v49;
    struct s_141647630_2 *v50;
    struct s_1406eb740_0 *v53;
    struct s_1406eb740_2 *v54;
    struct s_140cc26b0_3 *v57;
    struct s_140cc26b0_3 *v59;
    uint8_t local_b8[28];
    uint8_t local_98[16];
    uint64_t local_80;
    uint8_t local_6e[8];
    uint64_t local_60;

    if (__builtin_expect(!!(*(uint8_t *)&g_14876f8c8 == 1), 1)) {
        *(uint128_t *)local_98 = 0;
        sub_14501f4a0(((struct s_1403441f0_0 *)(local_6e)), 28, 256, 256, 1, 0, 255, 1, 1);
        v1 = ((struct s_14047c8a0_0 *)(*(ptr_u *)&g_14876f250));
        local_80 = 0;
        v2 = (struct s_140ccad00_33 *)sub_140cc2520(0, &local_80, v1, ((struct s_140164db0_1 *)(local_6e)), ((uint64_t)(local_98)), 1, 0, 168, 0, 0);
        if (v2 != NULL) {
            v3 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14876f258));
            *(uint64_u *)local_b8 = 2;
            *(uint64_u *)&local_b8[8] = 15;
            *(uint32_u *)&local_b8[16] = 4095;
            *(uint64_u *)&local_b8[20] = 0;
            v4 = v2->f0x13_8;
            if ((v4 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v4 & 0x3f)) & 1) || v4 == 118) {
                *(uint8_t *)&local_b8[24] = 1;
            }
            *(uint64_u *)&g_14876f258 = sub_141647200(v2, ((struct s_140f7d260_1 *)(local_b8)), v3);
        }
        *(ptr_u *)&g_14876f250 = v2;
        *(uint128_t *)local_98 = 0;
        sub_14501f4a0(((struct s_1403441f0_0 *)(local_6e)), 28, 256, 256, 1, 0, 255, 1, 1);
        v5 = ((struct class_1461e0498 *)(*(ptr_u *)&g_14876f260));
        local_80 = 0;
        v6 = (struct s_140ccad00_34 *)sub_141647940(0, &local_80, v5, ((struct s_140164db0_1 *)(local_6e)), ((uint64_t)(local_98)), 0, 136, 0);
        if (v6 != NULL) {
            v7 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14876f268));
            *(uint64_u *)local_b8 = 2;
            *(uint64_u *)&local_b8[8] = 15;
            *(uint32_u *)&local_b8[16] = 4095;
            *(uint64_u *)&local_b8[20] = 0;
            v8 = v6->f0x13_8;
            if ((v8 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v8 & 0x3f)) & 1) || v8 == 118) {
                *(uint8_t *)&local_b8[24] = 1;
            }
            *(uint64_u *)&g_14876f268 = sub_141647200(v6, ((struct s_140f7d260_1 *)(local_b8)), v7);
        }
        *(ptr_u *)&g_14876f260 = v6;
        *(uint128_t *)local_98 = 0;
        sub_14501f4a0(((struct s_1403441f0_0 *)(local_6e)), 28, 256, 256, 1, 0, 255, 1, 1);
        v9 = ((struct class_1461e0498 *)(*(ptr_u *)&g_14876f270));
        local_80 = 0;
        v10 = (struct s_140ccad00_35 *)sub_141647940(0, &local_80, v9, ((struct s_140164db0_1 *)(local_6e)), ((uint64_t)(local_98)), 0, 136, 0);
        if (v10 != NULL) {
            v11 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14876f278));
            *(uint64_u *)local_b8 = 2;
            *(uint64_u *)&local_b8[8] = 15;
            *(uint32_u *)&local_b8[16] = 4095;
            *(uint64_u *)&local_b8[20] = 0;
            v12 = v10->f0x13_8;
            if ((v12 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v12 & 0x3f)) & 1) || v12 == 118) {
                *(uint8_t *)&local_b8[24] = 1;
            }
            *(uint64_u *)&g_14876f278 = sub_141647200(v10, ((struct s_140f7d260_1 *)(local_b8)), v11);
        }
        *(ptr_u *)&g_14876f270 = v10;
        *(uint128_t *)local_98 = 0;
        sub_14501f4a0(((struct s_1403441f0_0 *)(local_6e)), 28, 256, 256, 1, 0, 255, 1, 1);
        v13 = ((struct s_14047c8a0_0 *)(*(ptr_u *)&g_14876f280));
        local_80 = 0;
        v14 = (struct s_140ccad00_36 *)sub_140cc2520(0, &local_80, v13, ((struct s_140164db0_1 *)(local_6e)), ((uint64_t)(local_98)), 1, 0, 168, 0, 0);
        if (v14 != NULL) {
            v15 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14876f288));
            *(uint64_u *)local_b8 = 2;
            *(uint64_u *)&local_b8[8] = 15;
            *(uint32_u *)&local_b8[16] = 4095;
            *(uint64_u *)&local_b8[20] = 0;
            v16 = v14->f0x13_8;
            if ((v16 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v16 & 0x3f)) & 1) || v16 == 118) {
                *(uint8_t *)&local_b8[24] = 1;
            }
            *(uint64_u *)&g_14876f288 = sub_141647200(v14, ((struct s_140f7d260_1 *)(local_b8)), v15);
        }
        *(ptr_u *)&g_14876f280 = v14;
        *(uint128_t *)local_98 = 0;
        sub_14501f4a0(((struct s_1403441f0_0 *)(local_6e)), 28, 256, 256, 1, 0, 255, 1, 1);
        v17 = ((struct s_14047c8a0_0 *)(*(ptr_u *)&g_14876f290));
        local_80 = 0;
        v18 = (struct s_140ccad00_37 *)sub_140cc2520(0, &local_80, v17, ((struct s_140164db0_1 *)(local_6e)), ((uint64_t)(local_98)), 1, 0, 168, 0, 0);
        if (v18 != NULL) {
            v19 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14876f298));
            *(uint64_u *)local_b8 = 2;
            *(uint64_u *)&local_b8[8] = 15;
            *(uint32_u *)&local_b8[16] = 4095;
            *(uint64_u *)&local_b8[20] = 0;
            v20 = v18->f0x13_8;
            if ((v20 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v20 & 0x3f)) & 1) || v20 == 118) {
                *(uint8_t *)&local_b8[24] = 1;
            }
            *(uint64_u *)&g_14876f298 = sub_141647200(v18, ((struct s_140f7d260_1 *)(local_b8)), v19);
        }
        *(ptr_u *)&g_14876f290 = v18;
    }
    sub_14501f4a0(((struct s_1403441f0_0 *)(local_6e)), 0, 0, 0, 1, 0, 255, 1, 1);
    v21 = ((struct class_1461e0498 *)(*(ptr_u *)&g_14876f808));
    *(uint8_t *)&local_6e[7] = 54;
    *(uint32_u *)local_6e = 0x1000100;
    *(uint128_t *)local_98 = 0;
    local_80 = 0;
    v22 = (struct s_140ccad00_38 *)sub_141647940(0x44000c, &local_80, v21, ((struct s_140164db0_1 *)(local_6e)), ((uint64_t)(local_98)), 0, 136, 0);
    if (v22 != NULL) {
        v23 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14876f810));
        *(uint64_u *)local_b8 = 2;
        *(uint64_u *)&local_b8[8] = 15;
        *(uint32_u *)&local_b8[16] = 4095;
        *(uint64_u *)&local_b8[20] = 0;
        v24 = v22->f0x13_8;
        if ((v24 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v24 & 0x3f)) & 1) || v24 == 118) {
            *(uint8_t *)&local_b8[24] = 1;
        }
        *(uint64_u *)&g_14876f810 = sub_141647200(v22, ((struct s_140f7d260_1 *)(local_b8)), v23);
    }
    v25 = ((struct class_1461e0498 *)(*(ptr_u *)&g_14876f828));
    *(ptr_u *)&g_14876f808 = v22;
    *(uint128_t *)local_98 = 0;
    local_80 = 0;
    v26 = (struct s_140ccad00_39 *)sub_141647940(0x300028, &local_80, v25, ((struct s_140164db0_1 *)(local_6e)), ((uint64_t)(local_98)), 0, 136, 0);
    if (v26 != NULL) {
        v27 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14876f830));
        *(uint64_u *)local_b8 = 2;
        *(uint64_u *)&local_b8[8] = 15;
        *(uint32_u *)&local_b8[16] = 4095;
        *(uint64_u *)&local_b8[20] = 0;
        v28 = v26->f0x13_8;
        if ((v28 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v28 & 0x3f)) & 1) || v28 == 118) {
            *(uint8_t *)&local_b8[24] = 1;
        }
        *(uint64_u *)&g_14876f830 = sub_141647200(v26, ((struct s_140f7d260_1 *)(local_b8)), v27);
    }
    v29 = ((struct class_1461e0498 *)(*(ptr_u *)&g_14876f818));
    *(ptr_u *)&g_14876f828 = v26;
    *(uint128_t *)local_98 = 0;
    local_80 = 0;
    v30 = (struct s_140ccad00_40 *)sub_141647940(0x6e0028, &local_80, v29, ((struct s_140164db0_1 *)(local_6e)), ((uint64_t)(local_98)), 0, 136, 0);
    if (v30 != NULL) {
        v31 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14876f820));
        *(uint64_u *)local_b8 = 2;
        *(uint64_u *)&local_b8[8] = 15;
        *(uint32_u *)&local_b8[16] = 4095;
        *(uint64_u *)&local_b8[20] = 0;
        v32 = v30->f0x13_8;
        if ((v32 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v32 & 0x3f)) & 1) || v32 == 118) {
            *(uint8_t *)&local_b8[24] = 1;
        }
        *(uint64_u *)&g_14876f820 = sub_141647200(v30, ((struct s_140f7d260_1 *)(local_b8)), v31);
    }
    *(ptr_u *)&g_14876f818 = v30;
    v33 = sub_1407b4d80(a1);
    v34 = sub_1407b4dc0(a1);
    sub_14501f4a0(((struct s_1403441f0_0 *)(local_98)), 61, (uint16_t)v34, (uint16_t)v33, 1, 0, 255, 1, 1);
    *(uint8_t *)&local_98[13] = *(uint8_t *)&local_98[13] | 3;
    v35 = ((struct s_14047c8a0_0 *)(*(ptr_u *)&g_14876f248));
    *(uint64_u *)local_b8 = 0;
    *(uint64_u *)&local_b8[8] = 0x3f80000000000000;
    *(uint64_u *)&g_14876f248 = ((uint64_u)(sub_140cc24a0(0x46003f, 0, v35, ((struct s_140164db0_1 *)(local_98)), ((uint64_t)(local_b8)), 0, 0, 1, 0)));
    v36 = (uint32_t)sub_1407b4dc0(a1);
    v37 = v36 + 31;
    v38 = v37 > -1 ? (uint32_t)v37 : v36 + 62;
    v39 = (uint32_t)sub_1407b4d80(a1);
    v40 = v39 + 31;
    v41 = v40 > -1 ? (uint32_t)v40 : v39 + 62;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
        v42 = ((struct s_140054df0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v42->f0x1440_8 = 1;
        v43 = sub_1400063f0();
        v42->f0x1438_64 = v43;
    } else {
        v43 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    v44 = v38 >> 5;
    v45 = v41 >> 5;
    if (v43 != -1) {
        *(uint32_u *)&g_14876f764 = v44;
        *(uint32_u *)&g_14876f768 = v45;
    }
    v46 = (struct s_1406eb740_0 *)sub_1406ebaa0(256, 4, 1, 0, 144, 0, 39, 0, *(uint64_u *)&g_14876f738);
    v47 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14876f740));
    *(ptr_u *)&g_14876f738 = v46;
    *(uint64_u *)local_b8 = 0xffffffff00000000;
    *(uint32_u *)&local_b8[8] = 0;
    *(uint64_u *)&g_14876f740 = ((uint64_u)(sub_1406eb740(v46, ((struct s_14005d3e0_1 *)(local_b8)), v47)));
    *(uint128_t *)local_98 = 0;
    sub_14501f4a0(((struct s_1403441f0_0 *)(&local_80)), 42, (uint16_t)v44, (uint16_t)v45, 1, 0, 255, 1, 1);
    v48 = ((struct class_1461e0498 *)(*(ptr_u *)&g_14876f720));
    local_60 = 0;
    v49 = (struct s_140ccad00_42 *)sub_141647940(0, &local_60, v48, ((struct s_140164db0_1 *)(&local_80)), ((uint64_t)(local_98)), 0, 136, 0);
    if (v49 != NULL) {
        v50 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14876f728));
        *(uint64_u *)local_b8 = 2;
        *(uint64_u *)&local_b8[8] = 15;
        *(uint32_u *)&local_b8[16] = 4095;
        *(uint64_u *)&local_b8[20] = 0;
        v51 = v49->f0x13_8;
        if ((v51 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v51 & 0x3f)) & 1) || v51 == 118) {
            *(uint8_t *)&local_b8[24] = 1;
        }
        *(uint64_u *)&g_14876f728 = sub_141647200(v49, ((struct s_140f7d260_1 *)(local_b8)), v50);
    }
    v52 = *(uint64_u *)&g_14876f750;
    *(ptr_u *)&g_14876f720 = v49;
    v53 = (struct s_1406eb740_0 *)sub_1406ebaa0((v44 * v45) << 6, 4, 1, 0, 136, 0, 45, 0, v52);
    v54 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14876f758));
    *(ptr_u *)&g_14876f750 = v53;
    *(uint64_u *)local_b8 = 0xffffffff00000000;
    *(uint32_u *)&local_b8[8] = 0;
    *(uint64_u *)&g_14876f758 = ((uint64_u)(sub_1406eb740(v53, ((struct s_14005d3e0_1 *)(local_b8)), v54)));
    v55 = sub_1407b4d80(a1);
    v56 = sub_1407b4dc0(a1);
    sub_14501f4a0(((struct s_1403441f0_0 *)(local_98)), 115, (uint16_t)v56, (uint16_t)v55, 1, 0, 255, 1, 1);
    *(uint8_t *)&local_98[13] = *(uint8_t *)&local_98[13] | 3;
    v57 = ((struct s_14047c8a0_0 *)(*(ptr_u *)&g_14876f848));
    *(uint128_t *)local_b8 = 0;
    v58 = ((uint64_t)(sub_140cc24a0(0x7b0070, 0, v57, ((struct s_140164db0_1 *)(local_98)), ((uint64_t)(local_b8)), 0, 0, 1, 0)));
    v59 = ((struct s_14047c8a0_0 *)(*(ptr_u *)&g_14876f858));
    *(uint64_u *)&g_14876f848 = v58;
    *(uint8_t *)&local_98[7] = 62;
    *(uint128_t *)local_b8 = 0;
    v60 = ((uint64_t)(sub_140cc24a0(0x7b0070, 0, v59, ((struct s_140164db0_1 *)(local_98)), ((uint64_t)(local_b8)), 0, 0, 1, 0)));
    v61 = *(uint32_u *)&g_14876f928;
    *(uint64_u *)&g_14876f858 = v60;
    *(uint32_u *)&g_14876f93c = v61;
    return v60;
}
