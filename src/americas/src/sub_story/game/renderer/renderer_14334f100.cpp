#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14334f100.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140003300.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/peds/peds_140006000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e380.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/renderer/renderer_140033cc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/physics/physics_140039400.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_140047dc0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_140055660.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/audio/audio_140057c80.h"
#include "americas/src/sub_story/game/audio/audio_140058310.h"
#include "americas/src/sub_story/game/audio/audio_1400583f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140058470.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/system/system_14006bb80.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/task/ai_140088fc0.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/audio/audio_140093420.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b2080.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b2470.h"
#include "americas/src/sub_story/game/renderer/renderer_1400be110.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/system/system_1400e8a70.h"
#include "americas/src/sub_story/game/renderer/renderer_140104030.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a630.h"
#include "americas/src/sub_story/game/audio/audio_14010e990.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/audio/audio_14011d0d0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/physics/physics_14012c1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140134770.h"
#include "americas/src/sub_story/game/renderer/renderer_1401348f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140134920.h"
#include "americas/src/sub_story/game/renderer/renderer_140134970.h"
#include "americas/src/sub_story/game/renderer/renderer_1401377e0.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/task/ai_14014c880.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/physics/physics_140168500.h"
#include "americas/src/sub_story/game/physics/physics_14016a080.h"
#include "americas/src/sub_story/game/physics/physics_14016a100.h"
#include "americas/src/sub_story/game/audio/audio_1401784d0.h"
#include "americas/src/sub_story/game/physics/physics_14017df60.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/audio/audio_1401bd830.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1401ce460.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/physics/physics_1401db7a0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/system/system_1401f17e0.h"
#include "americas/src/sub_story/game/system/system_1401f4640.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/peds/peds_1402254e0.h"
#include "americas/src/sub_story/game/peds/peds_140229330.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/frontend/frontend_1402969b0.h"
#include "americas/src/sub_story/game/physics/physics_140299fc0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/system/system_140324f20.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/text/text_140343e30.h"
#include "americas/src/sub_story/game/network/network_140374e20.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403a8f50.h"
#include "americas/src/sub_story/game/renderer/renderer_1403aa0e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403aa0f0.h"
#include "americas/src/sub_story/game/task/ai_1403adf90.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_1403d79d0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bc50.h"
#include "americas/src/sub_story/game/camera/camera_140441520.h"
#include "americas/src/sub_story/game/peds/peds_140445800.h"
#include "americas/src/sub_story/game/streaming/streaming_140462760.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/renderer/renderer_14049bf80.h"
#include "americas/src/sub_story/game/renderer/renderer_14049d1a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14049d9d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14049db30.h"
#include "americas/src/sub_story/game/system/system_1404b7280.h"
#include "americas/src/sub_story/game/stats/MapUnit.h"
#include "americas/src/sub_story/game/scene/scene_140529610.h"
#include "americas/src/sub_story/game/peds/peds_1405ca2f0.h"
#include "americas/src/sub_story/game/stats/stats_1405e6810.h"
#include "americas/src/sub_story/game/streaming/streaming_1405ec360.h"
#include "americas/src/sub_story/game/streaming/streaming_140606b60.h"
#include "americas/src/sub_story/game/streaming/streaming_1406b9830.h"
#include "americas/src/sub_story/game/system/system_1406b9a20.h"
#include "americas/src/sub_story/game/system/system_1406b9e50.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e1720.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"
#include "americas/src/sub_story/game/scene/scene_1406f0740.h"
#include "americas/src/sub_story/game/physics/physics_1407348f0.h"
#include "americas/src/sub_story/game/system/system_140735990.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b4cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407c7600.h"
#include "americas/src/sub_story/game/task/ai_1407d3200.h"
#include "americas/src/sub_story/game/peds/peds_14081cd30.h"
#include "americas/src/sub_story/game/physics/physics_14086dc80.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/scene/scene_140958e70.h"
#include "americas/src/sub_story/game/renderer/renderer_140978220.h"
#include "americas/src/sub_story/game/peds/peds_1409b23c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a294e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a29530.h"
#include "americas/src/sub_story/game/renderer/renderer_140a29540.h"
#include "americas/src/sub_story/game/task/ai_140a61320.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6e8b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8c070.h"
#include "americas/src/sub_story/game/audio/audio_140acc9b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b0bec0.h"
#include "americas/src/sub_story/game/camera/camera_140b28820.h"
#include "americas/src/sub_story/game/renderer/renderer_140b5bb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ec80.h"
#include "americas/src/sub_story/game/renderer/renderer_140b792a0.h"
#include "americas/src/sub_story/game/system/system_140b7ce50.h"
#include "americas/src/sub_story/game/renderer/renderer_140b9b100.h"
#include "americas/src/sub_story/game/network/network_140bac0e0.h"
#include "americas/src/sub_story/game/peds/peds_140bb4750.h"
#include "americas/src/sub_story/game/text/text_140bd3130.h"
#include "americas/src/sub_story/game/system/system_140bfaea0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb9ac0.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/renderer/renderer_140cd7670.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdbe10.h"
#include "americas/src/sub_story/game/task/ai_140cf02b0.h"
#include "americas/src/sub_story/game/network/network_140d3bee0.h"
#include "americas/src/sub_story/game/network/network_140d61540.h"
#include "americas/src/sub_story/game/audio/audio_140d6a300.h"
#include "americas/src/sub_story/game/audio/audio_140d6a7d0.h"
#include "americas/src/sub_story/game/network/network_140dcac40.h"
#include "americas/src/sub_story/game/renderer/renderer_140e067c0.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/script/script_140e5f870.h"
#include "americas/src/sub_story/game/audio/audio_140ef5820.h"
#include "americas/src/sub_story/game/task/ai_140f163e0.h"
#include "americas/src/sub_story/game/task/ai_140f16580.h"
#include "americas/src/sub_story/game/system/system_140f32870.h"
#include "americas/src/sub_story/game/system/system_140f455a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140f47c60.h"
#include "americas/src/sub_story/game/camera/camera_140f5ec40.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c8d0.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/frontend/frontend_14105fdb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108ad20.h"
#include "americas/src/sub_story/game/renderer/renderer_1410cabd0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410ef380.h"
#include "americas/src/sub_story/game/renderer/renderer_141184770.h"
#include "americas/src/sub_story/game/renderer/renderer_141195980.h"
#include "americas/src/sub_story/game/renderer/renderer_1411a8b30.h"
#include "americas/src/sub_story/game/task/ai_1411e1020.h"
#include "americas/src/sub_story/game/renderer/renderer_141276fa0.h"
#include "americas/src/sub_story/game/network/network_1412db420.h"
#include "americas/src/sub_story/game/system/system_141339d30.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a1940.h"
#include "americas/src/sub_story/game/stats/stats_1413c9220.h"
#include "americas/src/sub_story/game/vfx/vfx_1413db260.h"
#include "americas/src/sub_story/game/streaming/streaming_14141f200.h"
#include "americas/src/sub_story/game/renderer/renderer_1415267d0.h"
#include "americas/src/sub_story/game/scene/scene_141553620.h"
#include "americas/src/sub_story/game/renderer/renderer_1415dd350.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f2620.h"
#include "americas/src/sub_story/game/animation/animation_1416ff9f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141748ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_141804a60.h"
#include "americas/src/sub_story/game/vfx/vfx_141985040.h"
#include "americas/src/sub_story/game/audio/audio_141a9b620.h"
#include "americas/src/sub_story/game/network/network_141b63d80.h"
#include "americas/src/sub_story/game/renderer/renderer_141b78840.h"
#include "americas/src/sub_story/game/audio/audio_141cb84a0.h"
#include "americas/src/sub_story/game/task/ai_141d41190.h"
#include "americas/src/sub_story/game/task/ai_141d43540.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d6edc0.h"
#include "americas/src/sub_story/game/physics/physics_141e0ee60.h"
#include "americas/src/sub_story/game/scene/scene_141e44a70.h"
#include "americas/src/sub_story/game/script/script_141f972a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1420157a0.h"
#include "americas/src/sub_story/game/streaming/streaming_142015800.h"
#include "americas/src/sub_story/game/streaming/streaming_142015880.h"
#include "americas/src/sub_story/game/streaming/streaming_1420158e0.h"
#include "americas/src/sub_story/game/streaming/streaming_142015a10.h"
#include "americas/src/sub_story/game/streaming/streaming_142016420.h"
#include "americas/src/sub_story/game/streaming/streaming_142016490.h"
#include "americas/src/sub_story/game/renderer/renderer_1420164e0.h"
#include "americas/src/sub_story/game/renderer/renderer_142016550.h"
#include "americas/src/sub_story/game/renderer/renderer_1420165a0.h"
#include "americas/src/sub_story/game/renderer/renderer_142016850.h"
#include "americas/src/sub_story/game/renderer/renderer_142016a70.h"
#include "americas/src/sub_story/game/task/ai_14201ef00.h"
#include "americas/src/sub_story/game/scene/scene_14208a730.h"
#include "americas/src/sub_story/game/renderer/WindNew.h"
#include "americas/src/sub_story/game/system/system_142475570.h"
#include "americas/src/sub_story/game/system/system_142475780.h"
#include "americas/src/sub_story/game/renderer/InstanceCount.h"
#include "americas/src/sub_story/game/renderer/renderer_142493550.h"
#include "americas/src/sub_story/game/vfx/vfx_1424e9b50.h"
#include "americas/src/sub_story/game/renderer/renderer_1425cc460.h"
#include "americas/src/sub_story/game/renderer/renderer_142608700.h"
#include "americas/src/sub_story/game/renderer/renderer_14261f990.h"
#include "americas/src/sub_story/game/renderer/waterTex.h"
#include "americas/src/sub_story/game/physics/physics_142680800.h"
#include "americas/src/sub_story/game/peds/peds_1427a6fc0.h"
#include "americas/src/sub_story/game/script/script_142945600.h"
#include "americas/src/sub_story/game/renderer/renderer_142981d60.h"
#include "americas/src/sub_story/game/renderer/renderer_142982440.h"
#include "americas/src/sub_story/game/vfx/vfx_142985450.h"
#include "americas/src/sub_story/game/vfx/vfx_142985470.h"
#include "americas/src/sub_story/game/audio/audio_1429eeb80.h"
#include "americas/src/sub_story/game/renderer/renderer_14326ef00.h"
#include "americas/src/sub_story/game/renderer/renderer_14334c7b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14334ca60.h"
#include "americas/src/sub_story/game/renderer/renderer_14335a6c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14355a950.h"
#include "americas/src/sub_story/game/renderer/renderer_1435c9e90.h"
#include "americas/src/sub_story/game/renderer/renderer_1439d14c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1439df950.h"
#include "americas/src/sub_story/game/renderer/renderer_1439ebae0.h"
#include "americas/src/sub_story/game/renderer/renderer_1439f06e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1439f1830.h"
#include "americas/src/sub_story/game/renderer/renderer_1439f4620.h"
#include "americas/src/sub_story/game/renderer/renderer_143a00d30.h"
#include "americas/src/sub_story/game/renderer/renderer_143a073f0.h"
#include "americas/src/sub_story/game/renderer/renderer_143a09220.h"
#include "americas/src/sub_story/game/renderer/renderer_143a13c80.h"
#include "americas/src/sub_story/game/renderer/renderer_143a20620.h"
#include "americas/src/sub_story/game/renderer/renderer_143a25f70.h"
#include "americas/src/sub_story/game/renderer/renderer_143a26670.h"
#include "americas/src/sub_story/game/renderer/renderer_144056790.h"
#include "americas/src/sub_story/game/renderer/renderer_144056e50.h"
#include "americas/src/sub_story/game/renderer/renderer_144056fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_144057050.h"
#include "americas/src/sub_story/game/renderer/renderer_1440570c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1440574a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144057770.h"
#include "americas/src/sub_story/game/vfx/vfx_1440584c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144058530.h"
#include "americas/src/sub_story/game/renderer/renderer_1440585a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1440587d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144058ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_1440590d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1440596c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144059750.h"
#include "americas/src/sub_story/game/renderer/renderer_144059990.h"
#include "americas/src/sub_story/game/renderer/renderer_14405a0a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14405a1e0.h"
#include "americas/src/sub_story/game/audio/audio_1443422d0.h"
#include "americas/src/sub_story/game/peds/peds_144adbe00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"
#include "americas/src/sub_story/game/streaming/streaming_144dd1900.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/system/system_144e34670.h"
#include "americas/src/sub_story/game/system/system_144e3af40.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"
#include "americas/src/sub_story/game/peds/peds_144e3f970.h"
#include "americas/src/sub_story/game/peds/peds_144e40400.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e51210.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e98420.h"
#include "americas/src/sub_story/game/audio/audio_144ea5b80.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/system/system_144ebf810.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/task/ai_144ed1440.h"
#include "americas/src/sub_story/game/audio/audio_144eeabd0.h"
#include "americas/src/sub_story/game/vfx/vfx_144ef6cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ef6cc0.h"
#include "americas/src/sub_story/game/task/ai_144f11d80.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4d320.h"
#include "americas/src/sub_story/game/physics/physics_144f4f860.h"
#include "americas/src/sub_story/game/scene/scene_144f54ee0.h"
#include "americas/src/sub_story/game/physics/physics_144f56fa0.h"
#include "americas/src/sub_story/game/peds/peds_144f64030.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/scene/scene_144f80120.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa7ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab510.h"
#include "americas/src/sub_story/game/peds/peds_144faf600.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"
#include "americas/src/sub_story/game/control/control_144fb0780.h"
#include "americas/src/sub_story/game/physics/physics_144fcb040.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/renderer/renderer_145003f30.h"
#include "americas/src/sub_story/game/audio/audio_145025b00.h"
#include "americas/src/sub_story/game/audio/audio_145025fb0.h"
#include "americas/src/sub_story/game/renderer/renderer_145037ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14504c1b0.h"
#include "americas/src/sub_story/game/audio/audio_1450517b0.h"
#include "americas/src/sub_story/game/peds/peds_145058cd0.h"
#include "americas/src/sub_story/game/network/network_145088850.h"
#include "americas/src/sub_story/game/scene/scene_14509c0b0.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/renderer/renderer_14525b9a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14528ee90.h"
#include "americas/src/sub_story/game/renderer/renderer_14529c130.h"
#include "americas/src/sub_story/game/renderer/renderer_1452d22e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/scene/scene_145387fb0.h"
#include "americas/src/sub_story/game/peds/peds_1453abca0.h"
#include "americas/src/sub_story/game/audio/audio_1453e4c60.h"
#include "americas/src/sub_story/game/renderer/renderer_1453f9fa0.h"
#include "americas/src/sub_story/game/peds/peds_14540c4c0.h"
#include "americas/src/sub_story/game/peds/peds_14540ca30.h"
#include "americas/src/sub_story/game/camera/camera_14549ff00.h"
#include "americas/src/sub_story/game/system/system_1454e3820.h"
#include "americas/src/sub_story/game/renderer/renderer_14552e9e0.h"
#include "americas/src/sub_story/game/audio/audio_145577b90.h"
#include "americas/src/sub_story/game/physics/physics_1455be030.h"
#include "americas/src/sub_story/game/network/network_1455c1810.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/renderer/InstanceCulling.h"
#include "americas/src/sub_story/game/renderer/curlNoise.h"
#include "americas/src/sub_story/game/renderer/renderer_1458145e0.h"
#include "americas/src/sub_story/game/streaming/streaming_145b6eda0.h"
#include "americas/src/sub_story/game/vfx/vfx_145d53f80.h"
#include "americas/src/sub_story/game/renderer/renderer_140134e10.h"

int32_t sub_14334f100(struct s_14334f100_0 *a1, struct s_14334f100_1 *a2)
{
    struct s_14334f100_32 *v1;
    struct s_14334f100_33 *v2;
    uint32_t v3;
    uint32_t local_1c;

    if (a2->f0x24_32 != 1) {
        return 0;
    }
    v1 = (struct s_14334f100_32 *)sub_144fa4cb0(((struct s_1401004e0_38 *)(*(uint64_u *)&g_14ab7f650)), a1, 0);
    if (v1 == NULL) {
        return 0;
    }
    if ((v1->f0x99_8 & 2) != 0) {
        v2 = (struct s_14334f100_33 *)sub_1450ed6c0(a1->f0x9c_32);
        if (v2 != NULL) {
            sub_14334f180(&local_1c, ((void *)(v2->f0x10_64)), (uint32_t)(int16_t)v2->f0x148_16);
            v3 = a2->f0x80_32;
            return ((uint64_t)&local_1c & 0xffffffffffffff00) | ((v3 == 0) | (local_1c == v3));
        }
    }
    return 0;
}

void sub_14334f180(void *a1, void *a2, uint32_t a3)
{
    struct s_140a61320_0 *v1;
    struct s_1405f0b70_0 *v2;

    *(uint32_u *)a1 = 0;
    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_140a61320_0 *)VCALL(a2, 21)(a2);
    if (v1 != NULL) {
        sub_140a61320(v1, a3, a1); return;
    }
    v2 = (struct s_1405f0b70_0 *)VCALL(a2, 82)(a2);
    if (v2 != NULL) {
        sub_1405f0b70(v2, a3, a1); return;
    }
    return;
}

void sub_14334f1f0(struct s_14334f1f0_0 *a1)
{
    uint32_t v1, v4, v9, v14;
    uint64_t v2, v3, v5, v6, v8, v16, v21, v22, v23, v27, v28, v30;
    bool v7, v32;
    uint16_t v10, v20, v25, v31;
    void *v11, *v12, *v13, *v15, *v17, *v18, *v19, *v24, *v26;
    v256_t v29;

    v1 = *(uint32_u *)&g_149df2cb4;
    v2 = *(uint64_u *)&g_149df2ca8;
    v3 = *(uint64_u *)&g_149df2ca0;
    if ((~v3 & 0xffff00000000) == 0) {
        return;
    }
    for (;;) {
        v4 = (uint16_t)(v3 >> 32) * v1;
        v5 = (uint32_t)(v3 + 1) | ((v3 & 0xffff000000000000) + 0xffff000000000000) | ((uint64_t)*(uint16_u *)(v2 + v4) << 32);
        v6 = atomic_cas64((uint64_t)&g_149df2ca0, v3, v5);
        v7 = v3 == v6;
        v3 = v7 ? v3 : v6;
        if (v7) break;
        if (__builtin_expect(!!((~v3 & 0xffff00000000) == 0), 0)) {
            return;
        }
    }
    v8 = *(uint64_u *)&g_149df2ca8;
    v9 = *(uint32_u *)&g_149df2cb4;
    v10 = ((uint32_t)v2 + v4 - (uint32_t)v8) / v9;
    if (v10 == 0xffff) {
        return;
    }
    if (v8 != 0) {
        v11 = (void *)(v8 + v9 * v10);
        v12 = ((char *)(v11)) + 16;
        v13 = ((char *)(v11)) + 8;
        *(ptr_u *)v13 = v12;
        *(uint64_u *)v11 = 5;
        v14 = a1->f0x4_32;
        if (__builtin_expect(!!(v14 != 0), 0)) {
            v16 = (uint64_t)v14 << 3;
            v15 = (void *)a1->f0x8_64;
            if (__builtin_expect(!!(v14 < 6), 0)) {
                if (v14 == 1) {
                    *(uint64_u *)v12 = *(uint64_u *)v15;
                    goto L_b24;
                }
                v17 = v12;
            } else {
                v17 = (void *)sub_144d9c140(4, v16);
                if (__builtin_expect(!!(v17 == NULL), 0)) {
                    v17 = v12;
                }
                *(ptr_u *)v13 = v17;
                *(uint32_u *)v11 = v14;
            }
            memcpy(v17, v15, v16);
        L_b24:
            *(uint32_u *)(((char *)(v11)) + 4) = v14;
        }
        v18 = ((char *)(v11)) + 64;
        *(uint64_u *)v18 = 0;
        v19 = ((char *)(v11)) + 72;
        *(uint32_u *)v19 = 0;
        v20 = a1->f0x48_16;
        if (v20 != 0) {
            *(uint16_u *)v19 = v20;
            *(uint16_u *)(((char *)(v11)) + 74) = v20;
            v21 = (uint32_t)v20 << 3;
            v22 = sub_144d9c140(8, v21);
            v23 = 0;
            do {
                v24 = (void *)(v22 + v23);
                if (v24 != NULL) {
                    *(uint64_u *)v24 = 0;
                }
                v23 = v23 + 8;
            } while (v21 != v23);
            *(uint64_u *)v18 = v22;
            v25 = *(uint16_u *)v19;
            if (v25 != 0) {
                v26 = (void *)a1->f0x40_64;
                v27 = (uint32_t)v25 << 3;
                v28 = 0;
                do {
                    *(uint64_u *)(v22 + v28) = *(uint64_u *)(((char *)(v26)) + v28);
                    v28 = v28 + 8;
                } while (v27 != v28);
            }
        }
        v29 = *(v256_u *)(((char *)((void *)a1)) + 80);
        *(v256_u *)(((char *)(v11)) + 112) = *(v256_u *)(((char *)((void *)a1)) + 112);
        *(v256_u *)(((char *)(v11)) + 80) = v29;
        *(uint128_t *)(((char *)(v11)) + 144) = *(uint128_t *)(((char *)((void *)a1)) + 144);
        *(uint64_u *)(((char *)(v11)) + 158) = a1->f0x9e_64;
    }
    v30 = *(uint16_u *)&g_149df2cb8;
    for (;;) {
        *(uint16_u *)(*(uint64_u *)&g_149df2cc0 + ((uint64_t)v10 << 1)) = v30;
        v31 = atomic_cas16((uint64_t)&g_149df2cb8, (uint16_t)v30, v10);
        v32 = (uint16_t)v30 == v31;
        if ((uint16_t)v30 != v31) {
            v30 = v32 ? v30 : (v30 & 0xffffffffffff0000) | v31;
        } else {
            break;
        }
    }
    return;
}

uint64_t sub_14334f420(uint32_t a1, uint32_t a2)
{
    if (__builtin_expect(!!(a1 > 8), 0)) {
        return 0;
    }
    switch ((uint64_t)a1) {
    case 0:
        return ((uint64_t)(sub_140057970(a2)));
    case 1:
        return ((uint64_t)(sub_141749a60(a2)));
    case 2:
        return ((uint64_t)(sub_1440584c0(a2)));
    case 3:
        return ((uint64_t)(sub_141cb8aa0(a2)));
    case 4:
        return ((uint64_t)(sub_140606d50(a2)));
    case 5:
        return ((uint64_t)(sub_140b6c4c0(a2)));
    case 6:
        return sub_144058530(a2);
    case 7:
        return ((uint64_t)(sub_1403d7e00(a2)));
    case 8:
        return ((uint64_t)(sub_1440585a0(a2)));
    default:
        __unreachable();
    }
}

uint64_t sub_14334f480(uint64_t a1, struct s_144d9e2f0_0 *a2, struct s_14334f480_2 *a3)
{
    struct s_14334f480_32 *v1;
    uint32_t v2;

    v1 = (struct s_14334f480_32 *)sub_144d9e2f0(a2, 0x1d217655);
    if (v1 != NULL && v1->f0x4_8 == 1 && a3 != NULL && a3->f0x30_8 == 3) {
        v2 = v1->f0x8_32;
        v1 = (struct s_14334f480_32 *)sub_14528ee90(a3->f0x9c_32);
        if (v1 != NULL) {
            *(uint32_u *)(((char *)((void *)v1)) + 588) = v2;
        }
    }
    return (uint64_t)v1;
}

void sub_14334f4e0(uint64_t a1, struct s_144d9e2f0_0 *a2, struct s_14334f4e0_2 *a3)
{
    struct s_14334f4e0_32 *v1;
    uint32_t v2, v20, v41;
    struct s_14334f4e0_33 *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v18, v19, v31, v32, v33, v34,
        v35, v36, v37, v38;
    v256_t v17;
    uint64_t v21, v22, v42;
    struct s_14334f4e0_35 *v23;
    struct s_14334f4e0_37 *v24, *v29;
    int16_t v25, v26, v27, v28, v30;
    uint8_t v39;
    struct s_14334f4e0_38 *v40;
    uint8_t local_180[8];
    uint8_t local_178[64];
    uint8_t local_138[201];

    v1 = (struct s_14334f4e0_32 *)sub_144d9e2f0(a2, 0xab95f43a);
    if (v1 == NULL || v1->f0x4_8 != 12) {
        return;
    }
    v2 = v1->f0x8_32;
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_14334f4e0_33 *)sub_144056fe0(v2);
    if (v3 == NULL) {
        return;
    }
    if (a3->f0x30_8 != 3) {
        return;
    }
    v4 = *(uint128_t *)(((char *)((void *)v3)) + 32);
    v5 = *(uint128_t *)(((char *)((void *)v3)) + 48);
    v6 = *(uint128_t *)(((char *)((void *)v3)) + 16);
    v7 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = rsqrtps(v9);
    v11 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v4);
    v12 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = rsqrtps(v14);
    v16 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v5);
    v17 = *(v256_u *)(((char *)((void *)a3)) + 64);
    *(v256_u *)&local_178[16] = *(v256_u *)(((char *)((void *)a3)) + 80);
    *(v256_u *)local_178 = v17;
    v18 = *(uint128_t *)(((char *)((void *)a3)) + 112);
    v19 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v18, v18, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_178[48] = v_fmuladd32x4(v_shuffle64x2(v19, v19, 1, 3), 0x4200000042000000, v18);
    sub_14016a100(((struct s_14016a100_0 *)(local_180)), a3, v3->f0x8_32);
    v20 = *(uint32_u *)local_180;
    v21 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v20 << 4);
    if (*(uint16_u *)(v21 + 8) != (uint16_t)(v20 >> 16)) {
        v22 = 0;
    } else {
        v23 = ((struct s_14334f4e0_35 *)(*(ptr_u *)v21));
        if (v23 == NULL) {
            v22 = 0;
        } else {
            v24 = ((struct s_14010e990_37 *)(*(ptr_u *)(v23->f0x8_64 + 32)));
            if (v24 == NULL) {
                v22 = 0;
            } else if (v24->f0x10_8 != 6) {
                v25 = *(uint16_u *)&local_180[6];
                v22 = VCALL(v24, 9)(v24, v25 != 0xffff ? (uint32_t)v25 : 0);
            } else {
                v26 = *(uint16_u *)&local_180[4];
                if (v26 == 0xfffe) {
                    v27 = *(uint16_u *)&local_180[6];
                    v22 = VCALL(v24, 9)(v24, v27 != 0xffff ? (uint32_t)v27 : 0);
                } else {
                    v28 = (uint16_t)sub_1403dc2f0(v23, v26);
                    if (v28 == 0xffff) {
                        v22 = 0;
                    } else if (v28 >= v24->f0x9a_16) {
                        v22 = 0;
                    } else {
                        v29 = ((struct s_14010e990_37 *)(*(ptr_u *)(v24->f0x70_64 + ((uint64_t)v28 << 3))));
                        if (v29 == NULL) {
                            v22 = 0;
                        } else {
                            v30 = *(uint16_u *)&local_180[6];
                            v22 = VCALL(v29, 9)(v29, v30 != 0xffff ? (uint32_t)v30 : 0);
                        }
                    }
                }
            }
        }
    }
    sub_140057c80(local_178, a3, v3->f0x8_32, 0, 0);
    v31 = *(uint128_t *)local_178;
    v32 = (uint32_t)v6;
    v33 = *(uint128_t *)&local_178[16];
    v34 = *(uint128_t *)&local_178[32];
    v35 = (uint32_t)v11;
    v36 = v_fmuladd32x4(v34, v_shuffle32x4(v6, v6, 2, 2, 6, 6), v_fmuladd32x4(v33, v_shuffle32x4(v6, v6, 1, 1, 5, 5), v_fmuladd32x4(v31, v_shuffle32x4(v32, v32, 0, 0, 0, 0), *(uint128_u *)&local_178[48])));
    v37 = (uint32_t)v16;
    *(v256_u *)&local_138[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[16] = v256(0, 0, 0, 0);
    *(uint128_t *)&local_138[96] = 0;
    *(uint32_u *)&local_138[148] = 0xffffffff;
    *(uint64_u *)&local_138[192] = 0;
    *(uint8_t *)&local_138[200] = 1;
    *(uint128_t *)local_138 = v36;
    *(uint128_t *)&local_138[32] = v_fmuladd32x4(v34, v_shuffle32x4(v11, v11, 2, 2, 6, 6), v_fmuladd32x4(v33, v_shuffle32x4(v11, v11, 1, 1, 5, 5), v_fmul32x4(v31, v_shuffle32x4(v35, v35, 0, 0, 0, 0))));
    v38 = v_fmuladd32x4(v34, v_shuffle32x4(v16, v16, 2, 2, 6, 6), v_fmuladd32x4(v33, v_shuffle32x4(v16, v16, 1, 1, 5, 5), v_fmul32x4(v31, v_shuffle32x4(v37, v37, 0, 0, 0, 0))));
    *(uint128_t *)&local_138[64] = v38;
    *(uint128_t *)&local_138[80] = v_fsub32x4(v36, v38);
    *(uint32_u *)&local_138[112] = 0x1ffff;
    v39 = a3->f0x30_8;
    v40 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v39 << 3))));
    v41 = (uint32_t)(((uint64_t)a3 - v40->f0x0_64) / v40->f0x8_32) & 0x1ffff;
    v42 = *(uint64_u *)local_180;
    *(uint32_u *)&local_138[116] = (((uint32_t)v39 & 0x1f) << 17) | v41 | ((*(uint32_u *)(v40->f0x28_64 + ((uint64_t)v41 << 2)) << 5) & 0xffc00000);
    *(uint32_u *)&local_138[120] = 0x1ffff;
    *(uint64_u *)&local_138[128] = v42;
    *(uint64_u *)&local_138[136] = v22;
    *(uint32_u *)&local_138[144] = 0;
    *(uint64_u *)&local_138[152] = 0x3f800000bf800000;
    *(uint128_t *)&local_138[160] = 0;
    *(uint32_u *)&local_138[176] = 0;
    *(uint64_u *)&local_138[180] = v3->f0x0_64;
    *(uint16_u *)&local_138[188] = 0;
    *(uint8_t *)&local_138[190] = 1;
    *(uint32_u *)&local_138[191] = 0;
    ((void (*)(FD_ANYARGS))sub_14108ad20)(local_138, 0, 1);
    return;
}

void sub_14334f880(struct s_14334f880_0 *a1)
{
    struct s_140b6c9d0_0 *v1;

    v1 = (struct s_140b6c9d0_0 *)sub_14108d5b0(a1->f0x0_32, 0);
    if (v1 == NULL) {
        return;
    }
    sub_144e90590(v1, ((struct s_1400016d0_33 *)(a1->f0x50_64)), a1->f0x58_32, 0, 0);
    sub_140b6c670(v1, ((char *)((void *)a1)) + 16);
    sub_144e90390(v1, 0xc052dea7, a1->f0x5c_32);
    sub_140b6c9d0(v1); return;
}

void sub_14334f8f0(struct s_14334f8f0_0 *a1)
{
    struct s_140b6c9d0_0 *v1;

    v1 = (struct s_140b6c9d0_0 *)sub_14108d5b0(a1->f0x0_32, 0);
    if (v1 == NULL) {
        return;
    }
    sub_144e90590(v1, ((struct s_1400016d0_33 *)(a1->f0x8_64)), a1->f0x10_32, 0, 0);
    sub_140b6c9d0(v1); return;
}

uint64_t sub_14334f940(uint64_t a1, struct s_144d9e2f0_0 *a2, struct s_14334f940_2 *a3, struct s_14334f940_3 *a4)
{
    uint64_t rax;
    uint8_t v1;
    struct s_14334f940_32 *v2;
    uint32_t v3, v4, v7, v8;
    uint64_t v5, v10, v14, v15, v16, v18, v46;
    struct s_14334f940_34 *v6;
    void *v9, *v11, *v56, *v58;
    uint128_t v12, v13, v17, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33,
        v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v47, v48, v49, v50, v51, v52, v53, v54,
        v55, v57;
    struct class_14651c7e0 *v45;
    uint8_t local_388[64];
    uint128_t local_348;
    uint128_t local_338;
    uint128_t local_328;
    uint128_t local_318;
    uint128_t local_308;
    uint128_t local_2f8;
    uint8_t local_2e8[617];

    v1 = a3 == NULL;
    v2 = (struct s_14334f940_32 *)((rax & 0xffffffffffffff00) | v1);
    if (((a4 == NULL) | v1) != 0) {
        return (uint64_t)v2;
    }
    if (a3->f0x30_8 != 3) {
        return (uint64_t)v2;
    }
    v2 = (struct s_14334f940_32 *)sub_144d9e2f0(a2, 0xab95f43a);
    if (v2 == NULL || v2->f0x4_8 != 12) {
        return (uint64_t)v2;
    }
    v3 = v2->f0x8_32;
    if (v3 == 0) {
        return (uint64_t)v2;
    }
    v2 = (struct s_14334f940_32 *)sub_144057050(v3);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return (uint64_t)v2;
    }
    v4 = a4->f0x0_32;
    v5 = (uint64_t)v4 & 0x1ffff;
    if (v5 == 0x1ffff) {
        return (uint64_t)v2;
    }
    v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
    if (v6 == NULL) {
        return (uint64_t)v2;
    }
    v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
    if (((v7 >> 17) & 0x3ff) != v4 >> 22 || (v8 = v6->f0x30_32, (v7 & v8) != v8)) {
        return (uint64_t)v2;
    }
    v9 = (void *)v6->f0x0_64;
    if (v9 == NULL) {
        return (uint64_t)v2;
    }
    v10 = (uint32_t)v5 * v6->f0x8_32;
    v11 = ((char *)((void *)a4)) + 16;
    *(v256_u *)local_388 = v256(0, 0, 0, 0);
    *(v256_u *)&local_388[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_388 = 0x3f800000;
    *(uint32_u *)&local_388[20] = 0x3f800000;
    v12 = *(uint128_t *)v11;
    *(uint32_u *)&local_388[40] = 0x3f800000;
    v13 = *(uint128_t *)(((char *)((void *)a4)) + 80);
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v12, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), v13) & v_fcmp_ole32x4(v13, v_fadd32x4(v12, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) != 0) {
        local_318 = u128(0x3f800000, 0x0);
        local_328 = *(uint128_t *)v11;
        local_338 = v_fsub32x4(v13, v12);
        v14 = (uint64_t)&local_328;
        v15 = (uint64_t)&local_338;
        v16 = (uint64_t)&local_318;
    } else {
        local_2f8 = u128(0x3f800000, 0x0);
        v17 = *(uint128_u *)(((char *)((void *)a4)) + 160) ^ u128(0x8000000080000000, 0x8000000080000000);
        local_308 = *(uint128_t *)v11;
        local_348 = v17;
        v14 = (uint64_t)&local_308;
        v15 = (uint64_t)&local_348;
        v16 = (uint64_t)&local_2f8;
    }
    sub_1410ccec0(local_388, ((void *)(v14)), ((void *)(v15)), ((void *)(v16)));
    v18 = *(uint64_u *)v2;
    v19 = v_shuffle32x4(v_fmul32x4(u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35), *(uint128_u *)(((char *)((void *)v2)) + 32)), 0, 0, 1, 2, 7);
    v20 = v_fmul32x4(v19, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
    v21 = (v20 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v22 = v_ftosi_rtz32x4(v_fadd32x4(v20, v21));
    v23 = v_sitof32x4(v22);
    v24 = v_fmuladd32x4(v23, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v23, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v19));
    v25 = v_fmul32x4(v24, v24);
    v26 = v_fmuladd32x4(v_fmul32x4(v25, v24), v_fmuladd32x4(v25, v_fmuladd32x4(v25, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v24);
    v27 = v22 & u128(0x100000001, 0x100000001);
    v28 = v_fmuladd32x4(v25, v_fmuladd32x4(v25, v_fmuladd32x4(v25, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v29 = *(uint32_u *)(((char *)((void *)v2)) + 16);
    v30 = v_select32x4(v_eq32x4(v27, 0), v26, v28);
    v31 = v_select32x4(v_sub32x4(0, v27), v26, v28);
    v32 = *(uint128_t *)local_388;
    v33 = v_select32x4(v_eq32x4(v22 & u128(0x200000002, 0x200000002), 0), v30, v30 ^ u128(0x8000000080000000, 0x8000000080000000));
    v34 = v_select32x4(v_eq32x4(v_sub32x4(v22, v_eq32x4(v21, v21)) & u128(0x200000002, 0x200000002), 0), v31, v31 ^ u128(0x8000000080000000, 0x8000000080000000));
    v35 = (uint32_t)v33;
    v36 = (uint32_t)v34;
    v37 = *(uint128_t *)&local_388[32];
    v38 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v33 ^ u128(0x8000000080000000, 0x8000000080000000), v34, 2, 6, 3, 7), 0, 0, 1, 2, 7), v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v34, v33, 2, 6, 3, 7), v_shuffle32x4(v33, v34, 1, 1, 5, 4)), v_shuffle32x4(v35, v35, 0, 0, 0, 0)));
    v39 = *(uint128_t *)&local_388[16];
    v40 = (uint32_t)v38;
    v41 = *(uint32_u *)(((char *)((void *)v2)) + 24);
    v42 = *(uint32_u *)(((char *)((void *)v2)) + 20);
    v43 = v_fmuladd32x4(v37, v_shuffle32x4(v38, v38, 2, 2, 6, 6), v_fmuladd32x4(v39, v_shuffle32x4(v38, v38, 1, 1, 5, 5), v_fmul32x4(v32, v_shuffle32x4(v40, v40, 0, 0, 0, 0))));
    v44 = v_fmuladd32x4(v37, v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_fmuladd32x4(v39, v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_fmuladd32x4(v32, v_shuffle32x4(v29, v29, 0, 0, 0, 0), *(uint128_u *)&local_388[48])));
    if (v18 != 0) {
        v45 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
        v46 = v45->vt->vf6(v45, v18, v15, v16);
        if (v46 != -1) {
            a4->f0x20_64 = v46;
        }
    }
    v47 = *(uint32_u *)(((char *)((void *)v2)) + 52);
    v48 = v_shuffle32x4(v47, v47, 0, 0, 0, 0);
    v49 = v_shuffle32x4(v_fmul32x4(v43, v43), 0, 0, 1, 2, 7);
    v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
    v51 = (uint128_t)as_u32(*(float_u *)(((char *)((void *)v2)) + 48) / (as_f32((uint32_t)v48) * *(float_u *)&g_14abbef4c));
    v52 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
    v53 = rsqrtps(v52);
    v54 = v_fmul32x4(v43, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v53, v53), v52), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v53, v53));
    v55 = (uint32_t)v54;
    v56 = ((char *)(v9)) + v10;
    v57 = v_fmuladd32x4(v_shuffle32x4(v54, v54, 2, 2, 6, 6), *(uint128_u *)(((char *)(v56)) + 96), v_fmuladd32x4(v_shuffle32x4(v54, v54, 1, 1, 5, 5), *(uint128_u *)(((char *)(v56)) + 80), v_fmul32x4(v_shuffle32x4(v55, v55, 0, 0, 0, 0), *(uint128_u *)(((char *)(v56)) + 64))));
    *(uint128_t *)&local_2e8[80] = 0;
    *(uint64_u *)&local_2e8[128] = 0xffffffff00000000;
    *(uint64_u *)&local_2e8[136] = 0xffffffff00000000;
    *(uint32_u *)&local_2e8[272] = 0;
    *(uint32_u *)&local_2e8[384] = 0;
    *(uint32_u *)&local_2e8[496] = 0;
    *(uint32_u *)&local_2e8[608] = 0;
    *(uint128_t *)local_2e8 = v44;
    *(uint128_t *)&local_2e8[16] = v44;
    v58 = ((char *)((void *)a4)) + 160;
    *(uint128_t *)&local_2e8[32] = *(uint128_t *)v58;
    *(uint128_t *)&local_2e8[48] = *(uint128_u *)v58 ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)&local_2e8[64] = v_fmul32x4(v57, v_shuffle32x4(v51, v51, 0, 0, 0, 0));
    *(uint64_u *)&local_2e8[144] = a4->f0x20_64;
    *(uint64_u *)&local_2e8[152] = a4->f0x60_64;
    *(uint64_u *)&local_2e8[112] = a4->f0x28_64;
    *(uint64_u *)&local_2e8[120] = a4->f0x68_64;
    *(uint128_t *)&local_2e8[96] = v48;
    *(uint32_u *)&local_2e8[160] = 0;
    *(uint32_u *)&local_2e8[612] = 0x1000000;
    *(uint8_t *)&local_2e8[616] = 0;
    v2 = (struct s_14334f940_32 *)sub_14540ca30(((struct s_1410261f0_2 *)(local_2e8)));
    return (uint64_t)v2;
}

void *sub_14334fe60(uint64_t a1, void *a2, uint64_t a3, struct s_14334fe60_3 *a4)
{
    uint32_t v1, v4, v7, v8, v10, v35, v36, v37, v41, v42, v46, v49, v50;
    uint64_t v2, v9, v12, v33, v38, v39;
    uint128_t v3, v5, v11, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v29, v30, v31, v32;
    int8_t v6, v47;
    struct s_14334fe60_32 *v13;
    uint8_t v14, v15, v16, v48;
    struct s_14334fe60_33 *v27;
    float v28;
    struct s_14334fe60_34 *v34;
    struct s_14334fe60_35 *v40;
    struct s_14334fe60_36 *v43;
    void *v44, *v45;
    uint32_t local_124;
    uint64_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;

    local_100 = a1;
    local_118 = (uint64_t)a4;
    local_110 = a3;
    local_108 = (uint64_t)a2;
    sub_140004b40(((struct s_140004b40_0 *)(&g_149811ac0)));
    v1 = *(uint32_u *)&g_14980fab4;
    if (v1 != 0) {
        v2 = (uint64_t)v1 << 3;
        v3 = *(uint128_t *)(((char *)((void *)a4)) + 48);
        v4 = a4->f0x10_32;
        v5 = *(uint128_t *)(((char *)((void *)a4)) + 32);
        v7 = a4->f0x100_32;
        v6 = a4->f0xfd_8;
        local_124 = v4;
        v8 = v7 & 0x1ffff;
        local_120 = v8;
        v9 = (v7 >> 17) & 0x1f;
        v10 = v7 >> 22;
        local_f0 = v9;
        local_f8 = v10;
        v11 = v_shuffle32x4(v3, v3, 1, 2, 4, 7) ^ u128(0x8000000080000000, 0x8000000080000000);
        v12 = 0;
        do {
            v13 = ((struct s_14334fe60_32 *)(*(ptr_u *)(g_14980fab8 + v12)));
            v14 = v6 < 0;
            v15 = v13->f0x8c_32;
            v16 = (v15 & 0x10) == 0;
            if (v13->f0x0_64 != a1) goto continue_b23;
            v17 = v_fsub32x4(v5, *(uint128_u *)(((char *)((void *)v13)) + 32));
            if ((uint8_t)sub_1450903f0(v13->f0x84_32) == 0 || v13->f0x60_64 != (uint64_t)a2 || v13->f0x68_64 != a3 || (((v15 & 1) == 0) & (v13->f0x70_32 == v4) & (v14 ^ v16)) != 1) goto continue_b23;
            v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            v21 = rsqrtps(v20);
            v22 = v_fmul32x4(v17, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21));
            v23 = v_fmuladd32x4(v11, v_shuffle32x4(v22, v22, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v22, v22, 1, 2, 4, 7), v_shuffle32x4(v3, v3, 2, 0, 5, 7)));
            v24 = *(uint128_t *)(((char *)((void *)v13)) + 48);
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v24)) & 7) != 0) {
                v25 = v_shuffle32x4(v_fmul32x4(v24, v23), 0, 0, 1, 2, 7);
                v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7))) > 0.0f)) goto continue_b23;
            }
            v27 = (struct s_14334fe60_33 *)v13->f0x2b0_64;
            if (v27 == NULL) {
                v28 = 0.0f;
            } else {
                v29 = v27->f0x84_32;
                v30 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
                v31 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(u128(0x3b0020083b002008, 0x3b0020083b002008), v_sitof32x4(v_shuffle32x4(v_shuffle64x2(v30 & 0x3ff000003ff, v_lshr32x4(v30, 10) & 0x3ff000003ff, 0, 2), v_lshr32x4(v30, 20) & 0x3ff000003ff, 0, 2, 4, 4)), u128(0xbf800000bf800000, 0xbf800000bf800000)), v23), 0, 0, 1, 2, 7);
                v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                v28 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7)));
            }
            if (__builtin_expect(!!(v8 == 0x1ffff), 0)) {
                v33 = 0;
            } else {
                v34 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + (v9 << 3))));
                if (v34 == NULL) {
                    v33 = 0;
                } else {
                    v35 = *(uint32_u *)(v34->f0x28_64 + ((uint64_t)v8 << 2));
                    v36 = v34->f0x30_32;
                    v33 = (((v35 & v36) ^ v36) | (((v35 >> 17) & 0x3ff) ^ v10)) != 0 ? 0 : v34->f0x8_32 * v8 + v34->f0x0_64;
                }
            }
            v37 = v13->f0x2a0_32;
            v38 = (uint64_t)v37 & 0x1ffff;
            if (__builtin_expect(!!(v38 == 0x1ffff), 0)) {
                v39 = 0;
            } else {
                v40 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v37 >> 17) & 0x1f) << 3))));
                if (v40 == NULL) {
                    v39 = 0;
                } else {
                    v41 = *(uint32_u *)(v40->f0x28_64 + (v38 << 2));
                    v42 = v40->f0x30_32;
                    v39 = (((v37 >> 22) ^ ((v41 >> 17) & 0x3ff)) | ((v41 & v42) ^ v42)) != 0 ? 0 : v40->f0x8_32 * (uint32_t)v38 + v40->f0x0_64;
                }
            }
            if (v33 == v39 && (v28 > 0.0f || v13->f0x2b8_32 < 2)) {
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149811ac0)));
                return (void *)v13;
            }
        continue_b23:
            v12 = v12 + 8;
        } while (v2 != v12);
    }
    v43 = ((struct class_14618dfd0 *)(*(ptr_u *)&g_149811ab8));
    if (__builtin_expect(!!(v43->f0x20_64 == 0), 0)) {
        v13 = NULL;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149811ac0)));
        return (void *)v13;
    }
    v13 = (struct s_14334fe60_32 *)sub_1401377e0(v43, 784);
    if (v13 == NULL) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149811ac0)));
        return (void *)v13;
    }
    *(v256_u *)(((char *)((void *)v13)) + 92) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v13)) + 72) = v256(0, 0, 0, 0);
    v44 = ((char *)((void *)v13)) + 40;
    *(v256_u *)v44 = v256(0, 0, 0, 0);
    v45 = ((char *)((void *)v13)) + 8;
    *(v256_u *)v45 = v256(0, 0, 0, 0);
    *(uint32_u *)(((char *)((void *)v13)) + 124) = 0xffffffff;
    *(uint128_t *)(((char *)((void *)v13)) + 128) = 0;
    *(uint64_u *)(((char *)((void *)v13)) + 144) = 0x3f80000000000000;
    *(uint32_u *)(((char *)((void *)v13)) + 168) = 0;
    *(uint8_t *)(((char *)((void *)v13)) + 172) = 255;
    *(uint32_u *)(((char *)((void *)v13)) + 176) = 0;
    *(uint64_u *)(((char *)((void *)v13)) + 224) = 0x3f80000000000000;
    *(uint32_u *)(((char *)((void *)v13)) + 232) = 0xffffffff;
    sub_140b6df90(((struct s_140b6df90_0 *)(((char *)((void *)v13)) + 240)));
    *(uint128_u *)(((char *)((void *)v13)) + 376) = 0;
    *(uint32_u *)(((char *)((void *)v13)) + 392) = 0;
    *(uint64_u *)(((char *)((void *)v13)) + 396) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)v13)) + 404) = 0x4040000040400000;
    *(uint8_t *)(((char *)((void *)v13)) + 412) = 255;
    *(uint64_u *)(((char *)((void *)v13)) + 416) = 0x1ffff0001ffff;
    *(uint64_u *)(((char *)((void *)v13)) + 424) = 0xffffffff00000000;
    *(uint64_u *)(((char *)((void *)v13)) + 432) = 0;
    *(uint64_u *)(((char *)((void *)v13)) + 464) = 0;
    *(uint32_u *)(((char *)((void *)v13)) + 512) = 0xffffffff;
    *(uint8_t *)(((char *)((void *)v13)) + 413) = (*(uint8_t *)(((char *)((void *)v13)) + 413) & 0x18) | 4;
    v13->f0x2a0_32 = 0x1ffff;
    *(uint128_u *)(((char *)((void *)v13)) + 680) = 0;
    v13->f0x2b8_32 = 0;
    *(uint32_u *)(((char *)((void *)v13)) + 720) = 0;
    *(uint128_t *)(((char *)((void *)v13)) + 704) = 0;
    *(v256_u *)(((char *)((void *)v13)) + 736) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v13)) + 752) = v256(0, 0, 0, 0);
    v46 = a4->f0x10_32;
    v13->f0x0_64 = a1;
    v13->f0x60_64 = (uint64_t)a2;
    v13->f0x68_64 = a3;
    v13->f0x70_32 = v46;
    *(uint64_u *)(((char *)((void *)v13)) + 128) = 0x100000000;
    v13->f0x8c_32 = 0;
    *(uint64_u *)(((char *)((void *)v13)) + 116) = 0;
    *(v256_u *)v44 = v256(0, 0, 0, 0);
    *(v256_u *)v45 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v13)) + 64) = v256(0, 0, 0, 0);
    v13->f0x2a0_32 = a4->f0x100_32;
    v47 = a4->f0xfd_8;
    if (v47 > -1) {
        v48 = v47;
        v49 = 32;
    } else {
        v13->f0x8c_32 = 16;
        v48 = a4->f0xfd_8;
        v49 = 48;
    }
    if ((v48 & 0x40) != 0) {
        v13->f0x8c_32 = v49;
    }
    v50 = *(uint32_u *)&g_14980fab4;
    *(uint32_u *)&g_14980fab4 = v50 + 1;
    *(ptr_u *)(g_14980fab8 + ((uint64_t)v50 << 3)) = v13;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149811ac0)));
    return (void *)v13;
}

int8_t sub_143350470(struct s_143350470_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v5, v12, v13;
    uint128_t v2, v4, v7, v8, v9, v15, v16, v17, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29;
    uint8_t v3;
    uint64_t v6;
    float v10;
    struct s_143350470_32 *v11;
    void *v14, *v18;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = *(uint128_t *)(((char *)((void *)a1)) + 32);
        v3 = 1;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v2, 0)) & 7) == 0) {
            return v3;
        }
        v4 = *(uint128_t *)a2;
        v5 = a1->f0x2a0_32;
        v6 = (uint64_t)v5 & 0x1ffff;
        v7 = v_fsub32x4(v2, v4);
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
        if (__builtin_expect(!!(v6 != 0x1ffff), 0)) {
            v11 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
            if (v11 != NULL) {
                v12 = *(uint32_u *)(v11->f0x28_64 + (v6 << 2));
                if (((v12 >> 17) & 0x3ff) == v5 >> 22 && (v13 = v11->f0x30_32, (v12 & v13) == v13)) {
                    v14 = (void *)v11->f0x0_64;
                    if (v14 != NULL) {
                        v15 = a1->f0x2e0_32;
                        v16 = a1->f0x2e4_32;
                        v17 = a1->f0x2e8_32;
                        v18 = ((char *)(v14)) + (uint32_t)v6 * v11->f0x8_32;
                        v19 = *(uint128_t *)(((char *)(v18)) + 112);
                        v20 = v_fmuladd32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), *(uint128_u *)(((char *)(v18)) + 96), v_fmuladd32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), *(uint128_u *)(((char *)(v18)) + 80), v_fmuladd32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), *(uint128_u *)(((char *)(v18)) + 64), v19)));
                        v21 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                        v22 = v_shuffle32x4(v20, v19, 0, 1, 2, 7);
                        v23 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v21), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v21, v21), v22));
                        v24 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v23));
                        v25 = v_shuffle32x4(v_shuffle32x4(v20, v_fmuladd32x4(v_fneg32x4(v23), u128(0x4200000042000000, 0x4200000042000000), v22), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v19), 0, 1, 2, 7);
                        v26 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v25, v25, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v27 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v26, v26, 1, 3), 0x4200000042000000, v25), v4);
                        v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
                        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                        v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7)));
                    }
                }
            }
        }
        if (__builtin_expect(!!(!(0.010000001f > v10)), 1)) {
            if (!(v10 > 100.0f)) {
                return v3;
            }
            v1 = 2;
        } else {
            v1 = 1;
        }
    }
    *(uint32_u *)a3 = v1;
    return 0;
}

void sub_143350630(struct s_143350630_0 *a1, struct s_143350630_1 *a2)
{
    struct s_143350630_32 *v1;
    struct s_143350630_33 *v2;
    int16_t v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v27, v28, v29, v30, v31, v32, v33, v34,
        v35, v36, v37, v38, v39;
    uint64_t v15, v16, v17, v19, v25;
    uint32_t v18, v26, v45;
    struct s_143350630_36 *v20;
    struct s_143350630_38 *v21;
    int16_t v22, v23;
    struct s_143350630_39 *v24;
    struct s_143350630_41 *v40;
    struct s_140004b40_0 *v41;
    struct s_143350630_42 *v42;
    uint8_t v43;
    struct s_143350630_43 *v44;
    v256_t v46;
    uint64_t local_130;
    uint8_t local_128[80];

    if (!(((uint32_t)28 >> (a1->f0x30_32 & 0x1f)) & 1)) {
        return;
    }
    v1 = (struct s_143350630_32 *)sub_144e258f0(a1);
    if ((uint8_t)sub_1413db370(a1) == 0) {
        return;
    }
    v2 = (struct s_143350630_33 *)a1->f0x28_64;
    if (__builtin_expect(!!(v2 == NULL || v1 == NULL), 0)) {
        return;
    }
    if (v2->f0x8_64 == 0) {
        return;
    }
    v3 = *(uint16_u *)(v1->f0x1a8_64 + 52);
    if (v3 < 1) {
        return;
    }
    v4 = *(uint128_t *)&a2->f0xd0_32;
    v5 = *(uint128_t *)(((char *)((void *)a2)) + 32);
    v6 = *(uint128_t *)(((char *)((void *)a2)) + 48);
    v7 = a2->f0xd0_32;
    v8 = *(uint128_t *)(((char *)((void *)a2)) + 64);
    v9 = v_fmul32x4(v_fsub32x4(v4, v4), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v10 = (uint32_t)v9;
    v11 = a2->f0xd4_32;
    v12 = v_fmuladd32x4(v8, v_shuffle32x4(v9, v9, 2, 2, 6, 6), v_fmuladd32x4(v6, v_shuffle32x4(v9, v9, 1, 1, 5, 5), v_fmuladd32x4(v5, v_shuffle32x4(v10, v10, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a2)) + 16))));
    v13 = a2->f0xd8_32;
    v14 = v_fmuladd32x4(v8 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmuladd32x4(v6 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), v5 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))));
    v15 = 0;
    v16 = 8;
    do {
        if ((uint8_t)sub_140f82610(a1->f0x9c_32, (uint16_t)v15) == 0) goto continue_b24;
        v17 = ((uint64_t)(sub_140cdbe10(a1, (uint16_t)v15)));
        if (v17 == 0) goto continue_b24;
        sub_144e25b10(v1, ((struct s_1402c5990_0 *)(local_128)), (uint16_t)v15);
        v18 = *(uint32_u *)local_128;
        v19 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v18 << 4);
        if (*(uint16_u *)(v19 + 8) != (uint16_t)(v18 >> 16)) goto continue_b24;
        v20 = ((struct s_143350630_36 *)(*(ptr_u *)v19));
        if (v20 == NULL) goto continue_b24;
        v21 = ((struct s_140039400_35 *)(*(ptr_u *)(v20->f0x8_64 + 32)));
        if (v21 == NULL) goto continue_b24;
        if (v21->f0x10_8 == 6) {
            v22 = *(uint16_u *)&local_128[4];
            if (v22 != 0xfffe) {
                v23 = (uint16_t)sub_1403dc2f0(v20, v22);
                if (v23 == 0xffff || v23 >= v21->f0x9a_16) goto continue_b24;
                v21 = ((struct s_140039400_35 *)(*(ptr_u *)(v21->f0x70_64 + ((uint64_t)v23 << 3))));
                if (v21 == NULL) goto continue_b24;
            }
        }
        v24 = (struct s_143350630_39 *)sub_144e258f0(a1);
        v25 = sub_14010a630(v24, *(uint32_u *)(*(uint64_u *)(v24->f0x1a8_64 + 32) + v16));
        if (a2->f0x116_8 == 1) {
            v26 = a2->f0xe0_32;
            if (v26 != -1 && (uint32_t)v25 != v26) goto continue_b24;
        }
        VCALL(a1, 29)(a1, (uint32_t)v25, local_128);
        v27 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)(((char *)((void *)a2)) + 128), *(uint128_u *)(v17 + 720)), 0, 0, 1, 2, 7);
        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7))) > 0.7f)) goto continue_b24;
        v29 = *(uint128_t *)(((char *)((void *)v21)) + 32);
        v30 = *(uint128_t *)(((char *)((void *)v21)) + 48);
        v31 = *(uint128_t *)local_128;
        v32 = *(uint128_t *)&local_128[16];
        v33 = *(uint128_t *)&local_128[32];
        v34 = v_fmul32x4(v_fadd32x4(v30, v29), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v35 = v_fmul32x4(v_fsub32x4(v29, v30), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v36 = (uint32_t)v34;
        v37 = v_fmuladd32x4(v33, v_shuffle32x4(v34, v34, 2, 2, 6, 6), v_fmuladd32x4(v32, v_shuffle32x4(v34, v34, 1, 1, 5, 5), v_fmuladd32x4(v31, v_shuffle32x4(v36, v36, 0, 0, 0, 0), *(uint128_u *)&local_128[48])));
        v38 = (uint32_t)v35;
        v39 = v_fmuladd32x4(v33 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v35, v35, 2, 2, 6, 6), v_fmuladd32x4(v32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v35, v35, 1, 1, 5, 5), v_fmul32x4(v31 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v38, v38, 0, 0, 0, 0))));
        if (((uint8_t)movemask32x4(v_fcmp_ole32x4(v_fsub32x4(v37, v39), v_fadd32x4(v14, v12)) & v_fcmp_ole32x4(v_fsub32x4(v12, v14), v_fadd32x4(v37, v39))) & 7) != 7) goto continue_b24;
        v40 = (struct s_143350630_41 *)sub_140d6a590(&g_14909a340);
        if (v40 == NULL) break;
        v40->f0x8_32 = 0x1ffff;
        v40->f0x10_64 = 0;
        v40->f0x18_8 = 0;
        *(uint64_u *)(((char *)((void *)v40)) + 96) = 0xfffffffffffcffff;
        *(uint64_u *)(((char *)((void *)v40)) + 104) = 0xffffffff;
        v40->f0x70_64 = 0;
        v40->f0x78_8 = 255;
        v40->f0x7c_64 = 0;
        v40->f0x88_64 = 0;
        v40->f0x90_64 = 0;
        v40->f0x98_32 = 0;
        v40->f0xa0_64 = 0;
        *(v256_u *)(((char *)((void *)v40)) + 264) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v40)) + 168) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v40)) + 200) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v40)) + 232) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v40)) + 276) = v256(0, 0, 0, 0);
        v41 = (struct s_140004b40_0 *)a2->f0x1a0_64;
        local_130 = (uint64_t)v41;
        sub_140004b40(v41);
        v42 = (struct s_143350630_42 *)a2->f0x180_64;
        v40->f0x0_64 = v42->f0x0_64;
        *(ptr_u *)&local_128[72] = v40;
        v42->f0x0_64 = (uint64_t)v40;
        v42->f0x8_64 = v42->f0x8_64 + 1;
        sub_144d9dab0(((struct s_140004b40_0 *)(local_130)));
        v43 = a1->f0x30_8;
        v44 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v43 << 3))));
        v45 = (uint32_t)(((uint64_t)a1 - v44->f0x0_64) / v44->f0x8_32) & 0x1ffff;
        v40->f0x8_32 = (((uint32_t)v43 & 0x1f) << 17) | v45 | ((*(uint32_u *)(v44->f0x28_64 + ((uint64_t)v45 << 2)) << 5) & 0xffc00000);
        v46 = *(v256_u *)(v17 + 240);
        *(v256_u *)(((char *)((void *)v40)) + 64) = *(v256_u *)(v17 + 272);
        *(v256_u *)(((char *)((void *)v40)) + 32) = v46;
        v40->f0x18_8 = 6;
        v40->f0x10_64 = v17;
        v40->f0x64_32 = a2->f0xe0_32;
        v40->f0x6c_32 = 0;
        v40->f0x7c_32 = 1;
    continue_b24:
        v15 = v15 + 1;
        v16 = v16 + 112;
    } while ((uint64_t)v3 != v15);
    return;
}

int8_t sub_143350b30(uint32_t a1, uint32_t a2, uint8_t a3, uint8_t a4, uint64_t a5)
{
    uint64_t v1;

    v1 = a5;
    *(uint8_t *)v1 = 0;
    if (__builtin_expect(!!(a1 != 0x40dca43c), 0)) {
        if (((a2 != 0x40dca43c) | a3) == 0) {
            *(uint8_t *)v1 = 1;
            return 1;
        }
        if (a1 == 0x85be39be) {
            if ((a3 & ((a2 != 0x5fbd8e4d) | a4)) == 0) {
                return (v1 & 0xffffffffffffff00) | 1;
            }
            return 0;
        }
        v1 = (v1 & 0xffffffffffffff00) | 1;
        if (__builtin_expect(!!(((a2 != 0x85be39be) | a3) == 0), 1)) {
            return v1;
        }
        if (a1 == 0x5fbd8e4d) {
            if (a4 == 0) {
                return v1;
            }
            return 0;
        }
    } else if (a3 == 0) {
        *(uint8_t *)v1 = 1;
        return 1;
    }
    if (((a2 != 0x5fbd8e4d) | a4) != 0) {
        return 0;
    }
    return (v1 & 0xffffffffffffff00) | 1;
}

int32_t sub_143350bb0(struct s_143350bb0_0 *a1, struct s_143350bb0_1 *a2, uint64_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint8_t a9, uint64_t a10, uint64_t a11, uint32_t a12)
{
    struct s_143350bb0_32 *v1;
    uint32_t v2, v21, v30, v54, v59, v62, v66, v74, v168, v170;
    uint64_t v3, v5, v6, v51, v65, v158, v159, v187;
    void *v4, *v8, *v9, *v10, *v11, *v57, *v58, *v68, *v69, *v73, *v79, *v80, *v156, *v161, *v167, *v185,
        *v190;
    int8_t v7, v56, v60, v61, v63, v64;
    uint128_t v12, v13, v14, v15, v24, v25, v26, v27, v28, v29, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v67, v70, v71, v72, v76, v77, v78, v81,
        v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100,
        v101, v102, v103, v105, v106, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118,
        v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134,
        v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150,
        v151, v152, v153, v154, v155, v157, v162, v163, v164, v165, v166, v171, v172, v173, v174, v175,
        v176, v177, v178, v179, v180, v181, v182, v183, v184, v186, v191, v192, v193, v194, v195;
    struct s_143350bb0_40 *v16;
    struct s_144eeb6b0_0 *v17;
    int16_t v18;
    struct s_144e51960_0 *v19, *v20;
    struct s_143350bb0_42 *v22;
    struct s_143350bb0_43 *v23;
    struct s_1400746e0_0 *v31;
    struct s_143350bb0_45 *v52;
    struct s_143350bb0_46 *v53;
    int32_t v55, v160, v189;
    struct s_143350bb0_33 *v75;
    v256_t v104, v107;
    struct s_143350bb0_36 *v169;
    struct s_143350bb0_38 *v188;
    uint8_t local_264[28];
    uint8_t local_248[240];
    uint8_t local_158[48];
    uint8_t local_128[64];

    v1 = (struct s_143350bb0_32 *)a7;
    v2 = v1->f0x54_32;
    if (__builtin_expect(!!((uint8_t)sub_1455c1810(a4, ((void *)(a5)), v2) == 0), 1)) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v4 = (void *)a11;
    v5 = a10;
    v6 = VCALL(v1, 13)(v1, __noarg, v2);
    v7 = a2->f0x115_8;
    *(uint64_u *)&local_264[4] = a3;
    if (v7 == 0) {
        v8 = v4;
        v9 = (void *)(v5 + 32);
        v10 = (void *)(v5 + 48);
        v11 = (void *)(v5 + 64);
    } else {
        v8 = ((char *)((void *)a2)) + 144;
        v9 = ((char *)((void *)a2)) + 160;
        v10 = ((char *)((void *)a2)) + 176;
        v11 = ((char *)((void *)a2)) + 192;
    }
    v12 = *(uint128_t *)v8;
    v13 = *(uint128_t *)v9;
    v14 = *(uint128_t *)v10;
    v15 = *(uint128_t *)v11;
    *(uint32_u *)local_264 = 0x3fffff;
    if ((uint32_t)v6 > 9) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    switch ((uint64_t)(uint32_t)v6) {
    case 0:
        v16 = (struct s_143350bb0_40 *)sub_144f56fa0(((struct s_14004cb50_0 *)(*(uint64_u *)(*(uint64_u *)&local_264[4] + 16))), v1->f0x48_32, v1->f0x4c_32, local_264);
        if (v16 == NULL) {
            v3 = 0;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        }
        v17 = ((struct s_140007c20_0 *)(*(ptr_u *)(sub_144e258f0(a1) + 368)));
        v18 = v16->f0xd8_16;
        v19 = (struct s_144e51960_0 *)v16->f0x18_64;
        *(uint64_u *)&local_264[12] = 0;
        v20 = (struct s_144e51960_0 *)(v18 != 0xffff ? (uint64_t)v18 * 272 + (uint64_t)v19 : 0);
        if (v17 == NULL) {
            *(uint64_u *)&local_264[20] = 0;
        } else {
            *(uint64_u *)&local_264[20] = ((uint64_t)v17 & 0xffffffffffffff00) | ((v20 != NULL) & (uint8_t)sub_144eeb6b0(v17));
        }
        v21 = a1->f0x9c_32;
        *(uint32_u *)&local_264[4] = a12;
        v22 = (struct s_143350bb0_42 *)sub_144e34680(v21);
        if (v22 != NULL) {
            v23 = (struct s_143350bb0_43 *)v22->f0x10_64;
            if (v23 != NULL) {
                *(uint64_u *)&local_264[12] = *(uint32_u *)(*(uint64_u *)(v23->f0x10_64 + ((uint64_t)v1->f0x54_32 << 3)) + 112);
            }
        }
        if (a12 == -1) {
            *(uint32_u *)&local_264[4] = a2->f0xe0_32;
        }
        if (__builtin_expect(!!(*(uint32_u *)&local_264[12] == 0), 0)) {
            v24 = *(uint128_t *)v4;
            v25 = *(uint128_t *)v5;
            v26 = *(uint128_t *)(v5 + 16);
            v27 = *(uint128_t *)(v5 + 32);
            v28 = *(uint128_t *)(v5 + 48);
            v29 = *(uint128_t *)(v5 + 64);
            v30 = 0xffffffff;
        } else {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 81))(a1)   == 0) {
                v30 = 0xffffffff;
            } else {
                v31 = (struct s_1400746e0_0 *)VCALL(a1, 21)(a1);
                sub_14006e840(v31, ((struct s_14002cac0_1 *)(local_248)), *(uint64_u *)&local_264[12]);
                if (*(uint8_t *)local_248 == 0) {
                    v30 = 0xffffffff;
                } else {
                    v30 = *(uint32_u *)&local_248[4];
                }
            }
            VCALL(a1, 27)(a1, v30, local_248);
            v32 = v_fsub32x4(v12, *(uint128_u *)&local_248[48]);
            v33 = *(uint128_t *)local_248;
            v34 = *(uint128_t *)&local_248[32];
            v35 = *(uint128_t *)&local_248[16];
            v36 = v_shuffle32x4(v33, v34, 0, 4, 1, 5);
            v37 = v_shuffle32x4(v35, 0, 0, 4, 1, 5);
            v38 = v_shuffle32x4(v_shuffle32x4(v33, v34, 2, 6, 3, 7), v_shuffle32x4(v35, 0, 2, 6, 3, 7), 0, 4, 1, 5);
            v39 = v_shuffle32x4(v36, v37, 0, 4, 1, 5);
            v40 = v_shuffle32x4(v36, v37, 2, 6, 3, 7);
            v41 = (uint32_t)v32;
            v42 = v_fmuladd32x4(v38, v_shuffle32x4(v32, v32, 2, 2, 6, 6), v_fmuladd32x4(v40, v_shuffle32x4(v32, v32, 1, 1, 5, 5), v_fmul32x4(v39, v_shuffle32x4(v41, v41, 0, 0, 0, 0))));
            v43 = (uint32_t)v13;
            v44 = (uint32_t)v14;
            v45 = (uint32_t)v15;
            v46 = *(uint128_t *)(((char *)((void *)a2)) + 208);
            v47 = v_shuffle32x4(v_fmul32x4(v46, v46), 0, 0, 1, 2, 7);
            v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
            v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
            v50 = rsqrtps(v49);
            v19 = (struct s_144e51960_0 *)v16->f0x18_64;
            v24 = v_shuffle32x4(v42, v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v49) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v50, v50), v49), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v50, v50), v49), 0, 1, 2, 7);
            v25 = v_fsub32x4(v42, v46);
            v26 = v_fadd32x4(v42, v46);
            v27 = v_fmuladd32x4(v38, v_shuffle32x4(v13, v13, 2, 2, 6, 6), v_fmuladd32x4(v40, v_shuffle32x4(v13, v13, 1, 1, 5, 5), v_fmul32x4(v39, v_shuffle32x4(v43, v43, 0, 0, 0, 0))));
            v28 = v_fmuladd32x4(v38, v_shuffle32x4(v14, v14, 2, 2, 6, 6), v_fmuladd32x4(v40, v_shuffle32x4(v14, v14, 1, 1, 5, 5), v_fmul32x4(v39, v_shuffle32x4(v44, v44, 0, 0, 0, 0))));
            v29 = v_fmuladd32x4(v38, v_shuffle32x4(v15, v15, 2, 2, 6, 6), v_fmuladd32x4(v40, v_shuffle32x4(v15, v15, 1, 1, 5, 5), v_fmul32x4(v39, v_shuffle32x4(v45, v45, 0, 0, 0, 0))));
        }
        if ((uint8_t)sub_144e51960(v19) == 0) {
            v3 = 0;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        }
        v51 = *(uint64_u *)&local_264[20];
        v52 = (struct s_143350bb0_45 *)a8;
        v53 = (struct s_143350bb0_46 *)a6;
        v54 = v51 << 1;
        v55 = v52->f0x28b0_32;
        v56 = ((*(uint32_u *)&local_264[12] != 0) << 2) | (uint8_t)v54;
        v57 = ((char *)((void *)v52)) + (int64_t)v55 * 160;
        v58 = ((char *)(v57)) + 320;
        *(uint64_u *)(((char *)(v57)) + 176) = (uint8_t)v51 != 0 ? (uint64_t)v20 : (uint64_t)v19;
        *(uint32_u *)(((char *)(v57)) + 188) = v1->f0x4c_32;
        *(uint32_u *)(((char *)(v57)) + 192) = v53->f0x0_32;
        v59 = *(uint32_u *)&local_264[4];
        *(uint8_t *)(((char *)(v57)) + 196) = 4;
        *(uint128_t *)(((char *)(v57)) + 288) = v24;
        *(uint128_t *)(((char *)(v57)) + 208) = v25;
        *(uint128_t *)(((char *)(v57)) + 224) = v26;
        *(uint128_t *)(((char *)(v57)) + 240) = v27;
        *(uint128_t *)(((char *)(v57)) + 256) = v28;
        *(uint128_t *)(((char *)(v57)) + 272) = v29;
        *(uint32_u *)(((char *)(v57)) + 200) = v59;
        *(uint32_u *)(((char *)(v57)) + 204) = v30;
        v60 = v56 | (*(uint8_t *)v58 & 0xf9);
        *(uint8_t *)v58 = v60;
        if (v53->f0x4_32 != 0xd418625e) {
            v61 = 0;
        } else {
            v61 = (v1->f0x54_32 == 0) << 3;
        }
        *(uint8_t *)v58 = (v60 & 0xf7) | v61;
        *(uint32_u *)(a8 + 0x28b0) = v55 + 1;
        v3 = ((uint64_t)v20 & 0xffffffffffffff00) | 1;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    case 1: case 2: case 3: case 5: case 6:
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    case 4: case 7: case 8:
        v62 = (v5 & 0xffffffffffffff00) | v1->f0x5d_8;
        v63 = a9;
        v64 = v63;
        v65 = sub_1408726b0(v62);
        if (v63 == 0) {
            if ((uint8_t)v65 == 0) break;
        } else if ((uint8_t)v65 != 0) break;
        if ((uint8_t)sub_1404e3730(v62) == 0) {
            v3 = 0;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        }
        v66 = ((uint32_t (*)(FD_ANYARGS))VCALL(v1, 11))(v1, v10, v11, v8);
        *(uint32_u *)&local_264[12] = v66;
        if (v66 == 0) {
            v3 = 0;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        }
        v67 = (uint32_t)v12;
        v68 = ((char *)((void *)a1)) + 64;
        *(ptr_u *)&local_264[20] = v68;
        v69 = (void *)a8;
        *(uint128_t *)&local_248[208] = v_shuffle32x4(v12, v12, 1, 1, 5, 5);
        *(uint128_t *)&local_248[192] = v_shuffle32x4(v12, v12, 2, 2, 6, 6);
        v70 = (uint32_t)v13;
        *(uint128_t *)&local_248[224] = v_shuffle32x4(v67, v67, 0, 0, 0, 0);
        *(uint128_t *)&local_248[176] = v_shuffle32x4(v70, v70, 0, 0, 0, 0);
        *(uint128_t *)&local_248[160] = v_shuffle32x4(v13, v13, 1, 1, 5, 5);
        v71 = (uint32_t)v14;
        *(uint128_t *)&local_248[144] = v_shuffle32x4(v13, v13, 2, 2, 6, 6);
        *(uint128_t *)&local_248[128] = v_shuffle32x4(v71, v71, 0, 0, 0, 0);
        *(uint128_t *)&local_248[112] = v_shuffle32x4(v14, v14, 1, 1, 5, 5);
        *(uint128_t *)&local_248[96] = v_shuffle32x4(v14, v14, 2, 2, 6, 6);
        v72 = (uint32_t)v15;
        v73 = ((char *)(v69)) + 176;
        *(uint128_t *)&local_248[80] = v_shuffle32x4(v72, v72, 0, 0, 0, 0);
        *(uint128_t *)&local_248[64] = v_shuffle32x4(v15, v15, 1, 1, 5, 5);
        v74 = 0;
        v3 = 0;
        do {
            v75 = (struct s_143350bb0_33 *)VCALL(v1, 9)(v1, v74);
            if (v75 != NULL && v75->f0x38_32 != -1) {
                v76 = *(uint128_t *)(((char *)((void *)a1)) + 80);
                v77 = *(uint128_t *)(((char *)((void *)a1)) + 96);
                v78 = *(uint128_t *)(((char *)((void *)a1)) + 112);
                v79 = (void *)v75->f0x48_64;
                v80 = *(ptr_u *)&local_264[20];
                v81 = v_fadd32x4(v_shuffle32x4(v76, v_shuffle32x4(v77, v76, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v82 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v78, v78, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v83 = v_fmul32x4(v81, *(uint128_u *)v68);
                v84 = v_fmul32x4(v81, v76);
                v85 = v_fmul32x4(v81, v77);
                v86 = v_fmuladd32x4(v85, *(uint128_u *)&local_248[144], v_fmuladd32x4(v84, *(uint128_u *)&local_248[160], v_fmul32x4(v83, *(uint128_u *)&local_248[176])));
                v87 = v_fmuladd32x4(v85, *(uint128_u *)&local_248[192], v_fmuladd32x4(v84, *(uint128_u *)&local_248[208], v_fmuladd32x4(v83, *(uint128_u *)&local_248[224], v_fmuladd32x4(v_shuffle64x2(v82, v82, 1, 3), 0x4200000042000000, v78))));
                v88 = v_shuffle32x4(v_fmul32x4(v86, v86), 0, 0, 1, 2, 7);
                v89 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
                v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
                v91 = rsqrtps(v90);
                v92 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v91, v91), v90), u128(0x3f0000003f000000, 0x3f0000003f000000)), v91, v91), v86);
                v93 = v_fmuladd32x4(v85, *(uint128_u *)&local_248[96], v_fmuladd32x4(v84, *(uint128_u *)&local_248[112], v_fmul32x4(v83, *(uint128_u *)&local_248[128])));
                v94 = v_fmuladd32x4(v_shuffle32x4(v15, v15, 2, 2, 6, 6), v85, v_fmuladd32x4(v84, *(uint128_u *)&local_248[64], v_fmul32x4(v83, *(uint128_u *)&local_248[80])));
                v95 = v_shuffle32x4(v_fmul32x4(v93, v93), 0, 0, 1, 2, 7);
                v96 = v_shuffle32x4(v_fmul32x4(v94, v94), 0, 0, 1, 2, 7);
                v97 = v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7));
                v98 = v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7));
                v99 = v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7));
                v100 = v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7));
                v101 = rsqrtps(v99);
                v102 = rsqrtps(v100);
                v103 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v101, v101), v99), u128(0x3f0000003f000000, 0x3f0000003f000000)), v101, v101), v93);
                v104 = *(v256_u *)(((char *)(v80)) + 32);
                v105 = *(uint128_t *)(((char *)(v79)) + 32);
                v106 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v102, v102), v100), u128(0x3f0000003f000000, 0x3f0000003f000000)), v102, v102), v94);
                v107 = *(v256_u *)v80;
                *(v256_u *)local_158 = *(v256_u *)v79;
                *(v256_u *)&local_128[32] = v104;
                *(uint128_t *)&local_158[32] = v105;
                *(v256_u *)local_128 = v107;
                sub_140134970(local_248, ((struct s_140134970_1 *)(local_158)), local_128);
                v108 = *(uint128_t *)local_248;
                v109 = *(uint128_t *)&local_248[16];
                v110 = *(uint128_t *)&local_248[32];
                v111 = v_shuffle32x4(v108, v108, 1, 2, 4, 7);
                v112 = v_shuffle32x4(v109, v109, 2, 0, 5, 7);
                v113 = v_shuffle32x4(v108, v108, 2, 0, 5, 7);
                v114 = v_shuffle32x4(v109, v109, 1, 2, 4, 7);
                v115 = v_shuffle32x4(v110, v110, 2, 0, 5, 7);
                v116 = v_shuffle32x4(v110, v110, 1, 2, 4, 7);
                v117 = v_fmuladd32x4(v_fneg32x4(v114), v113, v_fmul32x4(v111, v112));
                v118 = v_fmuladd32x4(v_fneg32x4(v111), v115, v_fmul32x4(v116, v113));
                v119 = v_fmuladd32x4(v_fneg32x4(v116), v112, v_fmul32x4(v115, v114));
                v120 = *(uint32_u *)&local_248[56];
                v121 = v_shuffle32x4(v_fmul32x4(v117, v110), 0, 0, 1, 2, 7);
                v122 = v_shuffle32x4(v118, 0, 0, 4, 1, 5);
                v123 = v_fadd32x4(v_shuffle32x4(v121, v121, 0, 2, 4, 6), v_shuffle32x4(v121, v121, 1, 3, 5, 7));
                v124 = v_fadd32x4(v_shuffle32x4(v123, v123, 0, 2, 4, 6), v_shuffle32x4(v123, v123, 1, 3, 5, 7));
                v125 = rcpps(v124);
                v126 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v125, v124, u128(0xbf800000bf800000, 0xbf800000bf800000))), v125, v125);
                v127 = v_shuffle32x4(v119, v117, 0, 4, 1, 5);
                v128 = *(uint32_u *)&local_248[52];
                v129 = v_shuffle32x4(v_shuffle32x4(v119, v117, 2, 6, 3, 7), v_shuffle32x4(v118, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                v130 = v_shuffle32x4(v127, v122, 0, 4, 1, 5);
                v131 = v_shuffle32x4(v127, v122, 2, 6, 3, 7);
                v132 = *(uint32_u *)&local_248[48];
                v133 = v_fmul32x4(v130, v126);
                v134 = v_fmul32x4(v131, v126);
                v135 = v_fmul32x4(v129, v126);
                v136 = (uint32_t)v87;
                v137 = (uint32_t)v92;
                v138 = v_fmuladd32x4(v135, v_shuffle32x4(v87, v87, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v134), v_shuffle32x4(v87, v87, 1, 1, 5, 5), v_fmuladd32x4(v_fneg32x4(v133), v_shuffle32x4(v136, v136, 0, 0, 0, 0), v_fmul32x4(v_fmuladd32x4(v129, v_shuffle32x4(v120, v120, 0, 0, 0, 0), v_fmuladd32x4(v131, v_shuffle32x4(v128, v128, 0, 0, 0, 0), v_fmul32x4(v130, v_shuffle32x4(v132, v132, 0, 0, 0, 0)))), v126)))));
                v139 = v_fmuladd32x4(v135, v_shuffle32x4(v92, v92, 2, 2, 6, 6), v_fmuladd32x4(v134, v_shuffle32x4(v92, v92, 1, 1, 5, 5), v_fmul32x4(v133, v_shuffle32x4(v137, v137, 0, 0, 0, 0))));
                v140 = v_shuffle32x4(v_fmul32x4(v139, v139), 0, 0, 1, 2, 7);
                v141 = v_fadd32x4(v_shuffle32x4(v140, v140, 0, 2, 4, 6), v_shuffle32x4(v140, v140, 1, 3, 5, 7));
                v142 = v_fadd32x4(v_shuffle32x4(v141, v141, 0, 2, 4, 6), v_shuffle32x4(v141, v141, 1, 3, 5, 7));
                v143 = rsqrtps(v142);
                v144 = (uint32_t)v103;
                v145 = v_fmuladd32x4(v135, v_shuffle32x4(v103, v103, 2, 2, 6, 6), v_fmuladd32x4(v134, v_shuffle32x4(v103, v103, 1, 1, 5, 5), v_fmul32x4(v133, v_shuffle32x4(v144, v144, 0, 0, 0, 0))));
                v146 = v_shuffle32x4(v_fmul32x4(v145, v145), 0, 0, 1, 2, 7);
                v147 = v_fadd32x4(v_shuffle32x4(v146, v146, 0, 2, 4, 6), v_shuffle32x4(v146, v146, 1, 3, 5, 7));
                v148 = v_fadd32x4(v_shuffle32x4(v147, v147, 0, 2, 4, 6), v_shuffle32x4(v147, v147, 1, 3, 5, 7));
                v149 = rsqrtps(v148);
                v150 = (uint32_t)v106;
                v151 = v_fmuladd32x4(v135, v_shuffle32x4(v106, v106, 2, 2, 6, 6), v_fmuladd32x4(v134, v_shuffle32x4(v106, v106, 1, 1, 5, 5), v_fmul32x4(v133, v_shuffle32x4(v150, v150, 0, 0, 0, 0))));
                v152 = v_shuffle32x4(v_fmul32x4(v151, v151), 0, 0, 1, 2, 7);
                v153 = v_fadd32x4(v_shuffle32x4(v152, v152, 0, 2, 4, 6), v_shuffle32x4(v152, v152, 1, 3, 5, 7));
                v154 = v_fadd32x4(v_shuffle32x4(v153, v153, 0, 2, 4, 6), v_shuffle32x4(v153, v153, 1, 3, 5, 7));
                v155 = rsqrtps(v154);
                v156 = ((char *)((void *)a2)) + 208;
                v157 = *(uint128_t *)v156;
                v158 = sub_145387fb0(((struct s_14004cb50_0 *)(*(uint64_u *)(*(uint64_u *)&local_264[4] + 16))), v1->f0x48_32, v1->f0x4c_32, local_264);
                v159 = a8 + 0x28b0;
                v160 = *(uint32_u *)v159;
                v161 = ((char *)(v73)) + (int64_t)v160 * 160;
                *(uint64_u *)v161 = v158;
                *(uint8_t *)(((char *)(v161)) + 8) = v64;
                *(uint32_u *)(((char *)(v161)) + 12) = v1->f0x4c_32;
                *(uint32_u *)(((char *)(v161)) + 16) = *(uint32_u *)a6;
                *(uint8_t *)(((char *)(v161)) + 20) = 3;
                v162 = *(uint128_t *)v156;
                v163 = v_shuffle32x4(v_fmul32x4(v162, v162), 0, 0, 1, 2, 7);
                v164 = v_fadd32x4(v_shuffle32x4(v163, v163, 0, 2, 4, 6), v_shuffle32x4(v163, v163, 1, 3, 5, 7));
                v165 = v_fadd32x4(v_shuffle32x4(v164, v164, 0, 2, 4, 6), v_shuffle32x4(v164, v164, 1, 3, 5, 7));
                v166 = rsqrtps(v165);
                *(uint128_t *)(((char *)(v161)) + 112) = v_shuffle32x4(v138, v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v165) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v166, v166), v165), u128(0x3f0000003f000000, 0x3f0000003f000000)), v166, v166), v165), 0, 1, 2, 7);
                *(uint128_t *)(((char *)(v161)) + 32) = v_fsub32x4(v138, v157);
                *(uint128_t *)(((char *)(v161)) + 48) = v_fadd32x4(v138, v157);
                *(uint128_t *)(((char *)(v161)) + 64) = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v143, v143), v142), u128(0x3f0000003f000000, 0x3f0000003f000000)), v143, v143), v139);
                *(uint128_t *)(((char *)(v161)) + 80) = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v149, v149), v148), u128(0x3f0000003f000000, 0x3f0000003f000000)), v149, v149), v145);
                *(uint128_t *)(((char *)(v161)) + 96) = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v155, v155), v154), u128(0x3f0000003f000000, 0x3f0000003f000000)), v155, v155), v151);
                *(uint128_t *)(((char *)(v161)) + 128) = *(uint128_t *)(((char *)((void *)v75)) + 32);
                v167 = ((char *)(v161)) + 144;
                *(uint8_t *)v167 = *(uint8_t *)v167 | 1;
                *(uint32_u *)v159 = v160 + 1;
                v3 = (v3 & 0xffffffffffffff00) | 1;
            }
            v168 = v74 + 1;
            v74 = v168;
            v64 = v64 + 2;
        } while (*(uint32_u *)&local_264[12] != v74);
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    case 9:
        v169 = (struct s_143350bb0_36 *)VCALL(v1, 9)(v1, 0, v11, v8);
        if (v169 == NULL) {
            v3 = 0;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        }
        v170 = v169->f0x38_32;
        if (v170 != -1) {
            VCALL(a1, 27)(a1, v170, local_248);
            v171 = v_fsub32x4(v12, *(uint128_u *)&local_248[48]);
            v172 = *(uint128_t *)local_248;
            v173 = *(uint128_t *)&local_248[32];
            v174 = *(uint128_t *)&local_248[16];
            v175 = v_shuffle32x4(v172, v173, 0, 4, 1, 5);
            v176 = v_shuffle32x4(v174, 0, 0, 4, 1, 5);
            v177 = v_shuffle32x4(v_shuffle32x4(v172, v173, 2, 6, 3, 7), v_shuffle32x4(v174, 0, 2, 6, 3, 7), 0, 4, 1, 5);
            v178 = v_shuffle32x4(v175, v176, 0, 4, 1, 5);
            v179 = v_shuffle32x4(v175, v176, 2, 6, 3, 7);
            v180 = (uint32_t)v171;
            v181 = v_fmuladd32x4(v177, v_shuffle32x4(v171, v171, 2, 2, 6, 6), v_fmuladd32x4(v179, v_shuffle32x4(v171, v171, 1, 1, 5, 5), v_fmul32x4(v178, v_shuffle32x4(v180, v180, 0, 0, 0, 0))));
            v182 = (uint32_t)v13;
            v183 = (uint32_t)v14;
            v184 = (uint32_t)v15;
            v185 = ((char *)((void *)a2)) + 208;
            v186 = *(uint128_t *)v185;
            v187 = sub_145387fb0(((struct s_14004cb50_0 *)(*(uint64_u *)(*(uint64_u *)&local_264[4] + 16))), v1->f0x48_32, v1->f0x4c_32, local_264);
            v188 = (struct s_143350bb0_38 *)a8;
            v189 = v188->f0x28b0_32;
            v190 = ((char *)((void *)v188)) + (int64_t)v189 * 160;
            *(uint64_u *)(((char *)(v190)) + 176) = v187;
            *(uint32_u *)(((char *)(v190)) + 188) = v1->f0x4c_32;
            *(uint32_u *)(((char *)(v190)) + 192) = *(uint32_u *)a6;
            *(uint8_t *)(((char *)(v190)) + 196) = 5;
            *(uint32_u *)(((char *)(v190)) + 200) = v169->f0x38_32;
            v191 = *(uint128_t *)v185;
            v192 = v_shuffle32x4(v_fmul32x4(v191, v191), 0, 0, 1, 2, 7);
            v193 = v_fadd32x4(v_shuffle32x4(v192, v192, 0, 2, 4, 6), v_shuffle32x4(v192, v192, 1, 3, 5, 7));
            v194 = v_fadd32x4(v_shuffle32x4(v193, v193, 0, 2, 4, 6), v_shuffle32x4(v193, v193, 1, 3, 5, 7));
            v195 = rsqrtps(v194);
            *(uint128_t *)(((char *)(v190)) + 288) = v_shuffle32x4(v181, v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v194) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v195, v195), v194), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v195, v195), v194), 0, 1, 2, 7);
            *(uint128_t *)(((char *)(v190)) + 208) = v_fsub32x4(v181, v186);
            *(uint128_t *)(((char *)(v190)) + 224) = v_fadd32x4(v181, v186);
            *(uint128_t *)(((char *)(v190)) + 240) = v_fmuladd32x4(v177, v_shuffle32x4(v13, v13, 2, 2, 6, 6), v_fmuladd32x4(v179, v_shuffle32x4(v13, v13, 1, 1, 5, 5), v_fmul32x4(v178, v_shuffle32x4(v182, v182, 0, 0, 0, 0))));
            *(uint128_t *)(((char *)(v190)) + 256) = v_fmuladd32x4(v177, v_shuffle32x4(v14, v14, 2, 2, 6, 6), v_fmuladd32x4(v179, v_shuffle32x4(v14, v14, 1, 1, 5, 5), v_fmul32x4(v178, v_shuffle32x4(v183, v183, 0, 0, 0, 0))));
            *(uint128_t *)(((char *)(v190)) + 272) = v_fmuladd32x4(v177, v_shuffle32x4(v15, v15, 2, 2, 6, 6), v_fmuladd32x4(v179, v_shuffle32x4(v15, v15, 1, 1, 5, 5), v_fmul32x4(v178, v_shuffle32x4(v184, v184, 0, 0, 0, 0))));
            v188->f0x28b0_32 = v189 + 1;
            v3 = 1;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        }
        break;
    default:
        __unreachable();
    }
    v3 = 0;
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}

uint64_t sub_143351860(uint64_t a1, uint64_t a2, struct s_1439d6ab0_2 *a3)
{
    return sub_1439d6ab0(__noarg, __noarg, a3);
}

int8_t sub_143351870(uint64_t a1, void *a2, uint8_t a3, uint8_t a4)
{
    return sub_140d6a7d0(__noarg, a2, a3, a4);
}

int8_t sub_143351880(uint64_t a1, struct s_143351880_1 *a2, uint64_t a3)
{
    struct s_143351880_32 *v1;
    struct s_143351880_34 *v2;
    uint64_t v3, v4;
    void *v5;
    bool v6;

    v1 = (struct s_143351880_32 *)a2->f0x190_64;
    if (v1 != NULL) {
        if ((*(uint8_t *)(v1->f0x18_64 + 140) & 0x10) != 0) {
            v2 = ((struct s_1401bd830_32 *)(*(ptr_u *)&g_14a9b33c0));
            v3 = a3 & v2->f0x10_64;
            v4 = v2->f0x1c_32;
            v6 = v3 >= v2->f0x18_32;
            v5 = (void *)v2->f0x20_64;
            return *(uint8_t *)(((char *)(v5)) + (v6 ? 0 : v3) * v4 + 140) | *(uint8_t *)(((char *)(v5)) + (v6 ? 0 : v3 * v4) + 141);
        }
    }
    return sub_1439d14e0(a3);
}

int8_t sub_1433518f0(uint64_t a1, uint64_t a2, struct s_14294db10_0 *a3)
{
    uint8_t local_8;

    local_8 = 0;
    return sub_1439d6b30(__noarg, __noarg, a3);
}

uint64_t sub_143351910(uint64_t a1, uint32_t a2, uint32_t a3)
{
    return sub_1439d6b40(__noarg, a2, a3);
}

void sub_143351920(void *a1, struct s_143351920_1 *a2, void *a3, void *a4)
{
    uint32_t v1;
    uint128_t v2;

    v1 = a2->f0x8_32;
    if (v1 == 0x80950108) {
        v2 = *(uint128_t *)(((char *)(a1)) + 16);
    } else if (v1 == 0xb6606c9e) {
        v2 = *(uint128_t *)(((char *)(a1)) + 32);
        a1 = ((char *)(a1)) + 16;
    } else {
        v2 = *(uint128_t *)a1;
        a1 = ((char *)(a1)) + 32;
    }
    *(uint128_t *)a3 = v2;
    *(uint128_t *)a4 = *(uint128_t *)a1;
    if (a2->f0x55_8 == 1) {
        *(uint128_t *)a3 = *(uint128_u *)a3 ^ u128(0x8000000080000000, 0x8000000080000000);
        *(uint128_t *)a4 = *(uint128_u *)a4 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    return;
}

uint64_t sub_143351990(uint64_t a1, struct s_144d9e2f0_0 *a2, struct s_140057c80_1 *a3)
{
    struct s_143351990_32 *v1;
    uint32_t v2, v68, v208, v210, v211, v212, v216;
    v256_t v3, v4, v70, v71, v72, v73, v74, v75;
    uint128_t v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v59, v60, v61, v63, v64,
        v65, v66, v67, v76, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98,
        v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v114, v115,
        v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131,
        v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v148, v149,
        v150, v151, v152, v153, v154, v155, v156, v157, v158, v159, v160, v161, v162, v163, v164, v165,
        v166, v167, v168, v169, v170, v171, v172, v173, v174, v175, v177, v178, v179, v180, v181, v182,
        v183, v184, v185, v186, v187, v188, v189, v190, v191, v192, v193, v194, v195, v196, v197, v198,
        v199, v200, v201, v202, v203, v204, v205, v206, v207, v217;
    uint64_t v6, v58, v69, v79, v113, v146, v147, v176;
    uint8_t v62, v209, v213, v214, v215;
    void *v77, *v81;
    uint16_t v78;
    struct s_143351990_34 *v80, *v82;
    struct s_143351990_37 *v83;
    uint8_t local_fb8[112];
    uint8_t local_f48[144];
    uint8_t local_eb8[64];
    uint128_t local_e78;
    uint128_t local_e68;
    uint128_t local_e58;
    uint8_t local_e48[16];
    uint8_t local_e38[16];
    uint8_t local_e28[1264];
    uint8_t local_938[40];
    uint8_t local_910[1133];
    uint8_t local_498[400];
    uint8_t local_308[572];

    __chkstk();
    if (a3 == NULL) {
        return 4112;
    }
    v1 = (struct s_143351990_32 *)sub_144d9e2f0(a2, 0xb1ae3dc1);
    if (v1 == NULL || v1->f0x4_8 != 12) {
        return (uint64_t)v1;
    }
    v2 = v1->f0x8_32;
    if (v2 == 0) {
        return (uint64_t)v1;
    }
    v1 = (struct s_143351990_32 *)sub_1440570c0(v2);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v3 = *(v256_u *)v1;
    v4 = *(v256_u *)(((char *)((void *)v1)) + 32);
    *(v256_u *)&local_f48[64] = *(v256_u *)(((char *)((void *)v1)) + 64);
    *(v256_u *)&local_f48[32] = v4;
    *(v256_u *)local_f48 = v3;
    sub_143352a30(a2, ((struct s_143352a30_1 *)(local_f48)));
    v5 = *(uint128_t *)&local_f48[32];
    v6 = *(uint32_u *)&local_f48[4];
    *(uint64_u *)&local_fb8[64] = 0x8000000080000000;
    *(uint64_u *)&local_fb8[72] = 0x8000000080000000;
    v7 = v_shuffle32x4(v_shuffle32x4(0, insert128(v5, as_u32(as_f32((uint32_t)v5) * 0.017453292f), 0, 32), 4, 1, 2, 3), v_fmul32x4(v_shuffle32x4(v5, v5, 1, 2, 6, 7), u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35)), 0, 3, 4, 5);
    v8 = v_shuffle32x4(v7, v7, 0, 2, 7, 5);
    v9 = v_fmul32x4(v8, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
    v10 = (v9 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v11 = v_ftosi_rtz32x4(v_fadd32x4(v9, v10));
    v12 = v_sitof32x4(v11);
    v13 = v_fmuladd32x4(v12, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v12, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v8));
    v14 = v_fmul32x4(v13, v13);
    v15 = v_fmuladd32x4(v14, v_fmuladd32x4(v14, v_fmuladd32x4(v14, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v16 = v_fmuladd32x4(v_fmul32x4(v14, v13), v_fmuladd32x4(v14, v_fmuladd32x4(v14, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v13);
    v17 = v11 & u128(0x100000001, 0x100000001);
    v18 = v_select32x4(v_eq32x4(v17, 0), v16, v15);
    v19 = v_select32x4(v_sub32x4(0, v17), v16, v15);
    v20 = v_select32x4(v_eq32x4(v11 & u128(0x200000002, 0x200000002), 0), v18, v18 ^ u128(0x8000000080000000, 0x8000000080000000));
    v21 = v_select32x4(v_eq32x4(v_sub32x4(v11, v_eq32x4(v10, v10)) & u128(0x200000002, 0x200000002), 0), v19, v19 ^ u128(0x8000000080000000, 0x8000000080000000));
    v22 = v20 ^ u128(0x8000000080000000, 0x8000000080000000);
    v23 = (uint32_t)v20;
    v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
    v25 = v_shuffle32x4(v21, v20, 2, 6, 3, 7);
    v26 = (uint32_t)v21;
    v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
    v28 = v_fmul32x4(v25, v_shuffle32x4(v20, v21, 1, 1, 5, 4));
    v29 = v_fmul32x4(v25, v_shuffle32x4(v21, v22, 1, 1, 5, 4));
    v30 = v_shuffle32x4(v_shuffle32x4(v22, v21, 2, 6, 3, 7), 0, 0, 1, 2, 7);
    v31 = v_fmuladd32x4(v30, v27, v_fmul32x4(v28, v24));
    v32 = v_fmuladd32x4(v_fneg32x4(v24), v30, v_fmul32x4(v28, v27));
    v33 = v_shuffle32x4(v31, v31, 1, 1, 5, 5);
    v34 = v_shuffle32x4(v32, v_shuffle32x4(v29, v31, 0, 5, 2, 3), 4, 5, 2, 3);
    v35 = v_shuffle32x4(v_shuffle32x4(v29, v31, 4, 5, 2, 3), v32, 0, 5, 2, 3);
    v36 = v_shuffle32x4(v35, v35, 1, 2, 4, 4);
    v37 = v_fadd32x4(v_shuffle32x4(v34, v34, 2, 0, 5, 6), v_shuffle32x4(v34, v34, 1, 2, 4, 5));
    v38 = v_fadd32x4(v37, v_shuffle32x4(v34, v34, 0, 1, 6, 4));
    v39 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v34, v37), v38, 0, 1, 2, 7));
    v40 = (uint32_t)v_fcmp_olt32x4(0, v38);
    v41 = rsqrtps(v39);
    v42 = v_shuffle32x4(v_shuffle32x4(v31, v32, 4, 5, 2, 3), v29, 2, 0, 5, 4);
    v43 = v_fadd32x4(v36, v42);
    v44 = v_fsub32x4(v42, v36);
    v45 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v41, v41), v39), u128(0x3f0000003f000000, 0x3f0000003f000000)), v41, v41), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v46 = v_shuffle32x4(v43, v44, 1, 0, 4, 6);
    v47 = v_shuffle32x4(v43, v44, 0, 5, 2, 3);
    v48 = (uint32_t)v45;
    v49 = (uint32_t)v29;
    v50 = v_shuffle32x4(v49, v49, 0, 0, 0, 0);
    v51 = v_shuffle32x4(v32, v32, 2, 2, 6, 6);
    v52 = *(uint128_t *)&local_f48[16];
    v53 = v_select32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v45, v45, 3, 3, 7, 7), v_shuffle32x4(v44, v39, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v33, v51) & v_fcmp_olt32x4(v50, v51), v_fmul32x4(v_shuffle32x4(v46, v39, 0, 1, 6, 3), v_shuffle32x4(v45, v45, 2, 2, 6, 6)), v_select32x4(v_fcmp_olt32x4(v50, v33), v_fmul32x4(v_shuffle32x4(v45, v45, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v47, v47, 1, 2), v39, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v43, v46, 0, 2, 4, 6), v39, 4, 1, 2, 3)))));
    v54 = v_fmuladd32x4(v32, v32, v_fmuladd32x4(v31, v31, v_fmul32x4(v29, v29)));
    v55 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v56 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v55), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v55, v55);
    v57 = v_fround_rtz32x4(v_fmul32x4(v56, v52));
    v58 = v_truncsats32to16x4(v_ftosi_rtz32x4(v57));
    v59 = rsqrtps(v54);
    v60 = v_shuffle32x4(v_shuffle32x4(v52, v_fmuladd32x4(v_fneg32x4(v57), u128(0x4200000042000000, 0x4200000042000000), v52), 4, 5, 2, 3), ((uint128_t)v58 << 64) | v58, 0, 1, 2, 4);
    *(uint128_t *)&local_fb8[80] = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v54) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v59, v59), v54), u128(0x3f0000003f000000, 0x3f0000003f000000)), v59, v59), v54);
    sub_140057c80(local_eb8, a3, v6, 0, 0);
    v61 = *(uint128_t *)&local_eb8[48];
    v62 = *(uint8_t *)&local_f48[84];
    *(uint128_t *)&local_fb8[48] = v60;
    *(uint128_t *)&local_fb8[96] = v61;
    if (__builtin_expect(!!(v62 == 1), 1)) {
        v63 = *(uint128_t *)(((char *)((void *)a3)) + 80);
        *(uint32_u *)&local_498[368] = 0;
        *(uint128_u *)&local_498[376] = 0;
        *(ptr_u *)&local_498[392] = local_308;
        *(uint32_u *)&local_498[384] = 6;
        *(uint64_u *)&local_308[48] = 128;
        *(uint32_u *)&local_308[568] = 0;
        v64 = v_shuffle32x4(v_fmul32x4(v63, v63), 0, 0, 1, 2, 7);
        v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
        v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
        v67 = rsqrtps(v66);
        sub_1451ae520(((struct s_14010a590_0 *)(local_e28)));
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)local_e28 + 30) != 3), 1)) {
            memcpy(local_938, local_e28, 1264);
        } else {
            v68 = *(uint32_u *)&local_e28[36];
            *(v256_u *)local_938 = *(v256_u *)local_e28;
            *(uint64_u *)&local_938[32] = 256;
            if (v68 != 0) {
                v69 = (uint64_t)v68 << 2;
                if (v68 >= 257) {
                    *(uint32_u *)&local_938[32] = v68;
                }
                memcpy(local_910, &local_e28[40], v69);
                *(uint32_u *)&local_938[36] = v68;
            }
            v70 = *(v256_u *)&local_e28[1064];
            v71 = *(v256_u *)&local_e28[1141];
            v72 = *(v256_u *)&local_e28[1128];
            *(v256_u *)&local_910[1056] = *(v256_u *)&local_e28[1096];
            v73 = *(v256_u *)&local_e28[1184];
            *(v256_u *)&local_910[1101] = v71;
            *(v256_u *)&local_910[1088] = v72;
            *(v256_u *)&local_910[1024] = v70;
            v74 = *(v256_u *)&local_e28[1216];
            *(v256_u *)local_498 = v73;
            v75 = *(v256_u *)&local_e28[1232];
            *(v256_u *)&local_498[32] = v74;
            *(v256_u *)&local_498[48] = v75;
        }
        v76 = *(uint32_u *)&local_f48[80];
        *(ptr_u *)local_938 = local_498;
        *(uint128_t *)local_fb8 = 0;
        *(uint64_u *)&local_fb8[16] = 0;
        *(uint64_u *)&local_fb8[24] = 0x20ffffffff;
        *(uint32_u *)&local_fb8[32] = 0;
        *(uint8_t *)&local_fb8[36] = 0;
        v77 = (void *)sub_144febb80(local_938);
        local_e78 = v_fmuladd32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v67, v67), v66), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v67, v67), v63), v_shuffle32x4(v76, v76, 0, 0, 0, 0), v61);
        local_e68 = v61;
        sub_1451ae4b0(v77, &local_e68, &local_e78);
        sub_144f64030(((struct s_140095710_0 *)(local_938)), a3, 0);
        *(ptr_u *)&local_498[376] = local_fb8;
        sub_144ec6720();
        v78 = *(uint16_u *)&local_fb8[28];
        v79 = (uint32_t)v78 << 6;
        v80 = (struct s_143351990_34 *)sub_144f97130(v79);
        if (v78 != 0 && v80 != NULL) {
            v81 = ((char *)((void *)v80)) + v79;
            v82 = v80;
            do {
                *(v256_u *)(((char *)((void *)v82)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v82 = v256(0, 0, 0, 0);
                v82->f0x20_64 = 0xffffffff00000000;
                v82->f0x28_16 = 0xffff;
                v82 = ((struct s_1400dd220_37 *)(((char *)((void *)v82)) + 64));
            } while (v82 != v81);
        }
        *(ptr_u *)local_fb8 = v80;
        sub_144ec6670();
        *(uint8_t *)&local_fb8[36] = 1;
        sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_938)), ((void *)(*(uint64_u *)local_fb8)), *(uint16_u *)&local_fb8[28], 0);
        *(ptr_u *)(*(uint64_u *)local_938 + 16) = local_fb8;
        if ((uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_938)), 0) != 0) {
            v83 = (struct s_143351990_37 *)sub_14540d1f0(*(uint32_u *)(*(uint64_u *)local_fb8 + 32));
            if (v83 != NULL) {
                v84 = *(uint128_t *)&v83->f0x40_32;
                v85 = *(uint128_t *)(((char *)((void *)v83)) + 80);
                v86 = *(uint128_t *)(((char *)((void *)v83)) + 96);
                v87 = v83->f0x54_32;
                v88 = v_shuffle32x4(v87, v87, 0, 0, 0, 0);
                v89 = v_shuffle32x4(v86, v_shuffle32x4(v84, v85, 0, 5, 2, 3), 4, 5, 2, 3);
                v90 = v_shuffle32x4(v_shuffle32x4(v84, v85, 4, 5, 2, 3), v86, 0, 5, 2, 3);
                v91 = v_shuffle32x4(v90, v90, 1, 2, 4, 4);
                v92 = v_fadd32x4(v_shuffle32x4(v89, v89, 2, 0, 5, 6), v_shuffle32x4(v89, v89, 1, 2, 4, 5));
                v93 = v_fadd32x4(v92, v_shuffle32x4(v89, v89, 0, 1, 6, 4));
                *(uint128_t *)&local_f48[96] = v93;
                v94 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v89, v92), v93, 0, 1, 2, 7));
                v95 = rsqrtps(v94);
                v96 = v_shuffle32x4(v_shuffle32x4(v85, v86, 4, 5, 2, 3), v84, 2, 0, 5, 4);
                v97 = v_fadd32x4(v91, v96);
                v98 = v_fsub32x4(v96, v91);
                v99 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v95, v95), v94), u128(0x3f0000003f000000, 0x3f0000003f000000)), v95, v95), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v100 = v_shuffle32x4(v97, v98, 4, 1, 2, 3);
                v101 = (uint32_t)v99;
                v102 = v_shuffle32x4(v97, v98, 0, 5, 2, 3);
                v103 = v83->f0x40_32;
                v104 = v_shuffle32x4(v103, v103, 0, 0, 0, 0);
                v105 = v83->f0x68_32;
                v106 = v_shuffle32x4(v105, v105, 0, 0, 0, 0);
                v107 = *(uint128_t *)(((char *)((void *)v83)) + 112);
                v108 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v107, v107, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v109 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v108, v108, 1, 3), v107);
                v110 = (uint32_t)v_fcmp_olt32x4(0, *(uint128_u *)&local_f48[96]);
                v111 = v_select32x4(v_shuffle32x4(v110, v110, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v99, v99, 3, 3, 7, 7), v_shuffle32x4(v98, v94, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v104, v106) & v_fcmp_olt32x4(v88, v106), v_fmul32x4(v_shuffle32x4(v99, v99, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v97, v98, 1, 0, 6, 6), v94, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v104, v88), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v102, v102, 1, 2), v94, 0, 5, 2, 3), v_shuffle32x4(v99, v99, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v101, v101, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v100, v100, 0, 2, 5, 4), v94, 4, 1, 2, 3)))));
                v112 = v_fround_rtz32x4(v_fmul32x4(v56, v109));
                v113 = v_truncsats32to16x4(v_ftosi_rtz32x4(v112));
                v114 = v_shuffle32x4(v_shuffle32x4(v109, v_fmuladd32x4(v_fneg32x4(v112), u128(0x4200000042000000, 0x4200000042000000), v109), 4, 5, 2, 3), ((uint128_t)v113 << 64) | v113, 0, 1, 2, 4);
                v115 = v_fmuladd32x4(v86, v86, v_fmuladd32x4(v85, v85, v_fmul32x4(v84, v84)));
                v116 = (uint32_t)v111;
                v117 = rsqrtps(v115);
                v118 = *(uint128_t *)&local_fb8[48];
                v119 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v115) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v117, v117), v115), u128(0x3f0000003f000000, 0x3f0000003f000000)), v117, v117), v115);
                v120 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v118, v118, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v121 = v_fmul32x4(v119, v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v120, v120, 1, 3), v118));
                v122 = v_shuffle32x4(v111, v111, 1, 2, 4, 7);
                v123 = v_fneg32x4(v_shuffle32x4(v111, v111, 2, 0, 5, 7));
                v124 = v_fmuladd32x4(v123, v_shuffle32x4(v121, v121, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v121, v121, 2, 0, 5, 7), v122));
                v125 = v_fadd32x4(v124, v124);
                v126 = v_shuffle32x4(v111, v111, 3, 3, 7, 7);
                v127 = v53 ^ *(uint128_u *)&local_fb8[64];
                *(uint128_t *)&local_f48[128] = v114;
                v128 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v126, v125, v_fadd32x4(v121, v114)), v_fmuladd32x4(v123, v_shuffle32x4(v125, v125, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v125, v125, 2, 0, 5, 7), v122))), *(uint128_u *)&local_f48[128], 0, 1, 2, 7);
                v129 = v_fmul32x4(v119, *(uint128_u *)&local_fb8[80]);
                v130 = v_shuffle32x4(v127, v53, 0, 5, 2, 7);
                v131 = v_fround_rtz32x4(v_fmul32x4(v56, v128));
                v132 = v_shuffle32x4(v127, v53, 4, 1, 2, 7);
                v133 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v131));
                v134 = v_shuffle32x4(v_shuffle32x4(v128, v_fmuladd32x4(v_fneg32x4(v131), u128(0x4200000042000000, 0x4200000042000000), v128), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v133, v133, 0, 0, 0, 0), v128), 0, 1, 2, 7);
                v135 = v_fmuladd32x4(v_shuffle32x4(v111, v111, 2, 2, 6, 6), v_shuffle32x4(v132, v132, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v111, v111, 1, 1, 5, 5), v_shuffle64x2(v53, v127, 1, 2), v_fmuladd32x4(v_shuffle32x4(v116, v116, 0, 0, 0, 0), v_shuffle32x4(v130, v130, 3, 2, 5, 4), v_fmul32x4(v53, v126))));
                v136 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v134, v134, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v137 = v_fadd32x4(v135, v135);
                v138 = v_shuffle32x4(v135, v135, 3, 3, 7, 7);
                v139 = v_shuffle32x4(v135, v135, 1, 2, 4, 7);
                v140 = v_shuffle32x4(v135, v135, 2, 0, 5, 7);
                v141 = v_shuffle32x4(v137, v137, 1, 2, 4, 7);
                v142 = v_fmuladd32x4(v140, v137, v_fmul32x4(v141, v138));
                v143 = v_shuffle32x4(v137, v137, 2, 0, 5, 7);
                v144 = v_fmuladd32x4(v_fneg32x4(v138), v143, v_fmul32x4(v139, v137));
                v145 = v_fmuladd32x4(v_fneg32x4(v143), v140, v_fneg32x4(v_fmuladd32x4(v139, v141, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                *(uint128_t *)local_e28 = v_fmul32x4(v_shuffle32x4(v144, v_shuffle32x4(v145, v142, 0, 5, 2, 3), 4, 5, 2, 3), v129);
                *(uint128_t *)&local_e28[16] = v_fmul32x4(v_shuffle32x4(v142, v_shuffle32x4(v144, v145, 0, 5, 2, 3), 4, 5, 2, 3), v129);
                *(uint128_t *)&local_e28[32] = v_fmul32x4(v_shuffle32x4(v145, v_shuffle32x4(v142, v144, 0, 5, 2, 3), 4, 5, 2, 3), v129);
                *(uint128_t *)&local_e28[48] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v136, v136, 1, 3), v134);
                sub_144e510e0(((struct class_1463708a0 *)(local_fb8)));
                *(uint64_u *)&local_308[48] = 128;
                *(uint32_u *)&local_498[388] = 0;
                v146 = *(uint64_u *)&local_498[392];
                if ((uint64_t)local_308 != v146 && v146 != 0) {
                    sub_144d9c130(v146);
                }
                *(uint32_u *)&local_498[384] = 6;
                *(uint64_u *)&local_498[392] = 0;
                sub_144f67c80(((struct s_140095710_0 *)(local_938)));
                goto L_143352871;
            }
        }
        sub_144e510e0(((struct class_1463708a0 *)(local_fb8)));
        *(uint64_u *)&local_308[48] = 128;
        *(uint32_u *)&local_498[388] = 0;
        v147 = *(uint64_u *)&local_498[392];
        if ((uint64_t)local_308 != v147 && v147 != 0) {
            sub_144d9c130(v147);
        }
        *(uint32_u *)&local_498[384] = 6;
        *(uint64_u *)&local_498[392] = 0;
        sub_144f67c80(((struct s_140095710_0 *)(local_938)));
    }
    v148 = *(uint128_t *)local_eb8;
    v149 = *(uint128_t *)&local_eb8[16];
    v150 = *(uint128_t *)&local_eb8[32];
    v151 = *(uint32_u *)&local_eb8[20];
    v152 = v_shuffle32x4(v151, v151, 0, 0, 0, 0);
    v153 = v_shuffle32x4(v150, v_shuffle32x4(v148, v149, 0, 5, 2, 3), 4, 5, 2, 3);
    v154 = v_shuffle32x4(v_shuffle32x4(v148, v149, 4, 5, 2, 3), v150, 0, 5, 2, 3);
    v155 = v_shuffle32x4(v154, v154, 1, 2, 4, 4);
    v156 = v_fadd32x4(v_shuffle32x4(v153, v153, 2, 0, 5, 6), v_shuffle32x4(v153, v153, 1, 2, 4, 5));
    v157 = v_fadd32x4(v156, v_shuffle32x4(v153, v153, 0, 1, 6, 4));
    v158 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v153, v156), v157, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v159 = rsqrtps(v158);
    v160 = v_shuffle32x4(v_shuffle32x4(v149, v150, 4, 5, 2, 3), v148, 2, 0, 5, 4);
    v161 = v_fadd32x4(v155, v160);
    v162 = v_fsub32x4(v160, v155);
    v163 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v159, v159), v158), u128(0x3f0000003f000000, 0x3f0000003f000000)), v159, v159));
    v164 = v_shuffle32x4(v161, v162, 4, 1, 2, 3);
    v165 = (uint32_t)v163;
    v166 = v_shuffle32x4(v161, v162, 0, 5, 2, 3);
    v167 = v_fmuladd32x4(v150, v150, v_fmuladd32x4(v149, v149, v_fmul32x4(v148, v148)));
    v168 = *(uint32_u *)local_eb8;
    v169 = v_shuffle32x4(v168, v168, 0, 0, 0, 0);
    v170 = *(uint32_u *)&local_eb8[40];
    v171 = v_shuffle32x4(v170, v170, 0, 0, 0, 0);
    v172 = *(uint128_t *)&local_eb8[48];
    v173 = (uint32_t)v_fcmp_olt32x4(0, v157);
    v174 = v_select32x4(v_shuffle32x4(v173, v173, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v163, v163, 3, 3, 7, 7), v_shuffle32x4(v162, v158, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v169, v171) & v_fcmp_olt32x4(v152, v171), v_fmul32x4(v_shuffle32x4(v163, v163, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v161, v162, 1, 0, 6, 6), v158, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v169, v152), v_fmul32x4(v_shuffle32x4(v163, v163, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v166, v166, 1, 2), v158, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v165, v165, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v164, v164, 0, 2, 5, 4), v158, 4, 1, 2, 3)))));
    v175 = v_fround_rtz32x4(v_fmul32x4(v56, v172));
    v176 = v_truncsats32to16x4(v_ftosi_rtz32x4(v175));
    v177 = rsqrtps(v167);
    v178 = v_shuffle32x4(v_shuffle32x4(v172, v_fmuladd32x4(v_fneg32x4(v175), u128(0x4200000042000000, 0x4200000042000000), v172), 4, 5, 2, 3), ((uint128_t)v176 << 64) | v176, 0, 1, 2, 4);
    v179 = *(uint128_t *)&local_fb8[48];
    v180 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v167) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v177, v177), v167), u128(0x3f0000003f000000, 0x3f0000003f000000)), v177, v177), v167);
    v181 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v179, v179, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v182 = v_fmul32x4(v180, v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v181, v181, 1, 3), v179));
    v183 = v_shuffle32x4(v174, v174, 1, 2, 4, 7);
    v184 = v_fneg32x4(v_shuffle32x4(v174, v174, 2, 0, 5, 7));
    v185 = v_fmuladd32x4(v184, v_shuffle32x4(v182, v182, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v182, v182, 2, 0, 5, 7), v183));
    v186 = v_fadd32x4(v185, v185);
    v187 = v_shuffle32x4(v174, v174, 3, 3, 7, 7);
    v188 = (uint32_t)v174;
    v189 = v53 ^ *(uint128_u *)&local_fb8[64];
    *(uint128_t *)&local_f48[112] = v178;
    v190 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v187, v186, v_fadd32x4(v182, v178)), v_fmuladd32x4(v184, v_shuffle32x4(v186, v186, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v186, v186, 2, 0, 5, 7), v183))), *(uint128_u *)&local_f48[112], 0, 1, 2, 7);
    v191 = v_fmul32x4(v180, *(uint128_u *)&local_fb8[80]);
    v192 = v_shuffle32x4(v189, v53, 0, 5, 2, 7);
    v193 = v_fround_rtz32x4(v_fmul32x4(v56, v190));
    v194 = v_shuffle32x4(v189, v53, 4, 1, 2, 7);
    v195 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v193));
    v196 = v_shuffle32x4(v_shuffle32x4(v190, v_fmuladd32x4(v_fneg32x4(v193), u128(0x4200000042000000, 0x4200000042000000), v190), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v195, v195, 0, 0, 0, 0), v190), 0, 1, 2, 7);
    v197 = v_fmuladd32x4(v_shuffle32x4(v174, v174, 2, 2, 6, 6), v_shuffle32x4(v194, v194, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v174, v174, 1, 1, 5, 5), v_shuffle64x2(v53, v189, 1, 2), v_fmuladd32x4(v_shuffle32x4(v188, v188, 0, 0, 0, 0), v_shuffle32x4(v192, v192, 3, 2, 5, 4), v_fmul32x4(v187, v53))));
    v198 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v196, v196, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v199 = v_fadd32x4(v197, v197);
    v200 = v_shuffle32x4(v197, v197, 3, 3, 7, 7);
    v201 = v_shuffle32x4(v197, v197, 1, 2, 4, 7);
    v202 = v_shuffle32x4(v197, v197, 2, 0, 5, 7);
    v203 = v_shuffle32x4(v199, v199, 1, 2, 4, 7);
    v204 = v_fmuladd32x4(v202, v199, v_fmul32x4(v200, v203));
    v205 = v_shuffle32x4(v199, v199, 2, 0, 5, 7);
    v206 = v_fmuladd32x4(v_fneg32x4(v200), v205, v_fmul32x4(v201, v199));
    v207 = v_fmuladd32x4(v_fneg32x4(v205), v202, v_fneg32x4(v_fmuladd32x4(v201, v203, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    *(uint128_t *)local_e28 = v_fmul32x4(v_shuffle32x4(v206, v_shuffle32x4(v207, v204, 0, 5, 2, 3), 4, 5, 2, 3), v191);
    *(uint128_t *)&local_e28[16] = v_fmul32x4(v_shuffle32x4(v204, v_shuffle32x4(v206, v207, 0, 5, 2, 3), 4, 5, 2, 3), v191);
    *(uint128_t *)&local_e28[32] = v_fmul32x4(v_shuffle32x4(v207, v_shuffle32x4(v204, v206, 0, 5, 2, 3), 4, 5, 2, 3), v191);
    *(uint128_t *)&local_e28[48] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v198, v198, 1, 3), v196);
L_143352871:
    sub_143351920(local_e28, ((struct s_143351920_1 *)(local_f48)), local_e48, local_e38);
    if (*(uint8_t *)&local_f48[86] != 0) {
        v208 = 0x3f800000;
    } else {
        v208 = 0xbf800000;
    }
    v209 = *(uint8_t *)&local_f48[90];
    v210 = *(uint32_u *)&local_f48[72];
    v211 = *(uint32_u *)&local_f48[68];
    v212 = *(uint32_u *)&local_f48[64];
    v213 = *(uint8_t *)&local_f48[89];
    v214 = *(uint8_t *)&local_f48[88];
    v215 = *(uint8_t *)&local_f48[87];
    v216 = *(uint32_u *)local_f48;
    v217 = v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), *(uint128_u *)&local_f48[48], u128(0x3f0000003f000000, 0x3f0000003f000000));
    local_e58 = *(uint128_t *)&local_fb8[96];
    v1 = (struct s_143351990_32 *)sub_1439d2330((uint8_t)(((v209 ^ 1) << 1) + 6), v216, &local_e58, local_e48, ((uint64_t)(local_e38)), v212, v211, v210, *(uint32_u *)&local_f48[76], (uint32_t)pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v217, 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400), v215, v214, v209, v213, v208, 0);
    return (uint64_t)v1;
}

void sub_143352a30(struct s_144d9e2f0_0 *a1, struct s_143352a30_1 *a2)
{
    uint64_t v1, v13, v14, v15, v16, v17;
    struct s_143352a30_32 *v2;
    uint32_t v3, v5;
    struct s_143352a30_33 *v4;
    struct s_143352a30_34 *v6;
    struct s_143352a30_35 *v7;
    struct s_143352a30_36 *v8;
    struct s_143352a30_37 *v9;
    struct s_143352a30_38 *v10;
    struct s_143352a30_39 *v11;
    struct s_143352a30_40 *v12;

    if (((a2 == NULL) | (a1 == NULL)) != 0) {
        return;
    }
    v1 = sub_144d9e2f0(a1, 0xd7343f81);
    if (v1 == 0) {
        return;
    }
    if (*(uint8_t *)(v1 + 4) != 3) {
        return;
    }
    if (*(uint8_t *)(v1 + 8) != 1) {
        return;
    }
    v2 = (struct s_143352a30_32 *)sub_144d9e2f0(a1, 0xad1e37e4);
    if (v2 != NULL && v2->f0x4_8 == 19) {
        v3 = v2->f0x8_32;
        if (v3 != 0 && v3 != 0x2cbca648) {
            a2->f0x4_32 = v3;
        }
    }
    v4 = (struct s_143352a30_33 *)sub_144d9e2f0(a1, 0xeff076fc);
    if (v4 != NULL && v4->f0x4_8 == 12) {
        v5 = v4->f0x8_32;
        if (v5 == 0x80950108 || v5 == 0xb6606c9e || v5 == 0x9303a5e5) {
            a2->f0x8_32 = v5;
        }
    }
    v6 = (struct s_143352a30_34 *)sub_144d9e2f0(a1, 0x694e4ee6);
    if (v6 != NULL && v6->f0x4_8 == 6) {
        *(uint128_t *)(((char *)((void *)a2)) + 16) = *(uint128_t *)(((char *)((void *)v6)) + 16);
    }
    v7 = (struct s_143352a30_35 *)sub_144d9e2f0(a1, 0xecc4f770);
    if (v7 != NULL && v7->f0x4_8 == 6) {
        *(uint128_t *)(((char *)((void *)a2)) + 32) = *(uint128_t *)(((char *)((void *)v7)) + 16);
    }
    v8 = (struct s_143352a30_36 *)sub_144d9e2f0(a1, 0x4ab04820);
    if (v8 != NULL && v8->f0x4_8 == 7) {
        *(uint128_t *)(((char *)((void *)a2)) + 48) = *(uint128_t *)(((char *)((void *)v8)) + 16);
    }
    v9 = (struct s_143352a30_37 *)sub_144d9e2f0(a1, 0x96beeca0);
    if (v9 != NULL && v9->f0x4_8 == 1) {
        a2->f0x40_32 = v9->f0x8_32;
    }
    v10 = (struct s_143352a30_38 *)sub_144d9e2f0(a1, 0x52fdf336);
    if (v10 != NULL && v10->f0x4_8 == 1) {
        a2->f0x44_32 = v10->f0x8_32;
    }
    v11 = (struct s_143352a30_39 *)sub_144d9e2f0(a1, 0xbca972d6);
    if (v11 != NULL && v11->f0x4_8 == 1) {
        a2->f0x48_32 = v11->f0x8_32;
    }
    v12 = (struct s_143352a30_40 *)sub_144d9e2f0(a1, 0x14422845);
    if (v12 != NULL && v12->f0x4_8 == 1) {
        a2->f0x4c_32 = v12->f0x8_32;
    }
    v13 = sub_144d9e2f0(a1, 0xd1e8c590);
    if (v13 != 0 && *(uint8_t *)(v13 + 4) == 3) {
        a2->f0x55_8 = *(uint8_t *)(v13 + 8);
    }
    v14 = sub_144d9e2f0(a1, 0xa534d2b9);
    if (v14 != 0 && *(uint8_t *)(v14 + 4) == 3) {
        a2->f0x57_8 = *(uint8_t *)(v14 + 8);
    }
    v15 = sub_144d9e2f0(a1, 0xb85bf907);
    if (v15 != 0 && *(uint8_t *)(v15 + 4) == 3) {
        a2->f0x58_8 = *(uint8_t *)(v15 + 8);
    }
    v16 = sub_144d9e2f0(a1, 0x29757089);
    if (v16 != 0 && *(uint8_t *)(v16 + 4) == 3) {
        a2->f0x5a_8 = *(uint8_t *)(v16 + 8);
    }
    v17 = sub_144d9e2f0(a1, 0x5dcd6a07);
    if (v17 != 0 && *(uint8_t *)(v17 + 4) == 3) {
        a2->f0x59_8 = *(uint8_t *)(v17 + 8);
    }
    return;
}

void sub_143352c70(void)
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

uint64_t sub_143352f90(struct s_143352f90_0 *a1, void *a2, void *a3, struct s_1453e4c60_0 *a4)
{
    uint64_t v1;
    uint8_t local_48[16];
    uint128_t local_38;

    local_38 = *(uint128_t *)a1;
    v1 = sub_1426220b0(&local_38, a2, 6.0f, 0, 0, 0);
    if ((uint8_t)v1 != 0) {
        *(uint128_t *)local_48 = 0;
        sub_142621ea0(a4, a1->f0x0_32, a1->f0x4_32, a2, ((uint64_t)(local_48)));
        *(uint32_u *)a3 = *(uint32_u *)&local_48[8];
        v1 = (uint32_t)v1;
    }
    return v1;
}

void sub_143353020(void *a1, void *a2)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a2;
    sub_140529840(a1, &local_18);
    return;
}

void sub_143353040(void *a1)
{
    *(uint128_t *)(g_14856e4d0 + ((int64_t)*(int32_u *)&g_14a210d10 << 4)) = *(uint128_t *)a1;
    return;
}

void sub_143353060(float a1)
{
    uint128_t v1;

    v1 = (uint128_t)as_u32(a1);
    *(uint128_t *)(g_14856e4f0 + ((int64_t)*(int32_u *)&g_14a210d10 << 4)) = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    return;
}

void sub_143353080(void *a1, struct s_143353080_1 *a2)
{
    struct s_143353080_32 *v1;
    uint128_t v2;
    void *v3;

    if (a2 != NULL) {
        if (a2->f0x30_8 == 2) {
            v1 = (struct s_143353080_32 *)sub_1424f1960(a2->f0x9c_32);
            if (v1 != NULL) {
                v2 = (uint128_t)v1->f0x30_32 ^ u128(0x8000000080000000, 0x8000000080000000);
                v3 = ((char *)(a1)) + 48;
                *(uint128_t *)v3 = v_fadd32x4(v_shuffle32x4(v2, v2, -1, -1, 4, -1), *(uint128_u *)v3);
            }
        }
    }
    return;
}

void sub_1433530d0(struct s_1433530d0_0 *a1, struct s_1433530d0_1 *a2, uint32_t a3)
{
    struct s_1433530d0_32 *v1;
    uint128_t v2, v3, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v24, v25, v26, v27,
        v28, v29, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47,
        v48, v49, v50, v51, v52, v53, v54, v55, v56, v57;
    v256_t v4, v10;
    struct s_1433530d0_34 *v5;
    uint64_t v6, v9, v23, v30;
    struct s_1433530d0_35 *v7;
    struct s_1433530d0_36 *v8;
    uint8_t local_c8[64];

    v1 = (struct s_1433530d0_32 *)sub_144e258f0(a2);
    if (v1 == NULL) {
        v2 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v4 = *(v256_u *)(((char *)((void *)a2)) + 64);
        *(v256_u *)a1 = v4;
        a1->f0x20_64 = a2->f0x60_64;
        a1->f0x28_64 = a2->f0x68_64;
        *(uint128_t *)&a1->f0x30_32 = v_fmuladd32x4(v_shuffle64x2(v3, v3, 1, 3), 0x4200000042000000, v2);
    } else {
        v5 = ((struct s_14002eb40_35 *)(*(ptr_u *)(v1->f0x8_64 + 32)));
        v6 = sub_144e25cf0(v1, a3);
        v7 = (struct s_1433530d0_35 *)v1->f0x170_64;
        if (!((((uint16_t)v6 == 0xffff) | (v7 == NULL)) != 0 || *(uint16_u *)(v7->f0x180_64 + ((uint64_t)(uint32_t)(int16_t)v6 << 1)) == 0xffff)) {
            v8 = (struct s_1433530d0_36 *)v1->f0x1a8_64;
            v9 = (uint16_t)sub_14002ca80(v7, v8, (uint16_t)v6);
            sub_144fcb040(((struct s_144fcb040_0 *)(((uint32_t)(v9 * 5) << 4) + v8->f0x28_64)), local_c8, v8);
            v10 = *(v256_u *)&local_c8[32];
            *(v256_u *)a1 = *(v256_u *)local_c8;
            *(v256_u *)&a1->f0x20_32 = v10;
            v11 = *(uint128_t *)&a1->f0x10_32;
            v12 = *(uint128_t *)a1;
            v13 = *(uint128_t *)&a1->f0x20_32;
            v14 = v_shuffle32x4(v12, v13, 0, 4, 1, 5);
            v15 = v_shuffle32x4(v11, 0, 0, 4, 1, 5);
            v16 = a1->f0x34_32;
            v17 = v_shuffle32x4(v_shuffle32x4(v12, v13, 2, 6, 3, 7), v_shuffle32x4(v11, 0, 2, 6, 3, 7), 0, 4, 1, 5);
            v18 = v_shuffle32x4(v14, v15, 0, 4, 1, 5);
            v19 = v_shuffle32x4(v14, v15, 2, 6, 3, 7);
            v20 = a1->f0x30_32;
            v21 = a1->f0x38_32;
            *(uint128_t *)a1 = v18;
            *(uint128_t *)&a1->f0x10_32 = v19;
            *(uint128_t *)&a1->f0x20_32 = v17;
            v22 = v_fmuladd32x4(v_fneg32x4(v17), v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v19, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmul32x4(v18, v_shuffle32x4(v20, v20, 0, 0, 0, 0)))));
            *(uint128_t *)&a1->f0x30_32 = v22;
            v23 = VCALL(v1, 129)(v1, v9, v19, v22);
            v24 = a1->f0x0_32;
            v25 = a1->f0x4_32;
            v26 = a1->f0x8_32;
            v27 = a1->f0x18_32;
            v28 = a1->f0x28_32;
            v29 = a1->f0x38_32;
            v30 = v5->f0x78_64 + ((uint32_t)(uint16_t)v23 << 6);
            v31 = *(uint128_t *)v30;
            v32 = *(uint128_t *)(v30 + 16);
            v33 = *(uint128_t *)(v30 + 32);
            v34 = a1->f0x10_32;
            v35 = a1->f0x14_32;
            v36 = a1->f0x20_32;
            v37 = a1->f0x24_32;
            v38 = a1->f0x30_32;
            v39 = v_fmuladd32x4(v31, v_shuffle32x4(v38, v38, 0, 0, 0, 0), *(uint128_u *)(v30 + 48));
            v40 = a1->f0x34_32;
            *(uint128_t *)a1 = v_fmuladd32x4(v33, v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fmuladd32x4(v32, v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmul32x4(v31, v_shuffle32x4(v24, v24, 0, 0, 0, 0))));
            *(uint128_t *)&a1->f0x10_32 = v_fmuladd32x4(v33, v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fmuladd32x4(v32, v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_fmul32x4(v31, v_shuffle32x4(v34, v34, 0, 0, 0, 0))));
            *(uint128_t *)&a1->f0x20_32 = v_fmuladd32x4(v33, v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fmuladd32x4(v32, v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_fmul32x4(v31, v_shuffle32x4(v36, v36, 0, 0, 0, 0))));
            *(uint128_t *)&a1->f0x30_32 = v_fmuladd32x4(v33, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmuladd32x4(v32, v_shuffle32x4(v40, v40, 0, 0, 0, 0), v39));
            sub_143353080(a1, ((struct s_140051d40_34 *)(a2)));
            v41 = *(uint128_t *)&a2->f0x60_64;
            v42 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            v43 = *(uint128_t *)(((char *)((void *)a2)) + 64);
            v44 = *(uint128_t *)(((char *)((void *)a2)) + 80);
            v45 = a1->f0x4_32;
            v46 = a1->f0x8_32;
            v47 = a1->f0x18_32;
            v48 = a1->f0x28_32;
            v49 = a1->f0x38_32;
            v50 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v42, v42, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v51 = a1->f0x0_32;
            v52 = a1->f0x10_32;
            v53 = a1->f0x14_32;
            v54 = a1->f0x20_32;
            v55 = a1->f0x24_32;
            v56 = a1->f0x30_32;
            v57 = a1->f0x34_32;
            *(uint128_t *)a1 = v_fmuladd32x4(v41, v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_fmuladd32x4(v44, v_shuffle32x4(v45, v45, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0), v43)));
            *(uint128_t *)&a1->f0x10_32 = v_fmuladd32x4(v41, v_shuffle32x4(v47, v47, 0, 0, 0, 0), v_fmuladd32x4(v44, v_shuffle32x4(v53, v53, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v52, v52, 0, 0, 0, 0), v43)));
            *(uint128_t *)&a1->f0x20_32 = v_fmuladd32x4(v41, v_shuffle32x4(v48, v48, 0, 0, 0, 0), v_fmuladd32x4(v44, v_shuffle32x4(v55, v55, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v54, v54, 0, 0, 0, 0), v43)));
            *(uint128_t *)&a1->f0x30_32 = v_fmuladd32x4(v41, v_shuffle32x4(v49, v49, 0, 0, 0, 0), v_fmuladd32x4(v44, v_shuffle32x4(v57, v57, 0, 0, 0, 0), v_fmuladd32x4(v43, v_shuffle32x4(v56, v56, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v50, v50, 1, 3), 0x4200000042000000, v42))));
        } else {
            *(v256_u *)&a1->f0x20_32 = v256(0, 0, 0, 0);
            *(v256_u *)a1 = v256(0, 0, 0, 0);
        }
    }
    return;
}

void sub_143353430(struct s_143353430_0 *a1, struct s_143353430_1 *a2, int32_t a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    struct s_140134920_0 *v1;
    struct s_143353430_32 *v2;
    void *v3, *v20, *v40;
    struct s_143353430_33 *v4;
    uint32_t v5;
    float v6;
    uint128_t v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v47, v48, v49, v50, v51, v52,
        v53, v54, v55, v56, v57, v58, v59, v60, v61, v62;
    v256_t v41, v42;
    struct s_143353430_36 *v43;
    int32_t v44, v45;
    struct s_143353430_38 *v46;
    uint8_t local_128[64];
    uint128_t local_e8;
    uint8_t local_d8[48];
    uint8_t local_a8[64];

    v1 = (struct s_140134920_0 *)a2->f0x28_64;
    if (v1 == NULL) {
        return;
    }
    if (!(((uint32_t)28 >> (a2->f0x30_32 & 0x1f)) & 1)) {
        return;
    }
    v2 = (struct s_143353430_32 *)sub_140134920(v1, a4, 1);
    if (v2 == NULL) {
        *(uint128_t *)a1 = 0;
        return;
    }
    if (__builtin_expect(!!(a3 < 0 || v2->f0x98_8 != 0), 0)) {
        *(uint128_t *)a1 = 0;
        return;
    }
    v3 = (void *)sub_1401348f0(((struct s_140050480_35 *)(v2)), a5);
    if (v3 == NULL) {
        *(uint128_t *)a1 = 0;
        return;
    }
    v4 = (struct s_143353430_33 *)VCALL(v3, 9)(v3, a6);
    if (v4 == NULL) {
        *(uint128_t *)a1 = 0;
        return;
    }
    if (__builtin_expect(!!(v2->f0x0_32 == 0x40dca43c), 1)) {
        v5 = v4->f0x38_32;
        if (v5 == -1) {
            return;
        }
        sub_145577b90(a2, ((struct class_146699e40 *)(VCALL(a2, 21)(a2))), v5, a1);
        v6 = v4->f0x1c_f32;
        if (v6 != 0.0f) {
            local_e8 = *(uint128_t *)(((char *)((void *)v4)) + 16);
            sub_145058cd0(((struct s_140822e30_0 *)(local_128)), ((struct s_14001b8c0_0 *)(&local_e8)), v6);
            v7 = a1->f0x0_32;
            v8 = *(uint128_t *)local_128;
            v9 = a1->f0x4_32;
            v10 = *(uint128_t *)&local_128[16];
            v11 = a1->f0x8_32;
            v12 = *(uint128_t *)&local_128[32];
            v13 = a1->f0x24_32;
            v14 = a1->f0x18_32;
            v15 = a1->f0x28_32;
            v16 = a1->f0x10_32;
            v17 = a1->f0x14_32;
            v18 = a1->f0x20_32;
            *(uint128_t *)a1 = v_fmuladd32x4(v12, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmuladd32x4(v10, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), v8)));
            *(uint128_t *)&a1->f0x10_32 = v_fmuladd32x4(v12, v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fmuladd32x4(v10, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v8)));
            v19 = v_fmuladd32x4(v12, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fmuladd32x4(v10, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v8)));
            *(uint128_t *)&a1->f0x20_32 = v19;
        } else {
            v19 = (uint128_t)as_u32(v6);
        }
        if (VCALL(a2, 21)(a2, __noarg, v19)   == 0) {
            return;
        }
        if (*(uint64_u *)(VCALL(a2, 21)(a2)   + 8) == 0) {
            return;
        }
        v20 = *(ptr_u *)(VCALL(a2, 21)(a2)   + 8);
        v21 = a1->f0x4_32;
        v22 = a1->f0x8_32;
        v23 = a1->f0x18_32;
        v24 = a1->f0x28_32;
        v25 = a1->f0x38_32;
        v26 = *(uint128_t *)(((char *)(v20)) + 32);
        v27 = *(uint128_t *)(((char *)(v20)) + 48);
        v28 = *(uint128_t *)v20;
        v29 = *(uint128_t *)(((char *)(v20)) + 16);
        v30 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v27, v27, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v31 = a1->f0x0_32;
        v32 = a1->f0x10_32;
        v33 = a1->f0x14_32;
        v34 = a1->f0x20_32;
        v35 = a1->f0x24_32;
        v36 = a1->f0x30_32;
        v37 = a1->f0x34_32;
        *(uint128_t *)a1 = v_fmuladd32x4(v26, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fmuladd32x4(v29, v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), v28)));
        *(uint128_t *)&a1->f0x10_32 = v_fmuladd32x4(v26, v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_fmuladd32x4(v29, v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), v28)));
        *(uint128_t *)&a1->f0x20_32 = v_fmuladd32x4(v26, v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fmuladd32x4(v29, v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v28)));
        *(uint128_t *)&a1->f0x30_32 = v_fmuladd32x4(v26, v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmuladd32x4(v29, v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_fmuladd32x4(v28, v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v30, v30, 1, 3), 0x4200000042000000, v27))));
        return;
    }
    v38 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    v39 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v38, v38, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v40 = ((char *)((void *)a2)) + 64;
    v41 = *(v256_u *)v40;
    a1->f0x20_64 = a2->f0x60_64;
    a1->f0x28_64 = a2->f0x68_64;
    *(v256_u *)a1 = v41;
    *(uint128_t *)&a1->f0x30_32 = v_fmuladd32x4(v_shuffle64x2(v39, v39, 1, 3), 0x4200000042000000, v38);
    if (v4->f0x38_32 == -1) {
        *(uint128_t *)a1 = 0;
        return;
    }
    *(v256_u *)local_d8 = *(v256_u *)v4->f0x48_64;
    v42 = *(v256_u *)v40;
    *(v256_u *)&local_a8[32] = *(v256_u *)&a2->f0x60_64;
    *(v256_u *)local_a8 = v42;
    *(uint64_u *)&local_d8[32] = 0x3f8000003f800000;
    *(uint64_u *)&local_d8[40] = 0x3f8000003f800000;
    sub_140134970(local_128, ((struct s_140134970_1 *)(local_d8)), local_a8);
    v43 = (struct s_143353430_36 *)VCALL(a2, 21)(a2, local_d8, local_a8);
    if (v43 == NULL) {
        *(uint128_t *)a1 = 0;
        return;
    }
    v44 = v43->f0x1d0_32;
    v45 = a3 - v44;
    if (a3 >= v44) {
        v46 = (struct s_143353430_38 *)(((int64_t)v45 << 6) + v43->f0x1a0_64);
    } else {
        v46 = (struct s_143353430_38 *)(((uint64_t)(uint32_t)a3 << 6) + *(uint64_u *)(v43->f0x18_64 + 48));
    }
    v47 = *(uint128_t *)local_128;
    v48 = v46->f0x0_32;
    v49 = *(uint128_t *)&local_128[16];
    v50 = v46->f0x4_32;
    v51 = *(uint128_t *)&local_128[32];
    v52 = v46->f0x8_32;
    v53 = v46->f0x24_32;
    v54 = v46->f0x28_32;
    v55 = v46->f0x30_32;
    v56 = v46->f0x18_32;
    v57 = v_fmuladd32x4(v47, v_shuffle32x4(v55, v55, 0, 0, 0, 0), *(uint128_u *)&local_128[48]);
    v58 = v46->f0x10_32;
    v59 = v46->f0x14_32;
    v60 = v46->f0x20_32;
    v61 = v46->f0x38_32;
    v62 = v46->f0x34_32;
    *(uint128_t *)a1 = v_fmuladd32x4(v51, v_shuffle32x4(v52, v52, 0, 0, 0, 0), v_fmuladd32x4(v49, v_shuffle32x4(v50, v50, 0, 0, 0, 0), v_fmul32x4(v47, v_shuffle32x4(v48, v48, 0, 0, 0, 0))));
    *(uint128_t *)&a1->f0x10_32 = v_fmuladd32x4(v51, v_shuffle32x4(v56, v56, 0, 0, 0, 0), v_fmuladd32x4(v49, v_shuffle32x4(v59, v59, 0, 0, 0, 0), v_fmul32x4(v47, v_shuffle32x4(v58, v58, 0, 0, 0, 0))));
    *(uint128_t *)&a1->f0x20_32 = v_fmuladd32x4(v51, v_shuffle32x4(v54, v54, 0, 0, 0, 0), v_fmuladd32x4(v49, v_shuffle32x4(v53, v53, 0, 0, 0, 0), v_fmul32x4(v47, v_shuffle32x4(v60, v60, 0, 0, 0, 0))));
    *(uint128_t *)&a1->f0x30_32 = v_fmuladd32x4(v51, v_shuffle32x4(v61, v61, 0, 0, 0, 0), v_fmuladd32x4(v49, v_shuffle32x4(v62, v62, 0, 0, 0, 0), v57));
    return;
}

void sub_143353890(struct s_1453abca0_0 *a1, void *a2, struct s_143353890_2 *a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    struct s_140134920_0 *v1;
    struct s_143353890_32 *v2;
    uint8_t v3;
    struct s_143353890_33 *v4;
    struct s_1401348f0_0 *v5;
    struct s_143353890_34 *v6;
    uint32_t v7, v11, v13, v14;
    void *v8, *v9, *v10, *v12;
    struct s_144ec0a70_0 *v15;
    uint64_t v16;
    uint128_t v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32;
    uint8_t local_a8[64];

    v1 = (struct s_140134920_0 *)a3->f0x28_64;
    if (v1 == NULL) {
        return;
    }
    if (!(((uint32_t)28 >> (a3->f0x30_32 & 0x1f)) & 1)) {
        return;
    }
    v2 = (struct s_143353890_32 *)((void * (*)(FD_ANYARGS))sub_144e34680)(a3->f0x9c_32, 28);
    v3 = 1;
    if (v2 == NULL) {
        *(uint8_t *)a2 = v3;
        return;
    }
    v4 = (struct s_143353890_33 *)v2->f0x10_64;
    if (v4 == NULL) {
        *(uint8_t *)a2 = v3;
        return;
    }
    v5 = (struct s_1401348f0_0 *)sub_140134920(v1, a4, 1);
    if (v5 == NULL) {
        *(uint8_t *)a2 = v3;
        return;
    }
    v6 = (struct s_143353890_34 *)sub_1401348f0(v5, a5);
    if (v6 == NULL) {
        *(uint8_t *)a2 = v3;
        return;
    }
    v7 = a6;
    *(uint64_u *)a1 = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 8) = 0;
    v8 = ((char *)((void *)a1)) + 16;
    *(uint64_u *)v8 = 0x3f80000000000000;
    *(uint64_u *)(((char *)(v8)) + 8) = 0;
    v9 = ((char *)((void *)a1)) + 32;
    *(uint64_u *)v9 = 0;
    *(uint64_u *)(((char *)(v9)) + 8) = 0x3f800000;
    v10 = ((char *)((void *)a1)) + 48;
    *(uint128_t *)v10 = 0;
    v11 = v6->f0x54_32;
    v12 = (void *)v4->f0x10_64;
    v13 = *(uint32_u *)(*(uint64_u *)(((char *)(v12)) + ((uint64_t)v11 << 3)) + 112);
    if ((uint8_t)sub_1455c1810(v4->f0xc_32, v12, v11) == 0 || v13 == 0) {
        if ((uint8_t)sub_1408726b0((__clobbered_rcx & 0xffffffffffffff00) | v6->f0x5d_8) == 0) {
            sub_145025b00(a1, a3, v7, 0, 0, 1);
        } else {
            sub_1453abca0(a1, a3, v7, 0);
        }
    } else {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a3, 81))(a3, __noarg, v11)   == 0) {
            v14 = 0xffffffff;
        } else {
            sub_14006e840(((struct class_146699e40 *)(VCALL(a3, 21)(a3))), ((struct s_14002cac0_1 *)(local_a8)), v13);
            if (*(uint8_t *)local_a8 == 0) {
                v14 = 0xffffffff;
            } else {
                v14 = *(uint32_u *)&local_a8[4];
            }
        }
        v15 = (struct s_144ec0a70_0 *)VCALL(a3, 21)(a3);
        *(v256_u *)local_a8 = v256(0, 0, 0, 0);
        *(v256_u *)&local_a8[32] = v256(0, 0, 0, 0);
        *(uint32_u *)local_a8 = 0x3f800000;
        *(uint32_u *)&local_a8[20] = 0x3f800000;
        *(uint32_u *)&local_a8[40] = 0x3f800000;
        if (((v15 == NULL) | (v14 == -1)) != 0) {
            v16 = 0x3f800000;
        } else {
            sub_144ec0a70(v15, v14, local_a8);
            v16 = __clobbered_rcx;
        }
        if ((uint8_t)sub_1408726b0((v16 & 0xffffffffffffff00) | v6->f0x5d_8) == 0) {
            sub_145025b00(a1, a3, v7, 0, 0, 1);
        } else {
            sub_1453abca0(a1, a3, v7, 0);
        }
        v17 = *(uint128_t *)a1;
        v18 = *(uint32_u *)local_a8;
        v19 = *(uint128_t *)v8;
        v20 = *(uint32_u *)&local_a8[4];
        v21 = *(uint128_t *)v9;
        v22 = *(uint32_u *)&local_a8[8];
        v23 = *(uint32_u *)&local_a8[24];
        v24 = *(uint32_u *)&local_a8[40];
        v25 = *(uint32_u *)&local_a8[56];
        v26 = *(uint32_u *)&local_a8[16];
        v27 = *(uint32_u *)&local_a8[20];
        v28 = *(uint32_u *)&local_a8[32];
        v29 = *(uint32_u *)&local_a8[36];
        v30 = *(uint32_u *)&local_a8[48];
        v31 = v_fmuladd32x4(v17, v_shuffle32x4(v30, v30, 0, 0, 0, 0), *(uint128_u *)v10);
        v32 = *(uint32_u *)&local_a8[52];
        *(uint128_t *)a1 = v_fmuladd32x4(v21, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fmuladd32x4(v19, v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fmul32x4(v17, v_shuffle32x4(v18, v18, 0, 0, 0, 0))));
        *(uint128_t *)v8 = v_fmuladd32x4(v21, v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_fmuladd32x4(v19, v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fmul32x4(v17, v_shuffle32x4(v26, v26, 0, 0, 0, 0))));
        *(uint128_t *)v9 = v_fmuladd32x4(v21, v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fmuladd32x4(v19, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmul32x4(v17, v_shuffle32x4(v28, v28, 0, 0, 0, 0))));
        *(uint128_t *)v10 = v_fmuladd32x4(v21, v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmuladd32x4(v19, v_shuffle32x4(v32, v32, 0, 0, 0, 0), v31));
    }
    v3 = (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a1)) & 7) == 0;
    *(uint8_t *)a2 = v3;
    return;
}

void sub_143353bb0(void *a1, struct s_143353bb0_1 *a2, uint32_t a3)
{
    struct s_144ec0a70_0 *v1;
    struct s_143353bb0_32 *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22;
    uint8_t local_a8[60];

    if (a3 != -1) {
        if (((uint32_t)28 >> (a2->f0x30_32 & 0x1f)) & 1) {
            v1 = (struct s_144ec0a70_0 *)VCALL(a2, 21)(a2);
            if (v1 != NULL) {
                sub_145025fb0(a2, v1, a3, a1, 0, 1);
                return;
            }
        }
        v2 = (struct s_143353bb0_32 *)VCALL(a2, 82)(a2);
        if (v2 != NULL) {
            sub_144f4f860(((void *)(v2->f0x28_64)), ((void *)(v2->f0x38_64)), a3, local_a8);
            v3 = *(uint128_t *)(((char *)((void *)a2)) + 96);
            v4 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            v5 = *(uint128_t *)(((char *)((void *)a2)) + 64);
            v6 = *(uint128_t *)(((char *)((void *)a2)) + 80);
            v7 = *(uint32_u *)&local_a8[4];
            v8 = *(uint32_u *)&local_a8[8];
            v9 = *(uint32_u *)&local_a8[24];
            v10 = *(uint32_u *)&local_a8[40];
            v11 = *(uint32_u *)&local_a8[56];
            v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v13 = *(uint32_u *)local_a8;
            v14 = *(uint32_u *)&local_a8[16];
            v15 = *(uint32_u *)&local_a8[20];
            v16 = *(uint32_u *)&local_a8[32];
            v17 = *(uint32_u *)&local_a8[36];
            v18 = *(uint32_u *)&local_a8[48];
            v19 = *(uint32_u *)&local_a8[52];
            *(uint128_t *)a1 = v_fmuladd32x4(v3, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmuladd32x4(v6, v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v5)));
            *(uint128_t *)(((char *)(a1)) + 16) = v_fmuladd32x4(v3, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmuladd32x4(v6, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v5)));
            *(uint128_t *)(((char *)(a1)) + 32) = v_fmuladd32x4(v3, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmuladd32x4(v6, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v5)));
            *(uint128_t *)(((char *)(a1)) + 48) = v_fmuladd32x4(v3, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmuladd32x4(v6, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fmuladd32x4(v5, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v12, v12, 1, 3), 0x4200000042000000, v4))));
            return;
        }
    }
    v20 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    v21 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v20, v20, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v22 = *(uint128_t *)(((char *)((void *)a2)) + 96);
    *(v256_u *)a1 = *(v256_u *)(((char *)((void *)a2)) + 64);
    *(uint128_t *)(((char *)(a1)) + 32) = v22;
    *(uint128_t *)(((char *)(a1)) + 48) = v_fmuladd32x4(v_shuffle64x2(v21, v21, 1, 3), 0x4200000042000000, v20);
    return;
}

int32_t sub_143353d90(void *a1, uint32_t a2)
{
    struct s_1400746e0_0 *v1;
    struct s_140047dc0_0 *v2;
    uint32_t local_14;

    local_14 = 0xffffffff;
    v1 = (struct s_1400746e0_0 *)VCALL(a1, 21)(a1);
    if (v1 == NULL) {
        v2 = (struct s_140047dc0_0 *)VCALL(a1, 82)(a1);
        if (v2 != NULL) {
            sub_140047dc0(v2, a2, &local_14);
        }
    } else {
        sub_1400746e0(v1, a2, &local_14);
    }
    return local_14;
}

void sub_143353df0(void *a1, void *a2)
{
    struct s_145051b60_1 *v1;
    uint32_t local_30;
    uint32_t local_2c;
    uint128_t local_28;

    *(uint32_u *)a1 = 0xfffcffff;
    sub_144e3af40(a1);
    local_28 = *(uint128_t *)a2;
    local_30 = 0xffffffff;
    v1 = (struct s_145051b60_1 *)sub_140221a40(&local_28, &local_30, 0);
    if (v1 != NULL) {
        sub_145051b60(((struct s_1401decb0_0 *)(&local_2c)), v1, local_30);
        *(uint32_u *)a1 = local_2c;
    }
    return;
}

int32_t sub_143353e50(struct s_143353e50_0 *a1)
{
    uint8_t v1;
    struct s_143353e50_0 *v2, *v5, *v7;
    struct s_143353e50_32 *v3;
    void *v4;
    struct s_143353e50_33 *v6;

    v1 = a1->f0x30_8;
    if (v1 == 3) {
        v2 = a1;
    } else {
        if (v1 != 4) goto L_b6;
        v3 = (struct s_143353e50_32 *)sub_144eaa5a0(a1->f0x9c_32);
        if (v3 == NULL) goto L_b6;
        v4 = (void *)v3->f0x348_64;
        if (v4 == NULL) goto L_b6;
        v2 = (struct s_143353e50_0 *)VCALL(v4, 11)(v4);
        if (v2 == NULL) goto L_b6;
    }
    v5 = (struct s_143353e50_0 *)sub_144dd7510(v2->f0x9c_32);
    if (v5 == NULL) {
    L_b6:
        v5 = a1->f0x30_8 == 2 ? a1 : NULL;
    }
    v6 = (struct s_143353e50_33 *)sub_1450ed6c0(a1->f0x9c_32);
    if (v6 != NULL) {
        v7 = (struct s_143353e50_0 *)v6->f0x10_64;
        if (v7 != NULL && v7->f0x30_8 == 2) {
            return sub_144f4d320(v7);
        }
    }
    if (v5 == NULL) {
        return 0;
    }
    v7 = v5;
    return sub_144f4d320(v7);
}

void sub_143353ef0(float a1)
{
    *(v256_t *)&g_14856e520 = *(v256_u *)&g_14856e524;
    *(float_u *)&g_14856e544 = a1;
    *(uint32_u *)&g_14856e540 = *(uint32_u *)&g_14856e544;
    return;
}

int8_t sub_143353f20(struct s_144e258f0_0 *a1, uint32_t a2)
{
    struct s_143353f20_32 *v1;
    struct s_143353f20_33 *v2;
    void *v3;
    uint16_t v4;
    uint64_t v5;

    if (a1 != NULL) {
        v1 = (struct s_143353f20_32 *)sub_144e258f0(a1);
        if (v1 != NULL) {
            v2 = (struct s_143353f20_33 *)v1->f0x1a8_64;
            v3 = (void *)v2->f0x20_64;
            v4 = (uint16_t)sub_14006bb80(v3, v2->f0x34_16, a2);
            if (v4 != -1) {
                v5 = (int64_t)v4 * 112;
                return (*(uint8_t *)(((char *)(v3)) + v5) & 2) >> 1;
            }
        }
    }
    return 0;
}

int8_t sub_143353f80(uint32_t a1, uint64_t a2, float a3)
{
    uint8_t local_51;
    uint32_t local_50;
    uint32_t local_4c;
    uint8_t local_48[32];
    uint8_t local_28[32];

    local_4c = a1;
    *(ptr_u *)local_48 = &local_4c;
    *(uint64_u *)&local_48[8] = a2;
    local_51 = 0;
    *(ptr_u *)&local_48[16] = &local_50;
    *(ptr_u *)&local_48[24] = &local_51;
    local_50 = as_u32(a3 * a3);
    *(ptr_u *)&local_28[8] = (void *)sub_143353ff0;
    *(ptr_u *)local_28 = local_48;
    *(ptr_u *)&local_28[16] = (void *)sub_1403a85f0;
    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
    sub_144f11d80(((struct s_140007b80_0 *)(local_28)));
    return local_51;
}

uint64_t sub_143353ff0(struct s_143353ff0_0 *a1, uint64_t a2, void *a3)
{
    uint32_t v1;
    void *v2;
    uint128_t v3, v4, v5;

    v1 = *(uint32_u *)(*(uint64_u *)a3 + 560);
    if (v1 != *(uint32_u *)a1->f0x0_64) {
        v2 = (void *)(uint64_t)v1;
    } else {
        v2 = (void *)a1->f0x8_64;
        v3 = v_fsub32x4(*(uint128_t *)(((char *)(a3)) + 576), *(uint128_u *)v2);
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        if (*(float_u *)a1->f0x10_64 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)))) {
            v2 = (void *)a1->f0x18_64;
            *(uint8_t *)v2 = 1;
        }
    }
    return (uint64_t)v2;
}

void sub_143354040(void *a1, uint32_t a2)
{
    uint64_t v1, v6, v8;
    uint8_t v2, v9;
    struct s_143354040_32 *v3;
    struct s_143354040_33 *v4;
    void *v5;
    uint32_t v7;
    bool v10;

    v1 = VCALL(a1, 36)(a1);
    if (v1 == 0) {
        return;
    }
    v2 = *(uint8_t *)(v1 + *(uint8_t *)&g_14abc3ab0 + 192);
    if (v2 == 255) {
        return;
    }
    v3 = ((struct s_143354040_32 *)(*(ptr_u *)(v1 + ((uint64_t)v2 << 3) + 16)));
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_143354040_33 *)v3->f0xb0_64;
    v5 = (void *)v4->f0x0_64;
    v6 = ((uint64_t)(sub_1401cfe60(v5, v4->f0x30_32, 0x2deefadd, a2)));
    if (v6 == 0) {
        return;
    }
    v7 = ((int64_t)(v6 - (uint64_t)v5) >> 2) * -6148914691236517205;
    v8 = *(uint16_u *)(((char *)(v5)) + (uint64_t)(uint16_t)v7 * 12 + 10);
    v9 = *(uint8_t *)(((char *)(v5)) + (uint64_t)v7 * 12 + 8);
    if (v9 != 4) {
        if (v9 != 2) {
            return;
        }
        v10 = *(uint32_u *)(v3->f0xa8_64 + (v8 << 2)) == -1;
    }
    return;
}

int32_t sub_143354140(struct s_143354140_0 *a1, void *a2)
{
    struct s_143354140_33 *v1;
    struct s_143354140_34 *v2;
    uint64_t v3, v6;
    float v4, v10;
    uint32_t v5, v12, v13;
    uint128_t v7, v8, v9;
    uint32_t v11;
    uint8_t local_98[64];

    v1 = (struct s_143354140_33 *)sub_144f54fa0(*(uint32_u *)(a1->f0x20_64 + 648));
    if (v1 == NULL) {
        return 0xffffffff;
    }
    v2 = (struct s_143354140_34 *)sub_14016a080(v1->f0x8_32);
    if (v2 == NULL) {
        return 0xffffffff;
    }
    if (v2->f0x8_16 == 0) {
        return 0xffffffff;
    }
    v3 = 0;
    v4 = 10000.0f;
    v5 = 0xffffffff;
    v6 = 0;
    do {
        sub_140057c80(local_98, a1, *(uint32_u *)(v2->f0x0_64 + v3), 0, 0);
        v7 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)&local_98[48]);
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
        v11 = v4 > v10 ? (uint32_t)v6 : v5;
        v6 = v6 + 1;
        v3 = v3 + 48;
        v4 = f32_min_x86(v10, v4);
        v5 = v11;
    } while (v6 < v2->f0x8_16);
    if (v11 < 0) {
        v12 = 0xffffffff;
    } else {
        v13 = *(uint32_u *)(v2->f0x0_64 + (uint64_t)(uint32_t)v11 * 48);
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 81))(a1)   == 0) {
            v12 = 0xffffffff;
        } else {
            sub_14006e840(((struct class_146699e40 *)(VCALL(a1, 21)(a1))), ((struct s_14002cac0_1 *)(local_98)), v13);
            if (*(uint8_t *)local_98 == 0) {
                v12 = 0xffffffff;
            } else {
                v12 = *(uint32_u *)&local_98[4];
            }
        }
    }
    return v12;
}

int8_t sub_143354290(struct s_143354290_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t rax;
    struct s_143354290_32 *v1;
    struct s_143354290_33 *v2;
    struct s_143354290_35 *v3;
    uint64_t v4, v8;
    uint32_t v5;
    int32_t v6;
    void *v7;
    int16_t v9;
    uint32_t local_30;
    uint32_t local_2c;

    if ((((uint32_t)a2 == 0) | (((uint32_t)a3 == 0) | (a1 == NULL))) != 0) {
        return 0;
    }
    if ((((uint32_t)a3 == 0x6686685c) | ((uint32_t)a3 == (uint32_t)a2)) != 0) {
        return (rax & 0xffffffffffffff00) | 1;
    }
    if (!(((uint32_t)28 >> (a1->f0x30_32 & 0x1f)) & 1)) {
        return 0;
    }
    v1 = (struct s_143354290_32 *)VCALL(a1, 21)(a1, a2, a3, 28);
    if (v1 == NULL) {
        v2 = (struct s_143354290_33 *)sub_144e258f0(a1);
        if (v2 == NULL) {
            return 0;
        }
        v1 = ((struct s_140055ab0_0 *)(*(ptr_u *)(v2->f0x1a8_64 + 24)));
    }
    v3 = (struct s_143354290_35 *)v1->f0x18_64;
    if (v3 == NULL) {
        return 0;
    }
    local_2c = 0xffffffff;
    sub_140047dc0(v3, (uint32_t)a3, &local_2c);
    local_30 = 0xffffffff;
    ((int8_t (*)(FD_ANYARGS))sub_140047dc0)(v3, (uint32_t)a2, &local_30,   &v4);
    v5 = local_2c;
    if (v5 == -1) {
        return 0;
    }
    v6 = local_30;
    if (v6 != -1) {
        v7 = (void *)v3->f0x40_64;
        v8 = v6;
        for (;;) {
            v9 = *(uint16_u *)(((char *)(v7)) + (v8 << 1));
            v4 = (v4 & 0xffffffffffffff00) | (uint8_t)(v9 != -1);
            if (__builtin_expect(!!(v9 == -1 || v5 == (uint32_t)v9), 1)) {
                return v4;
            }
            v8 = v9;
        }
    }
    return 0;
}

void sub_143354390(struct s_14010a630_0 *a1, uint32_t a2, void *a3, void *a4)
{
    uint64_t v1;
    uint8_t local_28[8];

    *(uint8_t *)a3 = 0;
    *(uint8_t *)a4 = 0;
    if (a1 != NULL) {
        v1 = sub_14010a630(a1, a2);
        sub_14540c4c0(a1, ((struct s_1402c5990_0 *)(local_28)), (uint32_t)v1);
        if (*(uint32_u *)local_28 != 0) {
            sub_14552e9e0(*(uint64_u *)local_28, a3, a4);
        }
    }
    return;
}

void sub_1433543f0(struct class_146535930 *a1, void *a2, uint8_t a3, uint64_t a4)
{
    struct s_1433543f0_34 *v1;
    uint16_t v2;
    void *v3, *v6, *v8, *v18, *v61;
    uint64_t v4, v5, v10, v58;
    int16_t v7, v9;
    uint32_t v11, v17, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37,
        v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56,
        v57, v60;
    struct s_144e3f970_0 *v12;
    int64_t v13;
    uint128_t v14, v15;
    struct s_1433543f0_35 *v16;
    v256_t v19, v20, v21;
    struct s_1433543f0_37 *v59;
    uint8_t local_148[48];
    uint8_t local_118[128];
    uint8_t local_98[64];

    if (__builtin_expect(!!(a3 != 2), 1)) {
        return;
    }
    v1 = ((struct s_140040120_33 *)(*(ptr_u *)(a1->f0x1a8_64 + 80)));
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x8_16;
    *(uint64_u *)&local_148[40] = a4;
    if (v2 != 0) {
        v3 = (void *)v1->f0x0_64;
        v4 = (uint64_t)((uint32_t)v2 << 3) * 3;
        v5 = 0;
        do {
            v6 = ((char *)(v3)) + v5;
            v7 = *(uint16_u *)(((char *)(v6)) + 16);
            v8 = ((char *)(v6)) + 18;
            v9 = *(uint16_u *)v8;
            v10 = (uint32_t)v9 >> 5;
            v11 = ((uint32_t)1 << ((uint8_t)v7 & 0x1f)) & *(uint32_u *)(((char *)(a2)) + ((uint64_t)((uint32_t)v7 >> 5) << 2));
            if (v11 == 0) {
                if (!((*(uint32_u *)(((char *)(a2)) + (v10 << 2)) >> ((uint32_t)(uint16_t)v9 & 0x1f)) & 1) || v11 != 0) goto continue_b7;
                v12 = (struct s_144e3f970_0 *)a1->f0x170_64;
                v13 = (uint32_t)v7;
            } else {
                if ((*(uint32_u *)(((char *)(a2)) + (v10 << 2)) >> ((uint32_t)(uint16_t)v9 & 0x1f)) & 1) goto continue_b7;
                v12 = (struct s_144e3f970_0 *)a1->f0x170_64;
                v13 = (uint32_t)v9;
            }
            if ((uint8_t)sub_144e3f970(v12, v13) == 0) {
                sub_142696c20(a1, local_118, (uint16_t)v7);
                v14 = *(uint128_t *)&local_118[48];
                sub_142696c20(a1, local_118, *(uint16_u *)v8);
                v15 = v_fadd32x4(v14, *(uint128_u *)&local_118[48]);
                v16 = ((struct s_1400095e0_32 *)(*(ptr_u *)&local_148[40]));
                v18 = (void *)v16->f0x8_64;
                v17 = v16->f0x4_32;
                v16->f0x4_32 = v17 + 1;
                *(uint128_t *)(((char *)(v18)) + ((uint64_t)v17 << 4)) = v_fmul32x4(v15, u128(0x3f0000003f000000, 0x3f0000003f000000));
            }
        continue_b7:
            v5 = v5 + 24;
        } while (v4 != v5);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v19 = *(v256_u *)a2;
    v20 = *(v256_u *)(((char *)(a2)) + 32);
    v21 = *(v256_u *)(((char *)(a2)) + 64);
    *(v256_u *)&local_118[96] = *(v256_u *)(((char *)(a2)) + 96);
    *(v256_u *)&local_118[64] = v21;
    *(v256_u *)&local_118[32] = v20;
    *(v256_u *)local_118 = v19;
    for (;;) {
        v22 = *(uint32_u *)local_118;
        if (__builtin_expect(!!(v22 == 0), 0)) {
            v23 = *(uint32_u *)&local_118[4];
            if (v23 != 0) {
                v24 = v23;
                v25 = 32;
            } else {
                v26 = *(uint32_u *)&local_118[8];
                if (v26 != 0) {
                    v24 = v26;
                    v25 = 64;
                } else {
                    v27 = *(uint32_u *)&local_118[12];
                    if (v27 != 0) {
                        v24 = v27;
                        v25 = 96;
                    } else {
                        v28 = *(uint32_u *)&local_118[16];
                        if (v28 != 0) {
                            v24 = v28;
                            v25 = 128;
                        } else {
                            v29 = *(uint32_u *)&local_118[20];
                            if (v29 != 0) {
                                v24 = v29;
                                v25 = 160;
                            } else {
                                v30 = *(uint32_u *)&local_118[24];
                                if (v30 != 0) {
                                    v24 = v30;
                                    v25 = 192;
                                } else {
                                    v31 = *(uint32_u *)&local_118[28];
                                    if (v31 != 0) {
                                        v24 = v31;
                                        v25 = 224;
                                    } else {
                                        v32 = *(uint32_u *)&local_118[32];
                                        if (v32 != 0) {
                                            v24 = v32;
                                            v25 = 256;
                                        } else {
                                            v33 = *(uint32_u *)&local_118[36];
                                            if (v33 != 0) {
                                                v24 = v33;
                                                v25 = 288;
                                            } else {
                                                v34 = *(uint32_u *)&local_118[40];
                                                if (v34 != 0) {
                                                    v24 = v34;
                                                    v25 = 320;
                                                } else {
                                                    v35 = *(uint32_u *)&local_118[44];
                                                    if (v35 != 0) {
                                                        v24 = v35;
                                                        v25 = 352;
                                                    } else {
                                                        v36 = *(uint32_u *)&local_118[48];
                                                        if (v36 != 0) {
                                                            v24 = v36;
                                                            v25 = 384;
                                                        } else {
                                                            v37 = *(uint32_u *)&local_118[52];
                                                            if (v37 != 0) {
                                                                v24 = v37;
                                                                v25 = 416;
                                                            } else {
                                                                v38 = *(uint32_u *)&local_118[56];
                                                                if (v38 != 0) {
                                                                    v24 = v38;
                                                                    v25 = 448;
                                                                } else {
                                                                    v39 = *(uint32_u *)&local_118[60];
                                                                    if (v39 != 0) {
                                                                        v24 = v39;
                                                                        v25 = 480;
                                                                    } else {
                                                                        v40 = *(uint32_u *)&local_118[64];
                                                                        if (v40 != 0) {
                                                                            v24 = v40;
                                                                            v25 = 512;
                                                                        } else {
                                                                            v41 = *(uint32_u *)&local_118[68];
                                                                            if (v41 != 0) {
                                                                                v24 = v41;
                                                                                v25 = 544;
                                                                            } else {
                                                                                v42 = *(uint32_u *)&local_118[72];
                                                                                if (v42 != 0) {
                                                                                    v24 = v42;
                                                                                    v25 = 576;
                                                                                } else {
                                                                                    v43 = *(uint32_u *)&local_118[76];
                                                                                    if (v43 != 0) {
                                                                                        v24 = v43;
                                                                                        v25 = 608;
                                                                                    } else {
                                                                                        v44 = *(uint32_u *)&local_118[80];
                                                                                        if (v44 != 0) {
                                                                                            v24 = v44;
                                                                                            v25 = 640;
                                                                                        } else {
                                                                                            v45 = *(uint32_u *)&local_118[84];
                                                                                            if (v45 != 0) {
                                                                                                v24 = v45;
                                                                                                v25 = 672;
                                                                                            } else {
                                                                                                v46 = *(uint32_u *)&local_118[88];
                                                                                                if (v46 != 0) {
                                                                                                    v24 = v46;
                                                                                                    v25 = 704;
                                                                                                } else {
                                                                                                    v47 = *(uint32_u *)&local_118[92];
                                                                                                    if (v47 != 0) {
                                                                                                        v24 = v47;
                                                                                                        v25 = 736;
                                                                                                    } else {
                                                                                                        v48 = *(uint32_u *)&local_118[96];
                                                                                                        if (v48 != 0) {
                                                                                                            v24 = v48;
                                                                                                            v25 = 768;
                                                                                                        } else {
                                                                                                            v49 = *(uint32_u *)&local_118[100];
                                                                                                            if (v49 != 0) {
                                                                                                                v24 = v49;
                                                                                                                v25 = 800;
                                                                                                            } else {
                                                                                                                v50 = *(uint32_u *)&local_118[104];
                                                                                                                if (v50 != 0) {
                                                                                                                    v24 = v50;
                                                                                                                    v25 = 832;
                                                                                                                } else {
                                                                                                                    v51 = *(uint32_u *)&local_118[108];
                                                                                                                    if (v51 != 0) {
                                                                                                                        v24 = v51;
                                                                                                                        v25 = 864;
                                                                                                                    } else {
                                                                                                                        v52 = *(uint32_u *)&local_118[112];
                                                                                                                        if (v52 != 0) {
                                                                                                                            v24 = v52;
                                                                                                                            v25 = 896;
                                                                                                                        } else {
                                                                                                                            v53 = *(uint32_u *)&local_118[116];
                                                                                                                            if (v53 != 0) {
                                                                                                                                v24 = v53;
                                                                                                                                v25 = 928;
                                                                                                                            } else {
                                                                                                                                v54 = *(uint32_u *)&local_118[120];
                                                                                                                                if (v54 != 0) {
                                                                                                                                    v24 = v54;
                                                                                                                                    v25 = 960;
                                                                                                                                } else {
                                                                                                                                    v55 = *(uint32_u *)&local_118[124];
                                                                                                                                    if (v55 == 0) break;
                                                                                                                                    v24 = v55;
                                                                                                                                    v25 = 992;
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
                }
            }
        } else {
            v24 = v22;
            v25 = 0;
        }
        v56 = v25 - clz32(-v24 & v24);
        v57 = v56 + 31;
        if (v56 == -32) break;
        v58 = (uint64_t)local_148 + ((uint64_t)(v57 >> 5) << 2) + 48;
        *(uint32_u *)v58 = *(uint32_u *)v58 & rol32(0xfffffffe, (uint8_t)v57 & 0x1f);
        if ((*(uint8_t *)(*(uint64_u *)(a1->f0x1a8_64 + 32) + (uint64_t)v57 * 112 + 1) & 4) != 0) {
            sub_142696c20(a1, local_98, (uint16_t)v57);
            v59 = ((struct s_1400095e0_32 *)(*(ptr_u *)&local_148[40]));
            v61 = (void *)v59->f0x8_64;
            v60 = v59->f0x4_32;
            v59->f0x4_32 = v60 + 1;
            *(uint128_t *)(((char *)(v61)) + ((uint64_t)v60 << 4)) = *(uint128_t *)&local_98[48];
        }
    }
    return;
}

uint64_t sub_143354880(struct s_143354880_0 *a1, uint32_t a2, uint64_t a3)
{
    uint64_t v1, v2, v6, v14, v22, v23, v48, v59, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v72,
        v74, v81, v85;
    uint32_t v3, v7, v9, v11, v12, v13, v15, v18, v20, v21, v25, v26, v28, v29, v30, v31, v33, v35, v36,
        v37, v38, v39, v42, v43, v44, v45, v46, v47, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58,
        v60, v75, v76, v77, v78, v79, v84;
    bool v4, v8;
    void *v5, *v17, *v34, *v40, *v71, *v73, *v80, *v82;
    struct s_143354880_32 *v10;
    uint8_t v16, v19, v32;
    struct s_143354880_33 *v24;
    struct s_143354880_34 *v27;
    uint128_t v41, v83;

    v1 = sub_144e98420(a3);
    if ((uint32_t)v1 == 0) {
        return v1;
    }
    v2 = sub_145037ab0();
    v3 = *(uint32_u *)&g_1487598bc;
    v4 = v3 == (uint32_t)v2 + 1;
    if (v4) {
        v5 = NULL;
    } else {
        v6 = v3;
        for (;;) {
            if ((int32_t)v6 <= 0) {
                v7 = atomic_cas32((uint64_t)&g_1487598bc, (uint32_t)v6, (uint32_t)(v6 - 1));
                v8 = (uint32_t)v6 == v7;
                if (v8) {
                    v5 = (void *)&g_1487598bc;
                    v2 = v8 ? v6 : (uint64_t)v7;
                    break;
                }
            }
            pause();
            v6 = *(uint32_u *)&g_1487598bc;
        }
    }
    v9 = *(uint32_u *)&g_1487598c0;
    if (v9 == 0) {
        v10 = NULL;
    } else {
        v11 = v9 - 1;
        v12 = (((uint32_t)v1 >> 16) ^ (uint32_t)v1) * 0x85ebca6b;
        v14 = *(uint64_u *)&g_1487598c8;
        v13 = ((v12 >> 13) ^ v12) * 0xc2b2ae35;
        v2 = ((v13 >> 16) ^ v13) & v11;
        v15 = *(uint32_u *)(v14 + (v2 << 4));
        v16 = v15 != 0;
        if (__builtin_expect(!!(((v15 == (uint32_t)v1) | (v15 == 0)) == 0), 0)) {
            v17 = (void *)(v14 + 16);
            for (;;) {
                v2 = (uint32_t)(((v2 << 4) + (uint64_t)v17 - v14) >> 4) & v11;
                v18 = *(uint32_u *)(v14 + (v2 << 4));
                v19 = v18 != 0;
                v16 = v19;
                if ((v19 & (v18 != (uint32_t)v1)) == 0) break;
            }
        }
        if (v16 == 0) {
            v10 = NULL;
        } else {
            v2 = v2 << 4;
            v10 = ((struct s_141985040_1 *)(*(ptr_u *)(v14 + v2 + 8)));
        }
    }
    if (!v4) {
        v20 = atomic_add32((uint64_t)v5, 1);
    }
    if (v10 == NULL) {
        return v2;
    }
    if (v10->f0x38_32 == 0) {
        return v2;
    }
    v21 = v10->f0x4_32;
    v22 = (uint64_t)v21 & 0x1ffff;
    if (v22 == 0x1ffff) {
        v23 = 0;
    } else {
        v24 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v21 >> 17) & 0x1f) << 3))));
        if (v24 == NULL) {
            v23 = 0;
        } else {
            v25 = v24->f0x30_32;
            v26 = *(uint32_u *)(v24->f0x28_64 + (v22 << 2));
            v23 = (((v21 >> 22) ^ ((v26 >> 17) & 0x3ff)) | ((v26 & v25) ^ v25)) == 0 ? v24->f0x8_32 * (uint32_t)v22 + v24->f0x0_64 : 0;
        }
    }
    v1 = a1->f0x0_64;
    if (v23 != *(uint64_u *)v1) {
        return v1;
    }
    v1 = a1->f0x8_64;
    if (*(uint64_u *)v1 == 0) {
        return v1;
    }
    v27 = (struct s_143354880_34 *)a1->f0x10_64;
    v28 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
    v29 = ((v28 >> 13) ^ v28) * 0xc2b2ae35;
    v30 = (v29 >> 16) ^ v29;
    v32 = (uint8_t)v30 & 0x7f;
    v31 = v30 >> 7;
    for (;;) {
        v33 = v27->f0x0_32;
        v34 = (void *)v27->f0x8_64;
        if (v33 == 0) {
            v35 = 0;
            v36 = 0;
        } else {
            v37 = v33 - 1;
            v38 = v31;
            for (;;) {
                v39 = v38 & v37;
                v40 = ((char *)(v34)) + (uint64_t)v39 * 144;
                v41 = *(uint128_t *)v40;
                v42 = movemask8x16(v_eq8x16(v41, v_shuffle8x16((uint128_t)v32, (uint128_t)v32, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v42 != 0) {
                    v43 = (uint16_t)v42;
                    do {
                        v44 = ctz32(v43);
                        if (*(uint32_u *)(((char *)(v40)) + ((uint64_t)v44 << 3) + 16) != a2) goto continue_143354aaa;
                        v45 = v33 << 4;
                        v46 = v44 | (v39 << 4);
                        if (v46 == v45) {
                            v47 = v45;
                            v48 = v47 >> 4;
                            v1 = v47 & 0xf;
                            *(uint32_u *)(((char *)(v34)) + v48 * 144 + (v1 << 3) + 20) = v10->f0x38_32;
                            return v1;
                        }
                        v49 = v46;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v34)) + (uint64_t)(v49 >> 4) * 144 + (v49 & 0xf)))) {
                                v47 = v49;
                                v48 = v47 >> 4;
                                v1 = v47 & 0xf;
                                *(uint32_u *)(((char *)(v34)) + v48 * 144 + (v1 << 3) + 20) = v10->f0x38_32;
                                return v1;
                            }
                            v50 = v49 + 1;
                            v49 = v50;
                        } while (v45 != v49);
                        v47 = v45;
                        v48 = v47 >> 4;
                        v1 = v47 & 0xf;
                        *(uint32_u *)(((char *)(v34)) + v48 * 144 + (v1 << 3) + 20) = v10->f0x38_32;
                        return v1;
                    continue_143354aaa:
                        v51 = (v43 - 1) & v43;
                        v43 = v51;
                    } while (v43 != 0);
                }
                v52 = movemask8x16(v_select8x16(v41, v_neg8x16(v41), v41) & v_ne8x16(v41, 0));
                if (v52 != 0) break;
                v38 = v39 + 1;
            }
            v53 = v27->f0x4_32;
            if (v53 != v33 * 1392 / 100) {
                v54 = ctz32(v52);
                *(uint8_t *)(((char *)(v40)) + v54) = v32;
                v27->f0x4_32 = v27->f0x4_32 + 1;
                v34 = (void *)v27->f0x8_64;
                v55 = (v39 << 4) | v54;
                v56 = v27->f0x0_32 << 4;
                if (v55 == v56) {
                    v57 = v55;
                } else {
                    v57 = v55;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v34)) + (uint64_t)(v57 >> 4) * 144 + (v57 & 0xf)))) break;
                        v58 = v57 + 1;
                        if (v56 == v58) {
                            v57 = v56;
                            break;
                        }
                        v57 = v58;
                    }
                }
                v1 = v57 & 0xf;
                v48 = v57 >> 4;
                v59 = v48 * 144 + (uint64_t)v34 + (v1 << 3);
                *(uint32_u *)(v59 + 16) = a2;
                *(uint32_u *)(v59 + 20) = 0;
                break;
            }
            v35 = v53;
            v36 = v33;
        }
        v60 = v35 << 1;
        v61 = mulhi_u64((uint64_t)(v60 < 17 ? 16 : v60) * 100 + 86, 0x2f149902f149903) - 1;
        v62 = (v61 >> 1) | v61;
        v63 = (v62 >> 2) | v62;
        v64 = (v63 >> 4) | v63;
        v65 = (v64 >> 8) | v64;
        v66 = ((v65 >> 16) | v65) + 1;
        v67 = (v66 & 0xfffffffffffffff0) * 9;
        v68 = sub_144d9c140(16, v67);
        v27->f0x8_64 = v68;
        v27->f0x0_32 = (uint32_t)(v66 >> 4);
        v69 = 0;
        do {
            *(uint64_u *)(v68 + v69) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v68 + v69))) + 8) = 0x8080808080808080;
            v69 = v69 + 144;
        } while (v67 != v69);
        if (v36 != 0) {
            v70 = (uint64_t)v36 * 144 + (uint64_t)v34;
            v71 = v34;
            do {
                v72 = 0;
                do {
                    v73 = ((char *)(v71)) + v72;
                    if (sub_overflow_s8(0, *(uint8_t *)v73)) goto continue_b42;
                    v74 = (uint64_t)v71 + (v72 << 3) + 16;
                    v75 = *(uint32_u *)v74;
                    v76 = v27->f0x0_32 - 1;
                    v77 = ((v75 >> 16) ^ v75) * 0x85ebca6b;
                    v78 = ((v77 >> 13) ^ v77) * 0xc2b2ae35;
                    v79 = (v78 >> 16) ^ v78;
                    v80 = (void *)v27->f0x8_64;
                    v81 = (v79 >> 7) & v76;
                    for (;;) {
                        v82 = ((char *)(v80)) + v81 * 144;
                        v83 = *(uint128_t *)v82;
                        v84 = movemask8x16(v_select8x16(v83, v_neg8x16(v83), v83) & v_ne8x16(v83, 0));
                        if (v84 != 0) break;
                        v81 = ((uint32_t)v81 + 1) & v76;
                    }
                    v85 = ctz32(v84);
                    *(uint8_t *)(((char *)(v82)) + v85) = (uint8_t)v79 & 0x7f;
                    *(uint64_u *)(((char *)(v82)) + (v85 << 3) + 16) = *(uint64_u *)v74;
                    *(uint8_t *)v73 = 128;
                continue_b42:
                    v72 = v72 + 1;
                } while (v72 != 16);
                v71 = ((char *)(v71)) + 144;
            } while ((uint64_t)v71 != v70);
        }
        if (v34 != NULL) {
            sub_144d9c130(((uint64_t)(v34)));
        }
    }
    *(uint32_u *)(((char *)(v34)) + v48 * 144 + (v1 << 3) + 20) = v10->f0x38_32;
    return v1;
}

int32_t sub_143354d80(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22;
    uint32_t v23;

    v1 = *(uint128_t *)a2;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1, 0)) & 7) == 0) {
        return 0;
    }
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = rsqrtps(v4);
    v6 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5), v1);
    v7 = v_shuffle32x4(v_fmul32x4(v6, *(uint128_u *)a1), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_shuffle32x4(v_fmul32x4(v6, *(uint128_u *)(((char *)(a1)) + 16)), 0, 0, 1, 2, 7);
    v11 = v_shuffle32x4(v_fmul32x4(v6, *(uint128_u *)(((char *)(a1)) + 32)), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v16 = v9 ^ u128(0x8000000080000000, 0x8000000080000000);
    v17 = v15 ^ u128(0x8000000080000000, 0x8000000080000000);
    v18 = v14 ^ u128(0x8000000080000000, 0x8000000080000000);
    v19 = (uint32_t)v16;
    v20 = (uint32_t)v17;
    v21 = (uint32_t)v18;
    v22 = v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v9, v15), v14), v_fmax_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_shuffle32x4(v20, v20, 0, 0, 0, 0)), v_shuffle32x4(v21, v21, 0, 0, 0, 0)));
    if ((v_fcmp_une32x4(v22, v9) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v23 = 1;
    } else if ((v_fcmp_une32x4(v22, v15) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v23 = 2;
    } else if ((v_fcmp_une32x4(v22, v14) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v23 = 3;
    } else if ((v_fcmp_une32x4(v22, v16) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v23 = 4;
    } else if ((v_fcmp_une32x4(v22, v17) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v23 = 5;
    } else {
        v23 = (v_fcmp_une32x4(v22, v18) & u128(0x8000000080000000, 0x8000000080000000)) != 0 ? (uint32_t)0 : 6;
    }
    return v23;
}

void sub_143354ee0(void)
{
    struct s_143354ee0_32 *v1;
    uint32_t v2;
    void *v3, *v5, *v8;
    uint16_t v4;
    uint64_t v6, v7, v9;

    v1 = ((struct s_1412db420_34 *)(*(ptr_u *)&g_148570238));
    v2 = *(uint32_u *)&g_148570234;
    if (v2 != 0) {
        v3 = ((char *)((void *)v1)) + (uint64_t)v2 * 24;
        do {
            v4 = v1->f0x12_16;
            if (v4 == 0) goto continue_b10;
            v5 = (void *)v1->f0x8_64;
            v6 = (uint64_t)v4 * 56;
            v7 = 0;
            do {
                v8 = ((char *)(v5)) + v7;
                if (*(uint16_u *)(((char *)(v8)) + 50) == 0) goto continue_b7;
                v9 = *(uint64_u *)(((char *)(v8)) + 40);
                if (v9 != 0) {
                    sub_144d9c130(v9);
                }
            continue_b7:
                v7 = v7 + 56;
            } while (v6 != v7);
            if (v5 != NULL) {
                sub_144d9c130(((uint64_t)(v5)));
            }
        continue_b10:
            v1 = ((struct s_1412db420_34 *)(((char *)((void *)v1)) + 24));
        } while (v1 != v3);
        v1 = ((struct s_1412db420_34 *)(*(ptr_u *)&g_148570238));
    }
    *(uint32_u *)&g_148570234 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_148570230 = 0;
    *(uint64_u *)&g_148570238 = 0;
    return;
}

void sub_143354f90(uint32_t a1)
{
    uint8_t v1;

    if (a1 == 1) {
        v1 = 0;
    } else {
        if (a1 != 8) {
            return;
        }
        v1 = 1;
    }
    sub_14525b9a0();
    sub_143354fd0(v1);
    sub_140e45a70(); return;
}

void sub_143354fd0(uint8_t a1)
{
    void *v1, *v2, *v5, *v7, *v8, *v11, *v14, *v15, *v17, *v19;
    uint64_t v3, v4, v6, v9, v10, v12, v16, v18, v20, v21, v22, v23, v24;
    int32_t v13;

    *(uint8_t *)&g_148570200 = 0;
    sfence();
    v1 = *(ptr_u *)&g_148570208;
    if (v1 != NULL) {
        v2 = ((char *)(v1)) - 8;
        v3 = *(uint64_u *)v2;
        if (v3 != 0) {
            v4 = (v3 << 4) + (v3 << 5);
            do {
                v5 = ((char *)(v1)) + v4;
                if (*(uint16_u *)(((char *)(v5)) - 6) == 0) goto continue_b6;
                v6 = *(uint64_u *)(((char *)(v5)) - 16);
                if (v6 != 0) {
                    sub_144d9c130(v6);
                }
            continue_b6:
                v4 = v4 - 48;
            } while (v4 != 0);
        }
        sub_140108890(v2);
        *(uint64_u *)&g_148570208 = 0;
    }
    v7 = *(ptr_u *)&g_148570210;
    if (v7 != NULL) {
        if (a1 == 0) {
            v8 = ((char *)(v7)) - 8;
            v9 = *(uint64_u *)v8;
            if (v9 != 0) {
                v10 = (v9 << 4) + (v9 << 5);
                do {
                    v11 = ((char *)(v7)) + v10;
                    if (*(uint16_u *)(((char *)(v11)) - 6) == 0) goto continue_b16;
                    v12 = *(uint64_u *)(((char *)(v11)) - 16);
                    if (v12 != 0) {
                        sub_144d9c130(v12);
                    }
                continue_b16:
                    v10 = v10 - 48;
                } while (v10 != 0);
            }
            sub_140108890(v8);
        } else {
            *(ptr_u *)&g_148570208 = v7;
            *(uint32_u *)&g_146b15f88 = 1;
        }
        *(uint64_u *)&g_148570210 = 0;
    }
    v13 = *(uint32_u *)&g_146b15f8c;
    v14 = *(ptr_u *)&g_148570218;
    if (v13 >= 1) {
        v15 = ((char *)(v14)) + 8;
        v16 = v13;
        do {
            sub_144e3af50(v15);
            v15 = ((char *)(v15)) + 40;
            v16 = v16 - 1;
        } while (v16 != 0);
    }
    if (v14 != NULL) {
        v17 = ((char *)(v14)) - 8;
        v18 = *(uint64_u *)v17;
        if (v18 != 0) {
            v19 = ((char *)(v14)) - 32;
            v20 = (v18 << 3) + (v18 << 5);
            do {
                sub_144e3af50(((char *)(v19)) + v20);
                v20 = v20 - 40;
            } while (v20 != 0);
        }
        sub_140108890(v17);
    }
    v21 = *(uint64_u *)&g_148570220;
    if (v21 != 0) {
        sub_144d9c130(v21);
    }
    *(uint32_u *)&g_146b15f8c = 0xffffffff;
    *(uint8_t *)&g_148570228 = 0;
    *(uint64_u *)&g_146b15f90 = 0xffffffffffffffff;
    *(uint64_u *)&g_148570218 = 0;
    *(uint64_u *)&g_148570220 = 0;
    sub_140cb9ac0(((struct s_140005570_0 *)(&g_14856f1a0)));
    v22 = *(uint64_u *)&g_14856f1b0;
    if (v22 != 0) {
        sub_144d9c130(v22);
    }
    v23 = *(uint64_u *)&g_14856f1c0;
    *(uint64_u *)&g_14856f1b0 = 0;
    *(uint32_u *)&g_14856f1b8 = 0;
    if (v23 != 0) {
        sub_144d9c130(v23);
    }
    v24 = *(uint64_u *)&g_14856f1d0;
    *(uint64_u *)&g_14856f1c0 = 0;
    *(uint32_u *)&g_14856f1c8 = 0;
    if (v24 != 0) {
        sub_144d9c130(v24);
    }
    *(uint64_u *)&g_14856f1d0 = 0;
    *(uint16_u *)&g_14856f1e0 = 0;
    *(uint16_u *)&g_14856f1d8 = 0;
    return;
}

uint64_t sub_1433551d0(uint64_t a1)
{
    uint64_t v1, v2, v3, v5, v11, v13, v26, v27;
    uint32_t v4, v6, v8, v9, v10, v14, v16, v17, v20, v22, v23, v24, v29;
    bool v7;
    void *v12, *v18, *v21;
    uint128_t v15, v19;
    int32_t v25;
    uint16_t v28;

    v1 = ((uint32_t)sub_145037ab0() & 0x3f) << 6;
    v2 = sub_145037ab0();
    v3 = v1 + (uint64_t)g_14856f200;
    v4 = *(uint32_u *)v3;
    if (v4 != (uint32_t)v2 + 1) {
        v5 = v4;
        for (;;) {
            if ((int32_t)v5 > 0) goto continue_14335520e;
            v6 = atomic_cas32(v3, (uint32_t)v5, (uint32_t)(v5 - 1));
            v7 = (uint32_t)v5 == v6;
            if (v7) break;
        continue_14335520e:
            pause();
            v5 = *(uint32_u *)v3;
        }
        v8 = atomic_add32(v3, 1);
    }
    v9 = *(uint32_u *)&g_14856f1a0;
    if (__builtin_expect(!!(v9 == 0), 0)) {
        return v9;
    }
    v10 = v9 - 1;
    v11 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
    v13 = ((v11 >> 33) ^ v11) * 0xc4ceb9fe1a85ec53;
    v12 = *(ptr_u *)&g_14856f1a8;
    v14 = (v13 >> 33) ^ v13;
    v15 = (uint8_t)v14 & 0x7f;
    v16 = v14 >> 7;
    for (;;) {
        v17 = v16 & v10;
        v18 = ((char *)(v12)) + (uint64_t)v17 * 272;
        v19 = *(uint128_t *)v18;
        v20 = movemask8x16(v_eq8x16(v19, v_shuffle8x16(v15, v15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v20 != 0) {
            v21 = ((char *)(v18)) + 16;
            v22 = (uint16_t)v20;
            do {
                v23 = ctz32(v22);
                if (*(uint64_u *)(((char *)(v21)) + (v23 << 4)) != a1) goto continue_1433552b5;
                v24 = (v17 << 4) | v23;
                if (v24 == -1) {
                    return v10;
                }
                v25 = *(uint32_u *)(((char *)(v12)) + (uint64_t)(v24 >> 4) * 272 + ((v23 & 0xf) << 4) + 24);
                sub_1455be030(((void *)(*(uint64_u *)&g_14856f1b0)), (uint32_t)v25);
                v26 = *(uint64_u *)&g_148570218;
                v27 = v26 + (int64_t)v25 * 40 + 28;
                v28 = atomic_add16(v27, 1);
                return v26;
            continue_1433552b5:
                v29 = (v22 - 1) & v22;
                v22 = v29;
            } while (v22 != 0);
        }
        if (movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0)) != 0) {
            v26 = v10;
            break;
        }
        v16 = v17 + 1;
    }
    return v26;
}

uint64_t sub_143355320(uint64_t a1)
{
    uint64_t v1, v2, v3, v5, v11, v13;
    uint32_t v4, v6, v8, v9, v10, v14, v16, v17, v20, v22, v23, v24, v28;
    bool v7;
    void *v12, *v18, *v21, *v25, *v26;
    uint128_t v15, v19;
    uint16_t v27;

    v1 = ((uint32_t)sub_145037ab0() & 0x3f) << 6;
    v2 = sub_145037ab0();
    v3 = v1 + (uint64_t)g_14856f200;
    v4 = *(uint32_u *)v3;
    if (v4 != (uint32_t)v2 + 1) {
        v5 = v4;
        for (;;) {
            if ((int32_t)v5 > 0) goto continue_14335535e;
            v6 = atomic_cas32(v3, (uint32_t)v5, (uint32_t)(v5 - 1));
            v7 = (uint32_t)v5 == v6;
            if (v7) break;
        continue_14335535e:
            pause();
            v5 = *(uint32_u *)v3;
        }
        v8 = atomic_add32(v3, 1);
    }
    v9 = *(uint32_u *)&g_14856f1a0;
    if (__builtin_expect(!!(v9 == 0), 0)) {
        return v9;
    }
    v10 = v9 - 1;
    v11 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
    v13 = ((v11 >> 33) ^ v11) * 0xc4ceb9fe1a85ec53;
    v12 = *(ptr_u *)&g_14856f1a8;
    v14 = (v13 >> 33) ^ v13;
    v15 = (uint8_t)v14 & 0x7f;
    v16 = v14 >> 7;
    for (;;) {
        v17 = v16 & v10;
        v18 = ((char *)(v12)) + (uint64_t)v17 * 272;
        v19 = *(uint128_t *)v18;
        v20 = movemask8x16(v_eq8x16(v19, v_shuffle8x16(v15, v15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v20 != 0) {
            v21 = ((char *)(v18)) + 16;
            v22 = (uint16_t)v20;
            do {
                v23 = ctz32(v22);
                if (*(uint64_u *)(((char *)(v21)) + (v23 << 4)) != a1) goto continue_143355405;
                v24 = (v17 << 4) | v23;
                if (v24 == -1) {
                    return v10;
                }
                v25 = *(ptr_u *)&g_148570218;
                v26 = ((char *)(v25)) + (int64_t)*(int32_u *)(((char *)(v12)) + (uint64_t)(v24 >> 4) * 272 + ((v23 & 0xf) << 4) + 24) * 40 + 28;
                v27 = atomic_add16((uint64_t)v26, 0xffff);
                if (v27 != 0) {
                    return (uint64_t)v25;
                }
                *(uint16_u *)v26 = 0;
                return (uint64_t)v26;
            continue_143355405:
                v28 = (v22 - 1) & v22;
                v22 = v28;
            } while (v22 != 0);
        }
        if (movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0)) != 0) {
            v25 = (void *)(uint64_t)v10;
            break;
        }
        v16 = v17 + 1;
    }
    return (uint64_t)v25;
}

void sub_143355470(struct s_140dcb050_0 *a1)
{
    struct s_143355470_32 *v1;
    int64_t v2;
    struct s_143355470_33 *v3;
    struct s_143355470_34 *v4;
    void *v5, *v6, *v7;

    v1 = (struct s_143355470_32 *)sub_140dcb050(a1);
    if (v1 == NULL) {
        return;
    }
    if ((int32_t)v1->f0x1414_32 < 1) {
        return;
    }
    v2 = 0;
    do {
        v3 = (struct s_143355470_33 *)sub_144ef6cc0(*(uint16_u *)(((char *)((void *)v1)) + (v2 << 1) + 5144));
        if (v3 == NULL) goto continue_b11;
        v4 = (struct s_143355470_34 *)sub_144ef6cb0(v3->f0x270_32);
        if (v4 == NULL) goto continue_b11;
        v5 = (void *)v4->f0xb0_64;
        if (v5 != NULL) {
            sub_14014c880(*(uint32_u *)v5);
        }
        v6 = (void *)v4->f0xb8_64;
        if (v6 != NULL) {
            sub_14014c880(*(uint32_u *)v6);
        }
        v7 = (void *)v4->f0xc0_64;
        if (v7 != NULL) {
            sub_14014c880(*(uint32_u *)v7);
        }
    continue_b11:
        v2 = v2 + 1;
    } while (v2 < (int32_t)v1->f0x1414_32);
    return;
}

void sub_143355510(struct s_144f80120_0 *a1, uint64_t a2)
{
    struct s_143355510_35 *v1;
    void *v2;

    if ((uint8_t)sub_144f80120(a1, 0) == 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = ((struct s_140004430_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
    sub_14248d1b0(v1, a2, __noarg, __noarg);
    if ((*(uint32_u *)v1->f0x12198_64 & 0xc000000) != 0) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_144e88f60(v1) == 0), 1)) {
        return;
    }
    v2 = (void *)v1->f0x12198_64;
    while ((*(uint32_u *)v2 & 0xe000000) != 0x2000000) {
        sub_140037a50(v2, 0, 1);
    }
    sub_140056cb0(v1, __noarg, __noarg); return;
}

void sub_1433555c0(void)
{
    struct s_1433555c0_32 *v1;
    struct s_144faf600_0 *v2;

    v1 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_149188b90));
    v2 = (struct s_144faf600_0 *)v1->f0x8_64;
    sub_141b78860(v1);
    *(uint64_u *)&g_149188b90 = 0;
    sub_144faf600(v2);
    *(uint64_u *)&g_149188b90 = 0;
    sub_14529c130(((struct class_146197d60 *)(*(uint64_u *)&g_149188b88)));
    *(uint64_u *)&g_149188b88 = 0;
    return;
}

void sub_143355610(void)
{
    sub_14577a4d0(((struct class_14655b9b0 *)(sub_14504c1b0()))); return;
}

void sub_143355630(void)
{
    void *v1, *v3, *v13, *v21, *v26, *v28, *v36, *v41, *v43;
    struct s_145003f30_0 *v2;
    uint64_t v4, v9, v10, v20, v35, v42, v48, v49, v50, v51;
    struct s_143355630_36 *v5;
    uint8_t v6, v7, v8, v23, v38, v45, v46, v47;
    struct s_143355630_34 *v11;
    uint32_t v12, v14, v15, v16, v17, v18, v24, v27, v29, v30, v31, v32, v33, v39;
    struct s_143355630_39 *v19;
    uint16_t v22, v37;
    bool v25, v40;
    struct s_143355630_40 *v34;
    struct s_143355630_42 *v44;
    uint8_t local_232;
    uint8_t local_231[25];
    uint8_t local_218[47];
    uint8_t local_1e8[104];
    uint8_t local_171[89];
    uint8_t local_118[104];
    uint8_t local_a1[89];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = ((struct s_140031a00_35 *)(*(ptr_u *)(*(uint64_u *)v1 + 4792)));
    sub_1420157a0();
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = (void *)*(uint64_t __seg_gs *)0x58;
    v4 = *(uint64_u *)v3 + 4776;
    sub_1453fa0a0(((struct s_140004430_0 *)(*(uint64_u *)v4)));
    sub_140cf02b0();
    sub_145003f30(v2, (__clobbered_rdx & 0xffffffffffffff00) | 1);
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v3)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v5 = ((struct s_140004430_0 *)(*(ptr_u *)v4));
        v6 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        v7 = v5->f0x12742_8;
        local_232 = v7;
        *(uint8_t *)local_231 = v7;
        if (v6 == 0) {
            sub_1455db994();
            v5 = ((struct s_140004430_0 *)(*(ptr_u *)v4));
        }
    } else {
        v5 = ((struct s_140004430_0 *)(*(ptr_u *)v4));
        v8 = v5->f0x12742_8;
        local_232 = v8;
        *(uint8_t *)local_231 = v8;
    }
    sub_1452d22e0(v5, 0);
    *(ptr_u *)&local_118[8] = (void *)&g_149188b88;
    *(ptr_u *)&local_118[80] = (void *)sub_1407d3200;
    *(ptr_u *)local_118 = local_231;
    *(ptr_u *)&local_118[88] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_118[96] = (void *)sub_140004380;
    v9 = (uint64_t)local_a1 & 0xfffffffffffffff0;
    if (v9 != 0) {
        *(ptr_u *)v9 = local_231;
        *(ptr_u *)(v9 + 8) = (void *)&g_149188b88;
    }
    *(ptr_u *)&local_a1[65] = (void *)sub_142015800;
    *(ptr_u *)&local_a1[73] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_a1[81] = (void *)sub_140004380;
    *(ptr_u *)local_1e8 = local_231;
    *(ptr_u *)&local_1e8[80] = (void *)sub_142015880;
    *(ptr_u *)&local_1e8[88] = (void *)sub_1401167b0;
    *(ptr_u *)&local_1e8[96] = (void *)sub_140004380;
    v10 = (uint64_t)local_171 & 0xfffffffffffffff0;
    if (v10 != 0) {
        *(ptr_u *)v10 = local_231;
    }
    *(ptr_u *)&local_171[65] = (void *)sub_1420158e0;
    *(ptr_u *)&local_171[73] = (void *)sub_1401167b0;
    *(ptr_u *)&local_171[81] = (void *)sub_140004380;
    v11 = ((struct s_143355630_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    *(ptr_u *)&local_231[1] = v11;
    v11->f0xa34_8 = 1;
    *(uint64_u *)local_218 = 0xffffffff;
    *(uint8_t *)&local_218[8] = 255;
    *(uint8_t *)&local_218[9] = (*(uint8_t *)&local_218[9] & 0xc0) | 8;
    *(uint16_u *)&local_218[10] = 0xffff;
    *(uint64_u *)&local_218[12] = 0xffffffff00000000;
    *(uint64_u *)&local_218[20] = 0xffffffff000000ff;
    *(uint64_u *)&local_218[28] = 0xffffffff00000000;
    *(uint32_u *)&local_218[36] = 0xffffffff;
    *(uint16_u *)&local_218[40] = 256;
    *(uint8_t *)&local_218[42] = 1;
    *(uint32_u *)&local_218[43] = 0;
    ((fn_t)*(uint64_u *)&local_118[80])(local_118, local_218, 0xffffffff00000000, sub_1408d04c0);
    v13 = *(ptr_u *)&g_149188bd0;
    v12 = *(uint32_u *)&g_149188bc8;
    v14 = v12 << 4;
    if (v14 == 0) {
        v15 = 0;
    } else {
        v15 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v13)) + (uint64_t)(v15 >> 4) * 272 + (v15 & 0xf)))) break;
            v16 = v15 + 1;
            if (v14 == v16) {
                v17 = v14;
                goto L_b24;
            }
            v15 = v16;
        }
    }
    if (v15 == v14) {
        v17 = v14;
    } else {
        do {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v13)) + (uint64_t)(v15 >> 4) * 272 + (v15 & 0xf)))) {
                v17 = v15;
                goto L_b24;
            }
            v18 = v15 + 1;
            v15 = v18;
        } while (v14 != v15);
        v17 = v14;
    }
L_b24:
    *(uint64_u *)&local_231[9] = v10;
    *(uint64_u *)&local_231[17] = v4;
    v19 = (struct s_143355630_39 *)(uint64_t)(uint8_t)(v17 << 4);
    v20 = (uint64_t)(v17 >> 4) * 272 + (uint64_t)v19;
    if (v20 != (uint64_t)(v12 & 0xfffffff) * 272) {
        v19 = ((struct s_140040120_33 *)(((char *)(v13)) + (v20 + 16)));
        do {
            v21 = (void *)v19->f0x0_64;
            v22 = v19->f0x8_16;
            v23 = ((uint8_t)v22 & 0x1f) | (*(uint8_t *)&local_218[9] & 0xe0);
            *(uint8_t *)&local_218[9] = v23;
            *(uint16_u *)&local_218[10] = (v22 >> 13) & 1 ? ((uint32_t)v22 >> 5) & 0xff : 0xffff;
            VCALL(v21, 6)(v21, local_218, v23);
            if (v17 == v14) {
                v24 = v14;
                goto continue_b34;
            }
            v24 = v17 + 1;
            for (;;) {
                v25 = v24 == v14;
                if (v24 >= v14) {
                    if (v25) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v13)) + (uint64_t)(v24 >> 4) * 272 + (v24 & 0xf)))) goto continue_b34;
                v24 = v24 + 1;
            }
            v24 = v14;
        continue_b34:
            v20 = (v24 & 0xf) << 4;
            v26 = ((char *)(v13)) + (uint64_t)(v24 >> 4) * 272 + v20;
            v19 = ((struct s_140040120_33 *)(((char *)(v26)) + 16));
            v17 = v24;
        } while ((uint64_t)v26 != (uint64_t)(*(uint32_u *)&g_149188bc8 & 0xfffffff) * 272 + *(uint64_u *)&g_149188bd0);
    }
    ((fn_t)*(uint64_u *)&local_1e8[80])(local_1e8, v19, v20);
    ((fn_t)*(uint64_u *)&local_a1[65])(v9, local_218);
    v27 = *(uint32_u *)&g_149188bc8;
    v29 = v27 << 4;
    v28 = *(ptr_u *)&g_149188bd0;
    if (v29 == 0) {
        v30 = 0;
    } else {
        v30 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v28)) + (uint64_t)(v30 >> 4) * 272 + (v30 & 0xf)))) break;
            v31 = v30 + 1;
            if (v29 == v31) {
                v32 = v29;
                goto L_b47;
            }
            v30 = v31;
        }
    }
    if (v30 == v29) {
        v32 = v29;
    } else {
        do {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v28)) + (uint64_t)(v30 >> 4) * 272 + (v30 & 0xf)))) {
                v32 = v30;
                goto L_b47;
            }
            v33 = v30 + 1;
            v30 = v33;
        } while (v29 != v30);
        v32 = v29;
    }
L_b47:
    v34 = (struct s_143355630_40 *)(uint64_t)(uint8_t)(v32 << 4);
    *(uint64_u *)&local_231[1] = *(uint64_u *)&local_231[1] + 2612;
    v35 = (uint64_t)(v32 >> 4) * 272 + (uint64_t)v34;
    if (v35 != (uint64_t)(v27 & 0xfffffff) * 272) {
        v34 = ((struct s_140040120_33 *)(((char *)(v28)) + (v35 + 16)));
        do {
            v36 = (void *)v34->f0x0_64;
            v37 = v34->f0x8_16;
            v38 = ((uint8_t)v37 & 0x1f) | (*(uint8_t *)&local_218[9] & 0xe0);
            *(uint8_t *)&local_218[9] = v38;
            *(uint16_u *)&local_218[10] = (v37 >> 13) & 1 ? ((uint32_t)v37 >> 5) & 0xff : 0xffff;
            VCALL(v36, 6)(v36, local_218, v38);
            if (v32 == v29) {
                v39 = v29;
                goto continue_b57;
            }
            v39 = v32 + 1;
            for (;;) {
                v40 = v39 == v29;
                if (v39 >= v29) {
                    if (v40) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v28)) + (uint64_t)(v39 >> 4) * 272 + (v39 & 0xf)))) goto continue_b57;
                v39 = v39 + 1;
            }
            v39 = v29;
        continue_b57:
            v35 = (v39 & 0xf) << 4;
            v41 = ((char *)(v28)) + (uint64_t)(v39 >> 4) * 272 + v35;
            v34 = ((struct s_140040120_33 *)(((char *)(v41)) + 16));
            v32 = v39;
        } while ((uint64_t)v41 != (uint64_t)(*(uint32_u *)&g_149188bc8 & 0xfffffff) * 272 + *(uint64_u *)&g_149188bd0);
    }
    v42 = *(uint64_u *)&local_231[9];
    ((fn_t)*(uint64_u *)&local_171[65])(v42, v34, v35);
    *(uint8_t *)*(uint64_u *)&local_231[1] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v43 = *(ptr_u *)&local_231[17];
    sub_144fa7ab0(((struct s_140004430_0 *)(*(uint64_u *)v43)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v44 = ((struct s_140004430_0 *)(*(ptr_u *)v43));
        v45 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        v46 = local_232;
        v44->f0x12741_8 = 0;
        v44->f0x12742_8 = v46;
        if (v45 == 0) {
            sub_1455db994();
            v44 = ((struct s_140004430_0 *)(*(ptr_u *)v43));
        }
    } else {
        v44 = ((struct s_140004430_0 *)(*(ptr_u *)v43));
        v47 = local_232;
        v44->f0x12741_8 = 0;
        v44->f0x12742_8 = v47;
    }
    sub_1453f9fa0(v44);
    v48 = *(uint64_u *)&local_171[81];
    if (v48 != 0) {
        ((fn_t)v48)(v42);
    }
    v49 = *(uint64_u *)&local_1e8[96];
    if (v49 != 0) {
        ((fn_t)v49)(local_1e8);
    }
    v50 = *(uint64_u *)&local_a1[81];
    if (v50 != 0) {
        ((fn_t)v50)(v9);
    }
    v51 = *(uint64_u *)&local_118[96];
    if (v51 != 0) {
        ((fn_t)v51)(local_118);
    }
    return;
}

uint64_t sub_143355cc0(struct s_143355cc0_0 *a1, uint64_t a2)
{
    struct s_141a9b770_0 *v1;
    uint32_t v2, v3, v5, v7;
    uint64_t v4, v8, v9, v10, v11, v14, v15;
    struct s_143355cc0_33 *v6;
    uint8_t v12, v16;
    void *v13;
    uint32_t local_84;
    uint8_t local_80[9];
    uint64_t local_70;
    uint8_t local_68[76];

    if ((uint8_t)sub_144ed1960(((void *)(a1->f0x0_64)), a1->f0x42a_8) != 0) {
        sub_14081cd30(a1);
    }
    sub_14095b8a0(((struct s_1404f9e80_0 *)(a1)), (a2 & 0xffffffffffff0000) | 0xffff);
    if (a1->f0x42b_8 == 1) {
        sub_1433562c0(((uint64_t)(a1)));
    }
    v1 = (struct s_141a9b770_0 *)sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)(a1->f0x0_64 + 529));
    if (__builtin_expect(!!((uint8_t)(uint64_t)v1 == 0), 0)) {
        return (uint64_t)v1;
    }
    sub_14049d1a0(a1, ((struct s_14049d1a0_1 *)(local_68)));
    v2 = *(uint32_u *)&local_68[72];
    if (((uint8_t)v2 & 0x60) == 0 || *(uint8_t *)local_68 != 1) {
        return v2;
    }
    v3 = v2 & 0x17;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        return v3;
    }
    sub_142015a10(a1, &local_70, &local_84);
    v4 = local_84 + local_70;
    v1 = (struct s_141a9b770_0 *)sub_141a9b770(((struct s_140337170_32 *)(local_80)), ((struct s_14005a140_33 *)(&g_14ab54e58)), 1);
    v5 = *(uint32_u *)&g_14ab54e80;
    if (__builtin_expect(!!(v5 == 0 || v4 == 0), 0)) {
        v6 = NULL;
    } else {
        v7 = v5 - 1;
        v8 = ((v4 >> 33) ^ v4) * 0xff51afd7ed558ccd;
        v9 = ((v8 >> 33) ^ v8) * 0xc4ceb9fe1a85ec53;
        v10 = *(uint64_u *)&g_14ab54e88;
        v1 = (struct s_141a9b770_0 *)(uint64_t)(((uint32_t)(v9 >> 33) ^ (uint32_t)v9) & v7);
        v11 = *(uint64_u *)(v10 + ((uint64_t)v1 << 4));
        if (__builtin_expect(!!(((v11 == v4) | (v11 == 0)) != 0), 1)) {
            v12 = v11 != 0;
        } else {
            v13 = (void *)(v10 + 16);
            do {
                v1 = (struct s_141a9b770_0 *)(uint64_t)((uint32_t)((((uint64_t)v1 << 4) + (uint64_t)v13 - v10) >> 4) & v7);
                v14 = (uint64_t)v1 << 4;
                v15 = *(uint64_u *)(v10 + v14);
                v16 = v15 != 0;
            } while ((v16 & (v15 != v4)) != 0);
            v12 = v16;
        }
        if (__builtin_expect(!!(v12 == 0), 0)) {
            v6 = NULL;
        } else {
            v1 = (struct s_141a9b770_0 *)((uint64_t)v1 << 4);
            v6 = ((struct s_14007f130_32 *)(*(ptr_u *)(((char *)((void *)v1)) + v10 + 8)));
        }
    }
    if (*(uint8_t *)&local_80[8] == 1) {
        v1 = (struct s_141a9b770_0 *)sub_1402c59f0(((struct s_140007c20_0 *)(*(uint64_u *)local_80)));
    }
    if (v6 != NULL) {
        v6->f0x58_8 = v6->f0x58_8 | 0x40;
    }
    return (uint64_t)v1;
}

int32_t sub_143355e70(struct s_143356140_0 *a1)
{
    return sub_143356140(a1);
}

uint64_t sub_143355e80(void)
{
    sub_1429838b0();
    sub_143355f00();
    return sub_143355f20();
}

struct class_1466d12f8 *class_1466d12f8::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1466d12f8_vtbl *)((void *)&g_1466d12f8));
    if (this->f0x1a_16 != 0) {
        v1 = this->f0x10_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

struct class_14659e650 *class_1466d12f8__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dcbd70));
}

void sub_143355f00(void)
{
    *(uint32_u *)&g_149dd7e84 = 0;
    (void)(atomic_xchg32((uint64_t)&g_149dd7e94, 0));
    return;
}

uint64_t sub_143355f20(void)
{
    uint8_t v1;
    uint64_t v2, v3, v4, v5, v6, v7, v13, v15, v17, v21;
    struct s_1403aa0f0_0 *v8;
    struct s_143355f20_32 *v9;
    uint32_t v10, v11, v12, v14, v16;
    bool v18;
    void *v19;
    uint16_t v20;
    uint8_t local_171;
    uint8_t local_161[89];
    uint8_t local_f9[89];
    uint8_t local_91[89];

    v1 = *(uint8_t *)&g_146c69946;
    *(uint8_t *)&g_146c69946 = 1;
    v2 = (uint64_t)local_161 & 0xfffffffffffffff0;
    local_171 = v1;
    if (v2 != 0) {
        *(ptr_u *)v2 = &local_171;
    }
    v3 = (uint64_t)local_91 & 0xfffffffffffffff0;
    *(ptr_u *)&local_161[65] = (void *)sub_1403aa0e0;
    *(ptr_u *)&local_161[73] = (void *)sub_1401167b0;
    *(ptr_u *)&local_161[81] = (void *)sub_140004380;
    if (v3 == 0) {
        v4 = (uint64_t)sub_1403aa0e0;
        v5 = (uint64_t)sub_140004380;
    } else {
        *(uint64_u *)v3 = *(uint64_u *)v2;
        v4 = *(uint64_u *)&local_161[65];
        v5 = *(uint64_u *)&local_161[81];
    }
    *(uint64_u *)&local_91[65] = v4;
    *(ptr_u *)&local_91[73] = (void *)sub_1401167b0;
    *(uint64_u *)&local_91[81] = v5;
    v6 = (uint64_t)local_f9 & 0xfffffffffffffff0;
    if (v6 != 0) {
        *(uint64_u *)v6 = *(uint64_u *)v3;
        v4 = *(uint64_u *)&local_91[65];
        v5 = *(uint64_u *)&local_91[81];
    }
    *(uint64_u *)&local_f9[65] = v4;
    *(ptr_u *)&local_f9[73] = (void *)sub_1401167b0;
    *(uint64_u *)&local_f9[81] = v5;
    if (v5 != 0) {
        ((fn_t)v5)(v3, v5, v4);
    }
    v7 = *(uint64_u *)&local_161[81];
    if (v7 != 0) {
        ((fn_t)v7)(v2);
    }
    if (*(uint16_u *)&g_1485f9bb8 != 0) {
        v8 = ((struct class_1462e68f0 *)(*(ptr_u *)*(uint64_u *)&g_1485f9bb0));
        do {
            if (v8 == NULL) goto continue_b17;
            sub_1403aa0f0(v8);
            v9 = ((struct class_146628a10 *)(*(ptr_u *)&g_149974a98));
            v10 = ((uint64_t)v8 - v9->f0x0_64) / v9->f0x8_32;
            v11 = ((*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) & 0x7fe0000) | v10) + 0x20000;
            v12 = (v11 & 0x7fe0000) != 0 ? v11 : (v10 & 0x1ffff) | 0x20000;
            v13 = v9->f0x20_64;
            v14 = atomic_add32((uint64_t)&v9->f0x10_32, 0xffffffff);
            v15 = v12 & 0x1ffff;
            v16 = v12 & 0x7fe0000;
            for (;;) {
                *(uint32_u *)(v9->f0x28_64 + (v15 << 2)) = ((uint32_t)v13 & 0x1ffff) | v16;
                v17 = atomic_cas64((uint64_t)&v9->f0x20_64, v13, ((v13 & 0xffffffff00000000) | v15) + 0x100000000);
                v18 = v13 == v17;
                if (v13 != v17) {
                    v13 = v18 ? v13 : v17;
                } else {
                    break;
                }
            }
            if (v9->f0x18_64 != 0) {
                sub_140189080(v9, v8);
            }
        continue_b17:
            v19 = *(ptr_u *)&g_1485f9bb0;
            v20 = *(uint32_u *)&g_1485f9bb8 - 1;
            *(uint16_u *)&g_1485f9bb8 = v20;
            v8 = ((struct class_1462e68f0 *)(*(ptr_u *)(((char *)(v19)) + ((uint64_t)v20 << 3))));
            *(ptr_u *)v19 = v8;
        } while (v20 != 0);
    }
    ((fn_t)*(uint64_u *)&local_f9[65])(v6);
    v21 = *(uint64_u *)&local_f9[81];
    if (__builtin_expect(!!(v21 != 0), 1)) {
        v21 = ((fn_t)v21)(v6);
    }
    return v21;
}

int32_t sub_143356140(struct s_143356140_0 *a1)
{
    uint64_t v1, v2, v7, v8, v9;
    uint32_t v3, v4, v5, v6, v11, v12, v13;
    void *v10;

    v1 = (uint32_t)*(uint8_t *)*(uint64_u *)&g_14a943ab0 << 4;
    v2 = v1 + (uint64_t)g_149dd7e84;
    v3 = *(uint32_u *)v2;
    if (a1 == NULL) {
        v4 = atomic_xchg32(v2, 0);
        v5 = v4;
    } else {
        if (__builtin_expect(!!(v3 == 0), 1)) {
            return v3;
        }
        v6 = 0;
        do {
            v7 = v1 + (uint64_t)g_149dd7e88;
            v8 = (uint64_t)v6 << 3;
            v9 = ((uint64_t)(sub_144e40400(*(uint32_u *)(*(uint64_u *)v7 + v8))));
            if (v9 == 0 || *(uint32_u *)(*(uint64_u *)v9 + 560) != a1->f0x230_32) {
                v6 = v6 + 1;
            } else {
                v10 = *(ptr_u *)v7;
                v11 = *(uint32_u *)v2 - 1;
                if (v11 != v6) {
                    *(uint64_u *)(((char *)(v10)) + v8) = *(uint64_u *)(((char *)(v10)) + ((uint64_t)v11 << 3));
                }
                v12 = atomic_add32(v2, 0xffffffff);
            }
            v13 = *(uint32_u *)v2;
        } while (v6 < v13);
        v5 = v13;
    }
    return v5;
}

struct class_1463fa420 *class_1463fa420::deleting_dtor(uint32_t a2)
{
    ((struct class_1466d1120 *)((struct class_1466d1120 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 96);
    }
    return this;
}

void *class_1463fa420::vf1(void *a2, uint32_t a3)
{
    uint64_t v1;
    uint8_t local_20[8];

    ((struct class_1466d1120 *)((struct class_1466d1120 *)this))->vf1(a2, a3);
    if (*(uint32_u *)a2 == 0) {
        *(uint32_u *)local_20 = this->f0x8_32;
        *(uint32_u *)&local_20[4] = a3;
        v1 = sub_144dd1900(local_20, 8, 0);
        sub_143356260(a2, (uint32_t)v1);
    }
    return a2;
}

void sub_143356260(void *a1, uint32_t a2)
{
    uint16_t v1;
    uint32_t v2, v8;
    struct s_143356260_32 *v3, *v5;
    uint64_t v4, v6;
    void *v7;

    v1 = *(uint16_u *)&g_149dd7eb8;
    if (v1 == 0) {
        v2 = 0;
        *(uint32_u *)a1 = v2;
        return;
    }
    v3 = ((struct s_140005030_32 *)(*(ptr_u *)&g_149dd7eb0));
    v4 = v1;
    v5 = v3;
    do {
        v6 = v4 >> 1;
        v7 = ((char *)((void *)v5)) + (v6 << 3);
        v8 = *(uint32_u *)v7;
        v4 = v8 >= a2 ? v6 : ~v6 + v4;
        v5 = (struct s_143356260_32 *)(v8 < a2 ? (uint64_t)v7 + 8 : (uint64_t)v5);
    } while ((int64_t)v4 > 0);
    if ((uint64_t)v5 == (uint64_t)v3 + ((uint64_t)v1 << 3) || v5->f0x0_32 != a2) {
        v2 = 0;
    } else {
        v2 = v5->f0x4_32;
    }
    *(uint32_u *)a1 = v2;
    return;
}

void sub_1433562c0(uint64_t a1)
{
    uint64_t r10;
    uint32_t v1, v2, v4, v6, v8, v24, v36, v41, v43, v46, v48, v50;
    bool v3, v47, v52, v56;
    uint64_t v5, v7, v9, v10, v11, v14, v15, v16, v22, v23, v25, v26, v28, v31, v32, v34, v35, v37, v38,
        v39, v40, v42, v44, v45;
    uint8_t v12, v29;
    void *v13, *v17, *v19, *v21, *v30;
    struct s_140b7d030_0 *v18;
    uint16_t v20;
    struct s_1433562c0_32 *v27, *v33;
    int64_t v49, v51, v53, v54, v55;
    uint64_t local_48;

    v1 = *(uint32_u *)&g_149df7228;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_149df7228, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_149df7240;
            if (__builtin_expect(!!(v4 == 0), 1)) {
                sub_140465670(((struct s_14002cd70_36 *)(&g_149df7228))); return;
            }
            if (a1 == 0) {
                sub_140465670(((struct s_14002cd70_36 *)(&g_149df7228))); return;
            }
            v5 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
            v6 = v4 - 1;
            v7 = ((v5 >> 33) ^ v5) * 0xc4ceb9fe1a85ec53;
            v8 = (uint32_t)(v7 >> 33) ^ (uint32_t)v7;
            v9 = *(uint64_u *)&g_149df7248;
            v10 = v6 & v8;
            v11 = *(uint64_u *)(v9 + (v10 << 5));
            if (((v11 == a1) | (v11 == 0)) != 0) {
                v12 = v11 != 0;
            } else {
                v13 = (void *)(v9 + 32);
                do {
                    v10 = (uint32_t)(((v10 << 5) + (uint64_t)v13 - v9) >> 5) & v6;
                    v14 = v10 << 5;
                    v15 = *(uint64_u *)(v9 + v14);
                    v12 = v15 != 0;
                } while (v15 != 0 && v15 != a1);
            }
            if (v12 == 0) {
                v16 = v4;
            } else {
                v17 = (void *)(v9 + (v10 << 5));
                v18 = ((struct s_1403ae7e0_32 *)(*(ptr_u *)(((char *)(v17)) + 8)));
                if (v18 == NULL) {
                    v16 = v4;
                } else {
                    sub_140b7d030(v18);
                    v19 = ((char *)(v17)) + 24;
                    v20 = *(uint16_u *)v19;
                    if (v20 != 0) {
                        v21 = *(ptr_u *)(((char *)(v17)) + 16);
                        v22 = (uint32_t)v20 << 3;
                        v23 = 0;
                        do {
                            sub_1427ba3d0(*(uint64_u *)(((char *)(v21)) + v23));
                            v23 = v23 + 8;
                        } while (v22 != v23);
                    }
                    *(uint16_u *)v19 = 0;
                    v16 = *(uint32_u *)&g_149df7240;
                    v12 = __clobbered_r10;
                }
            }
            if ((uint32_t)v16 == 0) {
                sub_140465670(((struct s_14002cd70_36 *)(&g_149df7228))); return;
            }
            v24 = v16 - 1;
            v25 = *(uint64_u *)&g_149df7248;
            v26 = v8 & v24;
            v27 = (struct s_1433562c0_32 *)(v25 + (v26 << 5));
            v28 = v27->f0x0_64;
            v29 = v28 != 0;
            if (((v28 == a1) | (v28 == 0)) == 0) {
                v30 = (void *)(v25 + 32);
                for (;;) {
                    v26 = (uint32_t)(((v26 << 5) + (uint64_t)v30 - v25) >> 5) & v24;
                    v31 = v26 << 5;
                    v27 = (struct s_1433562c0_32 *)(v25 + v31);
                    v32 = v27->f0x0_64;
                    v29 = v32 != 0;
                    if (v32 == 0) break;
                    if (v32 == a1) break;
                }
            }
            if (v29 == 0) {
                sub_140465670(((struct s_14002cd70_36 *)(&g_149df7228))); return;
            }
            v33 = (struct s_1433562c0_32 *)(v25 + ((uint64_t)((uint32_t)(((uint64_t)v27 - v25 + 32) >> 5) & v24) << 5));
            v34 = v33->f0x0_64;
            while (v34 != 0) {
                v35 = ((v34 >> 33) ^ v34) * 0xff51afd7ed558ccd;
                v36 = v16 - 1;
                v37 = ((v35 >> 33) ^ v35) * 0xc4ceb9fe1a85ec53;
                v38 = (uint32_t)v16;
                v39 = ((uint64_t)(((uint32_t)(v37 >> 33) ^ (uint32_t)v37) & v36) << 5) + v25;
                if ((uint64_t)v27 < v39) {
                    v40 = v38;
                } else {
                    v40 = 0;
                }
                if ((uint64_t)v33 >= v39) {
                    v38 = 0;
                }
                if ((uint32_t)(((v40 << 5) + (uint64_t)v27 - v39) >> 5) >= (uint32_t)(((v38 << 5) + (uint64_t)v33 - v39) >> 5)) {
                    v41 = v36;
                    goto continue_b49;
                }
                v27->f0x0_64 = v34;
                v27->f0x8_64 = v33->f0x8_64;
                if (v27->f0x1a_16 != 0) {
                    v42 = v27->f0x10_64;
                    if (v42 != 0) {
                        sub_144d9c130(v42);
                        v25 = *(uint64_u *)&g_149df7248;
                    }
                }
                v27->f0x10_64 = v33->f0x10_64;
                v27->f0x18_32 = v33->f0x18_32;
                v33->f0x10_64 = 0;
                v33->f0x18_32 = 0;
                v43 = *(uint32_u *)&g_149df7240;
                v41 = v43 - 1;
                v16 = v43;
                v27 = v33;
            continue_b49:
                v33 = (struct s_1433562c0_32 *)(v25 + ((uint64_t)(v41 & (uint32_t)(((uint64_t)v33 - v25 + 32) >> 5)) << 5));
                v34 = v33->f0x0_64;
            }
            v27->f0x0_64 = 0;
            if (v27->f0x1a_16 != 0) {
                v44 = v27->f0x10_64;
                if (v44 != 0) {
                    sub_144d9c130(v44);
                }
            }
            *(uint32_u *)&g_149df7244 = *(uint32_u *)&g_149df7244 - 1;
            sub_140465670(((struct s_14002cd70_36 *)(&g_149df7228))); return;
        }
        v45 = v1;
        v46 = atomic_cas32((uint64_t)&g_149df7228, v1, v1 + 0x10000);
        v47 = v1 == v46;
        if (v1 != v46) {
            v1 = v47 ? v45 : (uint64_t)v46;
            continue;
        }
        v48 = ((uint32_t)*(uint64_u *)&g_149df7238 >> 7) & 0xffffff;
        if (v48 != 0) {
            v49 = *(uint64_u *)&g_149df7238;
            v50 = v48;
            for (;;) {
                if (__builtin_expect(!!(v49 < 4294967296), 0)) {
                    pause();
                    v49 = *(uint64_u *)&g_149df7238;
                } else {
                    v51 = atomic_cas64((uint64_t)&g_149df7238, (uint64_t)v49, (uint64_t)(v49 + -4294967296));
                    v52 = v49 == v51;
                    v53 = v52 ? v49 : v51;
                    if (v49 == v53) goto L_b17;
                    v49 = v53;
                }
                if (v50 == 1) break;
                v50 = v50 - 1;
            }
        }
        v54 = *(uint64_u *)&g_149df7238;
        do {
            local_48 = v54;
            for (; v54 <= 4294967295; v54 = local_48, r10 = __clobbered_r10) {
                if ((uint8_t)sub_140006180(&g_149df7238, 1, &local_48) != 0) {
                    r10 = __clobbered_r10;
                    goto L_b17;
                }
            }
            v55 = atomic_cas64((uint64_t)&g_149df7238, (uint64_t)v54, (uint64_t)(v54 + -4294967296));
            v56 = v54 == v55;
            v54 = v56 ? v54 : v55;
        } while (local_48 != (uint64_t)v54);
    L_b17:
        v1 = v45;
    }
}

struct class_1463f99d0 *class_1463f99d0::deleting_dtor(uint32_t a2)
{
    struct s_143356680_32 *v1;
    int32_t v2, v4, v5, v6, v8;
    uint64_t v3, v7, v9;
    bool v10;

    sub_1403aa0f0(((struct class_1462e68f0 *)(this)));
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149974a98));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = v1->f0x20_64;
    v4 = ((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0x7fe0000) | v2) + 0x20000;
    v5 = (v4 & 0x7fe0000) != 0 ? v4 : (v2 & 0x1ffff) | 0x20000;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v8 = v5 & 0x7fe0000;
    v7 = v5 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v3 & 0x1ffff) | v8;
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

int8_t class_1463f99d0__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (a2 != 0xa279b40d && a2 != 0xb1389614) {
        v1 = (a2 == 0x87f50b35) | (a2 == 0x9423cddb);
    }
    return v1;
}

void *class_1463f99d0__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xa279b40d;
    return a2;
}

float sub_143356790(void)
{
    return *(float_u *)&g_146dd5d7c;
}

int32_t sub_1433567a0(uint64_t a1, void *a2, void *a3, void *a4, uint32_t a5)
{
    uint128_t v1, v10, v11;
    uint32_t v2;
    uint64_t v3, v13, v15;
    v256_t v4, v5, v6, v7, v8, v9, v14;
    void *v12;
    uint8_t local_e50[37];
    uint8_t local_e28[64];
    uint128_t local_de8;
    uint8_t local_dd8[40];
    uint8_t local_db0[1240];
    uint8_t local_8d8[40];
    uint8_t local_8b0[1133];
    uint8_t local_438[400];
    uint8_t local_2a8[572];

    v1 = a5;
    *(v256_u *)&local_e28[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_e28 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_e28[32] = 0xffffffff00000000;
    *(uint16_u *)&local_e28[40] = 0xffff;
    *(ptr_u *)local_e50 = local_e28;
    *(uint128_u *)&local_e50[8] = 0;
    *(uint64_u *)&local_e50[24] = 0x1ffffffff;
    *(uint32_u *)&local_e50[32] = 0;
    *(uint32_u *)&local_438[368] = 0;
    *(uint128_u *)&local_438[376] = 0;
    *(ptr_u *)&local_438[392] = local_2a8;
    *(uint32_u *)&local_438[384] = 6;
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint8_t *)&local_e50[36] = 0;
    *(uint32_u *)&local_2a8[568] = 0;
    sub_1405ca410(((struct s_14010a590_0 *)(local_dd8)));
    if (*(uint8_t *)(*(uint64_u *)local_dd8 + 30) != 3) {
        memcpy(local_8d8, local_dd8, 1280);
    } else {
        v2 = *(uint32_u *)&local_dd8[36];
        *(v256_u *)local_8d8 = *(v256_u *)local_dd8;
        *(uint64_u *)&local_8d8[32] = 256;
        if (v2 != 0) {
            v3 = (uint64_t)v2 << 2;
            if (v2 >= 257) {
                *(uint32_u *)&local_8d8[32] = v2;
            }
            memcpy(local_8b0, local_db0, v3);
            *(uint32_u *)&local_8d8[36] = v2;
        }
        v4 = *(v256_u *)&local_db0[1024];
        v5 = *(v256_u *)&local_db0[1101];
        v6 = *(v256_u *)&local_db0[1088];
        *(v256_u *)&local_8b0[1056] = *(v256_u *)&local_db0[1056];
        v7 = *(v256_u *)&local_db0[1144];
        *(v256_u *)&local_8b0[1101] = v5;
        *(v256_u *)&local_8b0[1088] = v6;
        *(v256_u *)&local_8b0[1024] = v4;
        v8 = *(v256_u *)&local_db0[1176];
        *(v256_u *)local_438 = v7;
        v9 = *(v256_u *)&local_db0[1208];
        *(v256_u *)&local_438[32] = v8;
        *(v256_u *)&local_438[64] = v9;
    }
    *(ptr_u *)local_8d8 = local_438;
    v11 = *(uint128_t *)a3;
    v10 = *(uint128_t *)a4;
    v12 = (void *)sub_144febb80(local_8d8);
    *(uint128_t *)local_dd8 = v10;
    local_de8 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    *(uint128_t *)&local_dd8[16] = v11;
    sub_1453159b0(v12, local_dd8, &local_de8);
    *(ptr_u *)&local_438[376] = local_e50;
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8d8)), local_e28, 1, 0);
    *(ptr_u *)(*(uint64_u *)local_8d8 + 16) = local_e50;
    *(uint64_u *)&local_8b0[1096] = 0x2000001400;
    v13 = ((int32_t (*)(FD_ANYARGS))sub_1400d0610)(local_8d8, 0, 1, 0);
    if ((uint8_t)v13 != 0) {
        v14 = *(v256_u *)local_e28;
        *(v256_u *)(((char *)(a2)) + 32) = *(v256_u *)&local_e28[32];
        *(v256_u *)a2 = v14;
    }
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_438[388] = 0;
    v15 = *(uint64_u *)&local_438[392];
    if (__builtin_expect(!!((uint64_t)local_2a8 != v15 && v15 != 0), 0)) {
        sub_144d9c130(v15);
    }
    *(uint32_u *)&local_438[384] = 6;
    *(uint64_u *)&local_438[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8d8)));
    sub_144e510e0(((struct class_1463708a0 *)(local_e50)));
    return v13;
}

void *sub_143356ac0(uint64_t a1, void *a2, void *a3)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a3;
    sub_143353020(a2, &local_18);
    return a2;
}

void sub_143356af0(uint64_t a1, uint64_t a2, struct s_143356af0_2 *a3)
{
    struct s_143356af0_32 *v1;
    uint32_t v2;
    uint32_t local_4;

    if (a3 != NULL && a3->f0x30_8 == 3) {
        v1 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v2 = (uint32_t)(((uint64_t)a3 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
        local_4 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
        ((void (*)(FD_ANYARGS))sub_140f7a820)(a2, &local_4, __noarg);
    }
    return;
}

int8_t sub_143356b50(void)
{
    return sub_1425cec80();
}

uint64_t sub_143356b60(uint64_t a1, uint32_t a2)
{
    uint64_t v1;

    v1 = sub_14405a0a0(a2);
    return *(uint64_u *)(*(uint64_u *)&g_1485702c8 + ((uint64_t)(uint32_t)v1 << 3));
}

struct class_14655b9b0 *sub_143356b80(uint64_t a1, struct class_14655b9b0 *a2)
{
    struct s_143356b80_32 *v1;
    v256_t v2, v3, v4, v6;
    void *v5;

    v1 = (struct s_143356b80_32 *)sub_14504c1b0();
    a2->f0x8_32 = v1->f0x8_32;
    a2->vt = ((struct class_14655b9b0_vtbl *)((void *)&g_14655b9b0));
    a2->f0x18_32 = v1->f0x18_32;
    a2->f0x10_64 = (uint64_t)&g_1465585b8;
    v2 = *(v256_u *)(((char *)((void *)v1)) + 32);
    v3 = *(v256_u *)(((char *)((void *)v1)) + 64);
    v4 = *(v256_u *)(((char *)((void *)v1)) + 96);
    *(v256_u *)(((char *)((void *)a2)) + 112) = *(v256_u *)(((char *)((void *)v1)) + 112);
    *(v256_u *)(((char *)((void *)a2)) + 96) = v4;
    *(v256_u *)(((char *)((void *)a2)) + 64) = v3;
    *(v256_u *)(((char *)((void *)a2)) + 32) = v2;
    a2->f0x98_32 = v1->f0x98_32;
    a2->f0x90_64 = (uint64_t)&g_1465585c8;
    memcpy(((char *)((void *)a2)) + 160, ((char *)((void *)v1)) + 160, 308);
    v5 = ((char *)((void *)a2)) + 536;
    a2->f0x1e0_32 = v1->f0x1e0_32;
    v6 = *(v256_u *)(((char *)((void *)v1)) + 488);
    *(v256_u *)(((char *)((void *)a2)) + 504) = *(v256_u *)(((char *)((void *)v1)) + 504);
    *(v256_u *)(((char *)((void *)a2)) + 488) = v6;
    a2->f0x1d8_64 = (uint64_t)&g_14655b9d0;
    if ((int8_t)v1->f0x227_8 < 0) {
        *(uint128_u *)v5 = *(uint128_u *)&v1->f0x218_64;
    } else {
        sub_1401bd1f0(((struct s_140008d40_0 *)(v5)), ((void *)(v1->f0x218_64)), v1->f0x220_16);
    }
    a2->f0x230_32 = v1->f0x230_32;
    a2->f0x228_64 = (uint64_t)&g_146554fd8;
    *(uint128_u *)(((char *)((void *)a2)) + 568) = *(uint128_u *)(((char *)((void *)v1)) + 568);
    a2->f0x250_32 = v1->f0x250_32;
    a2->f0x248_64 = (uint64_t)&g_146555278;
    a2->f0x268_8 = v1->f0x268_8;
    *(uint128_u *)(((char *)((void *)a2)) + 600) = *(uint128_u *)(((char *)((void *)v1)) + 600);
    a2->f0x278_32 = v1->f0x278_32;
    a2->f0x270_64 = (uint64_t)&g_146554fe8;
    a2->f0x280_64 = v1->f0x280_64;
    a2->f0x290_32 = v1->f0x290_32;
    a2->f0x288_64 = (uint64_t)&g_146558608;
    a2->f0x298_32 = v1->f0x298_32;
    a2->f0x2a0_32 = v1->f0x2a0_32;
    return a2;
}

int32_t sub_143356d50(uint64_t a1, void *a2, struct s_140057c80_1 *a3, uint32_t a4, uint64_t a5, uint8_t a6)
{
    if (__builtin_expect(!!(a6 == 0), 0)) {
        return sub_140057c80(a2, a3, a4, 0, a5);
    }
    return sub_14011d0d0(a2, a3, a4, 0, 0);
}

void sub_143356d90(uint64_t a1, void *a2, struct s_143353bb0_1 *a3, uint32_t a4, uint8_t a5, uint8_t a6)
{
    uint8_t v1;

    v1 = a5;
    if (a6 == 0) {
        sub_145025b00(a2, a3, a4, 0, v1, 1);
        return;
    }
    sub_143353bb0(a2, a3, a4); return;
}

uint64_t sub_143356dd0(uint64_t a1, uint64_t a2, void *a3)
{
    return ((uint64_t)(sub_140134770(a2, a3)));
}

void sub_143356de0(uint64_t a1, uint64_t a2)
{
    if (a2 == 0) {
        return;
    }
    sub_1433551d0(a2); return;
}

void sub_143356df0(uint64_t a1, uint64_t a2)
{
    if (a2 == 0) {
        return;
    }
    sub_143355320(a2); return;
}

uint64_t sub_143356e00(uint64_t a1, uint32_t a2)
{
    uint64_t v1;

    v1 = sub_142985470(a2);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    sub_142985450(a2, 0);
    return sub_140bd3130(0, a2);
}

void *sub_143356e30(uint64_t a1, void *a2, void *a3, uint32_t a4)
{
    *(uint32_u *)a2 = 0;
    if (a3 != NULL) {
        sub_14334f180(a2, a3, a4);
    }
    return a2;
}

uint64_t sub_143356e60(uint64_t a1, struct s_143356e60_1 *a2)
{
    if (a2 == NULL) {
        return 0;
    }
    return a2->f0xd0_64;
}

uint64_t sub_143356e70(uint64_t a1, void *a2)
{
    return sub_143357250(a2);
}

uint64_t sub_143356e80(uint64_t a1, void *a2)
{
    return sub_1433571f0(a2);
}

int8_t sub_143356e90(uint64_t a1, uint32_t a2)
{
    uint32_t v1, v2, v5, v9;
    uint64_t v3, v4, v8, v11, v13;
    uint8_t v6;
    void *v7;
    struct s_143356e90_32 *v10;
    uint16_t v12;

    if (a2 == 0) {
        return 0;
    }
    v1 = *(uint32_u *)&g_14ab3cbf8;
    if (v1 == 0) {
        return 0;
    }
    v2 = v1 - 1;
    v3 = *(uint64_u *)&g_14ab3cc00;
    v4 = v2 & a2;
    v5 = *(uint32_u *)(v3 + (v4 << 4));
    if (__builtin_expect(!!(((v5 == a2) | (v5 == 0)) != 0), 0)) {
        v6 = v5 != 0;
    } else {
        v7 = (void *)(v3 + 16);
        do {
            v4 = (uint32_t)(((v4 << 4) + (uint64_t)v7 - v3) >> 4) & v2;
            v8 = v4 << 4;
            v9 = *(uint32_u *)(v3 + v8);
            v6 = v9 != 0;
        } while (v9 != 0 && v9 != a2);
    }
    if (v6 != 0) {
        v10 = ((struct s_1400682f0_33 *)(*(ptr_u *)(v3 + (v4 << 4) + 8)));
        v11 = *(uint64_u *)&g_14ab4e7c0;
        v12 = v10->f0x10_16;
        v13 = (uint64_t)(uint32_t)v11 * 0x5cdcfaa7 + (v11 >> 32);
        *(uint64_u *)&g_14ab4e7c0 = v13;
        return *(uint64_u *)(v10->f0x8_64 + ((uint64_t)(((uint32_t)v13 & 0x7fffffff) % v12) << 3)) != 0;
    }
    return 0;
}

void sub_143356f60(uint64_t a1, void *a2)
{
    if (*(uint64_u *)a2 == 0) {
        return;
    }
    sub_143357030(a2); return;
}

int16_t sub_143356f70(void)
{
    return *(uint16_u *)&g_1499a43d0;
}

void *sub_143356f80(uint64_t a1, void *a2, uint32_t a3)
{
    sub_1440596c0(a2, a3);
    return a2;
}

int32_t sub_143356fa0(uint64_t a1, uint32_t a2)
{
    return sub_140003300(a2);
}

int16_t sub_143356fb0(void)
{
    return sub_14577c430();
}

void *sub_143356fc0(uint64_t a1, void *a2, uint32_t a3)
{
    sub_14405a1e0(a2, a3);
    return a2;
}

int32_t sub_143356fe0(uint64_t a1, uint32_t a2)
{
    return sub_14405a0a0(a2);
}

int16_t sub_143356ff0(void)
{
    return sub_143273390();
}

uint64_t sub_143357000(uint64_t a1, uint32_t a2)
{
    return sub_143272c90(a2);
}

void *sub_143357010(uint64_t a1, void *a2, uint32_t a3)
{
    sub_143272cc0(a2, a3);
    return a2;
}

int32_t sub_143357030(void *a1)
{
    v256_t v1;
    uint8_t local_1c9[1];
    uint8_t local_1c8[32];
    uint8_t local_1a8[32];
    uint8_t local_188[32];
    uint8_t local_168[32];
    uint8_t local_148[144];
    uint8_t local_b8[64];

    sub_14086e840(((struct s_14068de80_0 *)(local_b8)), *(uint64_u *)a1, 2);
    v1 = *(v256_u *)(((char *)(a1)) + 48);
    *(v256_u *)local_b8 = *(v256_u *)(((char *)(a1)) + 16);
    *(v256_u *)&local_b8[32] = v1;
    memcpy(local_148, a1, 144);
    *(ptr_u *)&local_168[8] = (void *)sub_140004380;
    *(ptr_u *)local_168 = local_1c9;
    *(ptr_u *)&local_168[16] = (void *)sub_140004380;
    *(v256_u *)local_1a8 = v256(0, 0, 0, 0);
    *(v256_u *)local_1c8 = v256(0, 0, 0, 0);
    *(ptr_u *)&local_168[24] = (void *)sub_140004380;
    *(ptr_u *)local_188 = local_148;
    *(ptr_u *)&local_188[16] = (void *)sub_1429fe8d0;
    *(ptr_u *)&local_188[8] = (void *)sub_143357120;
    *(ptr_u *)&local_188[24] = (void *)sub_140004380;
    return sub_141276fa0(((struct s_141277140_1 *)(local_b8)), local_188, local_168, local_1c8, ((uint64_t)(local_1a8)));
}

uint64_t sub_143357120(struct s_143357120_0 *a1, uint64_t a2, struct s_143357120_2 *a3)
{
    uint32_t v1, v3;
    struct s_1401e3b80_0 *v2;
    uint128_t local_48;
    uint128_t local_38;

    ((struct class_1462e6510 *)((struct class_1462e6510 *)a3))->class_14633e180__vf63_off1(3);
    a3->f0x94_8 = a3->f0x94_8 | 0x80;
    a3->f0x90_8 = 255;
    sub_14049bf80(a3->f0x9c_32, a1->f0x50_32, __noarg, __noarg);
    v1 = a3->f0x9c_32;
    v2 = (struct s_1401e3b80_0 *)sub_144dd11e0(v1);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        local_38 = *(uint128_t *)(((char *)((void *)a1)) + 96);
        sub_1401e3b80(v2, &local_38);
        local_48 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        sub_1416ff9f0(v2, &local_48);
        v3 = a3->f0x9c_32;
    }
    sub_1415267d0(v3, ((uint32_t)a1->f0x8c_8 << 6) | 0xd, a1->f0x84_32);
    a3->f0x88_16 = f32_to_i64_trunc(a1->f0x88_f32);
    return sub_14509c0b0(a3, a1->f0x80_32, 0, 0);
}

uint64_t sub_1433571f0(void *a1)
{
    uint32_t v1, v3;
    uint64_t v2, v5;
    bool v4;
    v256_t v6, v7;

    v2 = *(uint32_u *)&g_149de9fa4;
    v1 = *(uint32_u *)&g_149de9fa0;
    for (;;) {
        if ((uint32_t)v2 == v1) break;
        v3 = atomic_cas32((uint64_t)&g_149de9fa4, (uint32_t)v2, (uint32_t)(v2 + 1));
        v4 = (uint32_t)v2 == v3;
        v5 = v4 ? v2 : (uint64_t)v3;
        if ((uint32_t)v2 == v3) {
            v6 = *(v256_u *)a1;
            v7 = *(v256_u *)(((char *)(a1)) + 32);
            v2 = (uint64_t)(uint32_t)v5 * 96;
            *(v256_u *)(g_149de9ff0 + v2) = *(v256_u *)(((char *)(a1)) + 64);
            *(v256_u *)(g_149de9fd0 + v2) = v7;
            *(v256_u *)(g_149de9fb0 + v2) = v6;
            break;
        }
        v2 = v5;
    }
    return v2;
}

uint64_t sub_143357250(void *a1)
{
    uint32_t v1, v3;
    uint64_t v2, v5;
    bool v4;
    v256_t v6;

    v2 = *(uint32_u *)&g_149de8384;
    v1 = *(uint32_u *)&g_149de8380;
    for (;;) {
        if ((uint32_t)v2 == v1) break;
        v3 = atomic_cas32((uint64_t)&g_149de8384, (uint32_t)v2, (uint32_t)(v2 + 1));
        v4 = (uint32_t)v2 == v3;
        v5 = v4 ? v2 : (uint64_t)v3;
        if ((uint32_t)v2 == v3) {
            v6 = *(v256_u *)a1;
            v2 = (uint64_t)(uint32_t)v5 << 6;
            *(v256_u *)(g_149de83b0 + v2) = *(v256_u *)(((char *)(a1)) + 32);
            *(v256_u *)(g_149de8390 + v2) = v6;
            break;
        }
        v2 = v5;
    }
    return v2;
}

int32_t sub_1433572a0(uint64_t a1, struct s_1433572a0_1 *a2, struct s_1433572a0_2 *a3)
{
    uint32_t v1, v5, v16, v24, v32, v41;
    void *v2, *v3, *v6;
    struct s_140441670_0 *v4;
    struct s_140441670_0 *v7;
    uint128_t v8, v10;
    uint64_t v9, v11, v14, v15, v19, v22, v23, v27, v30, v31, v35, v38, v45;
    float v12, v13;
    struct s_1433572a0_34 *v17;
    struct s_1433572a0_36 *v18, *v21;
    uint16_t v20, v28, v36, v46;
    struct s_1433572a0_38 *v25;
    struct s_1433572a0_40 *v26, *v29;
    struct s_1433572a0_43 *v33;
    struct s_1433572a0_45 *v34, *v37;
    struct s_1433572a0_41 *v39, *v40;
    bool v42;
    struct s_1433572a0_47 *v43;
    struct s_1433572a0_48 *v44;
    uint8_t local_48[24];

    v1 = a2->f0x20_32;
    v2 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
    v3 = ((char *)(v2)) + ((uint32_t)(uint16_t)v1 << 4);
    if (*(uint16_u *)(((char *)(v3)) + 8) != (uint16_t)(v1 >> 16)) {
        v4 = NULL;
    } else {
        v4 = ((struct s_14002cd70_0 *)(*(ptr_u *)v3));
    }
    v5 = a3->f0x20_32;
    v6 = ((char *)(v2)) + ((uint32_t)(uint16_t)v5 << 4);
    if (*(uint16_u *)(((char *)(v6)) + 8) != (uint16_t)(v5 >> 16)) {
        v7 = NULL;
    } else {
        v7 = ((struct s_14002cd70_0 *)(*(ptr_u *)v6));
    }
    v8 = *(uint128_u *)&g_14ab440c8;
    *(uint64_u *)&local_48[16] = *(uint64_u *)&g_14ab440d8;
    *(uint128_t *)local_48 = v8;
    v9 = sub_140441670(v4, 0xffffffff00000000, ((struct s_140004330_32 *)(local_48)));
    v10 = *(uint128_u *)&g_14ab440c8;
    *(uint64_u *)&local_48[16] = *(uint64_u *)&g_14ab440d8;
    *(uint128_t *)local_48 = v10;
    v11 = sub_140441670(v7, 0xffffffff00000000, ((struct s_140004330_32 *)(local_48)));
    if ((uint8_t)v9 != (uint8_t)v11) {
        return v11;
    }
    v12 = a2->f0x2c_f32;
    v13 = a3->f0x2c_f32;
    if (v12 != v13) {
        v11 = (v11 & 0xffffffffffffff00) | (uint8_t)(v13 > v12);
    } else {
        v14 = a2->f0x20_64;
        v15 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v14 << 4);
        if (*(uint16_u *)(v15 + 8) != (uint16_t)(v14 >> 16)) {
            v16 = 0;
        } else {
            v17 = ((struct s_1433572a0_34 *)(*(ptr_u *)v15));
            if (v17 == NULL) {
                v16 = 0;
            } else {
                v18 = ((struct s_14012c1f0_35 *)(*(ptr_u *)(v17->f0x8_64 + 32)));
                if (v18 == NULL) {
                    v16 = 0;
                } else {
                    v19 = v14 >> 32;
                    if ((uint16_t)(v14 >> 32) == 0xfffe) {
                        v16 = v18->f0x18_32;
                    } else if (v18->f0x10_8 != 6) {
                        v16 = v18->f0x18_32;
                    } else {
                        v20 = (uint16_t)sub_1403dc2f0(v17, v19);
                        if (v20 == 0xffff || v20 >= v18->f0x9a_16) {
                            v16 = 0;
                        } else {
                            v21 = ((struct s_14012c1f0_35 *)(*(ptr_u *)(v18->f0x70_64 + ((uint64_t)v20 << 3))));
                            if (v21 == NULL) {
                                v16 = 0;
                            } else {
                                v16 = v21->f0x18_32;
                            }
                        }
                    }
                }
            }
        }
        v22 = a3->f0x20_64;
        v23 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v22 << 4);
        if (*(uint16_u *)(v23 + 8) != (uint16_t)(v22 >> 16)) {
            v24 = 0;
        } else {
            v25 = ((struct s_1433572a0_38 *)(*(ptr_u *)v23));
            if (v25 == NULL) {
                v24 = 0;
            } else {
                v26 = ((struct s_14012c1f0_35 *)(*(ptr_u *)(v25->f0x8_64 + 32)));
                if (v26 == NULL) {
                    v24 = 0;
                } else {
                    v27 = v22 >> 32;
                    if ((uint16_t)(v22 >> 32) == 0xfffe) {
                        v24 = v26->f0x18_32;
                    } else if (v26->f0x10_8 != 6) {
                        v24 = v26->f0x18_32;
                    } else {
                        v28 = (uint16_t)sub_1403dc2f0(v25, v27);
                        if (v28 == 0xffff || v28 >= v26->f0x9a_16) {
                            v24 = 0;
                        } else {
                            v29 = ((struct s_14012c1f0_35 *)(*(ptr_u *)(v26->f0x70_64 + ((uint64_t)v28 << 3))));
                            if (v29 == NULL) {
                                v24 = 0;
                            } else {
                                v24 = v29->f0x18_32;
                            }
                        }
                    }
                }
            }
        }
        v30 = a2->f0x20_64;
        if (v16 != v24) {
            v31 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v30 << 4);
            if (*(uint16_u *)(v31 + 8) != (uint16_t)(v30 >> 16)) {
                v32 = 0;
            } else {
                v33 = ((struct s_1433572a0_43 *)(*(ptr_u *)v31));
                if (v33 == NULL) {
                    v32 = 0;
                } else {
                    v34 = ((struct s_14012c1f0_35 *)(*(ptr_u *)(v33->f0x8_64 + 32)));
                    if (v34 == NULL) {
                        v32 = 0;
                    } else {
                        v35 = v30 >> 32;
                        if ((uint16_t)(v30 >> 32) == 0xfffe) {
                            v32 = v34->f0x18_32;
                        } else if (v34->f0x10_8 != 6) {
                            v32 = v34->f0x18_32;
                        } else {
                            v36 = (uint16_t)sub_1403dc2f0(v33, v35);
                            if (v36 == 0xffff || v36 >= v34->f0x9a_16) {
                                v32 = 0;
                            } else {
                                v37 = ((struct s_14012c1f0_35 *)(*(ptr_u *)(v34->f0x70_64 + ((uint64_t)v36 << 3))));
                                if (v37 == NULL) {
                                    v32 = 0;
                                } else {
                                    v32 = v37->f0x18_32;
                                }
                            }
                        }
                    }
                }
            }
            v38 = a3->f0x20_64;
            v39 = ((struct s_1433572a0_41 *)(*(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40)));
            v40 = ((struct s_1433572a0_41 *)(((char *)((void *)v39)) + ((uint32_t)(uint16_t)v38 << 4)));
            if (__builtin_expect(!!(*(uint16_u *)(((char *)((void *)v40)) + 8) != (uint16_t)(v38 >> 16)), 0)) {
                v41 = 0;
                v42 = v32 < v41;
                return ((uint64_t)v39 & 0xffffffffffffff00) | (uint8_t)v42;
            }
            v43 = ((struct s_1433572a0_47 *)(*(ptr_u *)v40));
            if (v43 == NULL) {
                v41 = 0;
                v39 = v40;
                v42 = v32 < v41;
                return ((uint64_t)v39 & 0xffffffffffffff00) | (uint8_t)v42;
            }
            v39 = (struct s_1433572a0_41 *)v43->f0x8_64;
            v44 = (struct s_1433572a0_48 *)v39->f0x20_64;
            if (v44 == NULL) {
                v41 = 0;
                v42 = v32 < v41;
                return ((uint64_t)v39 & 0xffffffffffffff00) | (uint8_t)v42;
            }
            v45 = v38 >> 32;
            if ((uint16_t)(v38 >> 32) != 0xfffe && v44->f0x10_8 == 6) {
                v39 = (struct s_1433572a0_41 *)sub_1403dc2f0(v43, v45);
                if ((uint16_t)(uint64_t)v39 == 0xffff || (uint16_t)(uint64_t)v39 >= v44->f0x9a_16) {
                    v41 = 0;
                    v42 = v32 < v41;
                    return ((uint64_t)v39 & 0xffffffffffffff00) | (uint8_t)v42;
                }
                v39 = (struct s_1433572a0_41 *)(uint64_t)(uint16_t)(uint64_t)v39;
                v44 = ((struct s_14012c1f0_35 *)(*(ptr_u *)(v44->f0x70_64 + ((uint64_t)v39 << 3))));
                if (v44 == NULL) {
                    v41 = 0;
                    v42 = v32 < v41;
                    return ((uint64_t)v39 & 0xffffffffffffff00) | (uint8_t)v42;
                }
            }
            v41 = v44->f0x18_32;
            v42 = v32 < v41;
        } else {
            v46 = a3->f0x26_16;
            v42 = (uint32_t)(v30 >> 48) < v46;
            v39 = (struct s_1433572a0_41 *)(uint64_t)v46;
        }
        v11 = ((uint64_t)v39 & 0xffffffffffffff00) | (uint8_t)v42;
    }
    return v11;
}

int32_t sub_1433575a0(struct s_1433575a0_0 *a1)
{
    uint16_t v1;
    uint64_t v2, v4, v5;
    void *v3;

    v1 = a1->f0x10_16;
    if (v1 == 0) {
        v2 = v1;
    } else {
        v3 = (void *)a1->f0x8_64;
        v4 = (uint64_t)((uint32_t)v1 << 2) * 5;
        v5 = 0;
        do {
            v2 = sub_143357f10(*(uint32_u *)(((char *)(v3)) + v5), a1->f0x0_64);
            v5 = v5 + 20;
        } while (v4 != v5);
    }
    return v2;
}

void sub_1433575f0(void *a1)
{
    uint32_t v1, v2, v3, v4, v5, v6, v8;
    bool v7;
    uint64_t v9;

    for (;;) {
    continue_1433575f0:
        if (*(uint32_u *)&g_1499d12e4 == *(uint32_u *)&g_1499d12e8) {
            return;
        }
        v1 = *(uint32_u *)&g_1499d12e0;
        v2 = v1 - 1;
        for (;;) {
            v3 = *(uint32_u *)&g_1499d12e4;
            v4 = v3 + 1;
            v5 = *(uint32_u *)(*(uint64_u *)&g_1499d12f0 + ((uint64_t)(v3 & v2) << 2));
            if (v5 != v4) goto continue_14335765c;
            v6 = atomic_cas32((uint64_t)&g_1499d12e4, v3, v4);
            v7 = v3 == v6;
            v8 = v7 ? (uint64_t)v3 : (uint64_t)v6;
            if (v3 == v6) {
                v9 = v8 & v2;
                *(uint16_u *)a1 = *(uint16_u *)(*(uint64_u *)&g_1499d12f8 + (v9 << 1));
                *(uint32_u *)(*(uint64_u *)&g_1499d12f0 + (v9 << 2)) = v3 + v1;
                break;
            }
        continue_14335765c:
            if (v4 > v5) goto continue_1433575f0;
        }
        return;
    }
}

void sub_143357660(uint64_t a1)
{
    uint32_t v1;
    void *v2;
    struct s_143357660_32 *v3, *v4;

    v1 = *(uint32_u *)&g_1499f6f70;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)(*(uint64_u *)&g_1499f6f68 + ((uint64_t)((uint32_t)a1 % v1) << 3));
    v3 = ((struct s_143357660_32 *)(*(ptr_u *)v2));
    if (v3 == NULL) {
        return;
    }
    if (v3->f0x0_64 == a1) {
        v4 = v3;
    } else {
        for (;;) {
            v4 = (struct s_143357660_32 *)v3->f0x10_64;
            if (v4 == NULL) {
                return;
            }
            if (v4->f0x0_64 != a1) {
                v3 = v4;
            } else {
                break;
            }
        }
        v2 = ((char *)((void *)v3)) + 16;
    }
    *(uint64_u *)v2 = v4->f0x10_64;
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 24);
    *(uint32_u *)&g_1499f6f78 = *(uint32_u *)&g_1499f6f78 - 1;
    return;
}

void sub_1433576d0(void)
{
    struct s_1433576d0_32 *v1;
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
    *(uint64_u *)&local_58[16] = 0xffffffff0000001d;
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
        if (*(uint32_u *)(((char *)(v6)) + v3 + 336) == 29) {
            v5 = ((char *)(v6)) + v7;
            break;
        }
        v2 = v4;
        v3 = v7;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_58)));
    sub_145b6eda0(v5); return;
}

int32_t sub_143357790(struct s_143357790_0 *a1)
{
    uint16_t v1;
    void *v2, *v3, *v4, *v8, *v14, *v19, *v20, *v23, *v26, *v30, *v35, *v36, *v39, *v42, *v43, *v51, *v55,
        *v58, *v63, *v67, *v71, *v72, *v73, *v74, *v75, *v76, *v77, *v78, *v79, *v80, *v81, *v82, *v83,
        *v84, *v85, *v86, *v88;
    uint32_t v5, v6, v7, v12, v13, v21, v24, v25, v28, v29, v37, v40, v41, v45, v46, v47, v48, v49, v50,
        v53, v54, v57, v59, v60, v61, v62, v68, v87, v92, v94;
    uint64_t v9, v10, v11, v15, v16, v17, v18, v22, v27, v31, v32, v33, v34, v38, v44, v64, v65, v66,
        v69, v70, v89, v90, v91, v93;
    uint128_t v52, v56;
    uint8_t local_90[17];
    uint8_t local_78[32];

    v1 = a1->f0x10_16;
    if (v1 == 0) {
        return (uint64_t)v1;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = ((char *)(v2)) + (uint64_t)v1 * 20;
    do {
        v4 = ((char *)(v2)) + 4;
        v5 = *(uint32_u *)v4;
        if (__builtin_expect(!!(v5 == -1), 0)) {
            v6 = *(uint32_u *)v2;
            *(uint32_u *)local_78 = v6;
            sub_141e0ee60(((struct s_1400155c0_1 *)(local_90)), local_78);
            v8 = *(ptr_u *)local_90;
            v7 = *(uint32_u *)&local_90[12];
            v9 = v7 & 0xf;
            v10 = v7 >> 4;
            if (*(uint8_t *)&local_90[16] == 1) {
                v11 = v10 * 400 + (uint64_t)v8 + v9 * 24;
                *(uint32_u *)(v11 + 16) = v6;
                *(uint128_u *)(v11 + 24) = 0;
            }
            if (*(uint32_u *)(((char *)(v8)) + v10 * 400 + v9 * 24 + 28) == 0) {
                v12 = *(uint32_u *)v2;
                *(uint32_u *)local_78 = v12;
                sub_141e0ee60(((struct s_1400155c0_1 *)(local_90)), local_78);
                v13 = *(uint32_u *)&local_90[12];
                v14 = *(ptr_u *)local_90;
                v15 = v13 & 0xf;
                v16 = v13 >> 4;
                if (*(uint8_t *)&local_90[16] == 1) {
                    v17 = v16 * 400 + (uint64_t)v14 + v15 * 24;
                    *(uint32_u *)(v17 + 16) = v12;
                    *(uint128_u *)(v17 + 24) = 0;
                }
                v18 = (uint64_t)v14 + v16 * 400 + v15 * 24;
                v19 = (void *)(v18 + 24);
                v20 = (void *)(v18 + 28);
                v21 = *(uint32_u *)v20;
                if (v21 != *(uint32_u *)v19) {
                    v22 = v21;
                    v23 = *(ptr_u *)(v18 + 32);
                } else {
                    v24 = (v21 < 2 ? 1 : v21 >> 1) + v21;
                    v23 = (void *)sub_144d9c140(4, (uint64_t)v24 << 3);
                    v25 = *(uint32_u *)v20;
                    if (v25 != 0) {
                        memcpy(v23, ((void *)(*(uint64_u *)(v18 + 32))), (uint64_t)v25 << 3);
                    }
                    v26 = (void *)(v18 + 32);
                    v27 = *(uint64_u *)v26;
                    if (v27 != 0) {
                        sub_144d9c130(v27);
                    }
                    *(ptr_u *)v26 = v23;
                    *(uint32_u *)v19 = v24;
                    v22 = *(uint32_u *)v20;
                }
                *(uint32_u *)v20 = v22 + 1;
                *(uint64_u *)(((char *)(v23)) + ((uint64_t)(uint32_t)v22 << 3)) = 0xffffffff00000000;
            }
        } else {
            v28 = *(uint32_u *)v2;
            *(uint32_u *)local_78 = v28;
            sub_141e0ee60(((struct s_1400155c0_1 *)(local_90)), local_78);
            v29 = *(uint32_u *)&local_90[12];
            v30 = *(ptr_u *)local_90;
            v32 = v29 >> 4;
            v31 = v29 & 0xf;
            if (*(uint8_t *)&local_90[16] == 1) {
                v33 = v32 * 400 + (uint64_t)v30 + v31 * 24;
                *(uint32_u *)(v33 + 16) = v28;
                *(uint128_u *)(v33 + 24) = 0;
            }
            v34 = (uint64_t)v30 + v32 * 400 + v31 * 24;
            v35 = (void *)(v34 + 24);
            v36 = (void *)(v34 + 28);
            v37 = *(uint32_u *)v36;
            if (__builtin_expect(!!(v37 != *(uint32_u *)v35), 1)) {
                v38 = v37;
                v39 = *(ptr_u *)(v34 + 32);
            } else {
                v40 = (v37 < 2 ? 1 : v37 >> 1) + v37;
                v39 = (void *)sub_144d9c140(4, (uint64_t)v40 << 3);
                v41 = *(uint32_u *)v36;
                if (v41 != 0) {
                    v42 = *(ptr_u *)(v34 + 32);
                    *(ptr_u *)&local_78[24] = v39;
                    memcpy(v39, v42, (uint64_t)v41 << 3);
                    v39 = *(ptr_u *)&local_78[24];
                }
                v43 = (void *)(v34 + 32);
                v44 = *(uint64_u *)v43;
                if (v44 != 0) {
                    *(ptr_u *)&local_78[24] = v39;
                    sub_144d9c130(v44);
                    v39 = *(ptr_u *)&local_78[24];
                }
                *(ptr_u *)v43 = v39;
                *(uint32_u *)v35 = v40;
                v38 = *(uint32_u *)v36;
            }
            *(uint32_u *)v36 = v38 + 1;
            *(uint64_u *)(((char *)(v39)) + ((uint64_t)(uint32_t)v38 << 3)) = (uint64_t)v5 << 32;
        }
        v45 = *(uint32_u *)&g_148570278;
        if (v45 != 0) {
            v46 = *(uint32_u *)v4;
            v47 = v45 - 1;
            v48 = ((v46 >> 16) ^ v46) * 0x85ebca6b;
            v49 = ((v48 >> 13) ^ v48) * 0xc2b2ae35;
            v50 = (v49 >> 16) ^ v49;
            v51 = *(ptr_u *)&g_148570280;
            v52 = (uint8_t)v50 & 0x7f;
            v53 = v50 >> 7;
            for (;;) {
                v54 = v53 & v47;
                v55 = ((char *)(v51)) + (uint64_t)v54 * 400;
                v56 = *(uint128_t *)v55;
                v57 = movemask8x16(v_eq8x16(v56, v_shuffle8x16(v52, v52, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v57 != 0) {
                    v58 = ((char *)(v55)) + 16;
                    v59 = (uint16_t)v57;
                    do {
                        v60 = ctz32(v59);
                        if (*(uint32_u *)(((char *)(v58)) + (uint64_t)v60 * 24) == v46) {
                            if ((v60 | (v54 << 4)) == -1) goto break_b35;
                            goto L_b29;
                        }
                        v61 = (v59 - 1) & v59;
                        v59 = v61;
                    } while (v59 != 0);
                }
                if (movemask8x16(v_select8x16(v56, v_neg8x16(v56), v56) & v_ne8x16(v56, 0)) != 0) break;
                v53 = v54 + 1;
            }
        }
    break_b35:
        *(uint128_t *)local_78 = 0;
        sub_141e44a70(((struct s_1400155c0_1 *)(local_90)), v4);
        v62 = *(uint32_u *)&local_90[12];
        v63 = *(ptr_u *)local_90;
        v65 = v62 >> 4;
        v64 = v62 & 0xf;
        if (*(uint8_t *)&local_90[16] == 1) {
            v66 = v65 * 400 + (uint64_t)v63 + v64 * 24;
            *(uint32_u *)(v66 + 16) = *(uint32_u *)v4;
            *(uint128_u *)(v66 + 24) = 0;
        }
        sub_145d53f80(((struct s_14016dd30_0 *)(((char *)(v63)) + v65 * 400 + v64 * 24 + 24)), ((struct s_140003fc0_0 *)(local_78)));
        v67 = *(ptr_u *)&local_78[8];
        v68 = *(uint32_u *)local_78;
        if (v68 != 0) {
            v69 = ((uint64_t)v68 << 4) + ((uint64_t)v68 << 6);
            v70 = 0;
            do {
                v71 = ((char *)(v67)) + v70;
                if (!sub_overflow_s8(0, *(uint8_t *)v71)) {
                    *(uint8_t *)v71 = 128;
                }
                v72 = ((char *)(v71)) + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v72)) {
                    *(uint8_t *)v72 = 128;
                }
                v73 = ((char *)(v71)) + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v73)) {
                    *(uint8_t *)v73 = 128;
                }
                v74 = ((char *)(v71)) + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v74)) {
                    *(uint8_t *)v74 = 128;
                }
                v75 = ((char *)(v71)) + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v75)) {
                    *(uint8_t *)v75 = 128;
                }
                v76 = ((char *)(v71)) + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v76)) {
                    *(uint8_t *)v76 = 128;
                }
                v77 = ((char *)(v71)) + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v77)) {
                    *(uint8_t *)v77 = 128;
                }
                v78 = ((char *)(v71)) + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v78)) {
                    *(uint8_t *)v78 = 128;
                }
                v79 = ((char *)(v71)) + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v79)) {
                    *(uint8_t *)v79 = 128;
                }
                v80 = ((char *)(v71)) + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v80)) {
                    *(uint8_t *)v80 = 128;
                }
                v81 = ((char *)(v71)) + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v81)) {
                    *(uint8_t *)v81 = 128;
                }
                v82 = ((char *)(v71)) + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v82)) {
                    *(uint8_t *)v82 = 128;
                }
                v83 = ((char *)(v71)) + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v83)) {
                    *(uint8_t *)v83 = 128;
                }
                v84 = ((char *)(v71)) + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v84)) {
                    *(uint8_t *)v84 = 128;
                }
                v85 = ((char *)(v71)) + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v85)) {
                    *(uint8_t *)v85 = 128;
                }
                v86 = ((char *)(v71)) + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v86)) {
                    *(uint8_t *)v86 = 128;
                }
                v70 = v70 + 80;
            } while (v69 != v70);
            v67 = *(ptr_u *)&local_78[8];
        }
        *(uint32_u *)&local_78[4] = 0;
        if (v67 != NULL) {
            sub_144d9c130(((uint64_t)(v67)));
        }
    L_b29:
        sub_141e44a70(((struct s_1400155c0_1 *)(local_90)), v4);
        v87 = *(uint32_u *)&local_90[12];
        v88 = *(ptr_u *)local_90;
        v89 = v87 & 0xf;
        v90 = v87 >> 4;
        if (*(uint8_t *)&local_90[16] == 1) {
            v91 = v90 * 400 + (uint64_t)v88 + v89 * 24;
            *(uint32_u *)(v91 + 16) = *(uint32_u *)v4;
            *(uint128_u *)(v91 + 24) = 0;
        }
        v92 = *(uint32_u *)v2;
        *(uint32_u *)local_78 = v92;
        v93 = sub_1454e3820(((struct s_14016dd30_0 *)(((char *)(v88)) + v90 * 400 + v89 * 24 + 24)), ((struct s_1400155c0_1 *)(local_90)), local_78);
        if (*(uint8_t *)&local_90[16] == 1) {
            v94 = *(uint32_u *)&local_90[12];
            v93 = v94 & 0xf;
            *(uint32_u *)((uint64_t)(v94 >> 4) * 80 + *(uint64_u *)local_90 + (v93 << 2) + 16) = v92;
        }
        v2 = ((char *)(v2)) + 20;
    } while (v2 != v3);
    return v93;
}

struct s_143357d10_0 *sub_143357d10(struct s_143357d10_0 *a1, struct s_143357d10_1 *a2)
{
    uint32_t v1, v2, v3, v14, v20, v21, v22, v23, v24, v26, v31;
    uint64_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v16, v17, v19, v27, v28, v32;
    void *v15, *v18, *v25, *v29;
    uint128_t v30;

    *(uint128_u *)a1 = 0;
    v1 = a2->f0x4_32;
    v2 = a2->f0x0_32;
    if ((((v2 & 0xfffffff) == 0) & (v1 != 0)) != 1) {
        a1->f0x0_32 = v2;
        a1->f0x4_32 = v1;
        a2->f0x4_32 = 0;
        a1->f0x8_64 = a2->f0x8_64;
        a2->f0x8_64 = 0;
    } else {
        if (v1 < 14) {
            v3 = 1;
        } else {
            v4 = mulhi_u64((uint64_t)v1 * 100 + 86, 0x2f149902f149903) - 1;
            v5 = (v4 >> 1) | v4;
            v6 = (v5 >> 2) | v5;
            v7 = (v6 >> 4) | v6;
            v8 = (v7 >> 8) | v7;
            v9 = (v8 >> 16) | v8;
            v3 = (((v9 >> 32) | v9) + 1) >> 4;
        }
        v10 = v3;
        v11 = (v10 << 4) + (v10 << 6);
        v12 = sub_144d9c140(16, v11);
        a1->f0x8_64 = v12;
        if (v12 == 0) {
            __trap("bp");
        }
        a1->f0x0_32 = v3;
        v13 = 0;
        do {
            *(uint64_u *)(v12 + v13) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v12 + v13))) + 8) = 0x8080808080808080;
            v13 = v13 + 80;
        } while (v11 != v13);
        v14 = a2->f0x0_32;
        if (v14 != 0) {
            v15 = (void *)a2->f0x8_64;
            v16 = (uint64_t)v14 * 80 + (uint64_t)v15;
            do {
                v17 = 0;
                do {
                    v18 = ((char *)(v15)) + v17;
                    if (sub_overflow_s8(0, *(uint8_t *)v18)) goto continue_b14;
                    v19 = (uint64_t)v15 + (v17 << 2) + 16;
                    v20 = *(uint32_u *)v19;
                    v21 = a1->f0x0_32 - 1;
                    v22 = ((v20 >> 16) ^ v20) * 0x85ebca6b;
                    v23 = ((v22 >> 13) ^ v22) * 0xc2b2ae35;
                    v24 = (v23 >> 16) ^ v23;
                    v25 = (void *)a1->f0x8_64;
                    v26 = (v24 >> 7) & v21;
                    v27 = v26 * 80;
                    v28 = v26;
                    for (;;) {
                        v29 = ((char *)(v25)) + v27;
                        v30 = *(uint128_t *)v29;
                        v31 = movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0));
                        if (v31 != 0) break;
                        v28 = ((uint32_t)v28 + 1) & v21;
                        v27 = v28 * 80;
                    }
                    v32 = ctz32(v31);
                    *(uint8_t *)(((char *)(v29)) + v32) = (uint8_t)v24 & 0x7f;
                    *(uint32_u *)(((char *)(v29)) + (v32 << 2) + 16) = *(uint32_u *)v19;
                    *(uint8_t *)v18 = 128;
                continue_b14:
                    v17 = v17 + 1;
                } while (v17 != 16);
                v15 = ((char *)(v15)) + 80;
            } while ((uint64_t)v15 != v16);
        }
        a1->f0x4_32 = a2->f0x4_32;
        a2 = ((struct s_140003fc0_0 *)(((char *)((void *)a2)) + 4));
    }
    a2->f0x0_32 = 0;
    return a1;
}

int32_t sub_143357f10(uint32_t a1, uint64_t a2)
{
    uint64_t v1, v15;
    uint32_t v2, v4, v6, v7, v10, v11, v12, v13, v14, v16, v18;
    void *v3, *v8, *v17;
    uint128_t v5, v9;
    uint64_t local_38;
    uint8_t local_30[17];

    local_38 = a2;
    v1 = sub_14260dd20(a2);
    if ((uint8_t)v1 == 0) {
        v2 = *(uint32_u *)&g_1485702a8;
        if (__builtin_expect(!!(v2 == 0), 1)) {
            return (uint64_t)v2;
        }
        v3 = *(ptr_u *)&g_1485702b0;
        v4 = v2 - 1;
        v5 = (uint8_t)a2 & 0x7f;
        v6 = (uint32_t)a2 >> 7;
        for (;;) {
            v7 = v6 & v4;
            v8 = ((char *)(v3)) + (uint64_t)v7 * 144;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v10 != 0) {
                v11 = (uint16_t)v10;
                do {
                    v12 = ctz32(v11);
                    if (*(uint64_u *)(((char *)(v8)) + ((uint64_t)v12 << 3) + 16) != a2) goto continue_143357fe0;
                    if ((v12 | (v7 << 4)) != -1) {
                        v1 = v4;
                        goto break_b1;
                    }
                    return (uint64_t)v4;
                continue_143357fe0:
                    v13 = (v11 - 1) & v11;
                    v11 = v13;
                } while (v11 != 0);
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) {
                return (uint64_t)v4;
            }
            v6 = v7 + 1;
        }
    }
break_b1:
    if (a1 == 0) {
        return v1;
    }
    sub_141b63d80(((struct s_140005570_0 *)(&g_148570258)), ((struct s_1400155c0_1 *)(local_30)), &local_38);
    v14 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v15 = v14 >> 4;
        v16 = v14 & 0xf;
        v17 = *(ptr_u *)local_30;
    } else {
        v17 = *(ptr_u *)local_30;
        v18 = v14 & 0xf;
        v15 = v14 >> 4;
        *(uint64_u *)(((char *)(v17)) + v15 * 272 + (v18 << 4) + 16) = a2;
        v16 = v18;
    }
    v1 = v16 << 4;
    *(uint32_u *)(((char *)(v17)) + v15 * 272 + v1 + 24) = a1;
    return v1;
}

void sub_143358040(void)
{
    sub_1440590d0();
    sub_144056e50();
    sub_1440587d0();
    sub_144059750();
    sub_144058ce0();
    sub_144059990();
    sub_144056790();
    sub_1435cac80(); return;
}

void sub_143358080(uint32_t a1)
{
    uint64_t v1;

    v1 = a1;
    if (a1 == 4) {
        sub_143a25ff0();
    } else if (a1 == 1) {
        sub_1433581e0();
        sub_143358220(1);
        sub_143358240();
        sub_1433555c0();
    }
    sub_14261f990();
    sub_143a26670(a1);
    sub_143a091e0(a1);
    sub_143a1a860(a1);
    sub_1439ef9d0(a1);
    sub_143a0d6c0(a1);
    sub_143a20ad0(a1);
    sub_143a00d30(a1);
    sub_143358290(a1);
    sub_1433582e0(a1);
    sub_1439fb8e0(a1);
    sub_1433583c0(a1);
    sub_143358460(a1);
    sub_143358510(a1);
    sub_143358540(a1);
    sub_143358550(a1);
    sub_143358560(a1);
    sub_143358570(a1);
    sub_1433585d0();
    sub_143358670(a1);
    sub_1433586a0(a1);
    sub_1433586b0(a1);
    sub_1433586c0(a1);
    sub_143352c70();
    sub_1443427e0(a1);
    sub_14236ffd0(a1);
    sub_1433586e0(a1);
    sub_1433586f0(a1);
    sub_14355a950(a1);
    sub_143271f00(a1);
    sub_1439f06e0();
    sub_1439f2ab0();
    sub_1439e2310(a1);
    sub_143358830(a1);
    sub_1439d6450(a1);
    sub_1433589b0(a1);
    sub_143358e50(a1);
    sub_143358220(a1);
    sub_143359010(a1);
    sub_142981d60(a1);
    sub_143354f90(a1);
    sub_140f47c60(0x1ffffff); return;
}

void sub_1433581e0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1487585e4 = 0;
    v1 = *(uint64_u *)&g_1487585e8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_1487585e8 = 0;
    *(uint32_u *)&g_1487585e0 = 0;
    return;
}

void sub_143358220(uint32_t a1)
{
    if (__builtin_expect(!!(a1 == 8), 1)) {
        sub_144057770(); return;
    }
    if (a1 == 1) {
        sub_14577a830(); return;
    }
    return;
}

void sub_143358240(void)
{
    uint16_t v1, v4;
    void *v2;
    uint64_t v3, v5;

    v1 = *(uint16_u *)&g_1485702d0;
    if (v1 == 0) {
        *(uint16_u *)&g_1485702d0 = 0;
        return;
    }
    v2 = *(ptr_u *)&g_1485702c8;
    v3 = 0;
    v4 = v1;
    do {
        v5 = *(uint64_u *)(((char *)(v2)) + (v3 << 3));
        if (v5 != 0) {
            sub_140bfb010(((void *)(v5)));
            v4 = *(uint16_u *)&g_1485702d0;
            v2 = *(ptr_u *)&g_1485702c8;
        }
        v3 = v3 + 1;
    } while (v3 < v4);
    *(uint16_u *)&g_1485702d0 = 0;
    return;
}

void sub_143358290(uint32_t a1)
{
    if (a1 != 1) {
        return;
    }
    sub_140bac2b0(((struct class_146400d50 *)(&g_148759730)));
    sub_140bac2b0(((struct class_146400d50 *)(&g_148759748)));
    sub_140bac2b0(((struct class_146400d50 *)(&g_148759760)));
    sub_140bac2b0(((struct class_146400d50 *)(&g_148759778))); return;
}

void sub_1433582e0(uint32_t a1)
{
    struct s_142495980_0 *v1;
    struct s_142495980_0 *v2;

    if (__builtin_expect(!!(a1 == 8), 0)) {
        sub_14335a6c0(); return;
    }
    if (__builtin_expect(!!(a1 != 1), 1)) {
        return;
    }
    sub_1456ff980(*(uint16_u *)&g_148617b48);
    sub_1456ff980(*(uint16_u *)&g_148617b4a);
    sub_142475570(*(uint8_t *)&g_146b16380);
    sub_142475570(*(uint8_t *)&g_146b16381);
    sub_142475780(*(uint16_u *)&g_146b16382);
    sub_142475780(*(uint16_u *)&g_146b16384);
    sub_142475780(*(uint16_u *)&g_146b16386);
    sub_142475780(*(uint16_u *)&g_146b16388);
    v1 = ((struct s_140a8c260_32 *)(*(ptr_u *)&g_148617b20));
    if (v1 != NULL) {
        sub_142495ac0(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 64);
        *(uint64_u *)&g_148617b20 = 0;
    }
    v2 = ((struct s_140a8c260_32 *)(*(ptr_u *)&g_148617b40));
    if (v2 != NULL) {
        sub_142495ac0(v2);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 64);
        *(uint64_u *)&g_148617b40 = 0;
    }
    return;
}

void sub_1433583c0(uint32_t a1)
{
    struct s_1433583c0_32 *v1;
    struct s_144faf600_0 *v2;
    struct s_144faf600_0 *v3;
    struct s_144faf600_0 *v4;

    if (a1 != 1) {
        return;
    }
    if (*(uint64_u *)&g_148616008 != 0) {
        *(uint64_u *)&g_148616008 = 0;
    }
    v1 = ((struct s_1401f48c0_37 *)(*(ptr_u *)&g_148615ff8));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144faf600_0 *)v1->f0x0_64;
    if (v2 != NULL) {
        sub_144faf600(v2);
        v1->f0x0_64 = 0;
    }
    v3 = (struct s_144faf600_0 *)v1->f0x8_64;
    if (v3 != NULL) {
        sub_144faf600(v3);
        v1->f0x8_64 = 0;
    }
    v4 = (struct s_144faf600_0 *)v1->f0x10_64;
    if (v4 != NULL) {
        sub_144faf600(v4);
        v1->f0x10_64 = 0;
    }
    sub_142495980(((struct s_140a8c260_32 *)(v1)));
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 64);
    *(uint64_u *)&g_148615ff8 = 0;
    return;
}

void sub_143358460(uint32_t a1)
{
    struct s_1452dfd90_0 *v1;
    uint64_t local_8;

    if (__builtin_expect(!!(a1 == 8), 0)) {
        local_8 = (uint64_t)&g_149e524f0;
        sub_14549ff00(&local_8, 0, 0);
        sub_14335a690();
    } else if (a1 == 4) {
        local_8 = (uint64_t)&g_149e524f0;
        sub_14549ff00(&local_8, 0, 0);
    } else {
        if (__builtin_expect(!!(a1 != 1), 0)) {
            return;
        }
        sub_14335a050();
        if (*(uint64_u *)&g_149e526a8 != 0) {
            sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
            v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_149e526a8));
            if (__builtin_expect(!!(v1 != NULL), 0)) {
                sub_1452dfd90(v1, &g_149e526a8);
            }
            *(uint64_u *)&g_149e526a8 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350))); return;
        }
    }
    return;
}

void sub_143358510(uint32_t a1)
{
    uint64_t local_8;

    if (a1 == 8) {
        sub_14335a000();
        local_8 = (uint64_t)&g_14a95e0b0;
        sub_14549ff00(&local_8, 0, 0);
    }
    return;
}

void sub_143358540(uint32_t a1)
{
    if (a1 == 8) {
        sub_143359fa0(); return;
    }
    return;
}

void sub_143358550(uint32_t a1)
{
    if (a1 == 8) {
        sub_143359e80(); return;
    }
    return;
}

void sub_143358560(uint32_t a1)
{
    if (a1 == 8) {
        sub_143359e50(); return;
    }
    return;
}

__regs_t sub_143358570(uint32_t a1)
{
    uint128_t xmm0;
    uint64_t rax;
    struct s_143358570_32 *v1, *v2;

    if (a1 != 8 && a1 != 1) {
        return __regs(  rax,   xmm0);
    }
    v1 = ((struct s_143358570_32 *)(*(ptr_u *)&g_1492c7138));
    while (v1 != NULL) {
        v2 = (struct s_143358570_32 *)v1->f0x0_64;
        sub_143359df0(((struct s_143359df0_0 *)(v1)));
        ((void (*)(FD_ANYARGS))sub_143359e10)(v1,   &rax,   &xmm0);
        v1 = v2;
    }
    if (a1 == 1) {
        return __tailcall(sub_1402f1f00(((struct s_1402f1f00_0 *)(&g_1492c7120))));
    }
    return __regs(  rax,   xmm0);
}

void sub_1433585d0(void)
{
    uint32_t v1, v3;
    uint64_t v2, v6;
    struct s_1433585d0_32 *v4, *v5;

    *(uint128_t *)&g_14983d4a0 = 0;
    v1 = *(uint32_u *)&g_14983c478;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_1433585d0_32 *)(*(ptr_u *)(*(uint64_u *)&g_14983c470 + (v2 << 3))));
            if (v4 == NULL) goto continue_b5;
            do {
                v5 = (struct s_1433585d0_32 *)v4->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 24);
                v4 = v5;
            } while (v4 != NULL);
            v3 = *(uint32_u *)&g_14983c478;
        continue_b5:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v6 = *(uint64_u *)&g_14983c470;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    *(uint64_u *)&g_14983c470 = 0;
    *(uint32_u *)&g_14983c480 = 0;
    *(uint32_u *)&g_14983c478 = 0;
    *(uint16_u *)&g_148758778 = 0;
    *(uint16_u *)&g_148758788 = 0;
    *(uint16_u *)&g_148758798 = 0;
    return;
}

void sub_143358670(uint32_t a1)
{
    uint64_t local_8;

    if (a1 == 8) {
        local_8 = (uint64_t)&g_1492c7340;
        sub_14549ff00(&local_8, 0, 0);
    }
    return;
}

void sub_1433586a0(uint32_t a1)
{
    if (a1 == 8) {
        sub_143359b40(); return;
    }
    return;
}

void sub_1433586b0(uint32_t a1)
{
    if (a1 == 8) {
        sub_143359a20(); return;
    }
    return;
}

void sub_1433586c0(uint32_t a1)
{
    if (__builtin_expect(!!(a1 == 8), 1)) {
        sub_1433598c0(); return;
    }
    if (a1 == 4) {
        sub_1440574a0(); return;
    }
    return;
}

void sub_1433586e0(uint32_t a1)
{
    if (a1 == 1) {
        sub_143359720(); return;
    }
    return;
}

void sub_1433586f0(uint32_t a1)
{
    struct s_141b78860_0 *v1;
    struct class_146197d60 *v2;
    struct s_141b78860_0 *v3;
    void *v4, *v9;
    struct s_1433586f0_32 *v5;
    struct s_144faf600_0 *v6;
    struct s_144faf600_0 *v7;
    struct s_144faf600_0 *v8;

    if (a1 != 1) {
        return;
    }
    v1 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_1486181a8));
    v2 = ((struct class_146197d60 *)(*(ptr_u *)&g_148618008));
    if (v1 != NULL) {
        sub_141b78860(v1);
    }
    if (v2 != NULL) {
        sub_14529c130(v2);
    }
    v3 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_1486181b0));
    *(uint64_u *)&g_1486181a8 = 0;
    *(uint64_u *)&g_148618008 = 0;
    if (v3 != NULL) {
        sub_141b78860(v3);
        *(uint64_u *)&g_1486181b0 = 0;
    }
    v4 = *(ptr_u *)&g_148618000;
    if (v4 != NULL) {
        VCALL(v4, 0)(v4, 1);
        *(uint64_u *)&g_148618000 = 0;
    }
    v5 = ((struct s_1401f48c0_37 *)(*(ptr_u *)&g_1486181b8));
    if (v5 != NULL) {
        v6 = (struct s_144faf600_0 *)v5->f0x0_64;
        if (v6 != NULL) {
            sub_144faf600(v6);
            v5->f0x0_64 = 0;
        }
        v7 = (struct s_144faf600_0 *)v5->f0x8_64;
        if (v7 != NULL) {
            sub_144faf600(v7);
            v5->f0x8_64 = 0;
        }
        v8 = (struct s_144faf600_0 *)v5->f0x10_64;
        if (v8 != NULL) {
            sub_144faf600(v8);
            v5->f0x10_64 = 0;
        }
        sub_142495980(((struct s_140a8c260_32 *)(v5)));
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 64);
        *(uint64_u *)&g_1486181b8 = 0;
    }
    v9 = *(ptr_u *)&g_148618188;
    if (v9 != NULL) {
        VCALL(v9, 0)(v9, 1);
    }
    *(uint64_u *)&g_148618188 = 0;
    sub_143359430();
    sub_144fefc30(&g_148617e48);
    sub_144fefc30(&g_148617e4c); return;
}

void sub_143358830(uint32_t a1)
{
    uint64_t v1, v2, v3, v5, v11, v12;
    void *v4, *v6, *v13;
    struct s_143358830_32 *v7, *v8;
    struct s_143358830_33 *v9, *v10;

    if (__builtin_expect(!!(a1 != 1), 1)) {
        return;
    }
    sub_142475570(*(uint8_t *)&g_146b16500);
    sub_142475780(*(uint16_u *)&g_146b16502);
    sub_1456ff980(*(uint16_u *)&g_146b16504);
    v1 = *(uint64_u *)&g_14aaeb718;
    if (v1 != 0) {
        sub_144d9c130(v1);
        *(uint64_u *)&g_14aaeb718 = 0;
    }
    v2 = *(uint64_u *)&g_14aaeb748;
    if (v2 != 0) {
        sub_144d9c130(v2);
        *(uint64_u *)&g_14aaeb748 = 0;
    }
    v3 = *(uint64_u *)&g_14aaeb770;
    if (v3 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 16);
        *(uint64_u *)&g_14aaeb770 = 0;
    }
    v4 = *(ptr_u *)&g_14aaeb778;
    if (v4 != NULL) {
        v5 = 0x1d5c0;
        do {
            v6 = ((char *)(v4)) + v5;
            *(uint64_u *)(((char *)(v6)) + 80) = 8;
            *(uint64_u *)v6 = 4;
            v5 = v5 - 944;
        } while (v5 != -576);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 16);
        *(uint64_u *)&g_14aaeb778 = 0;
    }
    *(uint64_u *)&g_14aaeb7d0 = 16;
    v7 = ((struct s_1409b24e0_0 *)(*(ptr_u *)&g_14aaeb7a0));
    while (v7 != NULL) {
        v8 = (struct s_143358830_32 *)v7->f0x0_64;
        sub_140f81990(v7, 0, 1);
        v7 = v8;
    }
    v9 = ((struct s_1409b24e0_0 *)(*(ptr_u *)&g_14aaeb7b0));
    while (v9 != NULL) {
        v10 = (struct s_143358830_33 *)v9->f0x0_64;
        sub_140f81990(v9, 0, 1);
        v9 = v10;
    }
    v11 = *(uint64_u *)&g_14aaeb790;
    if (v11 != 0) {
        v12 = 6984;
        do {
            v13 = (void *)(v11 + v12);
            sub_1406b9940(((struct s_140001550_33 *)(v13)));
            sub_144fefc30(v13);
            v12 = v12 - 48;
        } while (v12 != -24);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v11, 112);
        *(uint64_u *)&g_14aaeb790 = 0;
    }
    return;
}

void sub_1433589b0(uint32_t a1)
{
    uint32_t v1, v10, v15, v16, v18, v22;
    uint64_t v2, v3, v6, v13, v19, v20, v21, v23, v24, v25, v30, v48, v49;
    int32_t v4;
    int64_t v5;
    struct s_1433589b0_38 *v7;
    struct s_1433589b0_39 *v8;
    struct s_1433589b0_40 *v9;
    struct class_1463dde30 *v11;
    uint16_t v12, v14;
    void *v17, *v31, *v34, *v35;
    struct s_1433589b0_33 *v26;
    uint8_t v27, v29;
    struct s_1433589b0_41 *v28;
    struct s_1433589b0_42 *v32;
    struct class_1461d17f0 *v33;
    struct s_1433589b0_35 *v36;
    struct s_144faf600_0 *v37;
    struct s_144faf600_0 *v38;
    struct s_144faf600_0 *v39;
    struct s_1433589b0_36 *v40;
    struct s_144faf600_0 *v41;
    struct s_144faf600_0 *v42;
    struct s_144faf600_0 *v43;
    struct s_1433589b0_37 *v44;
    struct s_144faf600_0 *v45;
    struct s_144faf600_0 *v46;
    struct s_144faf600_0 *v47;

    if (__builtin_expect(!!(a1 == 8), 1)) {
        v1 = *(uint32_u *)&g_14980fab4;
        if (__builtin_expect(!!(v1 != 0), 0)) {
            v2 = (uint64_t)v1 << 3;
            v3 = 0;
            do {
                sub_1413c9220(((struct s_1413c9220_0 *)(*(uint64_u *)(g_14980fab8 + v3))));
                v3 = v3 + 8;
            } while (v2 != v3);
        }
        *(uint32_u *)&g_14980fab4 = 0;
        v4 = *(uint32_u *)&g_149833b6c - 1;
        if (__builtin_expect(!!(v4 < 0), 1)) {
            sub_1433592b0(); return;
        }
        v5 = (uint64_t)(uint32_t)v4 + 1;
        for (;;) {
            v6 = v5 << 3;
            v7 = ((struct s_1433589b0_38 *)(*(ptr_u *)(*(uint64_u *)&g_149833b70 + v6 - 8)));
            v8 = (struct s_1433589b0_39 *)v7->f0x1a8_64;
            v9 = (struct s_1433589b0_40 *)v7->f0x190_64;
            if (v8->f0x0_32 != 0) {
                v10 = atomic_add32((uint64_t)v8, 0x80000000);
                if (v10 != 0) {
                    sub_1401784d0(((void *)(v8->f0x8_64)));
                }
                v8->f0x0_32 = 0;
            }
            sub_140f163e0(((struct s_140f163e0_0 *)(v7)));
            if (v9 != NULL) {
                v11 = (struct class_1463dde30 *)sub_144fab510();
                v12 = v9->f0x38_16;
                if (__builtin_expect(!!(v12 < 8964), 0)) {
                    v13 = ((uint64_t)v12 << 1) + (uint64_t)g_149e4a210;
                    v14 = atomic_add16(v13, 0xffff);
                    if (v14 == 1) {
                        sub_1400b2470(v11, v12);
                    }
                }
                v9->f0x38_16 = 0xffff;
                sub_140f16580(((struct s_140f16580_0 *)(&g_149833b30)), v9, v9, 1);
            }
            v15 = *(uint32_u *)&g_149833b6c;
            if ((uint32_t)v5 == v15) {
                v16 = v5;
            } else {
                v17 = *(ptr_u *)&g_149833b70;
                *(uint64_u *)(((char *)(v17)) + v6 - 8) = *(uint64_u *)(((char *)(v17)) + ((uint64_t)(v15 - 1) << 3));
                v16 = *(uint32_u *)&g_149833b6c;
            }
            *(uint32_u *)&g_149833b6c = v16 - 1;
            if (v5 > 1) {
                v5 = v5 - 1;
            } else {
                break;
            }
        }
        sub_1433592b0(); return;
    }
    if (a1 != 1) {
        return;
    }
    v18 = *(uint32_u *)&g_149837c9c;
    if (v18 != 0) {
        v19 = (uint64_t)v18 << 3;
        v20 = 0;
        do {
            v21 = *(uint64_u *)(g_149837ca0 + v20);
            if (v21 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v21, 112);
            }
            v20 = v20 + 8;
        } while (v19 != v20);
    }
    *(uint32_u *)&g_149837c9c = 0;
    v22 = *(uint32_u *)&g_149833c94;
    if (v22 != 0) {
        v23 = (uint64_t)v22 << 3;
        v24 = 0;
        do {
            v25 = *(uint64_u *)(g_149833c98 + v24);
            if (v25 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v25, 112);
            }
            v24 = v24 + 8;
        } while (v23 != v24);
    }
    *(uint32_u *)&g_149833c94 = 0;
    v26 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    v27 = v26->f0x8_8;
    if (__builtin_expect(!!(v27 == 0), 0)) {
        sub_1455db994();
        v28 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v29 = v28->f0x8_8;
    } else {
        v29 = v27;
    }
    v30 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5032;
    v31 = *(ptr_u *)v30;
    if (__builtin_expect(!!(v31 == NULL), 0)) {
        v31 = *(ptr_u *)&g_14aad45b0;
        if (v29 == 0) {
            sub_1455db994();
            v32 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v29 = v32->f0x8_8;
        }
        *(ptr_u *)v30 = v31;
    }
    if (v29 == 0) {
        sub_1455db994();
        v31 = *(ptr_u *)v30;
    }
    sub_140093420(v31, *(uint64_u *)&g_149833b40);
    sub_140093420(v31, *(uint64_u *)&g_149833b90);
    sub_140093420(v31, *(uint64_u *)&g_149833bb0);
    v33 = ((struct class_1461d17f0 *)(*(ptr_u *)&g_149811ab8));
    if (v33 != NULL) {
        v33->vt->vf0_deleting_dtor(v33, 1);
        *(uint64_u *)&g_149811ab8 = 0;
    }
    v34 = *(ptr_u *)&g_149811ae0;
    if (v34 != NULL) {
        VCALL(v34, 0)(v34, 1);
        *(uint64_u *)&g_149811ae0 = 0;
    }
    v35 = *(ptr_u *)&g_149811ae8;
    if (v35 != NULL) {
        VCALL(v35, 0)(v35, 1);
        *(uint64_u *)&g_149811ae8 = 0;
    }
    v36 = ((struct s_1401f48c0_37 *)(*(ptr_u *)&g_149811af0));
    if (v36 != NULL) {
        v37 = (struct s_144faf600_0 *)v36->f0x0_64;
        if (v37 != NULL) {
            sub_144faf600(v37);
            v36->f0x0_64 = 0;
        }
        v38 = (struct s_144faf600_0 *)v36->f0x8_64;
        if (v38 != NULL) {
            sub_144faf600(v38);
            v36->f0x8_64 = 0;
        }
        v39 = (struct s_144faf600_0 *)v36->f0x10_64;
        if (v39 != NULL) {
            sub_144faf600(v39);
            v36->f0x10_64 = 0;
        }
        sub_142495980(((struct s_140a8c260_32 *)(v36)));
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v36, 64);
        *(uint64_u *)&g_149811af0 = 0;
    }
    v40 = ((struct s_1401f48c0_37 *)(*(ptr_u *)&g_149811af8));
    if (v40 != NULL) {
        v41 = (struct s_144faf600_0 *)v40->f0x0_64;
        if (v41 != NULL) {
            sub_144faf600(v41);
            v40->f0x0_64 = 0;
        }
        v42 = (struct s_144faf600_0 *)v40->f0x8_64;
        if (v42 != NULL) {
            sub_144faf600(v42);
            v40->f0x8_64 = 0;
        }
        v43 = (struct s_144faf600_0 *)v40->f0x10_64;
        if (v43 != NULL) {
            sub_144faf600(v43);
            v40->f0x10_64 = 0;
        }
        sub_142495980(((struct s_140a8c260_32 *)(v40)));
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v40, 64);
        *(uint64_u *)&g_149811af8 = 0;
    }
    v44 = ((struct s_1401f48c0_37 *)(*(ptr_u *)&g_149811b00));
    if (v44 != NULL) {
        v45 = (struct s_144faf600_0 *)v44->f0x0_64;
        if (v45 != NULL) {
            sub_144faf600(v45);
            v44->f0x0_64 = 0;
        }
        v46 = (struct s_144faf600_0 *)v44->f0x8_64;
        if (v46 != NULL) {
            sub_144faf600(v46);
            v44->f0x8_64 = 0;
        }
        v47 = (struct s_144faf600_0 *)v44->f0x10_64;
        if (v47 != NULL) {
            sub_144faf600(v47);
            v44->f0x10_64 = 0;
        }
        sub_142495980(((struct s_140a8c260_32 *)(v44)));
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v44, 64);
        *(uint64_u *)&g_149811b00 = 0;
    }
    v48 = *(uint64_u *)&g_149813b08;
    if (v48 != 0) {
        sub_144d9c130(v48);
        *(uint64_u *)&g_149813b08 = 0;
    }
    v49 = *(uint64_u *)&g_149813b10;
    if (v49 != 0) {
        sub_144d9c130(v49);
        *(uint64_u *)&g_149813b10 = 0;
    }
    return;
}

void sub_143358e50(uint32_t a1)
{
    struct s_143358e50_33 *v1;
    uint8_t v2, v4;
    struct s_143358e50_35 *v3;
    uint64_t v5;
    void *v6;
    struct s_143358e50_36 *v7;
    struct s_141b78860_0 *v8;
    struct s_144faf600_0 *v9;
    struct s_141b78860_0 *v10;
    struct class_1461d17f0 *v11;
    struct class_1461d17f0 *v12;
    struct s_142495b90_0 *v13;
    struct s_142496b50_0 *v14;

    if (a1 != 1) {
        return;
    }
    v1 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    v2 = v1->f0x8_8;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        sub_1455db994();
        v3 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v4 = v3->f0x8_8;
    } else {
        v4 = v2;
    }
    v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5032;
    v6 = *(ptr_u *)v5;
    if (__builtin_expect(!!(v6 == NULL), 0)) {
        v6 = *(ptr_u *)&g_14aad45b0;
        if (v4 == 0) {
            sub_1455db994();
            v7 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v4 = v7->f0x8_8;
        }
        *(ptr_u *)v5 = v6;
    }
    if (v4 == 0) {
        sub_1455db994();
        v6 = *(ptr_u *)v5;
    }
    sub_140093420(v6, *(uint64_u *)&g_14909a350);
    v8 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14909a430));
    if (v8 != NULL) {
        sub_141b78860(v8);
        *(uint64_u *)&g_14909a430 = 0;
    }
    v9 = ((struct class_1461e0350 *)(*(ptr_u *)&g_14909a428));
    if (v9 != NULL) {
        sub_144faf600(v9);
        *(uint64_u *)&g_14909a428 = 0;
    }
    v10 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14909eaa8));
    if (v10 != NULL) {
        sub_141b78860(v10);
        *(uint64_u *)&g_14909eaa8 = 0;
    }
    v11 = ((struct class_1461d17f0 *)(*(ptr_u *)&g_14909a290));
    if (v11 != NULL) {
        v11->vt->vf0_deleting_dtor(v11, 1);
        *(uint64_u *)&g_14909a290 = 0;
    }
    v12 = ((struct class_1461d17f0 *)(*(ptr_u *)&g_14909a2b8));
    if (v12 != NULL) {
        v12->vt->vf0_deleting_dtor(v12, 1);
        *(uint64_u *)&g_14909a2b8 = 0;
    }
    v13 = ((struct s_142495b90_0 *)(*(ptr_u *)&g_14909a418));
    if (v13 != NULL) {
        sub_142495b90(v13);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v13, 192);
        *(uint64_u *)&g_14909a418 = 0;
    }
    v14 = ((struct s_14003d350_33 *)(*(ptr_u *)&g_14909a410));
    if (v14 != NULL) {
        sub_142496b50(v14);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v14, 232);
        *(uint64_u *)&g_14909a410 = 0;
    }
    return;
}

int32_t sub_143359010(uint32_t a1)
{
    void *v1, *v2;

    if (a1 == 8) {
        sub_143359170();
        ((struct class_1466d16a0 *)(*(uint64_u *)&g_14a943760))->sub_144adea00();
        sub_143359180();
        sub_142983840();
    } else if (a1 == 1) {
        *(uint64_u *)&g_14a92da40 = 0;
        *(uint64_u *)&g_14a924830 = 0;
        sub_1433590a0();
        sub_1433590f0();
        v1 = *(ptr_u *)&g_149dd8f20;
        sub_1424957b0(((char *)(v1)) + 8);
        sub_1424957b0(v1);
        v2 = *(ptr_u *)&g_149dd8f28;
        sub_1424957b0(((char *)(v2)) + 8);
        sub_1424957b0(v2);
        sub_142983660();
        sub_14334e9f0();
    }
    return sub_1433591f0();
}

void sub_1433590a0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_149dd804c = 0xc479c000;
    *(uint32_u *)&g_149dd807c = 0;
    v1 = *(uint64_u *)&g_149dd8080;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_149dd8080 = 0;
    *(uint32_u *)&g_149dd8078 = 0;
    return;
}

void sub_1433590f0(void)
{
    struct s_1433590f0_32 *v1;
    struct s_144faf600_0 *v2;
    struct s_144faf600_0 *v3;
    struct s_144faf600_0 *v4;

    v1 = ((struct s_1401f48c0_37 *)(*(ptr_u *)&g_149df71d8));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144faf600_0 *)v1->f0x0_64;
    if (v2 != NULL) {
        sub_144faf600(v2);
        v1->f0x0_64 = 0;
    }
    v3 = (struct s_144faf600_0 *)v1->f0x8_64;
    if (v3 != NULL) {
        sub_144faf600(v3);
        v1->f0x8_64 = 0;
    }
    v4 = (struct s_144faf600_0 *)v1->f0x10_64;
    if (v4 != NULL) {
        sub_144faf600(v4);
        v1->f0x10_64 = 0;
    }
    sub_142495980(((struct s_140a8c260_32 *)(v1)));
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 64);
    *(uint64_u *)&g_149df71d8 = 0;
    return;
}

void sub_143359170(void)
{
    sub_143355f20(); return;
}

void sub_143359180(void)
{
    void *v1, *v4;
    uint64_t v2, v5;
    uint32_t v3;

    if (*(uint32_u *)&g_149dd7e24 == 0) {
        *(uint64_u *)&g_149dd7e20 = 16;
        return;
    }
    v1 = (void *)&g_149dd7e28;
    v2 = 0;
    do {
        sub_144fefc30(v1);
        v3 = *(uint32_u *)&g_149dd7e24;
        v2 = v2 + 1;
        v1 = ((char *)(v1)) + 4;
    } while (v2 < v3);
    if (v3 != 0) {
        v4 = (void *)&g_149dd7e28;
        v5 = (uint64_t)v3 << 2;
        do {
            sub_144fefc30(v4);
            v4 = ((char *)(v4)) + 4;
            v5 = v5 - 4;
        } while (v5 != 0);
    }
    *(uint64_u *)&g_149dd7e20 = 16;
    return;
}

int32_t sub_1433591f0(void)
{
    uint32_t v1, v4, v6, v8, v9;
    uint64_t v2;
    void *v3, *v7;
    bool v5;

    v1 = *(uint32_u *)&g_149df5950;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
    } else {
        v3 = (void *)g_149df5958;
        v2 = 0;
        while (*(uint64_u *)v3 == 0) {
            v2 = v2 + 1;
            if (v1 == v2) goto L_b17;
            v3 = ((char *)(v3)) + 24;
        }
    }
    if ((uint32_t)v2 != v1) {
        do {
            sub_14049d9d0(((struct s_1400f9050_37 *)(((char *)((void *)&g_149df5960)) + (uint64_t)(uint32_t)v2 * 24)));
            if ((uint32_t)v2 == v1) {
                v4 = v1;
                goto continue_b16;
            }
            v4 = (uint32_t)v2 + 1;
            for (;;) {
                v5 = v4 == v1;
                if (v4 >= v1) {
                    if (v5) break;
                } else if (*(uint64_u *)(g_149df5958 + (uint64_t)v4 * 24) != 0) goto continue_b16;
                v4 = v4 + 1;
            }
            v4 = v1;
        continue_b16:
            v2 = v4;
        } while (v4 != *(uint32_u *)&g_149df5950);
    }
L_b17:
    v6 = *(uint32_u *)&g_149df5954;
    if (v6 == 0) {
        return v6;
    }
    v7 = (void *)g_149df5958;
    v8 = v6;
    do {
        if (*(uint64_u *)v7 != 0) {
            v9 = v8 - 1;
            *(uint64_u *)v7 = 0;
            *(uint32_u *)&g_149df5954 = v9;
            v8 = v9;
        }
        v7 = ((char *)(v7)) + 24;
    } while (v8 != 0);
    return v8;
}

void sub_1433592b0(void)
{
    void *v1, *v3, *v6, *v8;
    uint32_t v2, v4, v5, v7, v9, v10;
    uint64_t v11, v12;

    v1 = *(ptr_u *)&g_148758ad0;
    v2 = *(uint32_u *)&g_148758acc;
    v3 = v1;
    v4 = v2;
    while (v4 != 0) {
        if (*(uint32_u *)v3 != 0) {
            v5 = v4 - 1;
            *(uint32_u *)v3 = 0;
            *(uint32_u *)&g_148758acc = v5;
            v4 = v5;
        }
        v3 = ((char *)(v3)) + 16;
    }
    if (*(uint32_u *)&g_148758ac8 != 0) {
        if (v1 != NULL) {
            sub_144d9c130(((uint64_t)(v1)));
        }
        *(uint64_u *)&g_148758ad0 = 0;
        *(uint32_u *)&g_148758ac8 = 0;
    }
    v6 = *(ptr_u *)&g_148758ae0;
    v7 = *(uint32_u *)&g_148758adc;
    v8 = v6;
    v9 = v7;
    while (v9 != 0) {
        if (*(uint32_u *)v8 != 0) {
            v10 = v9 - 1;
            *(uint32_u *)v8 = 0;
            *(uint32_u *)&g_148758adc = v10;
            v9 = v10;
        }
        v8 = ((char *)(v8)) + 16;
    }
    if (*(uint32_u *)&g_148758ad8 != 0) {
        if (v6 != NULL) {
            sub_144d9c130(((uint64_t)(v6)));
        }
        *(uint64_u *)&g_148758ae0 = 0;
        *(uint32_u *)&g_148758ad8 = 0;
    }
    v11 = *(uint64_u *)&g_148758ab8;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    v12 = *(uint64_u *)&g_148758ac0;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    *(uint128_u *)&g_148758ab8 = 0;
    return;
}

void sub_1433593a0(struct s_1433593a0_0 *a1)
{
    sub_1413c93e0(((struct s_1413c93e0_0 *)(a1->f0x60_64)));
    sub_1413c93e0(((struct s_1413c93e0_0 *)(a1->f0x68_64)));
    sub_144ea5b80(((struct class_14618dfd0 *)(*(uint64_u *)&g_149811ae8)), a1); return;
}

void sub_1433593d0(struct s_1433593d0_0 *a1)
{
    struct s_144ea5b80_0 *v1;
    struct s_1400b2470_0 *v2;
    uint16_t v3, v5;
    uint64_t v4;

    if (a1 == NULL) {
        return;
    }
    v1 = ((struct class_14618dfd0 *)(*(ptr_u *)&g_149811ae0));
    v2 = (struct s_1400b2470_0 *)sub_144fab510();
    v3 = a1->f0x68_16;
    if (__builtin_expect(!!(v3 < 8964), 0)) {
        v4 = ((uint64_t)v3 << 1) + (uint64_t)g_149e4a210;
        v5 = atomic_add16(v4, 0xffff);
        if (v5 == 1) {
            sub_1400b2470(v2, v3);
        }
    }
    a1->f0x68_16 = 0xffff;
    sub_144ea5b80(v1, a1); return;
}

int32_t sub_143359430(void)
{
    struct s_1406b9a20_0 *v1;
    struct s_1406b9a20_0 *v2;
    struct s_1406b9a20_0 *v3;
    struct s_1406b9a20_0 *v4;
    struct s_1406b9a20_0 *v5;
    struct s_1406b9a20_0 *v6;
    struct s_1406b9a20_0 *v7;
    struct s_1406b9a20_0 *v8;
    struct s_141b78860_0 *v9;
    struct class_146197d60 *v10;
    struct s_141b78860_0 *v11;
    struct class_146197d60 *v12;
    struct s_141b78860_0 *v13;
    struct class_146197d60 *v14;
    struct s_141b78860_0 *v15;
    struct class_146197d60 *v16;
    struct s_141b78860_0 *v17;
    struct class_146197d60 *v18;
    struct s_141b78860_0 *v19;
    struct class_146197d60 *v20;
    struct s_141b78860_0 *v21;
    struct class_146197d60 *v22;
    struct s_141b78860_0 *v23;
    struct class_146197d60 *v24;
    struct s_141b78860_0 *v25;
    struct class_146197d60 *v26;

    ((struct class_1461e0360 *)((struct class_1461e0360 *)&g_148617c10))->ctor_4();
    if (*(uint8_t *)&g_148617dba == 1) {
        v1 = ((struct class_1461ecda0 *)(*(ptr_u *)&g_148617d60));
        if (v1 != NULL) {
            sub_1406b9a20(v1);
            *(uint64_u *)&g_148617d60 = 0;
        }
        v2 = ((struct class_1461ecda0 *)(*(ptr_u *)&g_148617d68));
        if (v2 != NULL) {
            sub_1406b9a20(v2);
            *(uint64_u *)&g_148617d68 = 0;
        }
        v3 = ((struct class_1461ecda0 *)(*(ptr_u *)&g_148617d70));
        if (v3 != NULL) {
            sub_1406b9a20(v3);
            *(uint64_u *)&g_148617d70 = 0;
        }
        v4 = ((struct class_1461ecda0 *)(*(ptr_u *)&g_148617d78));
        if (v4 != NULL) {
            sub_1406b9a20(v4);
            *(uint64_u *)&g_148617d78 = 0;
        }
        v5 = ((struct class_1461ecda0 *)(*(ptr_u *)&g_148617d80));
        if (v5 != NULL) {
            sub_1406b9a20(v5);
            *(uint64_u *)&g_148617d80 = 0;
        }
        v6 = ((struct class_1461ecda0 *)(*(ptr_u *)&g_148617d58));
        if (v6 != NULL) {
            sub_1406b9a20(v6);
            *(uint64_u *)&g_148617d58 = 0;
        }
        v7 = ((struct class_1461ecda0 *)(*(ptr_u *)&g_148617d40));
        if (v7 != NULL) {
            sub_1406b9a20(v7);
            *(uint64_u *)&g_148617d40 = 0;
        }
        v8 = ((struct class_1461ecda0 *)(*(ptr_u *)&g_148617d48));
        if (v8 != NULL) {
            sub_1406b9a20(v8);
            *(uint64_u *)&g_148617d48 = 0;
        }
    }
    v9 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148617dc0));
    v10 = ((struct class_146197d60 *)(*(ptr_u *)&g_148617dc8));
    if (v9 != NULL) {
        sub_141b78860(v9);
    }
    if (v10 != NULL) {
        sub_14529c130(v10);
    }
    v11 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148617dd0));
    v12 = ((struct class_146197d60 *)(*(ptr_u *)&g_148617dd8));
    *(uint64_u *)&g_148617dc0 = 0;
    *(uint64_u *)&g_148617dc8 = 0;
    if (v11 != NULL) {
        sub_141b78860(v11);
    }
    if (v12 != NULL) {
        sub_14529c130(v12);
    }
    v13 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148617de0));
    v14 = ((struct class_146197d60 *)(*(ptr_u *)&g_148617de8));
    *(uint64_u *)&g_148617dd0 = 0;
    *(uint64_u *)&g_148617dd8 = 0;
    if (v13 != NULL) {
        sub_141b78860(v13);
    }
    if (v14 != NULL) {
        sub_14529c130(v14);
    }
    v15 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148617df0));
    v16 = ((struct class_146197d60 *)(*(ptr_u *)&g_148617df8));
    *(uint64_u *)&g_148617de0 = 0;
    *(uint64_u *)&g_148617de8 = 0;
    if (v15 != NULL) {
        sub_141b78860(v15);
    }
    if (v16 != NULL) {
        sub_14529c130(v16);
    }
    v17 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148617e00));
    v18 = ((struct class_146197d60 *)(*(ptr_u *)&g_148617e08));
    *(uint64_u *)&g_148617df0 = 0;
    *(uint64_u *)&g_148617df8 = 0;
    if (v17 != NULL) {
        sub_141b78860(v17);
    }
    if (v18 != NULL) {
        sub_14529c130(v18);
    }
    v19 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148617e10));
    v20 = ((struct class_146197d60 *)(*(ptr_u *)&g_148617d50));
    *(uint64_u *)&g_148617e00 = 0;
    *(uint64_u *)&g_148617e08 = 0;
    if (v19 != NULL) {
        sub_141b78860(v19);
    }
    if (v20 != NULL) {
        sub_14529c130(v20);
    }
    v21 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148617e18));
    v22 = ((struct class_146197d60 *)(*(ptr_u *)&g_148617e20));
    *(uint64_u *)&g_148617e10 = 0;
    *(uint64_u *)&g_148617d50 = 0;
    if (v21 != NULL) {
        sub_141b78860(v21);
    }
    if (v22 != NULL) {
        sub_14529c130(v22);
    }
    v23 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148617e28));
    v24 = ((struct class_146197d60 *)(*(ptr_u *)&g_148617e30));
    *(uint64_u *)&g_148617e18 = 0;
    *(uint64_u *)&g_148617e20 = 0;
    if (v23 != NULL) {
        sub_141b78860(v23);
    }
    if (v24 != NULL) {
        sub_14529c130(v24);
    }
    v25 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148617e38));
    v26 = ((struct class_146197d60 *)(*(ptr_u *)&g_148617e40));
    *(uint64_u *)&g_148617e28 = 0;
    *(uint64_u *)&g_148617e30 = 0;
    if (v25 != NULL) {
        sub_141b78860(v25);
    }
    if (v26 != NULL) {
        sub_14529c130(v26);
    }
    *(uint64_u *)&g_148617e38 = 0;
    *(uint64_u *)&g_148617e40 = 0;
    return 0;
}

void sub_143359720(void)
{
    struct s_143359720_32 *v1;
    struct s_144faf600_0 *v2;
    struct s_144faf600_0 *v3;
    struct s_144faf600_0 *v4;
    struct s_143359720_33 *v5;
    struct s_144faf600_0 *v6;
    struct s_144faf600_0 *v7;
    struct s_144faf600_0 *v8;
    struct class_1461e0360 *v9;
    struct s_14236ed60_0 *v10;
    struct s_14236ed60_0 *v11;
    struct s_141b78860_0 *v12;
    struct s_144faf600_0 *v13;

    *(uint64_u *)&g_149aa5b70 = 0;
    v1 = ((struct s_1401f48c0_37 *)(*(ptr_u *)&g_149aa5b60));
    if (v1 != NULL) {
        v2 = (struct s_144faf600_0 *)v1->f0x0_64;
        if (v2 != NULL) {
            sub_144faf600(v2);
            v1->f0x0_64 = 0;
        }
        v3 = (struct s_144faf600_0 *)v1->f0x8_64;
        if (v3 != NULL) {
            sub_144faf600(v3);
            v1->f0x8_64 = 0;
        }
        v4 = (struct s_144faf600_0 *)v1->f0x10_64;
        if (v4 != NULL) {
            sub_144faf600(v4);
            v1->f0x10_64 = 0;
        }
        sub_142495980(((struct s_140a8c260_32 *)(v1)));
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 64);
        *(uint64_u *)&g_149aa5b60 = 0;
    }
    v5 = ((struct s_1401f48c0_37 *)(*(ptr_u *)&g_149aa5b68));
    if (v5 != NULL) {
        v6 = (struct s_144faf600_0 *)v5->f0x0_64;
        if (v6 != NULL) {
            sub_144faf600(v6);
            v5->f0x0_64 = 0;
        }
        v7 = (struct s_144faf600_0 *)v5->f0x8_64;
        if (v7 != NULL) {
            sub_144faf600(v7);
            v5->f0x8_64 = 0;
        }
        v8 = (struct s_144faf600_0 *)v5->f0x10_64;
        if (v8 != NULL) {
            sub_144faf600(v8);
            v5->f0x10_64 = 0;
        }
        sub_142495980(((struct s_140a8c260_32 *)(v5)));
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 64);
        *(uint64_u *)&g_149aa5b68 = 0;
    }
    v9 = ((struct class_1461e0360 *)(*(ptr_u *)&g_149aa5c60));
    if (v9 != NULL) {
        v9->vt->vf0_deleting_dtor(v9, 1);
        *(uint64_u *)&g_149aa5c60 = 0;
    }
    v10 = ((struct s_1401f48c0_35 *)(*(ptr_u *)&g_149aa5b88));
    if (v10 != NULL) {
        sub_14236ed60(v10);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v10, 120);
        *(uint64_u *)&g_149aa5b88 = 0;
    }
    v11 = ((struct s_1401f48c0_35 *)(*(ptr_u *)&g_149aa5b90));
    if (v11 != NULL) {
        sub_14236ed60(v11);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v11, 120);
        *(uint64_u *)&g_149aa5b90 = 0;
    }
    v12 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_149aa5b80));
    if (v12 != NULL) {
        sub_141b78860(v12);
        *(uint64_u *)&g_149aa5b80 = 0;
    }
    v13 = ((struct class_1461e0350 *)(*(ptr_u *)&g_149aa5b78));
    if (v13 != NULL) {
        sub_144faf600(v13);
        *(uint64_u *)&g_149aa5b78 = 0;
    }
    return;
}

void sub_1433598c0(void)
{
    uint16_t v1, v8, v10, v12, v15;
    uint32_t v2, v7, v9, v13;
    uint64_t v3, v4, v6, v14, v17, v18, v19;
    void *v5, *v11;
    uint8_t v16;
    bool v20;
    uint8_t local_98[112];

    *(uint64_u *)local_98 = 0x1ffff0001ffff;
    *(uint64_u *)&local_98[104] = 0xffffffff00000000;
    for (;;) {
        if ((uint8_t)sub_140f72280(local_98) == 0) break;
        sub_140f455a0(*(uint8_t *)&local_98[100]);
    }
    for (;;) {
        v1 = *(uint16_u *)&g_14a9af04a;
        if (__builtin_expect(!!(v1 != 0xffff), 0)) {
            v2 = *(uint32_u *)&g_14a9af044;
            v3 = *(uint64_u *)&g_14a9af038;
            v5 = *(ptr_u *)&g_14a9af050;
            v4 = v2 * v1;
            v6 = v1;
            v7 = v2;
        } else {
            v8 = atomic_xchg16((uint64_t)&g_14a9af048, 0xffff);
            v9 = (__clobbered_rcx & 0xffffffffffff0000) | v8;
            if (v8 == 0xffff) {
                return;
            }
            v5 = *(ptr_u *)&g_14a9af050;
            v10 = 0xffff;
            for (;;) {
                v6 = (uint16_t)v9;
                v11 = ((char *)(v5)) + (v6 << 1);
                v12 = *(uint16_u *)v11;
                *(uint16_u *)v11 = v10;
                if (v12 != 0xffff) {
                    v10 = v9;
                    v9 = v12;
                } else {
                    break;
                }
            }
            *(uint16_u *)&g_14a9af04a = v9;
            v13 = *(uint32_u *)&g_14a9af044;
            v3 = *(uint64_u *)&g_14a9af038;
            v4 = (uint16_t)v9 * v13;
            v7 = v13;
        }
        v14 = v3 + v4;
        v15 = *(uint16_u *)(((char *)(v5)) + (v6 << 1));
        v16 = *(uint8_t *)(v14 + 8);
        v17 = (uint64_t)(uint16_t)((uint32_t)v4 / v7) << 32;
        v18 = *(uint64_u *)&g_14a9af030;
        for (;;) {
            *(uint16_u *)v14 = (uint16_t)(v18 >> 32);
            v19 = atomic_cas64((uint64_t)&g_14a9af030, v18, (uint32_t)(v18 + 1) | (((v18 & 0xffff000000000000) | v17) + 0x1000000000000));
            v20 = v18 == v19;
            if (v18 != v19) {
                v18 = v20 ? v18 : v19;
            } else {
                break;
            }
        }
        *(uint16_u *)&g_14a9af04a = v15;
        sub_140f455a0(v16);
    }
}

void sub_143359a20(void)
{
    uint64_t rcx;
    uint64_t r8;
    uint16_t v1, v8, v10, v12, v15;
    int32_t v2, v7, v9, v13;
    uint64_t v3, v4, v6, v14, v17, v18, v19;
    void *v5, *v11;
    uint8_t v16;
    bool v20;

    for (;;) {
        v1 = *(uint16_u *)&g_149fd684a;
        if (v1 != 0xffff) {
            v2 = *(uint32_u *)&g_149fd6844;
            v3 = *(uint64_u *)&g_149fd6838;
            v5 = *(ptr_u *)&g_149fd6850;
            v4 = v2 * v1;
            v6 = v1;
            v7 = v2;
        } else {
            v8 = atomic_xchg16((uint64_t)&g_149fd6848, 0xffff);
            v9 = (rcx & 0xffffffffffff0000) | v8;
            if (v8 == 0xffff) {
                return;
            }
            v5 = *(ptr_u *)&g_149fd6850;
            v10 = 0xffff;
            for (;;) {
                v6 = (uint16_t)v9;
                v11 = ((char *)(v5)) + (v6 << 1);
                v12 = *(uint16_u *)v11;
                *(uint16_u *)v11 = v10;
                if (v12 != 0xffff) {
                    v10 = v9;
                    v9 = v12;
                } else {
                    break;
                }
            }
            *(uint16_u *)&g_149fd684a = v9;
            v13 = *(uint32_u *)&g_149fd6844;
            v3 = *(uint64_u *)&g_149fd6838;
            v4 = (uint16_t)v9 * v13;
            v7 = v13;
        }
        v14 = v3 + v4;
        v15 = *(uint16_u *)(((char *)(v5)) + (v6 << 1));
        v16 = *(uint8_t *)(v14 + 12);
        v17 = (uint64_t)(uint16_t)((uint32_t)v4 / v7) << 32;
        v18 = *(uint64_u *)&g_149fd6830;
        for (;;) {
            *(uint16_u *)v14 = (uint16_t)(v18 >> 32);
            v19 = atomic_cas64((uint64_t)&g_149fd6830, v18, (uint32_t)(v18 + 1) | (((v18 & 0xffff000000000000) | v17) + 0x1000000000000));
            v20 = v18 == v19;
            if (v18 != v19) {
                v18 = v20 ? v18 : v19;
            } else {
                break;
            }
        }
        *(uint16_u *)&g_149fd684a = v15;
        sub_140f455a0(v16);
        rcx = __clobbered_rcx;
        r8 = __clobbered_r8;
    }
}

void sub_143359b40(void)
{
    uint64_t rcx;
    uint64_t r8;
    uint16_t v1, v8, v10, v13, v20, v23, v25, v33, v35, v38;
    uint32_t v2, v7, v9, v11, v12, v21, v26, v27, v36;
    uint64_t v3, v4, v6, v14, v16, v17, v18, v28, v29, v30, v31, v37, v40, v41, v42;
    void *v5, *v22, *v24, *v34;
    int64_t v15;
    bool v19, v32, v43;
    uint8_t v39;
    uint8_t local_138[258];

    for (;;) {
        v1 = *(uint16_u *)&g_1492ab53a;
        if (v1 != 0xffff) {
            v2 = *(uint32_u *)&g_1492ab534;
            v3 = *(uint64_u *)&g_1492ab528;
            v4 = v2 * v1;
            v5 = *(ptr_u *)&g_1492ab540;
            v6 = v1;
            v7 = v2;
        } else {
            v8 = atomic_xchg16((uint64_t)&g_1492ab538, 0xffff);
            v9 = (rcx & 0xffffffffffff0000) | v8;
            if (v8 == 0xffff) {
                *(uint64_u *)&local_138[80] = 0x1ffff0001ffff;
                *(uint32_u *)&local_138[92] = 0;
                *(uint64_u *)&local_138[112] = 0x8ffffffff;
                *(uint32_u *)&local_138[120] = 0;
                *(uint32_u *)&local_138[192] = 0x1ffff;
                *(uint64_u *)&local_138[248] = 0xffffffff00000000;
                for (;;) {
                    if ((uint8_t)sub_140f73620(((struct s_140f73620_0 *)(local_138))) == 0) break;
                    *(uint8_t *)&local_138[257] = 0;
                    sub_140f455a0(*(uint8_t *)&local_138[256]);
                }
                for (;;) {
                    v10 = *(uint16_u *)&g_1492ac72a;
                    if (__builtin_expect(!!(v10 != 0xffff), 0)) {
                        v11 = *(uint32_u *)&g_1492ac724;
                        v12 = v11 * v10;
                        v13 = *(uint16_u *)(*(uint64_u *)&g_1492ac730 + ((uint64_t)v10 << 1));
                        v14 = *(uint64_u *)&g_1492ac718 + v12;
                        v15 = (__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)(v14 + 8);
                        v16 = (uint64_t)(uint16_t)(v12 / v11) << 32;
                        v17 = *(uint64_u *)&g_1492ac710;
                        for (;;) {
                            *(uint16_u *)v14 = (uint16_t)(v17 >> 32);
                            v18 = atomic_cas64((uint64_t)&g_1492ac710, v17, (uint32_t)(v17 + 1) | v16 | ((v17 & 0xffff000000000000) + 0x1000000000000));
                            v19 = v17 == v18;
                            v17 = v19 ? v17 : v18;
                            if (v19) break;
                        }
                    } else {
                        v20 = atomic_xchg16((uint64_t)&g_1492ac728, 0xffff);
                        v21 = (__clobbered_rcx & 0xffffffffffff0000) | v20;
                        if (v20 == 0xffff) {
                            return;
                        }
                        v22 = *(ptr_u *)&g_1492ac730;
                        v23 = 0xffff;
                        for (;;) {
                            v24 = ((char *)(v22)) + ((uint64_t)(uint16_t)v21 << 1);
                            v25 = *(uint16_u *)v24;
                            *(uint16_u *)v24 = v23;
                            if (v25 != 0xffff) {
                                v23 = v21;
                                v21 = v25;
                            } else {
                                break;
                            }
                        }
                        *(uint16_u *)&g_1492ac72a = v21;
                        v26 = *(uint32_u *)&g_1492ac724;
                        v27 = (uint16_t)v21 * v26;
                        v13 = *(uint16_u *)v24;
                        v28 = *(uint64_u *)&g_1492ac718 + v27;
                        v15 = ((uint64_t)v25 & 0xffffffffffffff00) | *(uint8_t *)(v28 + 8);
                        v29 = (uint64_t)(uint16_t)(v27 / v26) << 32;
                        v30 = *(uint64_u *)&g_1492ac710;
                        for (;;) {
                            *(uint16_u *)v28 = (uint16_t)(v30 >> 32);
                            v31 = atomic_cas64((uint64_t)&g_1492ac710, v30, (uint32_t)(v30 + 1) | v29 | ((v30 & 0xffff000000000000) + 0x1000000000000));
                            v32 = v30 == v31;
                            if (v30 != v31) {
                                v30 = v32 ? v30 : v31;
                            } else {
                                break;
                            }
                        }
                    }
                    *(uint16_u *)&g_1492ac72a = v13;
                    sub_140f455a0(v15);
                }
            }
            v5 = *(ptr_u *)&g_1492ab540;
            v33 = 0xffff;
            for (;;) {
                v6 = (uint16_t)v9;
                v34 = ((char *)(v5)) + (v6 << 1);
                *(uint16_u *)v34 = v33;
                v35 = *(uint16_u *)v34;
                if (v35 != 0xffff) {
                    v33 = v9;
                    v9 = v35;
                } else {
                    break;
                }
            }
            *(uint16_u *)&g_1492ab53a = v9;
            v36 = *(uint32_u *)&g_1492ab534;
            v3 = *(uint64_u *)&g_1492ab528;
            v4 = (uint16_t)v9 * v36;
            v7 = v36;
        }
        v37 = v3 + v4;
        v38 = *(uint16_u *)(((char *)(v5)) + (v6 << 1));
        v39 = *(uint8_t *)(v37 + 8);
        v40 = (uint64_t)(uint16_t)((uint32_t)v4 / v7) << 32;
        v41 = *(uint64_u *)&g_1492ab520;
        for (;;) {
            *(uint16_u *)v37 = (uint16_t)(v41 >> 32);
            v42 = atomic_cas64((uint64_t)&g_1492ab520, v41, (uint32_t)(v41 + 1) | v40 | ((v41 & 0xffff000000000000) + 0x1000000000000));
            v43 = v41 == v42;
            if (v41 != v42) {
                v41 = v43 ? v41 : v42;
            } else {
                break;
            }
        }
        *(uint16_u *)&g_1492ab53a = v38;
        sub_140f455a0(v39);
        rcx = __clobbered_rcx;
        r8 = __clobbered_r8;
    }
}

void sub_143359df0(struct s_143359df0_0 *a1)
{
    a1->f0x104_64 = 0x1ffff0001ffff;
    return;
}

void sub_143359e10(void *a1)
{
    uint64_t local_10;

    local_10 = (uint64_t)a1;
    sub_14549ff00(&local_10, 0, 0);
    sub_140a29540(&g_1492c7130, a1);
    sub_140a29530(((struct s_1402f1f00_0 *)(&g_1492c7120)), a1);
    return;
}

void sub_143359e50(void)
{
    uint8_t local_18;

    for (;;) {
        if ((uint8_t)sub_140f6cf40(&local_18) == 0) break;
        sub_140f455a0(local_18);
    }
    return;
}

void sub_143359e80(void)
{
    uint64_t rcx;
    uint64_t r8;
    uint16_t v1, v8, v10, v12, v15;
    int32_t v2, v7, v9, v13;
    uint64_t v3, v4, v6, v14, v17, v18, v19;
    void *v5, *v11;
    uint8_t v16;
    bool v20;

    for (;;) {
        v1 = *(uint16_u *)&g_1497df8da;
        if (v1 != 0xffff) {
            v2 = *(uint32_u *)&g_1497df8d4;
            v3 = *(uint64_u *)&g_1497df8c8;
            v5 = *(ptr_u *)&g_1497df8e0;
            v4 = v2 * v1;
            v6 = v1;
            v7 = v2;
        } else {
            v8 = atomic_xchg16((uint64_t)&g_1497df8d8, 0xffff);
            v9 = (rcx & 0xffffffffffff0000) | v8;
            if (v8 == 0xffff) {
                return;
            }
            v5 = *(ptr_u *)&g_1497df8e0;
            v10 = 0xffff;
            for (;;) {
                v6 = (uint16_t)v9;
                v11 = ((char *)(v5)) + (v6 << 1);
                v12 = *(uint16_u *)v11;
                *(uint16_u *)v11 = v10;
                if (v12 != 0xffff) {
                    v10 = v9;
                    v9 = v12;
                } else {
                    break;
                }
            }
            *(uint16_u *)&g_1497df8da = v9;
            v13 = *(uint32_u *)&g_1497df8d4;
            v3 = *(uint64_u *)&g_1497df8c8;
            v4 = (uint16_t)v9 * v13;
            v7 = v13;
        }
        v14 = v3 + v4;
        v15 = *(uint16_u *)(((char *)(v5)) + (v6 << 1));
        v16 = *(uint8_t *)(v14 + 64);
        v17 = (uint64_t)(uint16_t)((uint32_t)v4 / v7) << 32;
        v18 = *(uint64_u *)&g_1497df8c0;
        for (;;) {
            *(uint16_u *)v14 = (uint16_t)(v18 >> 32);
            v19 = atomic_cas64((uint64_t)&g_1497df8c0, v18, (uint32_t)(v18 + 1) | (((v18 & 0xffff000000000000) | v17) + 0x1000000000000));
            v20 = v18 == v19;
            if (v18 != v19) {
                v18 = v20 ? v18 : v19;
            } else {
                break;
            }
        }
        *(uint16_u *)&g_1497df8da = v15;
        sub_140f455a0(v16);
        rcx = __clobbered_rcx;
        r8 = __clobbered_r8;
    }
}

void sub_143359fa0(void)
{
    int8_t v1, v4;
    uint64_t v2, v3;

    v1 = *(uint8_t *)&g_149e48c84;
    if (v1 >= 0) {
        sub_140f455a0((uint8_t)v1);
        *(uint8_t *)&g_149e48c84 = 255;
    }
    v2 = 0;
    do {
        v3 = v2 + (uint64_t)g_149e48cc8;
        v4 = *(uint8_t *)v3;
        if (v4 >= 0) {
            sub_140f455a0((uint8_t)v4);
            *(uint8_t *)v3 = 255;
        }
        v2 = v2 + 64;
    } while (v2 != 2048);
    return;
}

void sub_14335a000(void)
{
    uint8_t local_a8[65];
    uint8_t local_58[65];

    for (;;) {
        if ((uint8_t)sub_140f701c0(local_58) == 0) break;
        sub_140f455a0(*(uint8_t *)&local_58[64]);
    }
    for (;;) {
        if ((uint8_t)sub_140f70000(local_a8) == 0) break;
        sub_140f455a0(*(uint8_t *)&local_a8[64]);
    }
    return;
}

void sub_14335a050(void)
{
    struct s_144fb0380_0 *v1;
    struct s_144faf600_0 *v2;
    struct s_141b78860_0 *v3;
    struct s_144faf600_0 *v4;
    struct s_141b78860_0 *v5;
    struct s_144faf600_0 *v6;
    struct s_141b78860_0 *v7;
    struct s_144faf600_0 *v8;
    struct s_141b78860_0 *v9;
    struct s_144faf600_0 *v10;
    struct s_141b78860_0 *v11;
    struct s_144faf600_0 *v12;
    struct s_141b78860_0 *v13;
    struct s_144faf600_0 *v14;
    struct s_141b78860_0 *v15;
    struct s_144faf600_0 *v16;
    struct s_141b78860_0 *v17;
    struct s_144faf600_0 *v18;
    struct s_141b78860_0 *v19;
    struct s_144faf600_0 *v20;
    struct s_141b78860_0 *v21;
    struct s_144faf600_0 *v22;
    struct s_141b78860_0 *v23;
    struct s_144faf600_0 *v24;
    struct s_141b78860_0 *v25;
    struct s_144faf600_0 *v26;
    struct s_141b78860_0 *v27;
    struct s_144faf600_0 *v28;
    struct s_141b78860_0 *v29;
    struct s_144faf600_0 *v30;
    struct s_141b78860_0 *v31;
    struct s_144faf600_0 *v32;
    struct s_14236ed60_0 *v33;
    struct s_14335a050_32 *v34;
    struct s_144faf600_0 *v35;
    struct s_144faf600_0 *v36;
    struct s_144faf600_0 *v37;
    struct s_14335a050_33 *v38;
    struct s_144faf600_0 *v39;
    struct s_144faf600_0 *v40;
    struct s_144faf600_0 *v41;
    struct class_1461d17f0 *v42;
    uint64_t v43, v47;
    void *v44;
    uint32_t v45;
    struct s_144fb0780_0 *v46;

    v1 = ((struct class_1461ecdb0 *)(*(ptr_u *)&g_149e6fe60));
    if (v1 != NULL) {
        sub_144fb0380(v1);
        *(uint64_u *)&g_149e6fe60 = 0;
    }
    v2 = ((struct class_1461e0350 *)(*(ptr_u *)&g_149e6f0e8));
    if (v2 != NULL) {
        sub_144faf600(v2);
        *(uint64_u *)&g_149e6f0e8 = 0;
    }
    v3 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_149e6eff0));
    if (v3 != NULL) {
        sub_141b78860(v3);
        *(uint64_u *)&g_149e6eff0 = 0;
    }
    v4 = ((struct class_1461e0350 *)(*(ptr_u *)&g_149e6efe8));
    if (v4 != NULL) {
        sub_144faf600(v4);
        *(uint64_u *)&g_149e6efe8 = 0;
    }
    v5 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_149e6f010));
    if (v5 != NULL) {
        sub_141b78860(v5);
        *(uint64_u *)&g_149e6f010 = 0;
    }
    v6 = ((struct class_1461e0350 *)(*(ptr_u *)&g_149e6f008));
    if (v6 != NULL) {
        sub_144faf600(v6);
        *(uint64_u *)&g_149e6f008 = 0;
    }
    v7 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_149e6f020));
    if (v7 != NULL) {
        sub_141b78860(v7);
        *(uint64_u *)&g_149e6f020 = 0;
    }
    v8 = ((struct class_1461e0350 *)(*(ptr_u *)&g_149e6f018));
    if (v8 != NULL) {
        sub_144faf600(v8);
        *(uint64_u *)&g_149e6f018 = 0;
    }
    v9 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_149e6f030));
    if (v9 != NULL) {
        sub_141b78860(v9);
        *(uint64_u *)&g_149e6f030 = 0;
    }
    v10 = ((struct class_1461e0350 *)(*(ptr_u *)&g_149e6f028));
    if (v10 != NULL) {
        sub_144faf600(v10);
        *(uint64_u *)&g_149e6f028 = 0;
    }
    v11 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_149e6f040));
    if (v11 != NULL) {
        sub_141b78860(v11);
        *(uint64_u *)&g_149e6f040 = 0;
    }
    v12 = ((struct class_1461e0350 *)(*(ptr_u *)&g_149e6f038));
    if (v12 != NULL) {
        sub_144faf600(v12);
        *(uint64_u *)&g_149e6f038 = 0;
    }
    v13 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_149e6f050));
    if (v13 != NULL) {
        sub_141b78860(v13);
        *(uint64_u *)&g_149e6f050 = 0;
    }
    v14 = ((struct class_1461e0350 *)(*(ptr_u *)&g_149e6f048));
    if (v14 != NULL) {
        sub_144faf600(v14);
        *(uint64_u *)&g_149e6f048 = 0;
    }
    v15 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_149e6f060));
    if (v15 != NULL) {
        sub_141b78860(v15);
        *(uint64_u *)&g_149e6f060 = 0;
    }
    v16 = ((struct class_1461e0350 *)(*(ptr_u *)&g_149e6f058));
    if (v16 != NULL) {
        sub_144faf600(v16);
        *(uint64_u *)&g_149e6f058 = 0;
    }
    v17 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_149e6f070));
    if (v17 != NULL) {
        sub_141b78860(v17);
        *(uint64_u *)&g_149e6f070 = 0;
    }
    v18 = ((struct class_1461e0350 *)(*(ptr_u *)&g_149e6f068));
    if (v18 != NULL) {
        sub_144faf600(v18);
        *(uint64_u *)&g_149e6f068 = 0;
    }
    v19 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_149e6f080));
    if (v19 != NULL) {
        sub_141b78860(v19);
        *(uint64_u *)&g_149e6f080 = 0;
    }
    v20 = ((struct class_1461e0350 *)(*(ptr_u *)&g_149e6f078));
    if (v20 != NULL) {
        sub_144faf600(v20);
        *(uint64_u *)&g_149e6f078 = 0;
    }
    v21 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_149e6f090));
    if (v21 != NULL) {
        sub_141b78860(v21);
        *(uint64_u *)&g_149e6f090 = 0;
    }
    v22 = ((struct class_1461e0350 *)(*(ptr_u *)&g_149e6f088));
    if (v22 != NULL) {
        sub_144faf600(v22);
        *(uint64_u *)&g_149e6f088 = 0;
    }
    v23 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_149e6f0a0));
    if (v23 != NULL) {
        sub_141b78860(v23);
        *(uint64_u *)&g_149e6f0a0 = 0;
    }
    v24 = ((struct class_1461e0350 *)(*(ptr_u *)&g_149e6f098));
    if (v24 != NULL) {
        sub_144faf600(v24);
        *(uint64_u *)&g_149e6f098 = 0;
    }
    v25 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_149e6f0b0));
    if (v25 != NULL) {
        sub_141b78860(v25);
        *(uint64_u *)&g_149e6f0b0 = 0;
    }
    v26 = ((struct class_1461e0350 *)(*(ptr_u *)&g_149e6f0a8));
    if (v26 != NULL) {
        sub_144faf600(v26);
        *(uint64_u *)&g_149e6f0a8 = 0;
    }
    v27 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_149e6f0d0));
    if (v27 != NULL) {
        sub_141b78860(v27);
        *(uint64_u *)&g_149e6f0d0 = 0;
    }
    v28 = ((struct class_1461e0350 *)(*(ptr_u *)&g_149e6f0c8));
    if (v28 != NULL) {
        sub_144faf600(v28);
        *(uint64_u *)&g_149e6f0c8 = 0;
    }
    v29 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_149e6f0c0));
    if (v29 != NULL) {
        sub_141b78860(v29);
        *(uint64_u *)&g_149e6f0c0 = 0;
    }
    v30 = ((struct class_1461e0350 *)(*(ptr_u *)&g_149e6f0b8));
    if (v30 != NULL) {
        sub_144faf600(v30);
        *(uint64_u *)&g_149e6f0b8 = 0;
    }
    v31 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_149e6f0e0));
    if (v31 != NULL) {
        sub_141b78860(v31);
        *(uint64_u *)&g_149e6f0e0 = 0;
    }
    v32 = ((struct class_1461e0350 *)(*(ptr_u *)&g_149e6f0d8));
    if (v32 != NULL) {
        sub_144faf600(v32);
        *(uint64_u *)&g_149e6f0d8 = 0;
    }
    sub_1456ff980(*(uint16_u *)&g_149e6f190);
    ((struct class_1461e0360 *)((struct class_1461e0360 *)&g_149e6f118))->ctor_4();
    v33 = ((struct s_1401f48c0_35 *)(*(ptr_u *)&g_149e6eff8));
    if (v33 != NULL) {
        sub_14236ed60(v33);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v33, 120);
        *(uint64_u *)&g_149e6eff8 = 0;
    }
    v34 = ((struct s_1401f48c0_37 *)(*(ptr_u *)&g_149e6f220));
    if (v34 != NULL) {
        v35 = (struct s_144faf600_0 *)v34->f0x0_64;
        if (v35 != NULL) {
            sub_144faf600(v35);
            v34->f0x0_64 = 0;
        }
        v36 = (struct s_144faf600_0 *)v34->f0x8_64;
        if (v36 != NULL) {
            sub_144faf600(v36);
            v34->f0x8_64 = 0;
        }
        v37 = (struct s_144faf600_0 *)v34->f0x10_64;
        if (v37 != NULL) {
            sub_144faf600(v37);
            v34->f0x10_64 = 0;
        }
        sub_142495980(((struct s_140a8c260_32 *)(v34)));
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v34, 64);
        *(uint64_u *)&g_149e6f220 = 0;
    }
    v38 = ((struct s_1401f48c0_37 *)(*(ptr_u *)&g_149e6fc30));
    if (v38 != NULL) {
        v39 = (struct s_144faf600_0 *)v38->f0x0_64;
        if (v39 != NULL) {
            sub_144faf600(v39);
            v38->f0x0_64 = 0;
        }
        v40 = (struct s_144faf600_0 *)v38->f0x8_64;
        if (v40 != NULL) {
            sub_144faf600(v40);
            v38->f0x8_64 = 0;
        }
        v41 = (struct s_144faf600_0 *)v38->f0x10_64;
        if (v41 != NULL) {
            sub_144faf600(v41);
            v38->f0x10_64 = 0;
        }
        sub_142495980(((struct s_140a8c260_32 *)(v38)));
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v38, 64);
        *(uint64_u *)&g_149e6fc30 = 0;
    }
    v42 = ((struct class_1461d17f0 *)(*(ptr_u *)&g_149e6fe68));
    if (v42 != NULL) {
        v42->vt->vf0_deleting_dtor(v42, 1);
        *(uint64_u *)&g_149e6fe68 = 0;
    }
    *(uint32_u *)&g_149e6fdb0 = 0;
    *(uint64_u *)&g_149e6fdb8 = 0;
    *(uint32_u *)&g_149e6fdc8 = 0;
    *(v256_u *)&g_149e6fdd0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149e6fde0 = v256(0, 0, 0, 0);
    *(uint64_u *)&g_149e6fe00 = 0xbf800000bf800000;
    *(uint64_u *)(((char *)((void *)&g_149e6fe00)) + 8) = 0xbf800000bf800000;
    *(uint64_u *)&g_149e6fe10 = 0xbf800000bf800000;
    *(uint64_u *)(((char *)((void *)&g_149e6fe10)) + 8) = 0xbf800000bf800000;
    *(uint64_u *)&g_149e6fe20 = 0;
    *(uint64_u *)&g_149e6fe30 = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)&g_149e6fe30)) + 8) = 0x3f8000003f800000;
    *(uint64_u *)&g_149e6fe40 = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)&g_149e6fe40)) + 8) = 0x3f8000003f800000;
    *(uint64_u *)&g_149e6fe50 = 0x3ba3d70a3ca3d70a;
    *(uint32_u *)&g_149e6fc6c = 0;
    *(uint32_u *)&g_149e6fe58 = 0;
    v43 = *(uint64_u *)&g_149e6fc70;
    if (v43 != 0) {
        sub_144d9c130(v43);
    }
    *(uint32_u *)&g_149e6fc68 = 0;
    *(uint64_u *)&g_149e6fc70 = 0;
    v44 = *(ptr_u *)&g_149e6fc60;
    v45 = *(uint32_u *)&g_149e6fc5c;
    if (v45 != 0) {
        v46 = ((struct s_140e067c0_0 *)(((char *)(v44)) + 496));
        v47 = ((uint64_t)v45 << 6) + ((uint64_t)v45 << 9);
        do {
            sub_144fb0780(v46);
            sub_144fb0780(((struct s_140e067c0_0 *)(((char *)((void *)v46)) - 240)));
            sub_144fb0780(((struct s_140e067c0_0 *)(((char *)((void *)v46)) - 344)));
            sub_144fb0780(((struct s_140e067c0_0 *)(((char *)((void *)v46)) - 400)));
            v46 = ((struct s_140e067c0_0 *)(((char *)((void *)v46)) + 576));
            v47 = v47 - 576;
        } while (v47 != 0);
        v44 = *(ptr_u *)&g_149e6fc60;
    }
    *(uint32_u *)&g_149e6fc5c = 0;
    if (v44 != NULL) {
        sub_144d9c130(((uint64_t)(v44)));
    }
    *(uint32_u *)&g_149e6fc58 = 0;
    *(uint64_u *)&g_149e6fc60 = 0;
    ((struct class_1461e0350 *)((struct class_1461e0350 *)&g_149e6f118))->dtor();
    memset(&g_149e6efd0, 0, 4144);
    sub_141d436e0(); return;
}

void sub_14335a690(void)
{
    int8_t v1;

    v1 = *(uint8_t *)&g_149e52698;
    if (v1 >= 0) {
        sub_140f455a0((uint8_t)v1);
        *(uint8_t *)&g_149e52698 = 255;
        *(uint64_u *)&g_149e52690 = 0x461c3c00461c3c00;
    }
    return;
}
