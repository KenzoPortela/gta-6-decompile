#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/peds/peds_140003c80.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140005570.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/scene/scene_14003a110.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_140047ce0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/audio/audio_14005b0b0.h"
#include "americas/src/sub_story/game/peds/peds_140063cc0.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/audio/audio_140073c90.h"
#include "americas/src/sub_story/game/audio/audio_140074070.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea70.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1120.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b18d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1e80.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b25e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/audio/audio_1400c0dc0.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f76b0.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401035a0.h"
#include "americas/src/sub_story/game/network/network_140114120.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/audio/audio_14011c6a0.h"
#include "americas/src/sub_story/game/system/system_14011c7b0.h"
#include "americas/src/sub_story/game/system/system_14011d5f0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/system/system_1401268b0.h"
#include "americas/src/sub_story/game/task/ai_1401331f0.h"
#include "americas/src/sub_story/game/task/ai_140133500.h"
#include "americas/src/sub_story/game/renderer/renderer_14013d990.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_140155000.h"
#include "americas/src/sub_story/game/task/ai_140155410.h"
#include "americas/src/sub_story/game/task/ai_140155ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015aa60.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140162d80.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/audio/audio_1401989f0.h"
#include "americas/src/sub_story/game/peds/peds_1401acbb0.h"
#include "americas/src/sub_story/game/peds/peds_1401accf0.h"
#include "americas/src/sub_story/game/physics/physics_1401d85a0.h"
#include "americas/src/sub_story/game/peds/peds_1401eb240.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/scene/scene_14025f410.h"
#include "americas/src/sub_story/game/network/network_140289570.h"
#include "americas/src/sub_story/game/frontend/frontend_140294b60.h"
#include "americas/src/sub_story/game/peds/peds_1402d6a10.h"
#include "americas/src/sub_story/game/peds/peds_1402d6a30.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/renderer/renderer_1402e6f00.h"
#include "americas/src/sub_story/game/physics/physics_1402e7620.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/audio/audio_140321c30.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/stats/stats_14034f950.h"
#include "americas/src/sub_story/game/stats/stats_14034fa30.h"
#include "americas/src/sub_story/game/stats/stats_1403503d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/streaming/streaming_14038d440.h"
#include "americas/src/sub_story/game/network/network_1403db950.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_1404339b0.h"
#include "americas/src/sub_story/game/peds/peds_140434c00.h"
#include "americas/src/sub_story/game/peds/peds_140434eb0.h"
#include "americas/src/sub_story/game/peds/peds_140437110.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/animation/animation_140447980.h"
#include "americas/src/sub_story/game/task/ai_1404570c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/game/frontend/frontend_14047d0d0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/peds/peds_1404b24e0.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/camera/camera_1404dd290.h"
#include "americas/src/sub_story/game/stats/stats_1404ed900.h"
#include "americas/src/sub_story/game/audio/audio_1404f8590.h"
#include "americas/src/sub_story/game/task/ai_14050c660.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140545e30.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/physics/physics_140575e70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1f50.h"
#include "americas/src/sub_story/game/animation/animation_1405e7fe0.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643050.h"
#include "americas/src/sub_story/game/renderer/renderer_140651870.h"
#include "americas/src/sub_story/game/audio/audio_14066d670.h"
#include "americas/src/sub_story/game/task/ai_14068e100.h"
#include "americas/src/sub_story/game/network/network_1406b54d0.h"
#include "americas/src/sub_story/game/camera/camera_1406c1430.h"
#include "americas/src/sub_story/game/physics/physics_140735f40.h"
#include "americas/src/sub_story/game/peds/peds_1407cae10.h"
#include "americas/src/sub_story/game/peds/peds_1408050b0.h"
#include "americas/src/sub_story/game/system/system_14081bc40.h"
#include "americas/src/sub_story/game/physics/physics_14082a380.h"
#include "americas/src/sub_story/game/scene/scene_140830720.h"
#include "americas/src/sub_story/game/network/network_14085b250.h"
#include "americas/src/sub_story/game/script/script_14085dea0.h"
#include "americas/src/sub_story/game/network/network_140865e00.h"
#include "americas/src/sub_story/game/network/network_140868540.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/animation/animation_14087e0c0.h"
#include "americas/src/sub_story/game/script/script_140890530.h"
#include "americas/src/sub_story/game/renderer/renderer_1408aa5f0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/peds/peds_1408d8530.h"
#include "americas/src/sub_story/game/peds/peds_1408dd4d0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/scene/scene_1409934b0.h"
#include "americas/src/sub_story/game/peds/peds_140995080.h"
#include "americas/src/sub_story/game/peds/peds_1409976f0.h"
#include "americas/src/sub_story/game/peds/peds_140999230.h"
#include "americas/src/sub_story/game/task/ai_140999a30.h"
#include "americas/src/sub_story/game/task/ai_1409a2ca0.h"
#include "americas/src/sub_story/game/audio/audio_1409b2a60.h"
#include "americas/src/sub_story/game/stats/stats_1409c93d0.h"
#include "americas/src/sub_story/game/audio/audio_1409cfa60.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/game/peds/peds_1409e33d0.h"
#include "americas/src/sub_story/game/physics/physics_1409eaef0.h"
#include "americas/src/sub_story/game/control/control_1409f3640.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/camera/camera_140a0c400.h"
#include "americas/src/sub_story/game/camera/camera_140a0e620.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8f3b0.h"
#include "americas/src/sub_story/game/task/ai_140ac7070.h"
#include "americas/src/sub_story/game/audio/audio_140ad6430.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/renderer/renderer_140b73390.h"
#include "americas/src/sub_story/game/frontend/frontend_140b882c0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b9be50.h"
#include "americas/src/sub_story/game/peds/peds_140b9d1d0.h"
#include "americas/src/sub_story/game/physics/physics_140bfe220.h"
#include "americas/src/sub_story/game/control/control_140c3b8f0.h"
#include "americas/src/sub_story/game/peds/peds_140c3b9a0.h"
#include "americas/src/sub_story/game/audio/audio_140c3c430.h"
#include "americas/src/sub_story/game/task/ai_140c475e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c89510.h"
#include "americas/src/sub_story/game/renderer/renderer_140cacb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140cba510.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/network/network_140d54f90.h"
#include "americas/src/sub_story/game/renderer/renderer_140d7c210.h"
#include "americas/src/sub_story/game/audio/audio_140d89780.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/task/ai_140dc6740.h"
#include "americas/src/sub_story/game/physics/physics_140de80f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140df9f30.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfc790.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/animation/animation_140e6db00.h"
#include "americas/src/sub_story/game/task/ai_140f17a90.h"
#include "americas/src/sub_story/game/renderer/renderer_140f7b380.h"
#include "americas/src/sub_story/game/stats/stats_140f96910.h"
#include "americas/src/sub_story/game/renderer/renderer_141013050.h"
#include "americas/src/sub_story/game/audio/audio_141079700.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a20c0.h"
#include "americas/src/sub_story/game/audio/audio_141163920.h"
#include "americas/src/sub_story/game/audio/audio_1411a3ea0.h"
#include "americas/src/sub_story/game/audio/audio_1411d4910.h"
#include "americas/src/sub_story/game/control/control_141215d60.h"
#include "americas/src/sub_story/game/control/control_141218c40.h"
#include "americas/src/sub_story/game/network/network_141221180.h"
#include "americas/src/sub_story/game/renderer/renderer_141224d60.h"
#include "americas/src/sub_story/game/renderer/renderer_141239190.h"
#include "americas/src/sub_story/game/renderer/renderer_141276650.h"
#include "americas/src/sub_story/game/streaming/streaming_14128a150.h"
#include "americas/src/sub_story/game/renderer/renderer_1412b3860.h"
#include "americas/src/sub_story/game/network/network_1412e8560.h"
#include "americas/src/sub_story/game/peds/peds_141307e40.h"
#include "americas/src/sub_story/game/network/network_141363ea0.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/renderer/renderer_1413fac20.h"
#include "americas/src/sub_story/game/renderer/renderer_141401460.h"
#include "americas/src/sub_story/game/streaming/streaming_141426a20.h"
#include "americas/src/sub_story/game/physics/physics_141426a70.h"
#include "americas/src/sub_story/game/network/network_141497fc0.h"
#include "americas/src/sub_story/game/audio/audio_14149de60.h"
#include "americas/src/sub_story/game/streaming/streaming_1414f5660.h"
#include "americas/src/sub_story/game/streaming/streaming_14151d600.h"
#include "americas/src/sub_story/game/animation/animation_141522860.h"
#include "americas/src/sub_story/game/renderer/renderer_1415267d0.h"
#include "americas/src/sub_story/game/audio/audio_141544af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415af8d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b6eb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415bb940.h"
#include "americas/src/sub_story/game/peds/peds_141620020.h"
#include "americas/src/sub_story/game/scene/scene_14166aa80.h"
#include "americas/src/sub_story/game/physics/physics_1416b0b90.h"
#include "americas/src/sub_story/game/renderer/renderer_141705aa0.h"
#include "americas/src/sub_story/game/task/ai_14173f840.h"
#include "americas/src/sub_story/game/audio/audio_14181bc40.h"
#include "americas/src/sub_story/game/text/text_141893600.h"
#include "americas/src/sub_story/game/task/ai_141893ce0.h"
#include "americas/src/sub_story/game/stats/stats_1418b4cd0.h"
#include "americas/src/sub_story/game/peds/peds_14194ede0.h"
#include "americas/src/sub_story/game/network/network_141a45b10.h"
#include "americas/src/sub_story/game/scene/scene_141d2a530.h"
#include "americas/src/sub_story/game/script/script_141f93490.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb7e80.h"
#include "americas/src/sub_story/game/renderer/renderer_141fd32b0.h"
#include "americas/src/sub_story/game/scene/scene_141fdb6e0.h"
#include "americas/src/sub_story/game/scene/scene_141fdb730.h"
#include "americas/src/sub_story/game/scene/scene_141fdb770.h"
#include "americas/src/sub_story/game/scene/scene_141fdb7f0.h"
#include "americas/src/sub_story/game/peds/peds_141feead0.h"
#include "americas/src/sub_story/game/system/system_142076d00.h"
#include "americas/src/sub_story/game/physics/physics_14210f800.h"
#include "americas/src/sub_story/game/stats/stats_14220ca30.h"
#include "americas/src/sub_story/game/animation/animation_1422234c0.h"
#include "americas/src/sub_story/game/frontend/frontend_14225d2c0.h"
#include "americas/src/sub_story/game/task/ai_1423692f0.h"
#include "americas/src/sub_story/game/scene/scene_142524630.h"
#include "americas/src/sub_story/game/network/network_14255c7d0.h"
#include "americas/src/sub_story/game/network/network_14255c8d0.h"
#include "americas/src/sub_story/game/network/network_1428d4d50.h"
#include "americas/src/sub_story/game/scene/scene_14296c3e0.h"
#include "americas/src/sub_story/game/scene/scene_14296c4a0.h"
#include "americas/src/sub_story/game/scene/scene_14296c560.h"
#include "americas/src/sub_story/game/scene/scene_14296c5a0.h"
#include "americas/src/sub_story/game/scene/scene_142971200.h"
#include "americas/src/sub_story/game/audio/SPOKEN.h"
#include "americas/src/sub_story/game/script/script_142b1d770.h"
#include "americas/src/sub_story/game/renderer/renderer_142cdb2a0.h"
#include "americas/src/sub_story/game/task/ai_142cf41d0.h"
#include "americas/src/sub_story/game/peds/peds_142dc5df0.h"
#include "americas/src/sub_story/game/peds/peds_142dc5f90.h"
#include "americas/src/sub_story/game/streaming/streaming_142de6450.h"
#include "americas/src/sub_story/game/task/ai_142dee5a0.h"
#include "americas/src/sub_story/game/task/ai_142dee630.h"
#include "americas/src/sub_story/game/scene/scene_142e7bef0.h"
#include "americas/src/sub_story/game/renderer/renderer_142f39b80.h"
#include "americas/src/sub_story/game/peds/peds_1430156d0.h"
#include "americas/src/sub_story/game/peds/peds_143031ad0.h"
#include "americas/src/sub_story/game/camera/camera_14304cc80.h"
#include "americas/src/sub_story/game/renderer/renderer_1430c4e40.h"
#include "americas/src/sub_story/game/renderer/renderer_14333fe00.h"
#include "americas/src/sub_story/game/task/ai_1433c6b30.h"
#include "americas/src/sub_story/game/camera/camera_1436308f0.h"
#include "americas/src/sub_story/game/peds/peds_14398f570.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143aa5b00.h"
#include "americas/src/sub_story/game/task/ai_143af9bc0.h"
#include "americas/src/sub_story/game/task/ai_143af9d40.h"
#include "americas/src/sub_story/game/system/system_143af9fe0.h"
#include "americas/src/sub_story/game/task/ai_143c551b0.h"
#include "americas/src/sub_story/game/audio/audio_143c87e00.h"
#include "americas/src/sub_story/game/audio/audio_143c87eb0.h"
#include "americas/src/sub_story/game/audio/audio_143c87ec0.h"
#include "americas/src/sub_story/game/scene/scene_143cfed30.h"
#include "americas/src/sub_story/game/network/network_1440d6db0.h"
#include "americas/src/sub_story/game/task/ai_1440edde0.h"
#include "americas/src/sub_story/game/task/ai_14413bc00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/scene/scene_144db7b40.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/system/system_144de8000.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e72e10.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7ca20.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/system/system_144ebf810.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edcc30.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6100.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/audio/audio_144ef62d0.h"
#include "americas/src/sub_story/game/task/ai_144ef6ee0.h"
#include "americas/src/sub_story/game/task/ai_144efb210.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f37d70.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3aa30.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/animation/animation_144f662d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f99170.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe40.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/stats/stats_144fc2ca0.h"
#include "americas/src/sub_story/game/physics/physics_144fce000.h"
#include "americas/src/sub_story/game/physics/physics_144fdafd0.h"
#include "americas/src/sub_story/game/physics/physics_144fdb460.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/scene/scene_145044160.h"
#include "americas/src/sub_story/game/peds/peds_145049640.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/peds/peds_1450703d0.h"
#include "americas/src/sub_story/game/network/network_145088850.h"
#include "americas/src/sub_story/game/renderer/renderer_145092310.h"
#include "americas/src/sub_story/game/stats/stats_1450a1260.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/network/network_145118560.h"
#include "americas/src/sub_story/game/camera/camera_14513b8b0.h"
#include "americas/src/sub_story/game/peds/peds_145162130.h"
#include "americas/src/sub_story/game/peds/peds_1451b4050.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/audio/audio_1451dbdb0.h"
#include "americas/src/sub_story/game/audio/audio_1451dc340.h"
#include "americas/src/sub_story/game/audio/audio_1451e8820.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/task/ai_14523f870.h"
#include "americas/src/sub_story/game/vfx/vfx_14525ad80.h"
#include "americas/src/sub_story/game/renderer/renderer_145274e70.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/camera/camera_1452a2690.h"
#include "americas/src/sub_story/game/scene/scene_1452ae040.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/task/ai_1452f7180.h"
#include "americas/src/sub_story/game/task/ai_1452fa390.h"
#include "americas/src/sub_story/game/renderer/renderer_145302b30.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"
#include "americas/src/sub_story/game/physics/physics_145317fc0.h"
#include "americas/src/sub_story/game/scene/scene_14534e130.h"
#include "americas/src/sub_story/game/control/control_145352350.h"
#include "americas/src/sub_story/game/scene/scene_14537bff0.h"
#include "americas/src/sub_story/game/renderer/renderer_1453b5fd0.h"
#include "americas/src/sub_story/game/task/ai_1453b9a20.h"
#include "americas/src/sub_story/game/task/ai_1453d8230.h"
#include "americas/src/sub_story/game/task/ai_1453df200.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"
#include "americas/src/sub_story/game/frontend/frontend_145436d00.h"
#include "americas/src/sub_story/game/scene/scene_145449c70.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d6430.h"
#include "americas/src/sub_story/game/audio/audio_145506730.h"
#include "americas/src/sub_story/game/network/network_14553bf20.h"
#include "americas/src/sub_story/game/peds/peds_1455700b0.h"
#include "americas/src/sub_story/game/physics/physics_1455ba040.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/task/ai_1456e29e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1456edd30.h"
#include "americas/src/sub_story/game/animation/animation_14571bc30.h"
#include "americas/src/sub_story/game/text/text_14582ac50.h"
#include "americas/src/sub_story/game/renderer/renderer_145a1b790.h"
#include "americas/src/sub_story/game/audio/audio_145cc6b50.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce07f0.h"
#include "americas/src/sub_story/game/animation/animation_145d66b40.h"

uint64_t class_14651f8c0::vf4(uint64_t a2, uint32_t a3)
{
    uint64_t v1, v2, v3, v10, v15, v16, v17, v19, v23;
    uint32_t v4, v7;
    struct s_14099ada0_32 *v5;
    void *v6, *v9, *v11, *v21, *v22;
    struct s_14098c210_0 *v8;
    float v12, v18, v20;
    uint8_t v13;
    struct s_14099ada0_34 *v14;
    uint32_t local_cc;
    uint8_t local_c8[29];
    uint8_t local_a8[9];
    uint8_t local_98[28];

    *(uint128_u *)(((char *)((void *)this)) + 832) = 0;
    *(uint64_u *)local_c8 = 0;
    *(uint8_t *)&local_c8[8] = 0;
    *(uint64_u *)&local_c8[16] = 0;
    *(uint8_t *)&local_c8[24] = 0;
    *(uint64_u *)local_a8 = 0;
    *(uint8_t *)&local_a8[8] = 0;
    *(uint64_u *)local_98 = 0;
    *(uint8_t *)&local_98[8] = 0;
    *(uint64_u *)&local_98[16] = 0;
    *(uint32_u *)&local_98[24] = 0;
    sub_14099b250(((struct s_140018d40_0 *)(((char *)((void *)this)) + 848)), 0, a3);
    sub_14099b250(((struct s_140018d40_0 *)(((char *)((void *)this)) + 864)), 0, __noarg);
    sub_14099b250(((struct s_140018d40_0 *)(((char *)((void *)this)) + 880)), 0, __noarg);
    sub_14099b250(((struct s_140018d40_0 *)(((char *)((void *)this)) + 896)), 0, __noarg);
    this->f0x390_64 = *(uint64_u *)&local_98[16];
    this->f0x398_32 = *(uint32_u *)&local_98[24];
    sub_144de8220(((struct s_140018d40_0 *)(local_98)));
    sub_144de8220(((struct s_140018d40_0 *)(local_a8)));
    sub_144de8220(((struct s_140018d40_0 *)(&local_c8[16])));
    sub_144de8220(((struct s_140018d40_0 *)(local_c8)));
    sub_14099b200(((struct s_140003c80_0 *)(((char *)((void *)this)) + 232)));
    sub_14099b200(((struct s_140003c80_0 *)(((char *)((void *)this)) + 336)));
    this->f0xe0_64 = 0;
    sub_14099b200(((struct s_140003c80_0 *)(((char *)((void *)this)) + 456)));
    sub_14099b200(((struct s_140003c80_0 *)(((char *)((void *)this)) + 560)));
    this->f0x1c0_64 = 0;
    v1 = this->f0x8_64 & 0xfffffffffffffff0;
    if (v1 == 0) {
        v2 = __clobbered_rdx;
    } else {
        v3 = this->f0x3f0_64;
        if (v3 != 0) {
            v4 = *(uint32_u *)(v1 + 156);
            v5 = (struct s_14099ada0_32 *)sub_144f12500(v4);
            if (v5 != NULL) {
                v6 = (void *)v5->f0x30_64;
                if (v6 != NULL) {
                    if ((uint8_t)sub_144f12550(v6, 1) != 0) {
                        sub_14099b280(((struct s_1404b2cf0_0 *)(sub_144f124c0(((void *)(*(uint64_u *)(((char *)(sub_144f12500(v4))) + 48))), 1))), v3);
                    }
                }
            }
        }
        v7 = *(uint32_u *)(v1 + 156);
        v8 = (struct s_14098c210_0 *)sub_1450bcca0(v7);
        if (v8 == NULL) {
            v2 = __clobbered_rdx;
        } else if ((uint8_t)sub_144db7b40(v7) != 0) {
            sub_1409a10a0(v8, 0, 0);
            v2 = __clobbered_rdx;
        } else {
            sub_14098c210(v8, 0, 0);
            v9 = ((char *)((void *)this)) + 1024;
            v10 = 0;
            for (;;) {
                v2 = (uint32_t)v10;
                v11 = ((char *)(v9)) + (uint64_t)(uint8_t)sub_1450bea70(1, (uint32_t)v10) * 224;
                if (*(uint64_u *)(((char *)(v11)) + 32) == 0) goto continue_b11;
                v12 = *(float_u *)(((char *)(v11)) + 136);
                if (!(v12 >= *(float_u *)(((char *)(v11)) + 84))) goto continue_b11;
                *(uint64_u *)&local_c8[12] = 0x3f80000000000000;
                v13 = *(uint8_t *)&local_a8[4];
                *(uint64_u *)local_c8 = *(uint64_u *)(((char *)(v11)) + 40);
                *(uint64_u *)&local_c8[20] = *(uint64_u *)(((char *)(v11)) + 24);
                *(uint8_t *)&local_c8[28] = v10;
                *(float_u *)&local_c8[8] = v12;
                v14 = ((struct s_14099ada0_34 *)(*(ptr_u *)(((char *)(v11)) + 144)));
                if (v14 == NULL) {
                    v15 = 0;
                } else {
                    v16 = v14->f0x18_64;
                    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, (int8_t)v14->f0x27_8 < 0 ? (uint64_t)&v14->f0x18_64 : (v16 == 0 ? (uint64_t)&g_14678d1bb : v16),   &v15);
                }
                *(uint32_u *)local_a8 = v15;
                *(uint8_t *)&local_a8[4] = ((*(uint8_t *)(((char *)(v11)) + 216) >> 2) & 1) | (v13 & 0xfc);
                v17 = *(uint64_u *)&g_146df5b88;
                v18 = *(float_u *)(((char *)(v11)) + 88);
                v19 = (uint64_t)(uint32_t)v17 * 0x5cdcfaa7 + (v17 >> 32);
                v20 = *(float_u *)(((char *)(v11)) + 92) - v18;
                *(uint64_u *)&g_146df5b88 = v19;
                local_cc = *(uint32_u *)(((char *)(v11)) + 80);
                sub_14099fb10(((struct s_14099fb10_0 *)(v8)), ((struct s_140434eb0_2 *)(local_c8)), *(uint32_u *)(((char *)(v11)) + 64), this->f0x444_32, ((uint64_t)(&local_cc)), f32_fma((float)(int32_t)((uint32_t)v19 & 0x7fff), 3.051851e-5f * v20, v18));
                v2 = __clobbered_rdx;
            continue_b11:
                if ((uint8_t)v10 != 3) {
                    v10 = (v10 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v10 + 1);
                } else {
                    break;
                }
            }
        }
    }
    sub_14099b2a0(((struct class_146563490 *)(((char *)((void *)this)) + 1024)), v2, 1);
    sub_14099b2a0(((struct class_146563490 *)(((char *)((void *)this)) + 1248)), __noarg, 1);
    sub_14099b2a0(((struct class_146563490 *)(((char *)((void *)this)) + 1472)), __noarg, 1);
    sub_14099b2a0(((struct class_146563490 *)(((char *)((void *)this)) + 1696)), __noarg, 1);
    sub_14099b2a0(((struct class_146563490 *)(((char *)((void *)this)) + 1920)), __noarg, 1);
    sub_14099b2a0(((struct class_146563490 *)(((char *)((void *)this)) + 2144)), __noarg, 1);
    sub_14099b2a0(((struct class_146563490 *)(((char *)((void *)this)) + 2368)), __noarg, 1);
    sub_14099b2a0(((struct class_146563490 *)(((char *)((void *)this)) + 2592)), __noarg, 1);
    sub_14099b2a0(((struct class_146563490 *)(((char *)((void *)this)) + 2816)), __noarg, 1);
    sub_14099b2a0(((struct class_146563490 *)(((char *)((void *)this)) + 3040)), __noarg, 1);
    v21 = ((char *)((void *)this)) + 24;
    *(uint128_u *)(((char *)((void *)this)) + 800) = 0;
    this->f0x330_64 = 0;
    if ((uint8_t)sub_145227d70(((struct class_146187b70 *)(v21))) != 0) {
        sub_140993770(((struct class_1463b6720 *)(v21)));
        sub_140993800(v21);
    }
    v22 = ((char *)((void *)this)) + 88;
    v23 = sub_145227d70(((struct class_146187b70 *)(v22)));
    if (__builtin_expect(!!((uint8_t)v23 != 0), 1)) {
        sub_140993770(((struct class_1463b6720 *)(v22)));
        v23 = sub_140993800(v22);
    }
    this->f0x8_8 = this->f0x8_8 | 1;
    return v23;
}

int32_t sub_14099b200(struct s_14099b200_0 *a1)
{
    uint32_t v1;
    struct s_144d9c190_0 *v2;
    uint64_t v3;

    a1->f0x60_32 = 3;
    v1 = a1->f0x1c_32;
    if (v1 != 0) {
        v2 = ((struct s_140003c80_0 *)(((char *)((void *)a1)) + 32));
        v3 = (uint64_t)v1 << 4;
        do {
            sub_144d9c180(v2);
            v2 = ((struct s_140003c80_0 *)(((char *)((void *)v2)) + 16));
            v3 = v3 - 16;
        } while (v3 != 0);
    }
    a1->f0x18_64 = 4;
    a1->f0x0_64 = 4;
    return 4;
}

struct s_1400f7a40_0 *sub_14099b250(struct s_1400f7a40_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1;

    if (__builtin_expect(!!(a2 != NULL), 0)) {
        v1 = *(uint32_u *)(((char *)(a2)) - 4);
    } else {
        v1 = 0;
    }
    sub_1400f7a40(a1, v1, (a3 & 0xffffffffffff0000) | 0xffff);
    return a1;
}

void sub_14099b280(struct s_14099b280_0 *a1, uint64_t a2)
{
    if (a1->f0x228_64 != a2) {
        return;
    }
    sub_1404b2cf0(a1, 0, 0.25f); return;
}

uint64_t sub_14099b2a0(struct s_14099b2a0_0 *a1, uint64_t a2, uint8_t a3)
{
    uint128_t xmm1;
    uint64_t v1, v4, v5;
    uint32_t v2, v24, v25;
    void *v3, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21;
    struct s_14099b2a0_32 *v22;
    struct s_14099b2a0_33 *v23;

    a1->f0xd8_8 = a1->f0xd8_8 & 0xfe;
    v1 = sub_145092310(((struct s_145092310_0 *)(a1->f0x38_64)), (a2 & 0xffffffffffffff00) | a1->f0x8c_8, xmm1);
    if (a3 == 0) {
        return v1;
    }
    a1->f0x40_32 = 0;
    v2 = a1->f0xc8_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0xd0_64;
        v4 = ((uint64_t)v2 << 4) + ((uint64_t)v2 << 7);
        v5 = 0;
        do {
            v6 = ((char *)(v3)) + v5;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v6)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v6)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v6)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v6)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v6)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v6)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v6)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v6)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v6)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v6)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v6)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v6)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v6)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v6)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = ((char *)(v6)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v5 = v5 + 144;
        } while (v4 != v5);
    }
    a1->f0xcc_32 = 0;
    a1->f0x44_32 = 0;
    v22 = (struct s_14099b2a0_32 *)a1->f0x48_64;
    if (__builtin_expect(!!(v22 != NULL), 0)) {
        v23 = (struct s_14099b2a0_33 *)v22->f0x18_64;
        v24 = atomic_add32((uint64_t)&v22->f0x10_32, 0xffffffff);
        if (v24 == 1) {
            VCALL(v22, 0)(v22, 1);
        }
        if (v23 != NULL) {
            v25 = atomic_add32((uint64_t)&v23->f0x10_32, 0xffffffff);
            if (v25 == 1) {
                VCALL(v23, 0)(v23, 1);
            }
        }
        a1->f0x48_64 = 0;
    }
    a1->f0x50_32 = 0;
    a1->f0x64_32 = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 104) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 112) = 0x3f8000003f800000;
    a1->f0x7c_32 = xmm1;
    a1->f0xd8_8 = a1->f0xd8_8 & 0xfb;
    a1->f0x90_64 = 0;
    a1->f0xa8_16 = 0;
    a1->f0x98_8 = 1;
    a1->f0xc0_16 = 0;
    a1->f0xb0_8 = 1;
    a1->f0x88_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 84) = 0;
    sub_1401acbb0(((struct s_1401acbb0_0 *)(((char *)((void *)a1)) + 8)));
    a1->f0xd8_8 = a1->f0xd8_8 & 0xcd;
    return sub_140643050(((struct class_14651f8c0 *)(a1->f0x38_64)), (__clobbered_rdx & 0xffffffffffffff00) | a1->f0x8c_8);
}

void sub_14099b4d0(struct s_14099b4d0_0 *a1)
{
    struct s_140b9dbd0_0 *v1, *v2;
    struct s_14099b4d0_32 *v3;
    uint32_t v4, v5, v6, v8, v10;
    uint64_t v7, v9, v11;
    bool v12;

    v1 = (struct s_140b9dbd0_0 *)a1->f0xb20_64;
    if (v1 == NULL) {
        a1->f0xb20_64 = 0;
        return;
    }
    sub_140b9dbd0(v1);
    v2 = (struct s_140b9dbd0_0 *)a1->f0xb20_64;
    if (v2 == NULL) {
        a1->f0xb20_64 = 0;
        return;
    }
    sub_140b9dd30(v2);
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499fee20));
    v4 = ((uint64_t)v2 - v3->f0x0_64) / v3->f0x8_32;
    v5 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    v6 = v5 < 0xfffe0000 ? v5 + 0x20000 : (v4 & 0x1ffff) | 0x20000;
    v7 = v3->f0x20_64;
    v8 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
    v9 = v6 & 0x1ffff;
    v10 = v6 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v3->f0x28_64 + (v9 << 2)) = ((uint32_t)v7 & 0x1ffff) | v10;
        v11 = atomic_cas64((uint64_t)&v3->f0x20_64, v7, ((v7 & 0xffffffff00000000) | v9) + 0x100000000);
        v12 = v7 == v11;
        if (v7 != v11) {
            v7 = v12 ? v7 : v11;
        } else {
            break;
        }
    }
    if (__builtin_expect(!!(v3->f0x18_64 != 0), 0)) {
        sub_140189080(v3, v2);
    }
    a1->f0xb20_64 = 0;
    return;
}

uint64_t sub_14099b5d0(struct s_14099b5d0_0 *a1, uint64_t a2)
{
    uint64_t v1, v28, v35, v42;
    void *v2, *v14, *v18, *v30, *v33, *v34;
    uint32_t v3, v7, v9, v10, v11, v12, v13, v16, v17, v20, v21, v22, v23, v24, v39, v40, v41;
    struct s_14099b5d0_32 *v4;
    struct s_14099b5d0_33 *v5;
    struct s_14099b8e0_1 *v6;
    struct s_14099b5d0_34 *v8;
    uint128_t v15, v19, v38;
    struct s_14099b5d0_35 *v25;
    uint32_t v26, v31;
    int64_t v27, v29;
    struct s_14099b8e0_0 *v32;
    struct s_14099b5d0_37 *v36;
    float v37;
    uint8_t local_61;
    uint64_t local_60;

    v1 = (uint32_t)a2;
    v2 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v3 = *(uint32_u *)(((char *)(v2)) + 156);
    v4 = (struct s_14099b5d0_32 *)sub_144db6340(v3);
    if ((v4->f0x6a0_8 & 4) != 0) {
        return (uint64_t)v4;
    }
    if (a1->f0x555_8 != 0) {
        return (uint64_t)v4;
    }
    v5 = (struct s_14099b5d0_33 *)sub_144fe37f0(v3);
    if (v5 == NULL) {
        local_60 = 0;
        v6 = NULL;
    } else {
        v7 = v5->f0x30_32;
        if (v7 == 0) {
            local_60 = 0;
            v6 = NULL;
        } else {
            v8 = ((struct s_14004a9e0_33 *)(*(ptr_u *)&g_146c3f448));
            v9 = v7 - 1;
            local_60 = 0;
            v10 = v8->f0x68_32;
            v11 = ((v10 >> 16) ^ v10) * 0x85ebca6b;
            v12 = ((v11 >> 13) ^ v11) * 0xc2b2ae35;
            v13 = (v12 >> 16) ^ v12;
            v14 = (void *)v5->f0x38_64;
            v15 = (uint8_t)v13 & 0x7f;
            v16 = v13 >> 7;
            for (;;) {
                v17 = v16 & v9;
                v18 = ((char *)(v14)) + (uint64_t)v17 * 144;
                v19 = *(uint128_t *)v18;
                v20 = movemask8x16(v_eq8x16(v19, v_shuffle8x16(v15, v15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v20 != 0) {
                    v21 = (uint16_t)v20;
                    do {
                        v22 = ctz32(v21);
                        if (*(uint32_u *)(((char *)(v18)) + ((uint64_t)v22 << 3) + 16) != v10) goto continue_14099b6bd;
                        v23 = (v17 << 4) | v22;
                        if (v23 == -1) {
                            local_60 = 0;
                            v6 = NULL;
                            goto break_b13;
                        }
                        v6 = ((struct s_1405e8300_33 *)(*(ptr_u *)(v5->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v14)) + (uint64_t)(v23 >> 4) * 144 + ((uint64_t)(v22 & 0xf) << 3) + 20) << 3))));
                        local_60 = (uint64_t)v6;
                        goto break_b13;
                    continue_14099b6bd:
                        v24 = (v21 - 1) & v21;
                        v21 = v24;
                    } while (v21 != 0);
                }
                if (movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0)) != 0) {
                    v6 = NULL;
                    break;
                }
                v16 = v17 + 1;
            }
        }
    }
break_b13:
    v25 = (struct s_14099b5d0_35 *)sub_14047d150(v3);
    v26 = a1->f0x24_32;
    if (v26 < 1) {
        v27 = (uint32_t)v26;
    } else {
        local_61 = a2;
        v28 = 0;
        v29 = 0;
        do {
            v30 = (void *)(a1->f0x30_64 + v28);
            v31 = *(uint32_u *)(((char *)(v30)) + 96);
            if (v31 == -1) goto continue_b26;
            if (v6 != NULL) {
                v32 = ((struct s_14099b8e0_0 *)(*(ptr_u *)(((char *)(v30)) + 8)));
                if (v32 != NULL) {
                    if ((uint8_t)sub_14099b8e0(v32, v6, a1) != 0) goto continue_b26;
                }
            }
            v33 = ((char *)(v30)) + 88;
            v34 = ((char *)(v30)) + 8;
            if ((uint8_t)sub_1405d5350(((struct class_146544f20 *)(*(uint64_u *)v34)), 2, (uint8_t)((*(uint32_u *)v33 & 0x40) >> 6)) != 0) {
                v35 = sub_145317fc0(((struct s_140047ce0_0 *)(v30)), (*(uint8_t *)(*(uint64_u *)v34 + 24) & 2) >> 1);
                *(uint32_u *)v33 = ((uint32_t)(uint8_t)v35 << 17) | (*(uint32_u *)v33 & 0xfffdffff);
            }
            v36 = ((struct s_14099b5d0_37 *)(*(ptr_u *)v34));
            v37 = v36->f0xc_f32;
            ((void * (*)(FD_ANYARGS))sub_14096fa70)(v2,   &v38);
            if (v37 >= as_f32((uint32_t)v38) && (v36->f0x18_8 & 1) == 0 && (*(uint32_u *)v33 & 0x40000) == 0) {
                v39 = v25->f0x28_32 | ((uint32_t)1 << ((uint32_t)v31 & 0x1f));
                v40 = (uint32_t)1 << ((uint8_t)v31 & 0x1f);
            } else {
                v39 = v25->f0x28_32 & ~((uint32_t)1 << ((uint32_t)v31 & 0x1f));
                v40 = (uint32_t)1 << ((uint8_t)v31 & 0x1f);
            }
            v25->f0x28_32 = v39;
            v41 = *(uint32_u *)(((char *)(v30)) + 64);
            *(uint8_t *)(((char *)((void *)v25)) + v31 + 4) = v41 == v25->f0x0_32 ? 0 : v41;
            v42 = sub_144ec0390((uint32_t)v31);
            if ((uint8_t)sub_144ec04e0(a1, (uint32_t)v42) != 0) {
                v1 = v40 | v25->f0x2c_32;
            } else {
                v1 = ~v40 & v25->f0x2c_32;
            }
            v25->f0x2c_32 = v1;
        continue_b26:
            v27 = (int32_t)a1->f0x24_32;
            v29 = v29 + 1;
            v28 = v28 + 192;
        } while (v29 < v27);
        v1 = (v1 & 0xffffffffffffff00) | (uint8_t)a2;
    }
    v4 = (struct s_14099b5d0_32 *)sub_14099b8c0(v27, ((void *)(a1->f0x30_64)), 0);
    if (v4 != NULL) {
        v4 = ((struct s_14025f410_33 *)(*(ptr_u *)(((char *)((void *)v4)) + 8)));
        v25->f0x24_32 = *(uint32_u *)(((char *)((void *)v4)) + 12);
    }
    v25->f0x30_8 = 0;
    a1->f0x555_8 = v1;
    return (uint64_t)v4;
}

void *sub_14099b8c0(int32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1;

    if (a1 >= 1) {
        v1 = (uint32_t)a1;
        do {
            if (*(uint32_u *)(((char *)(a2)) + 96) == a3) {
                return a2;
            }
            a2 = ((char *)(a2)) + 192;
            v1 = v1 - 1;
        } while (v1 != 0);
    }
    a2 = NULL;
    return a2;
}

int8_t sub_14099b8e0(struct s_14099b8e0_0 *a1, struct s_14099b8e0_1 *a2, struct s_14099b8e0_2 *a3)
{
    void *rax;
    uint32_t v1, v2, v3, v5, v6, v9, v11, v12, v13, v14, v15, v16, v19;
    uint128_t v4, v8;
    void *v7, *v10;
    uint8_t v17;
    uint32_t v18;
    struct s_14099b8e0_32 *v20;
    uint64_t v21;
    uint32_t local_1c;

    v1 = a2->f0x18_32;
    if (v1 != 0) {
        v2 = a1->f0x28_32;
        rax = (void *)a2->f0x20_64;
        v3 = v1 - 1;
        v4 = (uint8_t)v2 & 0x7f;
        v5 = v2 >> 7;
        for (;;) {
            v6 = v5 & v3;
            v7 = ((char *)(rax)) + (uint64_t)v6 * 1296;
            v8 = *(uint128_t *)v7;
            v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v9 != 0) {
                v10 = ((char *)(v7)) + 16;
                v11 = (uint16_t)v9;
                do {
                    v12 = ctz32(v11);
                    if (*(uint32_u *)(((char *)(v10)) + v12 * 80) != v2) goto continue_14099b948;
                    v13 = (v6 << 4) | v12;
                    if (v13 == -1) goto break_b7;
                    local_1c = 0xffffffff;
                    rax = ((char *)(rax)) + (uint64_t)(v13 >> 4) * 1296;
                    v14 = *(uint32_u *)(((char *)(rax)) + (v12 & 0xf) * 80 + 32);
                    if (v14 != 0) {
                        rax = (void *)sub_140289570(((void *)(a1->f0x40_64)), v14, &local_1c);
                        if ((uint8_t)(uint64_t)rax != 0) {
                            v15 = local_1c;
                            if (v15 == a1->f0x30_32) {
                                return 0;
                            }
                            rax = (void *)(uint64_t)v15;
                        }
                    }
                    goto break_b7;
                continue_14099b948:
                    v16 = (v11 - 1) & v11;
                    v11 = v16;
                } while (v11 != 0);
            }
            if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
            v5 = v6 + 1;
        }
    }
break_b7:
    v17 = 1;
    if (__builtin_expect(!!(a3 == NULL), 1)) {
        return v17;
    }
    v18 = a3->f0x24_32;
    if (v18 < 1) {
        return v17;
    }
    v19 = a1->f0x28_32;
    v20 = (struct s_14099b8e0_32 *)a3->f0x30_64;
    v21 = v18;
    while (*(uint32_u *)(v20->f0x8_64 + 40) != v19) {
        if (v21 == 1) {
            return v17;
        }
        v20 = ((struct s_140047ce0_0 *)(((char *)((void *)v20)) + 192));
        v21 = v21 - 1;
    }
    v20->f0x59_8 = v20->f0x59_8 | 0x20;
    return v17;
}

void sub_14099ba20(struct s_14099ba20_0 *a1, uint8_t a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_14099ba20_32 *v3;

    v1 = a1->f0xf0c_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        sub_140ad9180(a1);
    } else {
        v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 == NULL) {
            sub_140ad9180(a1);
        } else {
            v4 = v3->f0x30_32;
            v5 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (((v3->f0x0_64 == 0) | a2 | ((((v1 >> 22) ^ ((v5 >> 17) & 0x3ff)) | ((v5 & v4) ^ v4)) != 0)) == 1) {
                sub_140ad9180(a1);
            }
        }
    }
    a1->f0x141c_8 = 1;
    a1->f0x1410_32 = *(uint32_u *)&g_14abbef40;
    a1->f0x1416_8 = a1->f0x1416_8 & 0xfe;
    return;
}

void sub_14099bac0(struct s_14099bac0_0 *a1, struct s_14099bac0_1 *a2, uint8_t a3)
{
    uint32_t v1, v9, v12, v13, v15, v16;
    uint64_t v2, v3, v5, v7, v8, v18, v19;
    void *v4, *v21;
    struct s_14099bac0_32 *v6;
    bool v10;
    uint8_t v11;
    struct s_14099bac0_37 *v14;
    struct s_14099bac0_33 *v17;
    struct s_14099bac0_35 *v20;
    struct s_14099bac0_36 *v22;
    uint8_t local_42;
    uint8_t local_41;

    v1 = a1->f0x124_32;
    local_41 = a3;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = a2->f0x0_64;
    v3 = a2->f0x8_64;
    v4 = (void *)a1->f0x128_64;
    v5 = (uint64_t)v1 << 3;
    for (;;) {
        v6 = ((struct s_1401eb240_34 *)(*(ptr_u *)v4));
        v7 = v6->f0x0_64;
        if (__builtin_expect(!!(v7 != 0), 0)) {
            v8 = v6->f0x8_64;
            if (v8 != 0) {
                if (((v7 ^ v2) | (v8 ^ v3)) == 0) break;
                goto L_b5;
            }
        }
        v9 = v6->f0x10_32;
        v10 = v2 == 0;
        v11 = v3 == 0;
        local_42 = v11;
        if (__builtin_expect(!!((uint8_t)sub_144fc2ca0(v9) != 0), 0)) {
            if ((v10 | v11) != 0) {
                if ((uint8_t)sub_144fc2ca0(a2->f0x10_32) != 0) break;
            }
        }
    L_b5:
        v12 = v6->f0x10_32;
        if ((uint8_t)sub_144fc2ca0(v12) == 0 && v12 == a2->f0x10_32) break;
        if (v5 == 8) {
            return;
        }
        v4 = ((char *)(v4)) + 8;
        v5 = v5 - 8;
    }
    v13 = v6->f0x18_32;
    if (__builtin_expect(!!(v13 != 0x1ffff), 0)) {
        v14 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v15 = v13 & 0x1ffff;
        v16 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2));
        if ((~v16 & v14->f0x30_32) != 0) {
            v17 = NULL;
        } else if ((v16 & 0x7fe0000) != (v13 & 0xfffe0000)) {
            v17 = NULL;
        } else {
            v17 = (struct s_14099bac0_33 *)(v15 * v14->f0x8_32 + v14->f0x0_64);
        }
    } else {
        v17 = NULL;
    }
    sub_14099bd10(a1, v6);
    v18 = a1->f0x124_32 - 1;
    v19 = (v18 << 3) + a1->f0x128_64;
    if (__builtin_expect(!!(v19 != (uint64_t)v4), 0)) {
        *(uint64_u *)v4 = *(uint64_u *)v19;
        v18 = a1->f0x124_32 - 1;
    }
    a1->f0x124_32 = v18;
    v20 = (struct s_14099bac0_35 *)sub_140830a50(*(uint64_u *)(a1->f0x0_64 + 8));
    v21 = (void *)sub_1451cada0(v20->f0x9c_32);
    if (v21 == NULL) {
        sub_14099bd00(v6->f0x40_32);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 72); return;
    }
    sub_14099bee0(v20, v21, a2);
    sub_14099c020(a1, a2, (uint32_t)sub_14099be30(a1, v6), 0);
    if (v17 == NULL) {
        sub_14099bd00(v6->f0x40_32);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 72); return;
    }
    if (a3 == 0) {
        sub_14099bd00(v6->f0x40_32);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 72); return;
    }
    if ((uint8_t)sub_144fbbe40(v17->f0xb4_32, v17->f0xcc_32) == 0) {
        v22 = (struct s_14099bac0_36 *)sub_144fa4a90(v17->f0x9c_32);
        if (v22 == NULL || (v22->f0x2b_8 & 2) != 0) {
            sub_14099f090(((struct s_140001440_32 *)(sub_140830a50(*(uint64_u *)(a1->f0x0_64 + 8)))), v21, v6, v17);
        }
    }
    sub_14099bd00(v6->f0x40_32);
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 72); return;
}

void sub_14099bd00(uint32_t a1)
{
    if (a1 != -1) {
        sub_141276940(a1); return;
    }
    return;
}

void sub_14099bd10(struct s_14099bd10_0 *a1, void *a2)
{
    if (__builtin_expect(!!(a1->f0x30_64 == (uint64_t)a2), 0)) {
        a1->f0x30_64 = 0;
    }
    if (__builtin_expect(!!(a1->f0x38_64 == (uint64_t)a2), 0)) {
        a1->f0x38_64 = 0;
    }
    if (a1->f0x58_64 == (uint64_t)a2) {
        a1->f0x58_64 = 0;
    }
    if (__builtin_expect(!!(a1->f0x60_64 == (uint64_t)a2), 0)) {
        a1->f0x60_64 = 0;
    }
    if (a1->f0x80_64 == (uint64_t)a2) {
        a1->f0x80_64 = 0;
    }
    if (__builtin_expect(!!(a1->f0x88_64 == (uint64_t)a2), 0)) {
        a1->f0x88_64 = 0;
    }
    if (a1->f0xa8_64 == (uint64_t)a2) {
        a1->f0xa8_64 = 0;
    }
    if (a1->f0xb0_64 == (uint64_t)a2) {
        a1->f0xb0_64 = 0;
    }
    if (a1->f0xd0_64 == (uint64_t)a2) {
        a1->f0xd0_64 = 0;
    }
    if (a1->f0xd8_64 == (uint64_t)a2) {
        a1->f0xd8_64 = 0;
    }
    if (a1->f0xf8_64 == (uint64_t)a2) {
        a1->f0xf8_64 = 0;
    }
    if (a1->f0x100_64 == (uint64_t)a2) {
        a1->f0x100_64 = 0;
    }
    return;
}

int32_t sub_14099be30(struct s_14099be30_0 *a1, void *a2)
{
    if (__builtin_expect(!!(a1->f0x30_64 == (uint64_t)a2), 0)) {
        return 0;
    }
    if (__builtin_expect(!!(a1->f0x58_64 == (uint64_t)a2), 0)) {
        return 1;
    }
    if (__builtin_expect(!!(a1->f0x80_64 == (uint64_t)a2), 0)) {
        return 2;
    }
    if (__builtin_expect(!!(a1->f0xa8_64 == (uint64_t)a2), 0)) {
        return 3;
    }
    if (__builtin_expect(!!(a1->f0xd0_64 == (uint64_t)a2), 0)) {
        return 4;
    }
    return (uint32_t)-(int32_t)(a1->f0xf8_64 != (uint64_t)a2) | 5;
}

void sub_14099be90(struct s_14099be90_0 *a1)
{
    uint64_t v1;

    sub_14099bed0(a1);
    sub_140005570(a1);
    v1 = a1->f0x8_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    a1->f0x8_64 = 0;
    return;
}

void sub_14099bed0(struct s_140005570_0 *a1)
{
    sub_140005570(a1); return;
}

void sub_14099bee0(struct s_14099bee0_0 *a1, void *a2, struct s_1412e8590_1 *a3)
{
    struct s_14099bee0_32 *v1;
    struct s_14099bee0_33 *v2;
    struct s_140d89860_2 *v3;
    uint32_t local_2c;
    uint8_t local_28[20];

    v1 = (struct s_14099bee0_32 *)sub_14099bf90(((struct s_1400b2bd0_32 *)(((char *)(a2)) + 5136)), a3, 0);
    if (v1 == NULL) {
        return;
    }
    sub_14099bfe0(v1);
    sub_14099bfa0(((struct s_1401eb240_34 *)(((char *)((void *)v1)) + 128)));
    if (v1->f0xa0_32 <= 1) {
        local_2c = 0;
        v2 = (struct s_14099bee0_33 *)sub_140533960(((struct class_1463e5de0 *)(a1->f0x20_64)), a1->f0x9c_32, &local_2c);
        if (v2->f0x0_64 != 0 && v2->f0x8_64 != 0) {
            v3 = (struct s_140d89860_2 *)sub_140081790(local_2c);
            *(uint128_t *)local_28 = *(uint128_u *)v2;
            *(uint32_u *)&local_28[16] = 0;
            sub_1411d49f0(v1, ((struct s_1401eb240_34 *)(local_28)), v3, 0xffffffff);
        }
    }
    return;
}

uint64_t sub_14099bf90(struct s_1412e8590_0 *a1, struct s_1412e8590_1 *a2, uint32_t a3)
{
    return sub_1412e8590(a1, a2, 0, a3);
}

void sub_14099bfa0(struct s_14099bfa0_0 *a1)
{
    sub_14099bfc0(((struct s_140003340_34 *)(a1)));
    a1->f0x18_32 = 0x1ffff;
    return;
}

void sub_14099bfc0(struct s_14099bfc0_0 *a1)
{
    *(uint128_u *)a1 = *(uint128_t *)&g_14abb6900;
    a1->f0x10_32 = *(uint32_u *)&g_14ab3cd80;
    return;
}

void sub_14099bfe0(void *a1)
{
    sub_140d89840(((struct s_1408f7fa0_0 *)(((char *)(a1)) + 8)));
    sub_140b9be50(((char *)(sub_144f3a1d0(*(uint32_u *)(*(uint64_u *)a1 + 156)))) + 5136, 0xffffffff); return;
}

uint64_t sub_14099c020(void *a1, struct s_14099c020_1 *a2, uint32_t a3, uint32_t a4)
{
    struct s_14099c020_32 *v1;
    struct class_1462b03e0 *v2;
    uint64_t v3;
    uint8_t local_100[208];

    v1 = (struct s_14099c020_32 *)sub_140830a50(*(uint64_u *)(*(uint64_u *)a1 + 8));
    if (a2->f0x0_64 != 0 && a2->f0x8_64 != 0) {
        v2 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
        ((struct class_146241920 *)((struct class_146241920 *)local_100))->ctor(v1, a2, (uint8_t)a4);
        v2->vt->vf1(v2, local_100, 0, a4);
        ((struct class_146209880 *)((struct class_146209880 *)local_100))->dtor();
    }
    v3 = ((uint64_t)(sub_1409c93d0(v1->f0x9c_32)));
    if (v3 != 0) {
        v3 = ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14099c640)(((struct class_146535420 *)(v3)), 0)));
    }
    if (__builtin_expect(!!((uint8_t)a4 != 0), 0)) {
        v3 = ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14099e990)(v1, a3)));
    }
    return v3;
}

struct class_146241920 *class_146241920::ctor(void *a2, struct s_1401eb240_34 *a3, uint8_t a4)
{
    uint32_t v1, v3;
    struct s_14099c0d0_32 *v2;

    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    *(uint128_u *)(((char *)((void *)this)) + 160) = 0;
    this->f0x10_32 = 380;
    this->vt = ((struct class_146241920_vtbl *)((void *)&g_146241920));
    this->f0xc8_32 = 0x1ffff;
    if (__builtin_expect(!!(a2 == NULL), 0)) {
        v1 = 0x1ffff;
    } else {
        v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        v1 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    }
    this->f0xc8_32 = v1;
    sub_141079700(((struct s_14007c4d0_32 *)(((char *)((void *)this)) + 176)), a3->f0x0_64, a3->f0x8_64);
    this->f0xc0_8 = a4;
    this->f0x20_8 = this->f0x20_8 | 8;
    return this;
}

void class_1465433d0::vf4()
{
    this->f0x8_8 = this->f0x8_8 | 1;
    sub_143d03260(((struct s_143d03260_0 *)(this))); return;
}

void sub_14099c190(struct s_14099c190_0 *a1, struct s_1404f8660_0 *a2)
{
    uint64_t v1, v2, v8, v10, v12, v20, v22, v24;
    struct s_14099c4c0_0 *v3;
    struct s_14099c190_32 *v4;
    int32_t v5, v6, v7, v9, v11, v17, v18, v19, v21, v23;
    bool v13, v25;
    struct s_14099c440_0 *v14, *v15;
    struct s_14099c190_33 *v16;

    v1 = sub_1404f8660(a2);
    a1->f0x14_64 = 0xffffffff00000000;
    sub_1409e3600(a2, (uint32_t)v1, 0);
    if ((uint32_t)v1 == 0) {
        v2 = a1->f0x8_64;
        if ((uint8_t)sub_14099c400(v2) != 0) {
            sub_14099c3c0(v2, ((struct s_1408d8580_0 *)(a1->f0x20_64)), 0.0);
            sub_14099c3c0(a1->f0x8_64, ((struct s_1408d8580_0 *)(a1->f0x28_64)), 0.0);
        }
    }
    sub_140999230(a1);
    v3 = (struct s_14099c4c0_0 *)a1->f0x38_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        sub_14099c4c0(v3);
        v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492d8140));
        v5 = ((uint64_t)v3 - v4->f0x0_64) / v4->f0x8_32;
        v6 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
        v7 = v6 < 0xfffe0000 ? v6 + 0x20000 : (v5 & 0x1ffff) | 0x20000;
        v8 = v4->f0x20_64;
        v9 = atomic_add32((uint64_t)&v4->f0x10_32, 0xffffffff);
        v10 = v7 & 0x1ffff;
        v11 = v7 & 0xfffe0000;
        for (;;) {
            *(uint32_u *)(v4->f0x28_64 + (v10 << 2)) = ((uint32_t)v8 & 0x1ffff) | v11;
            v12 = atomic_cas64((uint64_t)&v4->f0x20_64, v8, ((v8 & 0xffffffff00000000) + 0x100000000) | v10);
            v13 = v8 == v12;
            if (v8 != v12) {
                v8 = v13 ? v8 : v12;
            } else {
                break;
            }
        }
        if (__builtin_expect(!!(v4->f0x18_64 != 0), 0)) {
            sub_140189080(v4, v3);
        }
        a1->f0x38_64 = 0;
    }
    v14 = (struct s_14099c440_0 *)a1->f0x40_64;
    if (__builtin_expect(!!(v14 == NULL), 1)) {
        return;
    }
    sub_14099c440(v14);
    v15 = (struct s_14099c440_0 *)a1->f0x40_64;
    if (v15 == NULL) {
        a1->f0x40_64 = 0;
        return;
    }
    ((struct class_146537970 *)((struct class_146537970 *)((uint64_t)v15 + 112)))->dtor();
    sub_144e510e0(((struct class_1463708a0 *)(v15)));
    v16 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492d81f8));
    v17 = ((uint64_t)v15 - v16->f0x0_64) / v16->f0x8_32;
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
        if (v20 != v24) {
            v20 = v25 ? v20 : v24;
        } else {
            break;
        }
    }
    if (__builtin_expect(!!(v16->f0x18_64 != 0), 0)) {
        sub_140189080(v16, v15);
    }
    a1->f0x40_64 = 0;
    return;
}

void sub_14099c3c0(uint64_t a1, struct s_1409e3b40_1 *a2, uint128_t a3)
{
    if ((uint8_t)sub_1409e3b40(a1, a2) == 0) {
        return;
    }
    sub_140b9dc40(a2, a3); return;
}

int8_t sub_14099c400(uint64_t a1)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)sub_144d9fa40(*(uint32_u *)((a1 & 0xfffffffffffffff0) + 156));
    if (v1 != NULL) {
        v2 = sub_144f12550(v1, 0);
        if ((uint8_t)v2 != 0) {
            return 1;
        }
    }
    return 0;
}

void sub_14099c440(struct s_14099c440_0 *a1)
{
    sub_14099c550(a1->f0x1c0_32);
    sub_14099c470(((struct class_146537970 *)(((char *)((void *)a1)) + 112))); return;
}

void sub_14099c470(struct s_14099c5a0_0 *a1)
{
    sub_14099c5a0(a1);
    sub_14099c4a0(a1);
    sub_14099c4b0(a1);
    sub_140f7b3d0(a1); return;
}

void sub_14099c4a0(void *a1)
{
    sub_1452fb440(((struct s_140406f40_0 *)(((char *)(a1)) + 260))); return;
}

void sub_14099c4b0(void *a1)
{
    sub_140c47c80(((struct s_1403fb050_0 *)(((char *)(a1)) + 228))); return;
}

void sub_14099c4c0(struct s_14099c4c0_0 *a1)
{
    sub_14099c4f0(((struct s_14099c4f0_0 *)(a1)));
    sub_140dc6ed0(((struct s_140406f40_0 *)(((char *)((void *)a1)) + 892)));
    a1->f0x20_64 = 4;
    return;
}

void sub_14099c4f0(struct s_14099c4f0_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x338_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 2)(v1, a1); return;
    }
    return;
}

void class_146537970::dtor()
{
    this->vt = ((struct class_146537970_vtbl *)((void *)&g_146537970));
    sub_14099c470(this);
    sub_140dc6ed0(((struct s_140406f40_0 *)(((char *)((void *)this)) + 260)));
    sub_140c47c70(((struct s_1403fb050_0 *)(((char *)((void *)this)) + 228))); return;
}

void sub_14099c550(uint32_t a1)
{
    struct s_14099c550_32 *v1;
    uint32_t v2, v3, v4;
    void *v5;

    if (a1 == 0x1ffff) {
        return;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1492d8140));
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if (__builtin_expect(!!((a1 ^ v3) <= 0x1ffff), 0)) {
        v4 = v1->f0x30_32;
        if ((v3 & v4) == v4) {
            v5 = (void *)v1->f0x0_64;
            if (v5 != NULL) {
                sub_1415bb9b0(((struct s_1415bb9b0_0 *)(((char *)(v5)) + v2 * v1->f0x8_32))); return;
            }
        }
    }
    return;
}

void sub_14099c5a0(struct s_14099c5a0_0 *a1)
{
    struct class_1465f6180 *v1;
    uint32_t v2, v4, v5, v6;
    struct s_14099c5a0_33 *v3;
    void *v7;

    v1 = (struct class_1465f6180 *)a1->f0x20_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v1->vt->vf0(v1, 1);
    a1->f0x20_64 = 0;
    v2 = *(uint32_u *)(a1->f0x18_64 + 448);
    if (__builtin_expect(!!(v2 == 0x1ffff), 1)) {
        ((struct class_1465382e0 *)((struct class_1465382e0 *)((uint64_t)a1 + 48)))->vf1(); return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1492d8140));
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((v2 ^ v5) <= 0x1ffff) {
        v6 = v3->f0x30_32;
        if ((v5 & v6) == v6) {
            v7 = (void *)v3->f0x0_64;
            if (v7 != NULL) {
                sub_143c552c0(((struct s_140167d60_34 *)(((char *)(v7)) + v4 * v3->f0x8_32)));
            }
        }
    }
    ((struct class_1465382e0 *)((struct class_1465382e0 *)((uint64_t)a1 + 48)))->vf1(); return;
}

void sub_14099c640(struct s_14099c640_0 *a1, uint8_t a2)
{
    struct s_14099c6d0_1 *v1;
    v256_t v2, v3;
    uint8_t local_78[88];

    v1 = (struct s_14099c6d0_1 *)sub_1403503d0(a1->f0x8_64);
    if (v1 != NULL) {
        *(v256_u *)&local_78[56] = v256(0, 0, 0, 0);
        *(v256_u *)&local_78[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_78 = v256(0, 0, 0, 0);
        sub_14099c6d0(((struct s_140068c00_35 *)(local_78)), v1);
        if (__builtin_expect(!!(a2 != 0), 0)) {
            sub_1409a2ca0(v1, ((struct s_140005030_32 *)(local_78)));
        }
        v2 = *(v256_u *)local_78;
        v3 = *(v256_u *)&local_78[32];
        *(v256_u *)(((char *)((void *)a1)) + 280) = *(v256_u *)&local_78[56];
        *(v256_u *)(((char *)((void *)a1)) + 256) = v3;
        *(v256_u *)(((char *)((void *)a1)) + 224) = v2;
    }
    return;
}

void sub_14099c6d0(struct s_14099c6d0_0 *a1, struct s_14099c6d0_1 *a2)
{
    struct s_14099c6d0_32 *v1;
    struct s_14099c6d0_33 *v2;
    uint64_t v3;
    uint8_t local_28[12];

    sub_141620020(((struct s_140185da0_0 *)(a1)));
    v1 = (struct s_14099c6d0_32 *)sub_1450a16e0(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x154_32 == 0) {
        return;
    }
    *(uint64_u *)local_28 = 0;
    *(uint32_u *)&local_28[8] = 0;
    sub_141feead0(((char *)((void *)v1)) + 352, ((struct s_140123730_33 *)(local_28)));
    sub_140d54f90(((struct s_140128cb0_0 *)(a1)), ((struct s_140040120_33 *)(local_28)));
    sub_1430156d0(((struct s_140567160_44 *)(((char *)((void *)a1)) + 52)), a2->f0x9c_32, ((char *)((void *)a1)) + 32, ((char *)((void *)a1)) + 36, ((uint64_t)(((char *)((void *)a1)) + 40)), ((uint64_t)(((char *)((void *)a1)) + 8)), ((uint64_t)(((char *)((void *)a1)) + 24)));
    v2 = (struct s_14099c6d0_33 *)sub_144edcc30(a2, 0);
    if (v2 != NULL) {
        a1->f0x2c_32 = *(uint32_u *)(v2->f0x10_64 + 44);
    }
    if (*(uint16_u *)&local_28[10] != 0) {
        v3 = *(uint64_u *)local_28;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    return;
}

uint64_t class_146529170::vf4()
{
    uint64_t v1, v2;
    struct s_14099c7a0_32 *v3;

    v1 = this->f0x8_64;
    v2 = v1 & 0xfffffffffffffff0;
    v3 = (struct s_14099c7a0_32 *)sub_1450449c0(*(uint32_u *)(v2 + 156));
    if (v3 != NULL && (v3->f0x10_8 & 1) == 0) {
        v3 = ((struct s_140003c30_33 *)(*(ptr_u *)(v2 + 56)));
        if (__builtin_expect(!!(v3 != NULL), 0)) {
            *(uint8_t *)(((char *)((void *)v3)) + 25) = *(uint8_t *)(((char *)((void *)v3)) + 25) & 0x7f;
            v1 = this->f0x8_64;
        }
    }
    this->f0x8_64 = v1 | 1;
    return (uint64_t)v3;
}

void sub_14099c7f0(void *a1)
{
    uint32_t v1, v3, v4;
    struct s_14099c7f0_32 *v2;
    struct s_144f662d0_0 *v5;

    v1 = *(uint32_u *)a1;
    if (__builtin_expect(!!(v1 != 0x1ffff), 0)) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) != 0) {
            v5 = NULL;
        } else if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v5 = NULL;
        } else {
            v5 = (struct s_144f662d0_0 *)(v3 * v2->f0x8_32 + v2->f0x0_64);
        }
    } else {
        v5 = NULL;
    }
    sub_14099c860(v5, 0);
    *(uint32_u *)a1 = 0x1ffff;
    return;
}

void sub_14099c860(struct s_144f662d0_0 *a1, uint8_t a2)
{
    uint8_t local_40[9];
    uint8_t local_30[32];

    if (a1 != NULL) {
        if ((uint8_t)sub_144f662d0(a1) == 0) {
            *(ptr_u *)local_30 = local_40;
            *(ptr_u *)&local_30[8] = (void *)sub_143031ad0;
            *(ptr_u *)local_40 = a1;
            *(uint8_t *)&local_40[8] = a2;
            *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_30[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_30)));
        }
    }
    return;
}

void sub_14099c8c0(struct s_14099c8c0_0 *a1, struct s_14099c8c0_1 *a2)
{
    void *v1, *v4;
    struct s_14099c8c0_32 *v2;
    uint32_t v3;
    uint64_t v5, v6, v10, v11, v12;
    struct s_14099c8c0_33 *v7;
    struct s_14099c8c0_34 *v8;
    uint16_t v9;
    bool v13;

    v1 = ((char *)((void *)a1)) + 16;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    sub_142e7c930(((struct s_14013ffb0_0 *)(a1)), ((struct s_142e7c930_1 *)(a2)));
    if (a2->f0x2a0_16 != 0) {
        v2 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_149e44ec8));
        v3 = v2->f0x4_32;
        if (v3 != 0) {
            v4 = (void *)v2->f0x8_64;
            v5 = (uint64_t)v3 << 3;
            v6 = 0;
            do {
                v7 = ((struct s_14099c8c0_33 *)(*(ptr_u *)(((char *)(v4)) + v6)));
                if (v7->f0x238_64 == (uint64_t)a2) {
                    a2->f0x2a0_16 = a2->f0x2a0_16 - 1;
                    v7->f0x238_64 = 0;
                    v7->f0x2a2_8 = v7->f0x2a2_8 | 8;
                }
                v6 = v6 + 8;
            } while (v5 != v6);
        }
    }
    v8 = (struct s_14099c8c0_34 *)a2->f0x238_64;
    if (v8 != NULL) {
        if (v8->f0x2a0_16 != 0) {
            v9 = atomic_add16((uint64_t)&v8->f0x2a0_16, 0xffff);
        }
    }
    sub_14210f800(((struct s_140003fc0_0 *)(*(uint64_u *)&g_149e44ec8)), ((struct s_14190f810_1 *)(a2)));
    VCALL(a2, 0)(a2, 0);
    v10 = (uint64_t)(uint16_t)(((uint32_t)(uint64_t)a2 - a1->f0x58_32) / a1->f0x64_32) << 32;
    v11 = a1->f0x50_64;
    for (;;) {
        a2->f0x0_16 = (uint16_t)(v11 >> 32);
        v12 = atomic_cas64((uint64_t)&a1->f0x50_64, v11, (uint32_t)(v11 + 1) | (((v11 & 0xffff000000000000) | v10) + 0x1000000000000));
        v13 = v11 == v12;
        if (v11 != v12) {
            v11 = v13 ? v11 : v12;
        } else {
            break;
        }
    }
    ((void * (*)(FD_ANYARGS))sub_144d9dab0)(v1, 0, 0); return;
}

int32_t class_146545070::vf4()
{
    this->f0x8_8 = this->f0x8_8 | 1;
    return sub_1409a2760(this);
}

void class_14651f080::vf4()
{
    uint64_t v1, v2, v4;
    void *v3;
    struct s_1400b25e0_0 *v5;
    struct s_14099cc20_0 *v6;

    v1 = this->f0x8_64;
    this->f0x8_64 = v1 | 1;
    v2 = v1 & 0xfffffffffffffff0;
    v3 = (void *)this->f0x2148_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        sub_143aa5ed0(v3);
    }
    v4 = sub_144e6ea40(*(uint32_u *)(v2 + 156));
    if (v4 != 0) {
        v5 = (struct s_1400b25e0_0 *)sub_144e6e9f0(((void *)(v4)));
        sub_140d7db10(this, 255);
        sub_1400b25e0(v5, 0x5f1f63a3);
        sub_1400b25e0(v5, 0x3a854542);
    }
    v6 = (struct s_14099cc20_0 *)this->f0x720_64;
    if (v6 == NULL) {
        return;
    }
    sub_14099cc20(v6); return;
}

void sub_14099ca70(struct s_14099ca70_0 *a1)
{
    struct s_140338ea0_0 *v1;
    uint32_t v2, v7, v8, v10, v11, v13;
    void *v3, *v4;
    struct s_14537bff0_0 *v5;
    struct s_14099ca70_32 *v6;
    uint64_t v9, v12, v14;
    bool v15;

    v1 = (struct s_140338ea0_0 *)sub_145162130(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_140338ea0(v1, 0);
    }
    v2 = a1->f0x24_32;
    if (v2 == 0) {
        a1->f0x24_32 = 0;
        sub_144fefc30(((char *)((void *)a1)) + 20); return;
    }
    v3 = (void *)a1->f0x28_64;
    v4 = ((char *)(v3)) + ((uint64_t)v2 << 3);
    do {
        v5 = ((struct s_14011d5f0_0 *)(*(ptr_u *)v3));
        if (v5 == NULL) goto continue_b7;
        sub_14537bff0(v5);
        v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_149fd66a8));
        v7 = ((uint64_t)v5 - v6->f0x0_64) / v6->f0x8_32;
        v8 = (*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) & 0xfffe0000) | v7;
        v9 = v6->f0x20_64;
        v10 = v8 < 0xfffe0000 ? v8 + 0x20000 : (v7 & 0x1ffff) | 0x20000;
        v11 = atomic_add32((uint64_t)&v6->f0x10_32, 0xffffffff);
        v12 = v10 & 0x1ffff;
        v13 = v10 & 0xfffe0000;
        for (;;) {
            *(uint32_u *)(v6->f0x28_64 + (v12 << 2)) = ((uint32_t)v9 & 0x1ffff) | v13;
            v14 = atomic_cas64((uint64_t)&v6->f0x20_64, v9, ((v9 & 0xffffffff00000000) | v12) + 0x100000000);
            v15 = v9 == v14;
            if (v9 != v14) {
                v9 = v15 ? v9 : v14;
            } else {
                break;
            }
        }
        if (v6->f0x18_64 != 0) {
            sub_140189080(v6, v5);
        }
    continue_b7:
        v3 = ((char *)(v3)) + 8;
    } while (v3 != v4);
    a1->f0x24_32 = 0;
    sub_144fefc30(((char *)((void *)a1)) + 20); return;
}

void sub_14099cbb0(struct s_14099cbb0_0 *a1)
{
    uint64_t v1;
    uint64_t local_18;

    v1 = a1->f0x18_64;
    local_18 = v1;
    if (a1->f0x14_32 != 0) {
        do {
            sub_1416b0b90(a1, &local_18, 0);
            v1 = a1->f0x18_64;
        } while (local_18 != v1 + ((uint64_t)a1->f0x14_32 << 3));
    }
    a1->f0x8_64 = 0;
    a1->f0x14_32 = 0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x18_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x70_32 = 0;
    return;
}

void sub_14099cc20(struct s_14099cc20_0 *a1)
{
    struct s_14099cc20_32 *v1;
    struct s_14099cc20_33 *v2;
    void *v3, *v4, *v5;
    uint8_t local_7700[30448];

    __chkstk();
    if (a1->f0x30_64 != 0) {
        v1 = (struct s_14099cc20_32 *)a1->f0x28_64;
        if (__builtin_expect(!!(v1 != NULL), 1)) {
            v2 = (struct s_14099cc20_33 *)sub_144e59150(v1->f0x9c_32);
            if (v2 != NULL && (v2->f0x10_8 & 4) != 0) {
                sub_14099d5d0(((struct s_14099d5d0_0 *)(*(uint64_u *)&g_149feefc8)), v1);
                goto L_b6;
            }
        }
        sub_144ecfad0(((struct s_144ecfa30_0 *)(local_7700)), ((struct s_14020ed90_0 *)(((char *)((void *)a1)) + 16)));
        v3 = (void *)a1->f0x30_64;
        VCALL(v3, 10)(v3);
        v4 = (void *)a1->f0x30_64;
        VCALL(v4, 6)(v4);
        sub_144ecfa30(((struct s_144ecfa30_0 *)(local_7700)));
    L_b6:
        v5 = (void *)a1->f0x30_64;
        if (v5 != NULL) {
            VCALL(v5, 3)(v5, 1);
        }
    }
    a1->f0x30_64 = 0;
    sub_14099d2e0(((struct s_14003eee0_32 *)(a1)));
    return;
}

struct class_14647ffc0 *class_14647ffc0::vf3(uint32_t a2)
{
    struct s_14099ccd0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->ctor_2();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148efd860));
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
    if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
        sub_140189080(v1, this);
    }
    return this;
}

void class_14647ffc0::ctor_2()
{
    struct class_14647c890 *v1;

    this->vt = ((struct class_14647ffc0_vtbl *)((void *)&g_14647ffc0));
    v1 = (struct class_14647c890 *)this->f0x108_64;
    if (v1 != NULL) {
        v1->vt->vf2(v1, 1);
    }
    this->f0x108_64 = 0;
    ((struct class_14647f7a0 *)((struct class_14647f7a0 *)this))->ctor_2(); return;
}

void class_14647f7a0::ctor_2()
{
    void *v1;

    this->vt = ((struct class_14647f7a0_vtbl *)((void *)&g_14647f7a0));
    v1 = (void *)this->f0xf8_64;
    if (v1 != NULL) {
        VCALL(v1, 3)(v1, 1);
        this->f0xf8_64 = 0;
    }
    sub_14099cf60(((struct s_14020cfc0_34 *)(((char *)((void *)this)) + 208)));
    ((struct class_14647f600 *)((struct class_14647f600 *)this))->ctor(); return;
}

struct class_146480500 *class_146480500::vf3(uint32_t a2)
{
    sub_14099d7d0(this);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 72);
    }
    return this;
}

struct class_14647c890 *class_14647c890::vf2(uint32_t a2)
{
    struct s_14099ce80_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    ((struct class_14647c830 *)((struct class_14647c830 *)this))->ctor_2();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148efd850));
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
    if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
        sub_140189080(v1, this);
    }
    return this;
}

void sub_14099cf60(struct s_14099cf60_0 *a1)
{
    uint32_t v1, v12;
    void *v2, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v15;
    uint64_t v3, v4, v13, v14;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)a1->f0x8_64;
        v3 = (uint64_t)v1 << 4;
        v4 = 0;
        for (;;) {
            v5 = *(ptr_u *)(((char *)(v2)) + v4);
            if (__builtin_expect(!!(v5 != NULL), 0)) {
                VCALL(v5, 3)(v5, 1);
            }
            v4 = v4 + 16;
            if (v3 == v4) break;
        }
    }
    a1->f0x4_32 = 0;
    v6 = (void *)a1->f0x10_64;
    if (__builtin_expect(!!(v6 != NULL), 0)) {
        VCALL(v6, 3)(v6, 1);
    }
    a1->f0x10_64 = 0;
    v7 = (void *)a1->f0x18_64;
    if (__builtin_expect(!!(v7 != NULL), 0)) {
        VCALL(v7, 3)(v7, 1);
    }
    a1->f0x18_64 = 0;
    v8 = (void *)a1->f0x20_64;
    if (__builtin_expect(!!(v8 != NULL), 0)) {
        VCALL(v8, 3)(v8, 1);
        v9 = (void *)a1->f0x18_64;
        if (v9 != NULL) {
            VCALL(v9, 3)(v9, 1);
        }
    }
    v10 = (void *)a1->f0x10_64;
    if (__builtin_expect(!!(v10 != NULL), 0)) {
        VCALL(v10, 3)(v10, 1);
    }
    v11 = (void *)a1->f0x8_64;
    v12 = a1->f0x4_32;
    if (__builtin_expect(!!(v12 != 0), 0)) {
        v13 = (uint64_t)v12 << 4;
        v14 = 0;
        do {
            v15 = *(ptr_u *)(((char *)(v11)) + v14);
            if (v15 != NULL) {
                VCALL(v15, 3)(v15, 1);
            }
            v14 = v14 + 16;
        } while (v13 != v14);
        v11 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v11 != NULL) {
        sub_144d9c130(((uint64_t)(v11)));
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

struct class_146480360 *class_146480360::vf3(uint32_t a2)
{
    struct s_14099d0b0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->ctor_2();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148efd860));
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
    if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
        sub_140189080(v1, this);
    }
    return this;
}

void class_146480360::ctor_2()
{
    void *v1;
    struct s_14099d190_32 *v2;
    uint32_t v3;

    this->vt = ((struct class_146480360_vtbl *)((void *)&g_146480360));
    v1 = (void *)this->f0x108_64;
    if (v1 != NULL && this->f0x13c_8 == 0) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (struct s_14099d190_32 *)this->f0x120_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = atomic_add32((uint64_t)&v2->f0x228_32, 0xffffffff);
        if (__builtin_expect(!!(v3 == 1), 0)) {
            VCALL(v2, 0)(v2, 1);
        }
        this->f0x120_64 = 0;
    }
    ((struct class_14647d0d8 *)((struct class_14647d0d8 *)((uint64_t)this + 192)))->dtor();
    ((struct class_1464801c0 *)((struct class_1464801c0 *)this))->ctor(); return;
}

void class_14647d0d8::dtor()
{
    void *v1;
    struct s_14099d220_32 *v2, *v7;
    uint32_t v3, v4, v6, v8, v9;
    struct s_14099d220_33 *v5;
    struct s_1450cb0e0_0 *v10;

    v1 = ((char *)((void *)this)) + 80;
    this->vt = ((struct class_14647d0d8_vtbl *)((void *)&g_14647d0d8));
    v2 = (struct s_14099d220_32 *)this->f0x58_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = atomic_add32((uint64_t)&v2->f0x8_32, 0xffffffff);
        if (v3 == 1) {
            VCALL(v2, 1)(v2);
            v4 = atomic_add32((uint64_t)&v2->f0xc_32, 0xffffffff);
            if (v4 == 1) {
                VCALL(v2, 2)(v2);
            }
        }
    }
    *(uint128_u *)v1 = 0;
    v5 = (struct s_14099d220_33 *)this->f0x60_64;
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        v6 = atomic_add32((uint64_t)&v5->f0x228_32, 0xffffffff);
        if (v6 == 1) {
            VCALL(v5, 0)(v5, 1);
        }
        v7 = (struct s_14099d220_32 *)this->f0x58_64;
        if (v7 != NULL) {
            v8 = atomic_add32((uint64_t)&v7->f0x8_32, 0xffffffff);
            if (v8 == 1) {
                VCALL(v7, 1)(v7);
                v9 = atomic_add32((uint64_t)&v7->f0xc_32, 0xffffffff);
                if (v9 == 1) {
                    VCALL(v7, 2)(v7);
                }
            }
        }
    }
    v10 = (struct s_1450cb0e0_0 *)this->f0x48_64;
    if (v10 != NULL) {
        sub_1450cb0e0(v10, ((char *)((void *)this)) + 72);
    }
    this->f0x48_64 = 0;
    ((struct class_1466a69b0 *)((struct class_1466a69b0 *)this))->dtor(); return;
}

void sub_14099d2e0(struct s_14099d2e0_0 *a1)
{
    void *v1, *v5, *v8;
    uint32_t v2, v4, v7;
    struct s_14099d2e0_32 *v3;
    struct s_14099d2e0_33 *v6;
    uint64_t v9, v10;
    struct s_14099d2e0_34 *v11;

    v1 = (void *)a1->f0x18_64;
    v2 = a1->f0x14_32;
    v3 = (struct s_14099d2e0_32 *)sub_1451b4050(v2, v1, 0);
    if (v3 == NULL) {
        v4 = v2;
    } else if ((uint8_t)sub_1450903f0(v3->f0x34_32) == 0) {
        v4 = v2;
    } else {
        sub_14099d3b0(v3);
        v1 = (void *)a1->f0x18_64;
        v4 = a1->f0x14_32;
    }
    if (v4 == 0) {
        return;
    }
    v5 = ((char *)(v1)) + ((uint64_t)v4 << 3);
    do {
        v6 = ((struct s_14099d2e0_33 *)(*(ptr_u *)v1));
        do {
            v7 = v6->f0xc_32;
            if (v7 == 0) goto continue_b11;
            v8 = (void *)v6->f0x10_64;
            v9 = (uint64_t)v7 << 3;
            v10 = 0;
            do {
                v11 = ((struct s_1400535c0_34 *)(*(ptr_u *)(((char *)(v8)) + v10)));
                if (v11 == NULL) goto continue_b10;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v11, 0))(v11, 0xa89cbb7d)   != 0) {
                    sub_14099d3c0(((struct s_1400856c0_33 *)(v11))); return;
                }
            continue_b10:
                v10 = v10 + 8;
            } while (v9 != v10);
        continue_b11:
            v6 = (struct s_14099d2e0_33 *)v6->f0x28_64;
        } while (v6 != NULL);
        v1 = ((char *)(v1)) + 8;
    } while (v1 != v5);
    return;
}

void sub_14099d3b0(struct s_14099d3b0_0 *a1)
{
    a1->f0x34_32 = a1->f0x34_32 - 1;
    return;
}

void sub_14099d3c0(struct s_14099d3c0_0 *a1)
{
    uint32_t v1;
    void *v2, *v4, *v5, *v6;
    uint64_t v3, v7;

    v1 = a1->f0x2c_32;
    if (v1 == 0) {
        a1->f0x2c_32 = 0;
        return;
    }
    v2 = (void *)(a1->f0x30_64 + 40);
    v3 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 6);
    do {
        *(uint32_u *)(((char *)(v2)) - 12) = 0;
        v4 = ((char *)(v2)) - 8;
        v5 = *(ptr_u *)v4;
        if (__builtin_expect(!!(v2 != v5 && v5 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v5)));
        }
        *(uint32_u *)(((char *)(v2)) - 16) = 4;
        *(uint64_u *)v4 = 0;
        *(uint32_u *)(((char *)(v2)) - 28) = 0;
        v6 = ((char *)(v2)) - 24;
        v7 = *(uint64_u *)v6;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        *(uint32_u *)(((char *)(v2)) - 32) = 0;
        *(uint64_u *)v6 = 0;
        v2 = ((char *)(v2)) + 72;
        v3 = v3 - 72;
    } while (v3 != 0);
    a1->f0x2c_32 = 0;
    return;
}

struct class_146480a10 *class_146480a10::vf3(uint32_t a2)
{
    struct s_14099d450_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->ctor_2();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148efd860));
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
    if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
        sub_140189080(v1, this);
    }
    return this;
}

void class_146480a10::ctor_2()
{
    void *v1, *v2, *v3;
    struct s_143631620_0 *v4;
    struct class_14647c890 *v5;

    this->vt = ((struct class_146480a10_vtbl *)((void *)&g_146480a10));
    v1 = (void *)this->f0x78_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 3)(v1, 1);
    }
    v2 = (void *)this->f0x70_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        VCALL(v2, 3)(v2, 1);
    }
    v3 = (void *)this->f0x68_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        VCALL(v3, 3)(v3, 1);
    }
    v4 = (struct s_143631620_0 *)this->f0x60_64;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        sub_143631620(v4);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 40);
    }
    v5 = (struct class_14647c890 *)this->f0x58_64;
    if (v5 != NULL) {
        v5->vt->vf2(v5, 1);
    }
    ((struct class_14647c600 *)((struct class_14647c600 *)this))->ctor(); return;
}

void sub_14099d5d0(struct s_14099d5d0_0 *a1, struct s_14099d660_1 *a2)
{
    sub_140004b40(((struct s_140004b40_0 *)(a1)));
    sub_14099d660(((void *)(a1->f0x88_64)), a2);
    sub_14099d660(((void *)(a1->f0xb8_64)), a2);
    sub_14099d660(((void *)(a1->f0xe8_64)), a2);
    sub_14099d660(((void *)(a1->f0x118_64)), a2);
    sub_14099dae0(a1->f0x144_32, ((struct s_140090e10_34 *)(a1->f0x148_64)), a2);
    sub_14099d690(((struct s_1400095e0_32 *)(((char *)((void *)a1)) + 376)), a2);
    sub_14099d660(((void *)(a1->f0x1b0_64)), a2);
    sub_144d9dab0(((struct s_140004b40_0 *)(a1))); return;
}

void sub_14099d660(void *a1, struct s_14099d660_1 *a2)
{
    sub_14099d690(((struct s_1400095e0_32 *)(((char *)(a1)) + ((uint32_t)sub_144e7ca20(a2->f0x9c_32) << 4))), a2); return;
}

void sub_14099d690(struct s_14099d690_0 *a1, void *a2)
{
    uint32_t v1, v15, v21;
    void *v2, *v6, *v7, *v10, *v11, *v14, *v17, *v22, *v23;
    uint64_t v3, v4, v5, v8, v9, v13, v16, v19, v20, v24;
    struct s_14099d690_33 *v12;
    struct s_14099d690_34 *v18;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = 0;
    v4 = 0xffffffffffffffe8;
    for (;;) {
        v5 = v3 * 24;
        v6 = ((char *)(v2)) + v5;
        v7 = ((char *)(v6)) + 4;
        v8 = *(uint32_u *)v7;
        v9 = v8 - 1;
        for (;;) {
            if ((int32_t)v9 < 0) break;
            v10 = *(ptr_u *)(((char *)(v6)) + 8);
            v11 = ((char *)(v10)) + ((uint64_t)((uint32_t)v9 & 0x7fffffff) << 3);
            v12 = ((struct s_140001830_35 *)(*(ptr_u *)(*(uint64_u *)v11 + 16)));
            if (v12 == NULL) {
                v13 = 0;
            } else {
                v13 = v12->f0x10_64;
            }
            if (v13 == (uint64_t)a2) {
                v14 = ((char *)(v11)) + 8;
                memmove(v11, v14, ((uint64_t)(((char *)(v10)) + (v8 << 3) - (uint64_t)v14)));
                v15 = *(uint32_u *)v7;
                *(uint32_u *)v7 = v15 - 1;
                if (v15 != 1) {
                    return;
                }
                v16 = a1->f0x4_32;
                v17 = (void *)a1->f0x8_64;
                v18 = ((struct s_140003340_34 *)(((char *)(v17)) + v5 + 24));
                v19 = v16 * 24;
                if (__builtin_expect(!!((uint64_t)v18 != (uint64_t)v17 + v19), 0)) {
                    v20 = v4 + v19;
                    do {
                        sub_14082a380(((struct s_14082a380_0 *)(((char *)((void *)v18)) - 24)), ((struct s_14082a380_0 *)(v18)));
                        *(uint32_u *)(((char *)((void *)v18)) - 8) = v18->f0x10_32;
                        v18 = ((struct s_140003340_34 *)(((char *)((void *)v18)) + 24));
                        v20 = v20 - 24;
                    } while (v20 != 0);
                    v16 = a1->f0x4_32;
                    v17 = (void *)a1->f0x8_64;
                }
                v21 = (uint32_t)v16 - 1;
                a1->f0x4_32 = v21;
                v22 = ((char *)(v17)) + (uint64_t)v21 * 24;
                *(uint32_u *)(((char *)(v22)) + 4) = 0;
                v23 = ((char *)(v22)) + 8;
                v24 = *(uint64_u *)v23;
                if (v24 != 0) {
                    sub_144d9c130(v24);
                }
                *(uint32_u *)v22 = 0;
                *(uint64_u *)v23 = 0;
                return;
            }
            v9 = v9 - 1;
        }
        v3 = v3 + 1;
        v4 = v4 - 24;
        if (v3 == v1) break;
    }
    return;
}

void sub_14099d7d0(struct class_146480500 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4, v7, v8;
    struct s_14099cf60_0 *v5;
    struct class_14647c8f0 *v6, *v9;

    v1 = a1->f0x2c_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)a1->f0x30_64;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        for (;;) {
            v5 = ((struct s_14020cfc0_34 *)(*(ptr_u *)(((char *)(v2)) + v4)));
            if (v5 != NULL) {
                ((struct class_14633ab50 *)((struct class_14633ab50 *)((uint64_t)v5 + 72)))->dtor();
                sub_14099cf60(v5);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 216);
            }
            v4 = v4 + 8;
            if (v3 == v4) break;
        }
    }
    a1->f0x2c_32 = 0;
    v6 = (struct class_14647c8f0 *)a1->f0x20_64;
    if (v6 != NULL) {
        v6->vt->vf2(v6, 1);
    }
    a1->f0x20_64 = 0;
    a1->f0x3c_32 = 0;
    v7 = a1->f0x40_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    a1->f0x38_32 = 0;
    a1->f0x40_64 = 0;
    a1->f0x2c_32 = 0;
    v8 = a1->f0x30_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    a1->f0x28_32 = 0;
    a1->f0x30_64 = 0;
    v9 = (struct class_14647c8f0 *)a1->f0x20_64;
    if (__builtin_expect(!!(v9 != NULL), 0)) {
        v9->vt->vf2(v9, 1); return;
    }
    return;
}

struct class_14647c8f0 *class_14647c8f0::vf2(uint32_t a2)
{
    struct s_14099d8c0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->ctor_2();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148efd850));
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
    if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
        sub_140189080(v1, this);
    }
    return this;
}

void class_14647c8f0::ctor_2()
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint32_t v2;
    uint64_t v3, v4;

    this->vt = ((struct class_14647c8f0_vtbl *)((void *)&g_14647c8f0));
    v1 = (void *)this->f0x40_64;
    v2 = this->f0x38_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 784;
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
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
            v4 = v4 + 784;
        } while (v3 != v4);
        v1 = (void *)this->f0x40_64;
    }
    this->f0x3c_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x38_32 = 0;
    this->f0x40_64 = 0;
    ((struct class_14647c830 *)((struct class_14647c830 *)this))->ctor_2(); return;
}

void sub_14099dae0(uint32_t a1, struct s_14099dae0_1 *a2, void *a3)
{
    void *v1, *v13, *v14;
    uint32_t v2, v4, v5, v6, v8, v11, v17;
    bool v3, v7;
    int32_t v9;
    int64_t v10;
    uint64_t v12, v16;
    struct s_14099dae0_33 *v15;
    uint32_t local_34;

    if (a1 == 0) {
        return;
    }
    v1 = ((char *)((void *)a2)) + (uint64_t)a1 * 24;
    do {
        v2 = atomic_cas32((uint64_t)&a2->f0x10_32, 0, 1);
        v3 = v2 == 0;
        if ((uint32_t)(v3 ? 0 : (uint64_t)v2) == 1) {
            v4 = 8;
            for (;;) {
                local_34 = 0;
                v5 = 0;
                for (;;) {
                    if (v5 >= v4) break;
                    v5 = v5 + 1;
                    local_34 = v5;
                }
                v6 = atomic_cas32((uint64_t)&a2->f0x10_32, 0, 1);
                v7 = v6 == 0;
                v4 = shl32(v4, (uint8_t)(v4 < 1024));
                if ((uint32_t)(v7 ? 0 : (uint64_t)v6) != 1) break;
            }
        }
        v8 = a2->f0x4_32;
        v9 = v8 - 1;
        if (v9 < 0) goto continue_b9;
        v10 = (uint64_t)(uint32_t)v9 + 1;
        v11 = v8;
        v12 = ~(uint64_t)(uint32_t)v9 << 3;
        for (;;) {
            v13 = (void *)(a2->f0x8_64 + (v10 << 3));
            v14 = ((char *)(v13)) - 8;
            v15 = ((struct s_140001830_35 *)(*(ptr_u *)(*(uint64_u *)v14 + 16)));
            if (v15 == NULL) {
                v16 = 0;
            } else {
                v16 = v15->f0x10_64;
            }
            if (v16 == (uint64_t)a3) {
                memmove(v14, v13, v12 + ((uint64_t)v11 << 3));
                v17 = a2->f0x4_32 - 1;
                a2->f0x4_32 = v17;
                v11 = v17;
            }
            if (v10 > 1) {
                v10 = v10 - 1;
                v12 = v12 + 8;
            } else {
                break;
            }
        }
    continue_b9:
        a2->f0x10_32 = 0;
        a2 = ((struct s_140090e10_34 *)(((char *)((void *)a2)) + 24));
    } while (a2 != v1);
    return;
}

struct class_1464807a0 *class_1464807a0::vf2(uint32_t a2)
{
    struct s_14099dbf0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->ctor_2();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148efd850));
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
    if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
        sub_140189080(v1, this);
    }
    return this;
}

void class_1464807a0::ctor_2()
{
    uint64_t v1, v4, v5;
    void *v2, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21;
    uint32_t v3;

    this->vt = ((struct class_1464807a0_vtbl *)((void *)&g_1464807a0));
    this->f0x84_32 = 0;
    v1 = this->f0x88_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x80_32 = 0;
    this->f0x88_64 = 0;
    v2 = (void *)this->f0x78_64;
    v3 = this->f0x70_32;
    if (v3 != 0) {
        v4 = (uint64_t)v3 * 272;
        v5 = 0;
        do {
            v6 = ((char *)(v2)) + v5;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v6)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v6)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v6)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v6)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v6)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v6)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v6)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v6)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v6)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v6)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v6)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v6)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v6)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v6)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = ((char *)(v6)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v5 = v5 + 272;
        } while (v4 != v5);
        v2 = (void *)this->f0x78_64;
    }
    this->f0x74_32 = 0;
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    this->f0x70_32 = 0;
    this->f0x78_64 = 0;
    ((struct class_14647c830 *)((struct class_14647c830 *)this))->ctor_2(); return;
}

struct class_14634d520 *class_14634d520::deleting_dtor(uint32_t a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    this->vt = ((struct class_14634d520_vtbl *)((void *)&g_14634d520));
    this->f0x50_64 = (uint64_t)&g_1463548c0;
    v1 = this->f0x84_32;
    if (v1 != 0) {
        v2 = ((char *)((void *)this)) + 144;
        v3 = (uint64_t)v1 * 208;
        do {
            VCALL(v2, 0)(v2, 0);
            v2 = ((char *)(v2)) + 208;
            v3 = v3 - 208;
        } while (v3 != 0);
    }
    this->f0x80_64 = 8;
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}

struct class_14634d518 *class_14634d518::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 208);
    }
    return this;
}

void class_14634d518::dtor()
{
    this->vt = ((struct class_14634d518_vtbl *)((void *)&g_14634d518));
    this->sub_141545460();
    sub_1452a2430(((char *)((void *)this)) + 192); return;
}

struct class_146629a40 *sub_14099dfc0(struct class_146629a40 *a1, uint32_t a2)
{
    struct s_14099dfc0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    ((struct class_146629a40 *)(a1))->dtor();
    if (a2 == 0) {
        return a1;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e2ffa0));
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
    if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
        sub_140189080(v1, a1);
    }
    return a1;
}

int32_t sub_14099e0a0(struct s_14099e0a0_0 *a1, uint8_t a2)
{
    uint64_t rax;
    uint8_t v1;
    uint64_t v2, v3, v4, v5, v11, v31;
    void *v6, *v7, *v8, *v10, *v13, *v18, *v19, *v24, *v28, *v30, *v33;
    uint32_t v9, v12, v14, v16, v17, v20, v22, v23, v25, v27, v29, v32;
    struct s_14099e0a0_32 *v15;
    struct s_14099e0a0_33 *v21;
    struct s_14099e0a0_34 *v26;
    uint16_t v34;

    v1 = (a1 != NULL) & (a2 >> 2);
    v2 = (rax & 0xffffffffffffff00) | v1;
    if (__builtin_expect(!!(v1 != 1), 0)) {
        return v2;
    }
    if (a1->f0x1c4_32 == 0) {
        return v2;
    }
    v3 = 0;
    v4 = 72;
    v5 = 96;
    do {
        v6 = (void *)a1->f0x1c8_64;
        v7 = ((char *)(v6)) + v3 * 656;
        v8 = ((char *)(v7)) + 68;
        v9 = *(uint32_u *)v8;
        if (v9 != 0) {
            v10 = ((char *)(v6)) + v4;
            v11 = 0;
            v12 = v9;
            do {
                v13 = ((char *)(v10)) + (v11 << 2);
                v14 = *(uint32_u *)v13;
                if (v14 == 0x1ffff) goto continue_b10;
                v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                v16 = v14 & 0x1ffff;
                v17 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2));
                if ((~v17 & v15->f0x30_32) != 0) goto continue_b10;
                if ((v17 & 0x7fe0000) != (v14 & 0xfffe0000)) goto continue_b10;
                v18 = (void *)v15->f0x0_64;
                if (v18 != NULL) {
                    ((struct class_1462e6510 *)((struct class_1462e6510 *)((uint64_t)v18 + v16 * v15->f0x8_32)))->class_14633e180__vf79_off1();
                    *(uint32_u *)v13 = 0x1ffff;
                    v12 = *(uint32_u *)v8;
                }
            continue_b10:
                v11 = v11 + 1;
            } while (v11 < v12);
        }
        v19 = ((char *)(v7)) + 120;
        v20 = *(uint32_u *)v19;
        if (__builtin_expect(!!(v20 != 0x1ffff), 0)) {
            v21 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
            v22 = v20 & 0x1ffff;
            v23 = *(uint32_u *)(v21->f0x28_64 + ((uint64_t)v22 << 2));
            if ((~v23 & v21->f0x30_32) == 0) {
                if ((v23 & 0x7fe0000) == (v20 & 0xfffe0000)) {
                    v24 = (void *)v21->f0x0_64;
                    if (v24 != NULL) {
                        ((struct class_1462e6510 *)((struct class_1462e6510 *)((uint64_t)v24 + v22 * v21->f0x8_32)))->class_14633e180__vf79_off1();
                        v25 = *(uint32_u *)v19;
                        if (v25 != 0x1ffff) {
                            v26 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe2e8));
                            v27 = *(uint32_u *)(v26->f0x28_64 + ((uint64_t)(v25 & 0x1ffff) << 2));
                            if ((~v27 & v26->f0x30_32) == 0) {
                                if ((v27 & 0x7fe0000) == (v25 & 0xfffe0000) && v26->f0x0_64 != 0) {
                                    *(uint32_u *)v19 = 0x1ffff;
                                }
                            }
                        }
                    }
                }
            }
        }
        v28 = ((char *)(v7)) + 92;
        v29 = *(uint32_u *)v28;
        if (v29 == 0) goto continue_b17;
        v30 = ((char *)(v6)) + v5;
        v31 = 0;
        v32 = v29;
        do {
            v33 = ((char *)(v30)) + (v31 << 1);
            v34 = *(uint16_u *)v33;
            if (v34 <= 2047) {
                sub_140c3b8f0(v34);
                *(uint16_u *)v33 = 0xffff;
                v32 = *(uint32_u *)v28;
            }
            v31 = v31 + 1;
        } while (v31 < v32);
    continue_b17:
        v2 = a1->f0x1c4_32;
        v3 = v3 + 1;
        v4 = v4 + 656;
        v5 = v5 + 656;
    } while (v3 < v2);
    return v2;
}

void sub_14099e290(struct s_14099e290_0 *a1)
{
    struct s_14099e290_32 *v1;
    uint8_t v2, v6;
    int32_t v3, v5;
    int64_t v4;
    struct s_145d66b40_0 *v7;
    uint64_t local_48;
    uint8_t local_40[32];

    if (a1->f0x18_64 != 0) {
        if (a1->f0x12e2_8 == 0) {
            a1->f0x12e2_8 = 1;
            *(ptr_u *)local_40 = &local_48;
            local_48 = (uint64_t)a1;
            *(ptr_u *)&local_40[8] = (void *)sub_144151d80;
            *(ptr_u *)&local_40[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_40[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_40)));
        }
        return;
    }
    sub_141497fc0(((struct class_1465ad8c0 *)(((char *)((void *)a1)) + 32)));
    sub_141218c40(a1);
    v1 = (struct s_14099e290_32 *)a1->f0x1250_64;
    if (v1 != NULL) {
        VCALL(v1, 17)(v1, 0);
        *(uint32_u *)(a1->f0x1250_64 + 984) = 0;
    }
    a1->f0x1270_32 = 0xbf800000;
    a1->f0x12e4_32 = 0;
    a1->f0x12e8_16 = a1->f0x12e8_16 & 0xcffd;
    sub_14304cc80(((struct s_141a02e40_0 *)(((char *)((void *)a1)) + 4168)));
    v2 = a1->f0x1300_8;
    if ((uint8_t)sub_1406b5610(v2) != 0) {
        sub_144151d90(((struct s_144151d90_0 *)(sub_1441518b0(v2))), ((struct s_1406cd4e0_39 *)(a1)));
        sub_14220ecf0(((char *)((void *)a1)) + 4864);
    }
    v3 = a1->f0x12fc_32;
    if (v3 >= 1) {
        v4 = 0;
        v5 = v3;
        do {
            v6 = *(uint8_t *)(((char *)((void *)a1)) + v4 + 4856);
            if ((uint8_t)sub_1406b5610(v6) != 0) {
                sub_144151e30(((void *)(sub_1441518b0(v6))));
                v5 = a1->f0x12fc_32;
            }
            v4 = v4 + 1;
        } while (v4 < v5);
    }
    a1->f0x12fc_32 = 0;
    v7 = (struct s_145d66b40_0 *)a1->f0x1258_64;
    if (v7 != NULL) {
        sub_145d66b40(v7);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 96);
        a1->f0x1258_64 = 0;
    }
    sub_144149630(a1);
    if (__builtin_expect(!!((uint8_t)sub_144da4370(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0x124c_8) != 0), 0)) {
        sub_14571bc30(((struct s_140e6db90_0 *)(((char *)((void *)a1)) + 4304)));
    }
    a1->f0x1324_8 = 0;
    a1->f0x12e8_8 = a1->f0x12e8_8 & 0xbf;
    a1->f0x12e2_8 = 0;
    sub_144151e40(((struct s_144151e40_0 *)(a1))); return;
}

void class_1463035f0::vf4()
{
    uint64_t v1, v10;
    uint32_t v2, v4, v6, v7, v9;
    struct s_140dfcea0_0 *v3;
    struct s_14099e450_32 *v5;
    struct s_14151e860_0 *v8;
    struct s_1400b25e0_0 *v11;

    this->f0x8_8 = this->f0x8_8 | 1;
    sub_14099e590(this, 0);
    v1 = (this->f0x8_64 & 0xfffffffffffffff0) + 156;
    if ((uint8_t)sub_145449c70(*(uint32_u *)v1) != 0) {
        return;
    }
    v2 = *(uint32_u *)v1;
    v3 = (struct s_140dfcea0_0 *)sub_144fdf400(v2);
    if (v3 == NULL) {
        v4 = v2;
    } else {
        sub_140dfce50(v3, 10);
        v4 = *(uint32_u *)v1;
    }
    v5 = (struct s_14099e450_32 *)sub_1412b3d10(v4);
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        v6 = v5->f0x10_32;
        if (((uint8_t)v6 & 2) != 0) {
            v5->f0x10_32 = v6 & 0xfffffffd;
            if ((v5->f0x28_64 | v5->f0x18_64) != 0) {
                ((fn_t)v5->f0x30_64)(((char *)((void *)v5)) + 24, 1);
            }
        }
    }
    v7 = *(uint32_u *)v1;
    v8 = (struct s_14151e860_0 *)sub_144f99170(v7);
    if (v8 == NULL) {
        v9 = v7;
    } else {
        sub_1450703d0(v8, ((char *)((void *)this)) + 120, 0);
        sub_1450703d0(v8, ((char *)((void *)this)) + 124, 0);
        sub_14151e860(v8);
        v9 = *(uint32_u *)v1;
    }
    sub_14099e650(v9, 8192);
    v10 = sub_144e6ea40(*(uint32_u *)v1);
    if (v10 != 0) {
        v11 = (struct s_1400b25e0_0 *)sub_144e6e9f0(((void *)(v10)));
        sub_1400b25e0(v11, 0x9629087a);
        sub_1400b25e0(v11, 0x8ea84c2);
    }
    sub_14099ea50(this); return;
}

void sub_14099e590(struct s_14099e590_0 *a1, struct class_1465007f0 *a2)
{
    struct class_1465007f0 *v1;
    uint32_t v2;

    v1 = (struct class_1465007f0 *)sub_14099e5d0(a1->f0x20_32);
    if ((void *)v1 != a2) {
        sub_1409a05a0(a1, v1, ((struct s_14099e590_1 *)(a2)));
    }
    if (a2 == NULL) {
        v2 = 0;
    } else {
        v2 = a2->f0x10_32;
    }
    if (a1->f0x20_32 != v2) {
        a1->f0x20_32 = v2;
    }
    return;
}

uint64_t sub_14099e5d0(uint32_t a1)
{
    return ((uint64_t)(sub_14099e5e0(a1)));
}

void *sub_14099e5e0(uint32_t a1)
{
    int16_t v1;
    struct s_14099e5e0_32 *v2, *v4;
    uint64_t v3, v5;
    void *v6;
    uint32_t v7;

    v1 = *(uint16_u *)&g_149df7ac8;
    if (v1 == 0) {
        return NULL;
    }
    v2 = ((struct s_140057970_32 *)(*(ptr_u *)&g_149df7ac0));
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = ((char *)((void *)v4)) + (v5 << 4);
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a1 ? v5 : ~v5 + v3;
        v4 = (struct s_14099e5e0_32 *)(v7 < a1 ? (uint64_t)v6 + 16 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if ((uint64_t)v4 != (uint64_t)v2 + ((uint32_t)v1 << 4) && v4->f0x0_32 == a1) {
        return (void *)v4->f0x8_64;
    }
    return NULL;
}

void sub_14099e650(uint32_t a1, uint32_t a2)
{
    struct s_14099e650_32 *v1;
    uint64_t v2;
    uint32_t v3;

    v1 = (struct s_14099e650_32 *)sub_145049640(a1);
    if (v1 != NULL) {
        v2 = v1->f0x20_64 + 536;
        v3 = *(uint32_u *)v2;
        if ((v3 & a2) != 0) {
            *(uint32_u *)v2 = ~a2 & v3;
        }
    }
    return;
}

void sub_14099e680(struct s_14099e680_0 *a1)
{
    uint64_t v1, v10, v11, v13, v15, v19;
    void *v2, *v6, *v16, *v18;
    uint8_t v3, v20;
    struct s_14099e680_32 *v4;
    uint32_t v5, v7, v8, v9, v12, v14, v22, v23;
    uint16_t v17;
    struct s_14099e680_33 *v21;
    uint64_t local_58;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        sub_140b6c530(((struct s_1406c9bb0_0 *)(((char *)((void *)a1)) + 32))); return;
    }
    v2 = (void *)(v1 + 48);
    v3 = *(uint8_t *)v2;
    v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v3 << 3))));
    v5 = (v1 - v4->f0x0_64) / v4->f0x8_32;
    v6 = (void *)a1->f0x30_64;
    v7 = a1->f0x20_32 << 4;
    if (v7 == 0) {
        v8 = 0;
    } else {
        v8 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v6)) + (uint64_t)(v8 >> 4) * 144 + (v8 & 0xf)))) break;
            v9 = v8 + 1;
            if (v7 == v9) {
                v8 = v7;
                break;
            }
            v8 = v9;
        }
    }
    v10 = (uint64_t)v7 * 9;
    v11 = (uint64_t)(v8 >> 4) * 144 + ((uint64_t)(v8 & 0xf) << 3);
    if (v11 == v10) {
        sub_140b6c530(((struct s_1406c9bb0_0 *)(((char *)((void *)a1)) + 32))); return;
    }
    v12 = v5 & 0x1ffff;
    v13 = v10 + 16;
    v14 = (((uint32_t)v3 & 0x1f) << 17) | v12 | ((*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v12 << 2)) << 5) & 0xffc00000);
    v15 = v11 + 16;
    for (;;) {
        v16 = ((char *)(v6)) + v15;
        sub_1409a02e0(v14, *(uint32_u *)v16);
        v17 = a1->f0x18_16;
        if (__builtin_expect(!!(v17 != 0), 0)) {
            v18 = (void *)a1->f0x10_64;
            v19 = ((uint32_t)v17 << 4) + (uint64_t)v18;
            for (;;) {
                v20 = *(uint8_t *)v2;
                local_58 = (uint64_t)v18;
                v21 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v20 << 3))));
                v22 = (uint32_t)((v1 - v21->f0x0_64) / v21->f0x8_32) & 0x1ffff;
                ((fn_t)*(uint64_u *)v18)((((uint32_t)v20 & 0x1f) << 17) | v22 | ((*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v22 << 2)) << 5) & 0xffc00000), *(uint32_u *)v16, 0, *(uint64_u *)(((char *)(v18)) + 8));
                v18 = ((char *)(v18)) + 16;
                if ((uint64_t)v18 == v19) break;
            }
        }
        if (__builtin_expect(!!(v8 == v7), 0)) {
            v23 = v7;
        } else {
            v23 = v8 + 1;
            for (;;) {
                if (__builtin_expect(!!(v23 >= v7), 0)) {
                    if (v23 == v7) {
                        v23 = v7;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v6)) + (uint64_t)(v23 >> 4) * 144 + (v23 & 0xf)))) break;
                v23 = v23 + 1;
            }
        }
        v15 = (uint64_t)(v23 >> 4) * 144 + ((uint64_t)(v23 & 0xf) << 3) + 16;
        if (v15 == v13) break;
        v8 = v23;
    }
    sub_140b6c530(((struct s_1406c9bb0_0 *)(((char *)((void *)a1)) + 32))); return;
}

void class_146377de0::sub_14099e870()
{
    int16_t v1;
    void *v2, *v4;
    uint64_t v3, v9, v12, v14;
    struct s_14048ab40_0 *v5;
    struct s_14099e870_32 *v6;
    uint32_t v7, v8, v10, v11, v13;
    bool v15;

    v1 = this->f0x2d8_16;
    if (v1 < 1) {
        return;
    }
    v2 = ((char *)((void *)this)) + 784;
    v3 = 0;
    do {
        v4 = ((char *)(v2)) + v3 * 160;
        v5 = ((struct s_14011c6a0_32 *)(*(ptr_u *)v4));
        if (v5 == NULL) goto continue_b6;
        sub_14048aae0(v5);
        v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a02df88));
        v7 = ((uint64_t)v5 - v6->f0x0_64) / v6->f0x8_32;
        v8 = (*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) & 0xfffe0000) | v7;
        v9 = v6->f0x20_64;
        v10 = v8 < 0xfffe0000 ? v8 + 0x20000 : (v7 & 0x1ffff) | 0x20000;
        v11 = atomic_add32((uint64_t)&v6->f0x10_32, 0xffffffff);
        v12 = v10 & 0x1ffff;
        v13 = v10 & 0xfffe0000;
        for (;;) {
            *(uint32_u *)(v6->f0x28_64 + (v12 << 2)) = ((uint32_t)v9 & 0x1ffff) | v13;
            v14 = atomic_cas64((uint64_t)&v6->f0x20_64, v9, ((v9 & 0xffffffff00000000) | v12) + 0x100000000);
            v15 = v9 == v14;
            if (v9 != v14) {
                v9 = v15 ? v9 : v14;
            } else {
                break;
            }
        }
        if (__builtin_expect(!!(v6->f0x18_64 != 0), 0)) {
            sub_140189080(v6, v5);
        }
    continue_b6:
        v3 = v3 + 1;
        *(uint64_u *)v4 = 0;
    } while (v3 != (uint64_t)v1);
    return;
}

void sub_14099e990(struct s_14099e990_0 *a1, uint32_t a2)
{
    uint64_t v1;
    struct s_14099e990_32 *v2;
    struct s_14099e990_33 *v3;
    struct s_14099e990_34 *v4;
    struct s_14099e990_35 *v5;
    int16_t v6;
    uint32_t v7;
    struct s_14099e990_36 *v8;

    if (a2 > 1) {
        return;
    }
    v1 = ((uint64_t)(sub_1450e1520(a1->f0x9c_32)));
    if (v1 == 0) {
        return;
    }
    v2 = ((struct s_14099e990_32 *)(*(ptr_u *)(v1 + (int64_t)*(int32_u *)(g_14670ec90 + ((uint64_t)a2 << 2)) * 40 + 144)));
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_14099e990_33 *)v2->f0x20_64;
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_14099e990_34 *)v3->f0x28_64;
    if (__builtin_expect(!!(v4 == NULL), 1)) {
        return;
    }
    v5 = (struct s_14099e990_35 *)v4->f0x10_64;
    v6 = v5->f0x350_32;
    if (v6 <= -1) {
        return;
    }
    v7 = v5->f0x34c_32;
    if ((v7 >> 29) & 1) {
        return;
    }
    if (v4->f0x118_16 == 0) {
        if ((v7 >> 12) & 1) {
            return;
        }
        sub_1409a28e0(a1, a2); return;
    }
    v8 = ((struct s_14099e990_36 *)(*(ptr_u *)v4->f0x110_64));
    if (__builtin_expect(!!(v8 != NULL && (*(uint32_u *)(v8->f0x10_64 + 28) & 0xfffffffe) == 2), 0)) {
        if (__builtin_expect(!!(((uint8_t)v6 & 0x20) == 0), 1)) {
            return;
        }
        if ((v7 & 0x1000) == 0) {
            sub_1409a28e0(a1, a2); return;
        }
        return;
    }
    if (!((v7 >> 12) & 1)) {
        sub_1409a28e0(a1, a2); return;
    }
    return;
}

void sub_14099ea50(struct s_14099ea50_0 *a1)
{
    if (__builtin_expect(!!((a1->f0x130_8 & 4) != 0), 0)) {
        sub_142b1d770(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156), 0x44f4d594);
        a1->f0x130_8 = a1->f0x130_8 & 0xfb;
    }
    return;
}

void class_14650fe80::vf4()
{
    struct s_1456edd30_0 *v1;
    struct s_142f40a60_0 *v2;

    this->f0x8_8 = this->f0x8_8 | 1;
    v1 = (struct s_1456edd30_0 *)sub_144fce000(this->f0x14_32);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1456edd30(v1);
    }
    v2 = (struct s_142f40a60_0 *)sub_14513b8b0(this->f0x18_32);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_142f40a60(v2); return;
    }
    return;
}

void sub_14099eae0(struct s_14099eae0_0 *a1, uint32_t a2)
{
    uint32_t v1, v4, v5, v13, v15, v16, v19, v20, v25, v26, v27, v28, v34, v35, v36;
    struct s_14099eae0_33 *v2;
    struct s_14099eae0_32 *v3;
    struct s_140c47c80_0 *v6;
    struct s_14099eae0_34 *v7;
    struct s_14099eae0_35 *v8;
    v256_t v9, v10, v11;
    struct s_14099eae0_36 *v12;
    struct s_145ce07f0_0 *v14;
    struct s_14099eae0_37 *v17;
    struct s_14099eae0_38 *v18;
    struct s_14099eae0_39 *v21;
    uint64_t v22, v23, v37;
    void *v24;
    struct s_14099eae0_40 *v29;
    struct s_142cdb2a0_0 *v30;
    struct s_14099eae0_41 *v31;
    uint8_t v32;
    struct s_142971200_0 *v33;
    uint8_t local_b0[8];
    uint8_t local_a8[112];

    v1 = a1->f0x0_32;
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
            v2 = (struct s_14099eae0_33 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    sub_1455700b0(a1);
    sub_141fd32b0(a1);
    sub_14055b610(((struct s_1403b3ee0_32 *)(((char *)((void *)a1)) + 4472)));
    a1->f0x11c8_32 = 0xbf800000;
    a1->f0x11c0_64 = 0x1ffff;
    v6 = (struct s_140c47c80_0 *)a1->f0x11b8_64;
    if (__builtin_expect(!!(v6 != NULL), 0)) {
        sub_140c47c70(v6);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 32);
        a1->f0x11b8_64 = 0;
    }
    v7 = (struct s_14099eae0_34 *)sub_144d9f7c0(v2->f0x9c_32);
    if (v7 != NULL) {
        v8 = (struct s_14099eae0_35 *)v7->f0x1db0_64;
        if (v8 != NULL) {
            sub_1452a2690(((struct s_1451621c0_0 *)(local_a8)));
            v9 = *(v256_u *)local_a8;
            v10 = *(v256_u *)&local_a8[32];
            v11 = *(v256_u *)&local_a8[80];
            *(v256_u *)(((char *)((void *)v8)) + 4720) = *(v256_u *)&local_a8[64];
            *(v256_u *)(((char *)((void *)v8)) + 4656) = v9;
            *(v256_u *)(((char *)((void *)v8)) + 4688) = v10;
            *(v256_u *)(((char *)((void *)v8)) + 4736) = v11;
            v8->f0x12b4_8 = v8->f0x12b4_8 & 0xfd;
        }
    }
    v12 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
    v13 = (uint32_t)(((uint64_t)v2 - v12->f0x0_64) / v12->f0x8_32) & 0x1ffff;
    *(uint32_u *)local_b0 = (*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & 0xfffe0000) | v13;
    *(ptr_u *)local_a8 = local_b0;
    *(ptr_u *)&local_a8[8] = (void *)sub_142cf5d70;
    *(ptr_u *)&local_a8[16] = (void *)sub_1413b41f0;
    *(ptr_u *)&local_a8[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_a8)));
    a1->f0x1280_32 = 0x1ffff;
    v14 = (struct s_145ce07f0_0 *)sub_1451dc190(((struct s_1403222f0_0 *)(a1->f0xfe8_64)));
    if (v14 != NULL) {
        v15 = a1->f0x1228_32;
        if (__builtin_expect(!!(v15 != 0), 0)) {
            sub_145ce07f0(v14, v15);
        }
    }
    a1->f0x1228_32 = 0;
    v16 = a1->f0x12d8_64;
    if ((v16 >> 16) & 1) {
        sub_1404f0b00(53, v2);
        v16 = a1->f0x12d8_64;
    }
    if ((v16 >> 28) & 1) {
        sub_142cf5e20(a1);
    }
    if ((uint8_t)a2 == 0) {
        sub_141893ce0(a1, 0, 0);
    }
    sub_140afcd60(a1);
    if ((uint8_t)sub_144f3ad40(a1) != 0) {
        v17 = (struct s_14099eae0_37 *)sub_144f200a0(a1->f0x68_32);
        if (v17 != NULL) {
            if ((uint8_t)sub_144e52850(v17->f0x9c_32) != 0) {
                sub_140082c90(v2, 15, v17);
            }
        }
        sub_141a45b10(a1);
    }
    if ((uint8_t)sub_144f3add0(a1, 43) != 0) {
        sub_1440edde0(((char *)((void *)a1)) + 4748);
    }
    v18 = (struct s_14099eae0_38 *)sub_144f200a0(a1->f0x68_32);
    if (v18 != NULL) {
        v19 = v18->f0x9c_32;
        if (__builtin_expect(!!(((uint64_t)(sub_1409cfa60(v19))) != (uint64_t)v2), 0)) {
            v20 = v19;
        } else {
            v21 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v23 = v21->f0x8_32;
            v22 = v21->f0x0_64;
            v24 = (void *)v21->f0x28_64;
            v25 = (uint32_t)(((uint64_t)v2 - v22) / v23) & 0x1ffff;
            v26 = (*(uint32_u *)(((char *)(v24)) + ((uint64_t)v25 << 2)) & 0xfffe0000) | v25;
            v27 = (uint32_t)(((uint64_t)v18 - v22) / v23) & 0x1ffff;
            v28 = *(uint32_u *)(((char *)(v24)) + ((uint64_t)v27 << 2)) & 0xfffe0000;
            *(ptr_u *)local_a8 = local_b0;
            *(uint32_u *)local_b0 = v26;
            *(ptr_u *)&local_a8[8] = (void *)sub_142cf5e70;
            *(ptr_u *)&local_a8[16] = (void *)sub_14236c450;
            *(ptr_u *)&local_a8[24] = (void *)sub_140004380;
            *(uint32_u *)&local_b0[4] = v28 | v27;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_a8)));
            v20 = v18->f0x9c_32;
        }
        if ((uint8_t)sub_144e52860(v20) != 0) {
            if ((uint8_t)sub_144efb010(v2->f0x9c_32) != 0) {
                sub_1414029f0(v2, 49, v18);
                v29 = (struct s_14099eae0_40 *)a1->f0x1018_64;
                if (v29 != NULL) {
                    if ((a1->f0x12db_8 & 0x20) == 0) {
                        if (v29->f0x2c_32 != 0) {
                            sub_1414029f0(v2, 32, v18);
                            v30 = (struct s_142cdb2a0_0 *)sub_144f013e0(v2->f0x9c_32);
                            v29 = (struct s_14099eae0_40 *)a1->f0x1018_64;
                            if (v30 != NULL) {
                                sub_142cdb2a0(v30, v18, v29->f0x2c_32);
                                v29 = (struct s_14099eae0_40 *)a1->f0x1018_64;
                            }
                        }
                    }
                    if (v29->f0x38_8 == 1) {
                        sub_1414029f0(v2, 21, v18);
                    }
                }
            }
        }
    }
    if (((a1->f0x1018_64 == 0) | (uint8_t)a2) == 0) {
        sub_145302b30(local_a8, 1);
        sub_1413fc020(a1, 0, 0, (__clobbered_r9 & 0xffffffffffffff00) | 1, 13);
        sub_140133500(*(uint8_t *)local_a8, *(uint8_t *)&local_a8[1]);
    }
    if (((a1->f0x1020_64 == 0) | (uint8_t)a2) == 0) {
        sub_145302b30(local_a8, 1);
        v31 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        sub_141225520(((void *)(a1->f0x1020_64)), ((struct s_140001440_32 *)((a1->f0x0_32 & 0x1ffff) * v31->f0x8_32 + v31->f0x0_64)));
        a1->f0x1020_64 = 0;
        sub_140133500(*(uint8_t *)local_a8, *(uint8_t *)&local_a8[1]);
    }
    v32 = (uint8_t)a2 ^ 1;
    if ((uint8_t)sub_1400b1e80(((void *)(*(uint64_u *)(a1->f0xfb8_64 + 56)))) != 0) {
        sub_141239280(a1, 0, 0);
    }
    sub_141221240(a1);
    sub_141224d60(a1, 0, v32);
    sub_141705fc0(a1, 0);
    sub_1413fb020(a1, 0xffffffff);
    a1->f0x132c_32 = 0xffffffff;
    v33 = (struct s_142971200_0 *)sub_144fa1860(v2->f0x9c_32);
    if (v33 != NULL) {
        sub_142971200(v33, 2);
    }
    a1->f0x1330_32 = 0xffffffff;
    v34 = a1->f0x12ec_32;
    if (v34 != -1) {
        *(uint32_u *)local_b0 = v34;
        *(ptr_u *)local_a8 = local_b0;
        *(ptr_u *)&local_a8[8] = (void *)sub_142cf5f00;
        *(ptr_u *)&local_a8[16] = (void *)sub_1413b41f0;
        *(ptr_u *)&local_a8[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_a8)));
    }
    v35 = a1->f0x1320_32;
    if (v35 != 0) {
        v36 = v35 & 0x3fffff;
        if (v36 <= 63) {
            v37 = (uint64_t)v36 * 24;
            if (*(uint32_u *)(g_149dc55e8 + v37) == v35) {
                ((void * (*)(FD_ANYARGS))sub_140004b40)(&g_149dc5490, 224);
                *(uint32_u *)(g_149dc55ec + v37) = *(uint32_u *)&g_14abbef40 + 3000;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149dc5490)));
            }
        }
        a1->f0x1320_32 = 0;
    }
    sub_141a45e00(a1, 3.0f);
    a1->f0x1324_32 = 0;
    return;
}

void sub_14099f090(struct s_14099f090_0 *a1, void *a2, struct s_14099f090_2 *a3, struct s_14099f090_3 *a4)
{
    struct s_14099f090_32 *v1;
    uint8_t v2, v4;
    void *v3;
    struct s_14099f090_33 *v5;
    struct s_14099f090_34 *v6;
    struct s_14099f090_36 *v7;
    struct s_14099f090_37 *v8;
    uint32_t v9, v10, v12;
    int32_t v11;
    uint8_t local_70[10];
    uint8_t local_60[32];

    if (a4 == NULL) {
        return;
    }
    v1 = (struct s_14099f090_32 *)sub_14523f870(a4->f0x9c_32);
    if ((a4->f0xb4_32 & 0x3e) == 10) {
        v2 = 1;
    } else {
        v2 = (a4->f0xb0_8 & 0xc) != 0;
    }
    v3 = ((char *)(a2)) + 5136;
    v4 = v2 ^ 1;
    if (v1 != NULL) {
        v5 = (struct s_14099f090_33 *)sub_1404dd470(a1->f0x9c_32);
        if (v5 != NULL) {
            v6 = (struct s_14099f090_34 *)v1->f0x28_64;
            if (v6 != NULL && v6->f0x28_64 != 0 && a3->f0x0_64 != 0 && a3->f0x8_64 != 0) {
                v7 = ((struct s_1400b1780_35 *)(*(ptr_u *)(v5->f0x198_64 + 16)));
                v8 = (struct s_14099f090_37 *)sub_140dfa990(v7->f0x60_32, ((void *)(v7->f0x68_64)), a3);
                if (v8 != NULL) {
                    if ((v1->f0x11cb_8 & 2) == 0) {
                        v9 = 0;
                    } else {
                        v10 = v1->f0x338_32;
                        v9 = *(uint32_u *)((v10 < v1->f0x330_16 ? (uint64_t)v10 * 20 + v1->f0x328_64 : 0) + 12);
                    }
                    v8->f0x6c_32 = v9;
                    if ((*(uint8_t *)(sub_144e59150(a1->f0x9c_32) + 43) & 2) != 0) {
                        if ((v1->f0x11cb_8 & 2) == 0) {
                            v11 = 0;
                        } else {
                            v12 = v1->f0x338_32;
                            v11 = *(uint32_u *)((v12 < v1->f0x330_16 ? (uint64_t)v12 * 20 + v1->f0x328_64 : 0) + 12);
                        }
                        if (v11 < (int32_t)sub_140bff3d0(v8)) {
                            sub_142524d70(((struct s_142524d70_0 *)(v3)), a3);
                        }
                    }
                }
            }
        }
    }
    *(ptr_u *)local_60 = local_70;
    *(ptr_u *)&local_60[8] = (void *)sub_142524f80;
    *(ptr_u *)local_70 = a4;
    *(uint8_t *)&local_70[8] = v2;
    *(uint8_t *)&local_70[9] = v4;
    *(ptr_u *)&local_60[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
    sub_1402e5b80(17, ((struct s_140007b80_0 *)(local_60)));
    sub_1414f5930(v3);
    return;
}

void class_146528d70::vf4()
{
    struct s_14333fe00_0 *v1;
    struct s_14099f260_32 *v2;
    uint32_t v3;
    struct s_14099f260_33 *v4;
    struct s_14582b4a0_0 *v5;
    struct s_14099f260_34 *v6;
    struct s_14099f260_35 *v7;
    struct s_14099f260_36 *v8, *v10, *v12;
    void *v9;
    struct s_14099f260_37 *v11;
    uint8_t local_38[24];

    v1 = (struct s_14333fe00_0 *)this->f0x20_64;
    if (v1 != NULL) {
        sub_14333fe00(v1, 0);
        sub_1415afca0(((struct s_140073c90_0 *)(this)), 0, 0);
    }
    sub_141426a20(this->f0x8_64);
    sub_142076d00(((struct s_140073c90_0 *)(this)), 0, __noarg);
    sub_143af9bc0(((struct s_140073c90_0 *)(this)));
    sub_140d0c060(((struct s_140073c90_0 *)(this)));
    sub_140d0c0c0(((struct s_140073c90_0 *)(this)), 0);
    if (this->f0x180_32 != 0) {
        sub_1411a3ea0(((char *)((void *)this)) + 384, 0);
    }
    if ((this->f0x2b_8 & 0x40) != 0) {
        this->f0x8_8 = this->f0x8_8 | 1;
        return;
    }
    v2 = (struct s_14099f260_32 *)sub_145310cd0(this->f0x8_64);
    v3 = v2->f0x9c_32;
    v4 = (struct s_14099f260_33 *)sub_1450449c0(v3);
    if (v4 != NULL && (v4->f0x10_8 & 1) == 0) {
        v5 = (struct s_14582b4a0_0 *)sub_144f39fd0(v3);
        if (__builtin_expect(!!(v5 != NULL), 0)) {
            sub_14582b4a0(v5, this);
        }
        v6 = (struct s_14099f260_34 *)v2->f0x38_64;
        if (v6 != NULL) {
            v6->f0xf8_64 = sub_145275f20(((struct s_140038650_32 *)(v6->f0x8_64))) & 0xfffffffffffbffff;
            sub_1450f0720(((struct s_1450f0720_0 *)(local_38)), v6);
            v7 = ((struct s_140651870_34 *)(*(ptr_u *)&local_38[8]));
            v8 = ((struct s_14099f260_36 *)(*(ptr_u *)&local_38[16]));
            if (v8 == NULL) {
                v9 = NULL;
            } else {
                v10 = v8;
                for (;;) {
                    v11 = (struct s_14099f260_37 *)v10->f0x98_64;
                    if (v11 != NULL) break;
                    v10 = (struct s_14099f260_36 *)v10->f0x88_64;
                    if (v10 == NULL) {
                        v9 = NULL;
                        goto L_b20;
                    }
                }
                v9 = (void *)v11->f0x80_64;
            }
        L_b20:
            while (v7 != v9) {
                v7->f0xf8_64 = sub_145275f20(((struct s_140038650_32 *)(v7->f0x8_64))) & 0xfffffffffffbffff;
                if (v8 == NULL) {
                    v7 = NULL;
                    v8 = NULL;
                } else {
                    v12 = (struct s_14099f260_36 *)v8->f0xa0_64;
                    if (v12 == NULL) {
                        v7 = NULL;
                    } else {
                        v7 = (struct s_14099f260_35 *)v12->f0x80_64;
                        v8 = v12;
                    }
                }
            }
            sub_140735f40(((struct s_1400554e0_0 *)(local_38)));
        }
    }
    if ((this->f0x2c_8 & 8) != 0) {
        sub_144ec8b40();
        sub_14225d2c0(sub_1401268f0(), 4);
        sub_145353900(((struct s_140073c90_0 *)(this)), 35);
    }
    sub_143af9d40(this->f0xfc_32);
    this->f0x8_8 = this->f0x8_8 | 1;
    return;
}

void sub_14099f420(void *a1, struct s_14099f420_1 *a2)
{
    uint16_t v1;
    uint32_t v2, v5, v6;
    float v3;
    struct s_1409519a0_0 *v4;
    int8_t v7;
    uint64_t v8;
    uint8_t local_8c[12];
    uint8_t local_80[40];

    v1 = a2->f0x56_16;
    if (((uint32_t)v1 & 0x101) == 0) {
        *(uint32_u *)&local_80[4] = 0;
        v2 = a2->f0x48_32;
        *(uint32_u *)local_80 = v2;
        if (v2 == 2 || v2 == 1) {
            *(uint32_u *)&local_80[4] = a2->f0x4c_32;
        } else if (v2 == 0) {
            *(uint64_u *)&local_80[4] = a2->f0x4c_64;
        }
        *(uint32_u *)&local_80[12] = a2->f0x58_32;
        *(uint64_u *)&local_80[16] = a2->f0xa8_64;
        *(uint32_u *)&local_80[28] = a2->f0xbc_32;
        *(uint32_u *)&local_80[24] = a2->f0xa0_32;
        *(uint16_u *)&local_80[32] = v1;
        VCALL(a1, 15)(a1, local_80);
    }
    v3 = a2->f0x5c_f32;
    v4 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a2)) + 140)));
    if (v4 != NULL) {
        if (v3 != 0.0f) {
            sub_1409519a0(v4, 1, 0x7585d45d);
        }
    }
    sub_144e72fd0(((struct s_14242bfd0_0 *)(local_80)));
    if (a2->f0x60_64 != *(uint64_u *)local_80 || a2->f0x68_64 != *(uint64_u *)&local_80[8] || a2->f0x78_64 != *(uint64_u *)&local_80[24] || a2->f0x80_32 != *(uint32_u *)&local_80[32]) {
        sub_1428d50c0(((struct s_1428d50c0_0 *)(((char *)((void *)a2)) + 96)), ((char *)((void *)a2)) + 136, a2->f0xa8_64, ((char *)((void *)a2)) + 84);
    }
    v5 = a2->f0x48_32;
    *(uint32_u *)local_8c = v5;
    if (v5 == 2 || v5 == 1) {
        *(uint32_u *)&local_8c[4] = a2->f0x4c_32;
    } else if (v5 == 0) {
        *(uint64_u *)&local_8c[4] = a2->f0x4c_64;
    }
    v7 = a2->f0x54_8;
    v6 = a2->f0x58_32;
    v8 = a2->f0xa8_64;
    a2->f0x48_64 = 2;
    a2->f0x58_64 = 10;
    a2->f0xb4_16 = 0;
    a2->f0xa8_64 = 0;
    a2->f0x9c_32 = 0;
    a2->f0x94_64 = 0;
    a2->f0x56_16 = 2;
    a2->f0x54_8 = 255;
    a2->f0x4_32 = 0;
    sub_144e72fd0(((struct s_14242bfd0_0 *)(local_80)));
    *(v256_u *)&a2->f0x60_64 = *(v256_u *)local_80;
    a2->f0x80_64 = *(uint64_u *)&local_80[32];
    a2->f0x88_32 = 0;
    a2->f0xbc_32 = 0;
    a2->f0xa0_32 = 0;
    VCALL(a1, 16)(a1, local_8c, v6, (uint32_t)v7, v8);
    return;
}

void class_14650f750::vf4()
{
    uint64_t v1, v2, v6;
    void *v3, *v4;
    uint8_t v5;
    struct s_141307e40_0 *v7, *v8;

    v1 = this->f0x8_64;
    v2 = v1 | 1;
    this->f0x8_64 = v2;
    if (__builtin_expect(!!(this->f0x11_8 != 1), 1)) {
        v3 = (void *)(v2 & 0xfffffffffffffff0);
        if (__builtin_expect(!!(v3 == NULL || *(uint8_t *)(((char *)(v3)) + 48) != 4), 1)) {
            return;
        }
        this->sub_1409a13d0(((struct class_1462e6510 *)(v3))); return;
    }
    v4 = (void *)(v1 & 0xfffffffffffffff0);
    v5 = *(uint8_t *)(((char *)(v4)) + 48);
    if (__builtin_expect(!!(v5 != 4), 0)) {
        if (v5 == 3) {
            v6 = ((uint64_t)(sub_1453df200(3)));
            v7 = ((struct class_1461ddc20 *)(*(ptr_u *)&g_1499f9c10));
            if (__builtin_expect(!!(((v7 == NULL) | (v6 == 0)) == 0), 1)) {
                sub_141307e40(v7, ((struct s_1400016d0_33 *)(v4)));
                v2 = this->f0x8_64;
            }
        }
    } else if (sub_1453df200(4) != 0) {
        v8 = ((struct class_1461ddc20 *)(*(ptr_u *)&g_1499fc918));
        if (v8 != NULL) {
            sub_141307e40(v8, ((struct s_1400016d0_33 *)(v4)));
            v2 = this->f0x8_64;
        }
    }
    this->f0x11_8 = 0;
    v3 = (void *)(v2 & 0xfffffffffffffff0);
    if (v3 == NULL || *(uint8_t *)(((char *)(v3)) + 48) != 4) {
        return;
    }
    this->sub_1409a13d0(((struct class_1462e6510 *)(v3))); return;
}

void class_1465288f0::vf4()
{
    uint64_t v1;

    v1 = this->f0x8_64 & 0xfffffffffffffff0;
    sub_14098c480(((void *)(v1)));
    if (__builtin_expect(!!(this->f0x370_32 != 0), 0)) {
        sub_140c3c670(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 880)));
        sub_1451e8820(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 880)));
    }
    sub_140991640(((struct s_14098c490_0 *)(((char *)((void *)this)) + 48)), ((void *)(v1)));
    this->f0x8_8 = this->f0x8_8 | 1;
    return;
}

void sub_14099f740(struct s_14099f740_0 *a1)
{
    uint32_t v1, v2, v3, v6, v9, v11, v18;
    int32_t v4;
    uint64_t v5, v12, v14, v19, v21;
    uint8_t v7;
    struct s_14099f740_32 *v8;
    void *v10, *v13, *v17, *v20;
    struct s_14099f740_33 *v15, *v16;
    struct s_14099f740_34 *v22;

    if (*(uint64_u *)&g_147c30998 == (uint64_t)a1) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aa269b0)));
    v1 = *(uint32_u *)&g_14aa269a0;
    v2 = a1->f0x8_32 * 9;
    v3 = ((v2 >> 11) ^ v2) * 0x8001;
    if (v1 == 0) {
        v4 = (uint32_t)sub_1400f6200(10);
        *(uint32_u *)&g_14aa269a0 = v4;
        *(uint64_u *)&g_14aa26998 = sub_144f97130(v4 > -1 ? (uint64_t)(uint32_t)v4 << 3 : 0xffffffffffffffff);
        if (v4 != 0) {
            v5 = 0;
            do {
                *(uint64_u *)(*(uint64_u *)&g_14aa26998 + (v5 << 3)) = 0;
                v5 = v5 + 1;
            } while ((uint32_t)v4 != v5);
        }
        *(uint8_t *)&g_14aa269af = 1;
        v6 = v4;
        v7 = 0;
    } else {
        v8 = ((struct s_14099f740_32 *)(*(ptr_u *)(*(uint64_u *)&g_14aa26998 + ((uint64_t)(v3 % v1) << 3))));
        for (;;) {
            if (v8 == NULL) {
                v6 = v1;
                v7 = *(uint8_t *)&g_14aa269af == 0;
                break;
            }
            if (v3 == v8->f0x0_32) goto L_b26;
            v8 = (struct s_14099f740_32 *)v8->f0x10_64;
        }
    }
    v9 = *(uint32_u *)&g_14aa269a8 + 1;
    *(uint32_u *)&g_14aa269a8 = v9;
    if (v9 != v6 || v7 != 0) {
        v10 = *(ptr_u *)&g_14aa26998;
    } else {
        v11 = (uint32_t)sub_1400f6200(v6);
        v12 = (uint64_t)v11 << 3;
        v10 = (void *)sub_144f97130((int32_t)v11 > -1 ? v12 : 0xffffffffffffffff);
        memset(v10, 0, v12);
        v13 = *(ptr_u *)&g_14aa26998;
        if (v6 != 0) {
            v14 = 0;
            do {
                v15 = ((struct s_14099f740_33 *)(*(ptr_u *)(((char *)(v13)) + (v14 << 3))));
                while (v15 != NULL) {
                    v16 = (struct s_14099f740_33 *)v15->f0x10_64;
                    v17 = ((char *)(v10)) + ((uint64_t)(v15->f0x0_32 % v11) << 3);
                    v15->f0x10_64 = *(uint64_u *)v17;
                    *(ptr_u *)v17 = v15;
                    v15 = v16;
                }
                v14 = v14 + 1;
            } while (v14 != v6);
        }
        *(uint32_u *)&g_14aa269a0 = v11;
        if (v13 == NULL) {
            v18 = v11;
        } else {
            sub_144d9c130(((uint64_t)(v13)));
            v18 = *(uint32_u *)&g_14aa269a0;
        }
        *(ptr_u *)&g_14aa26998 = v10;
        v6 = v18;
    }
    v19 = (uint64_t)(v3 % v6) << 3;
    v20 = ((char *)(v10)) + v19;
    v21 = *(uint64_u *)v20;
    v22 = (struct s_14099f740_34 *)sub_144f97130(24);
    if (v22 != NULL) {
        v22->f0x0_32 = v3;
        v22->f0x4_64 = 0xffffffff00000000;
        v22->f0xc_32 = 0;
        v22->f0x10_64 = v21;
    }
    *(ptr_u *)v20 = v22;
    v8 = ((struct s_14099f740_32 *)(*(ptr_u *)(*(uint64_u *)&g_14aa26998 + v19)));
L_b26:
    v8->f0xc_32 = v8->f0xc_32 + 1;
    a1->f0xc_32 = a1->f0xc_32 + 1;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aa269b0))); return;
}

void class_14651f990::vf4()
{
    struct class_14651f990 *self = this;
    uint64_t v1, v16;
    struct s_14255c8d0_0 *v2, *v5;
    void *v3;
    struct s_14099f940_32 *v4;
    bool v6;
    struct s_14099f940_34 *v7;
    struct s_14099f940_35 *v8;
    struct s_14099f940_36 *v9, *v10;
    struct s_14099f940_37 *v11, *v12;
    struct s_14099f940_38 *v13;
    struct s_14099f940_33 *v14;
    uint16_t v15;

    v1 = self->f0x8_64;
    self->f0x8_64 = v1 | 1;
    v2 = (struct s_14255c8d0_0 *)self->f0x1860_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = ((char *)((void *)self)) + 6208;
        v4 = (struct s_14099f940_32 *)sub_140890620(*(uint32_u *)((v1 & 0xfffffffffffffff0) + 156));
        if (__builtin_expect(!!(v4 == NULL), 0)) {
            sub_14255c8d0(v2, ((struct s_14105c640_32 *)(v3)));
        } else {
            v5 = (struct s_14255c8d0_0 *)atomic_cas64((uint64_t)&self->f0x1860_64, (uint64_t)&v4->f0x10_64, 0);
            v6 = (void *)&v4->f0x10_64 == v5;
            if ((uint64_t)&v4->f0x10_64 == (v6 ? (uint64_t)&v4->f0x10_64 : (uint64_t)v5)) {
                v7 = (struct s_14099f940_34 *)v4->f0x28_64;
                for (; v7 != NULL; v7 = ((struct s_14099f940_34 *)(v7->f0x0_64))) {
                    v8 = (struct s_14099f940_35 *)v7->f0x8_64;
                    if (v8 == v3 && (uint64_t)v8 != v7->f0x18_64) {
                        v7->f0x8_64 = v8->f0x10_64;
                        v7->f0x28_8 = v7->f0x28_8 & 0xfe;
                    }
                }
                v9 = (struct s_14099f940_36 *)v4->f0x10_64;
                if (v9 == v3) {
                    v4->f0x10_64 = v9->f0x10_64;
                    self->f0x1850_64 = 0;
                    v10 = (struct s_14099f940_36 *)v4->f0x10_64;
                    if (v10 == NULL) {
                        v4->f0x18_64 = 0;
                    } else {
                        v10->f0x18_64 = 0;
                    }
                } else {
                    v11 = (struct s_14099f940_37 *)v4->f0x18_64;
                    if (v11 == v3) {
                        v4->f0x18_64 = v11->f0x18_64;
                        self->f0x1858_64 = 0;
                        v12 = (struct s_14099f940_37 *)v4->f0x18_64;
                        if (v12 != NULL) {
                            v12->f0x10_64 = 0;
                        }
                    } else {
                        v13 = (struct s_14099f940_38 *)self->f0x1850_64;
                        *(ptr_u *)(self->f0x1858_64 + 16) = v13;
                        v13->f0x18_64 = self->f0x1858_64;
                        *(uint128_t *)&self->f0x1850_64 = 0;
                    }
                }
                v4->f0x20_64 = v4->f0x20_64 - 1;
            }
        }
    }
    sub_140b73b00(((struct s_1404c2bb0_0 *)(((char *)((void *)self)) + 6016)), ((struct s_1400016d0_33 *)(self->f0x8_64 & 0xfffffffffffffff0)));
    sub_1409976f0(((struct s_1400016d0_33 *)(self->f0x8_64 & 0xfffffffffffffff0)));
    if (self->f0x1090_64 != 0) {
        v14 = (struct s_14099f940_33 *)sub_1453b9a20(((struct class_1466dff70 *)(((char *)((void *)self)) + 4216)));
        if (v14 != NULL) {
            v15 = self->f0x1088_16;
            if (v15 != 0) {
                v16 = 0;
                do {
                    sub_1453b5fd0(v14->f0x1790_32, ((void *)(v14->f0x1798_64)), *(uint32_u *)(self->f0x1080_64 + (v16 << 2)), self->f0x1090_64);
                    v16 = v16 + 1;
                } while (v15 != v16);
            }
        }
    }
    self->f0x1088_16 = 0;
    self->f0x1098_64 = 0;
    return;
}

void sub_14099fb10(struct s_14099fb10_0 *a1, struct s_14099fb10_1 *a2, uint64_t a3, uint32_t a4, uint64_t a5, uint32_t a6)
{
    int32_t v1, v13, v14, v16, v18, v20, v22, v23, v26, v28, v29, v30, v33;
    void *v2, *v9, *v19, *v24, *v27, *v32;
    float v3;
    int32_t v4;
    uint8_t v5;
    struct s_14099fb10_33 *v6;
    uint64_t v7, v8, v31;
    v256_t v10, v15;
    struct s_14099fb10_36 *v11;
    struct s_14099fb10_37 *v12;
    struct s_14099fb10_35 *v17;
    uint128_t v21, v25;
    uint8_t local_7c[48];

    v1 = a6;
    v2 = (void *)a5;
    *(uint32_u *)local_7c = a4;
    if ((uint32_t)a3 == 0) {
        return;
    }
    v3 = a2->f0x8_f32;
    if (__builtin_expect(!!(!(1e-6f > v3)), 1)) {
        if ((*(uint8_t *)v2 & 0x10) == 0) {
            v4 = a1->f0x4d0_32;
            if (v4 == 0) {
                return;
            }
            v5 = a2->f0x1c_8;
            v6 = ((struct s_14099fb10_33 *)(((char *)((void *)a1)) + 1016));
            v7 = ((int64_t)v4 << 3) + ((int64_t)v4 << 6);
            v8 = 0;
            do {
                v9 = ((char *)((void *)a1)) + v8;
                if (*(uint64_u *)(((char *)(v9)) + 1064) != 0 && *(uint8_t *)(((char *)(v9)) + 1044) == v5) {
                    return;
                }
                v8 = v8 + 72;
            } while (v7 != v8);
            for (;;) {
                if (v6->f0x30_64 == 0) break;
                if (v7 == 72) {
                    return;
                }
                v6 = ((struct s_14099fb10_33 *)(((char *)((void *)v6)) + 72));
                v7 = v7 - 72;
            }
            *(uint64_u *)&local_7c[36] = a2->f0x20_64;
            *(v256_u *)&local_7c[4] = *(v256_u *)a2;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v10 = *(v256_u *)&local_7c[16];
                v11 = (struct s_14099fb10_36 *)v6->f0x30_64;
                a3 = (uint32_t)a3;
                *(v256_u *)v6 = *(v256_u *)&local_7c[4];
                *(v256_u *)(((char *)((void *)v6)) + 12) = v10;
                v6->f0x30_64 = 0;
                if (__builtin_expect(!!(v11 != NULL), 0)) {
                    v12 = (struct s_14099fb10_37 *)v11->f0x18_64;
                    v13 = atomic_add32((uint64_t)&v11->f0x10_32, 0xffffffff);
                    if (v13 == 1) {
                        VCALL(v11, 0)(v11, 1, a3);
                    }
                    if (v12 != NULL) {
                        v14 = atomic_add32((uint64_t)&v12->f0x10_32, 0xffffffff);
                        if (v14 == 1) {
                            VCALL(v12, 0)(v12, 1, a3);
                        }
                    }
                }
            } else {
                v15 = *(v256_u *)&local_7c[4];
                *(uint128_u *)(((char *)((void *)v6)) + 12) = *(uint128_u *)&local_7c[16];
                v6->f0x1c_32 = *(uint32_u *)&local_7c[32];
                v6->f0x20_64 = *(uint64_u *)&local_7c[36];
                v16 = *(uint32_u *)&local_7c[44];
                *(v256_u *)v6 = v15;
                v6->f0x28_32 = v16;
                v6->f0x30_64 = 0;
            }
            v6->f0x38_32 = a3;
            v6->f0x3c_64 = 0;
            v6->f0x8_f32 = v3;
            v6->f0x28_32 = v1;
            v6->f0x3c_32 = *(uint32_u *)v2;
            return;
        }
    }
    v17 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
    v18 = v17->f0x20_32;
    if (v18 == 0) {
        return;
    }
    v19 = (void *)v17->f0x28_64;
    v20 = v18 - 1;
    v21 = (uint8_t)a3 & 0x7f;
    v22 = (uint32_t)a3 >> 7;
    for (;;) {
        v23 = v22 & v20;
        v24 = ((char *)(v19)) + (uint64_t)v23 * 272;
        v25 = *(uint128_t *)v24;
        v26 = movemask8x16(v_eq8x16(v25, v_shuffle8x16(v21, v21, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v26 != 0) {
            v27 = ((char *)(v24)) + 16;
            v28 = (uint16_t)v26;
            do {
                v29 = ctz32(v28);
                if (*(uint32_u *)(((char *)(v27)) + (v29 << 4)) != (uint32_t)a3) goto continue_14099fc9b;
                v30 = (v23 << 4) | v29;
                v31 = v30 != -1 ? ((v29 & 0xf) << 4) + ((uint64_t)v19 + (uint64_t)(v30 >> 4) * 272) + 16 : 0;
                if (v30 == -1) {
                    return;
                }
                v32 = (void *)(v31 + 4);
                if (a4 == 0) {
                    sub_140434c00(((struct s_140018d40_32 *)(v32)), local_7c, 1);
                }
                sub_14398f570(a1, a2, ((struct s_140202200_1 *)(sub_1403854c0(((struct s_140018d40_32 *)(v32)), local_7c)))); return;
            continue_14099fc9b:
                v33 = (v28 - 1) & v28;
                v28 = v33;
            } while (v28 != 0);
        }
        if (movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0)) != 0) break;
        v22 = v23 + 1;
    }
    return;
}

void sub_14099fde0(struct s_14099fde0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    struct s_14099fde0_32 *v1;
    uint32_t v2, v9;
    void *v3, *v10;
    uint64_t v4, v5, v8, v11, v12, v17;
    struct s_14099fde0_33 *v6;
    uint8_t v7;
    struct s_14099fde0_34 *v13;
    struct s_14099fde0_35 *v14;
    struct s_145506730_0 *v15;
    struct s_14099fde0_36 *v16;
    uint8_t local_150[16];
    uint8_t local_140[256];

    if ((~a2 & 0x3fffff) == 0) {
        return;
    }
    v1 = ((struct s_1400262f0_0 *)(*(ptr_u *)&g_14ab7ee48));
    *(ptr_u *)&local_150[8] = local_140;
    *(uint64_u *)local_150 = 32;
    sub_1409f3ac0(v1->f0x0_32, ((void *)(v1->f0x8_64)), a2, a3, ((uint64_t)(local_150)));
    if ((uint8_t)a4 != 0) {
        v2 = *(uint32_u *)&local_150[4];
        if (v2 != 0) {
            v3 = *(ptr_u *)&local_150[8];
            v4 = (uint64_t)v2 << 3;
            v5 = 0;
            do {
                sub_140f96b70(((void *)(*(uint64_u *)(((char *)(v3)) + v5))));
                v5 = v5 + 8;
            } while (v4 != v5);
        }
    }
    v6 = (struct s_14099fde0_33 *)sub_144f37d70(a1->f0x0_32, ((void *)(a1->f0x8_64)), a2, a3);
    if (v6 != NULL) {
        v7 = v6->f0x13c_8;
        v8 = ((uint64_t)v6 & 0xffffffffffffff00) | v7;
        if ((v7 & 0xfe) == 6) {
            v9 = *(uint32_u *)&local_150[4];
            if (v9 != 0) {
                v10 = *(ptr_u *)&local_150[8];
                v11 = (uint64_t)v9 << 3;
                v12 = 0;
                do {
                    v13 = ((struct s_14003d350_38 *)(*(ptr_u *)(((char *)(v10)) + v12)));
                    if (v13 != NULL && v13->f0x30_8 == 4) {
                        ((void (*)(FD_ANYARGS))sub_140f17b20)(v13,   &v8);
                    }
                    v12 = v12 + 8;
                } while (v11 != v12);
                v8 = (v8 & 0xffffffffffffff00) | v6->f0x13c_8;
            }
        }
        if ((uint8_t)v8 != 6) {
            if ((uint8_t)v8 != 1) goto L_b20;
        }
        if ((v6->f0x144_8 & 0x20) == 0) {
            v14 = (struct s_14099fde0_35 *)sub_14066d700(v6->f0x94_32);
            if (v14 != NULL) {
                v15 = (struct s_145506730_0 *)sub_1409eaef0(v14->f0x9c_32);
                if (v15 != NULL) {
                    sub_145506730(v15);
                }
            }
        }
    L_b20:
        if (*(uint8_t *)&g_1469c54f6 == 1 && v6->f0x13c_8 == 2) {
            v16 = (struct s_14099fde0_36 *)VCALL(&v6->f0xa8_64, 7)(((char *)((void *)v6)) + 168);
            if (v16 != NULL) {
                if (VCALL(&v6->f0xa8_64, 5)(((char *)((void *)v6)) + 168)   != 0) {
                    if ((uint8_t)sub_1422234c0(((struct s_1422234c0_0 *)(v16->f0x20_64)), ((char *)((void *)v6)) + 168) != 0) {
                        VCALL(v16, 18)(v16, ((char *)((void *)v6)) + 168);
                    }
                }
            }
        }
        v6->f0x144_8 = v6->f0x144_8 | 0x10;
        sub_1410a20c0(v6, 9);
        v6->f0x144_8 = v6->f0x144_8 | 0x20;
    }
    *(uint32_u *)&local_150[4] = 0;
    v17 = *(uint64_u *)&local_150[8];
    if (__builtin_expect(!!((uint64_t)local_140 != v17 && v17 != 0), 0)) {
        sub_144d9c130(v17);
    }
    return;
}

struct class_1461d87f0 *class_1461d87f0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

void class_1461d87f0::dtor()
{
    uint64_t v1;

    this->vt = ((struct class_1461d87f0_vtbl *)((void *)&g_1461d87f0));
    this->f0x24_32 = 0;
    v1 = this->f0x28_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    return;
}

void class_146528da0::vf4()
{
    void *v1, *v5, *v6;
    struct s_1409a0030_32 *v2;
    struct s_1409a0030_33 *v3;
    struct s_1409a0030_35 *v4;
    struct s_1409a0030_36 *v7;
    int32_t v8;
    uint8_t local_58[72];

    v1 = (void *)(this->f0x8_64 & 0xfffffffffffffff0);
    if (__builtin_expect(!!(v1 == NULL || *(uint64_u *)&g_14a02dfc0 != (uint64_t)v1), 1)) {
        v2 = (struct s_1409a0030_32 *)sub_1450449c0(*(uint32_u *)(((char *)(v1)) + 156));
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            if ((v2->f0x10_8 & 1) == 0) {
                sub_143b00e00(this, 1);
            }
        }
    }
    sub_1409a01a0(v1);
    v3 = (struct s_1409a0030_33 *)this->f0x18_64;
    if (v3 != NULL) {
        v4 = (struct s_1409a0030_35 *)sub_140a0cfb0(*(uint32_u *)(v3->f0x10_64 + 196));
        if (__builtin_expect(!!(v4 != NULL), 0)) {
            if (v4->f0x0_32 != 0 || v4->f0x4_32 != 0) {
                sub_140a0d110(((struct s_1400016d0_33 *)(v1)), 1, 1);
            }
        }
    }
    v5 = (void *)sub_144e3bfa0(v1);
    v6 = (void *)sub_144e8f430(v5, *(uint32_u *)&g_149254a04);
    if (__builtin_expect(!!(v6 != NULL), 0)) {
        sub_1410134c0(sub_144e3bfa0(v1), v6);
    }
    sub_145224aa0(((struct s_1400ff690_0 *)(local_58)), ((struct s_1400016d0_33 *)(this->f0x8_64 & 0xfffffffffffffff0)));
    sub_141426a70(((struct s_1405054d0_0 *)(*(uint64_u *)&g_14a9b3e18)), 0xec1b14cf, ((struct s_1404e9720_34 *)(local_58)));
    if (this->f0x248_32 != 0) {
        sub_1411a3ea0(((char *)((void *)this)) + 584, 0);
        this->f0x248_32 = 0;
    }
    sub_144d9c190(((struct s_140003c80_0 *)(((char *)((void *)this)) + 664)));
    if (__builtin_expect(!!(this->f0x30c_8 == 1), 0)) {
        v7 = (struct s_1409a0030_36 *)sub_1452f7180(this->f0x16c_32);
        if (v7 != NULL) {
            if ((*(uint8_t *)(v7->f0x10_64 + 846) & 8) != 0) {
                v8 = *(uint32_u *)&g_149254968 - 1;
                *(uint32_u *)&g_149254968 = ~(v8 >> 31) & v8;
            }
        }
    }
    this->f0x8_8 = this->f0x8_8 | 1;
    return;
}

uint64_t sub_1409a01a0(void *a1)
{
    uint32_t v1;
    uint64_t v2, v3, v4;
    v256_t v5, v6;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149254908)));
    if (__builtin_expect(!!(a1 != NULL), 0)) {
        v1 = (uint32_t)sub_1409a0240(a1);
        if (v1 != -1) {
            sub_1403663e0(((struct s_1403663e0_0 *)(g_149251d00 + (uint64_t)(uint32_t)v1 * 88)));
            v2 = (int64_t)v1 * 88;
            v3 = (int64_t)*(int32_u *)&g_149254900 - 1;
            *(uint32_u *)&g_149254900 = v3;
            v4 = v3 * 88;
            v5 = *(v256_u *)(g_149251d00 + v4);
            v6 = *(v256_u *)(g_149251d20 + v4);
            *(v256_u *)(g_149251d38 + v2) = *(v256_u *)(g_149251d38 + v4);
            *(v256_u *)(g_149251d20 + v2) = v6;
            *(v256_u *)(g_149251d00 + v2) = v5;
        }
    }
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_149254908)))));
}

int32_t sub_1409a0240(void *a1)
{
    int32_t v1;
    struct s_1409a0240_32 *v2;
    void *v3;
    uint64_t v4, v8;
    uint32_t v5, v6, v7;

    v1 = *(uint32_u *)&g_149254900;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
    v3 = (void *)&g_149251d00;
    v4 = (int64_t)v1 * 88;
    do {
        v5 = *(uint32_u *)(((char *)(v3)) + 8);
        if (v5 == 0x1ffff) goto continue_1409a02b0;
        v6 = v5 & 0x1ffff;
        v7 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v6 << 2));
        if ((~v7 & v2->f0x30_32) != 0 || (v7 & 0x7fe0000) != (v5 & 0xfffe0000)) {
            v8 = 0;
        } else {
            v8 = v6 * v2->f0x8_32 + v2->f0x0_64;
        }
        if (v8 == (uint64_t)a1) {
            return (uint32_t)(((uint64_t)v3 + 0xfffffffeb6dae300) >> 3) * 0xba2e8ba3;
        }
    continue_1409a02b0:
        v3 = ((char *)(v3)) + 88;
        v4 = v4 - 88;
    } while (v4 != 0);
    return 0xffffffff;
}

uint64_t sub_1409a02e0(uint32_t a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v7, v8, v11, v13, v14, v15, v20, v26, v28, v29, v31, v37, v38, v40, v41, v44,
        v46, v47, v48, v49, v50;
    void *v2, *v9, *v12, *v19, *v22, *v23, *v25, *v30, *v32, *v34, *v39, *v42, *v45;
    uint128_t v5, v6, v10, v43;
    uint64_t v16, v18, v21, v24, v33;
    bool v17;
    struct s_1409a02e0_32 *v27;
    int8_t v35;
    struct s_1409a02e0_33 *v36;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab565a8)));
    v1 = *(uint32_u *)&g_1499a9ed0;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab565a8)))));
    }
    v2 = *(ptr_u *)&g_1499a9ed8;
    v3 = v1 - 1;
    v4 = a2 >> 7;
    v5 = (uint8_t)a2 & 0x7f;
    v6 = v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v7 = v4;
    for (;;) {
        v8 = v7 & v3;
        v9 = ((char *)(v2)) + (uint64_t)v8 * 656;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v6));
        if (v11 != 0) {
            v12 = ((char *)(v9)) + 16;
            v13 = (uint16_t)v11;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(((char *)(v12)) + (uint64_t)v14 * 40) != a2) goto continue_1409a0368;
                v15 = (v8 << 4) | v14;
                v16 = (uint64_t)v2 + (uint64_t)(v15 >> 4) * 656 + (uint64_t)(v14 & 0xf) * 40;
                v17 = v15 == -1;
                v18 = v17 ? 0 : (v17 ? 0 : v16 + 16) + 8;
                if (v17) {
                    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab565a8)))));
                }
                v19 = (void *)(v16 + 28);
                v20 = *(uint32_u *)v19;
                if (__builtin_expect(!!(v20 == 0), 0)) {
                    v21 = 0;
                } else {
                    v22 = *(ptr_u *)(v16 + 32);
                    v23 = v22;
                    v24 = (uint64_t)v20 << 2;
                    for (;;) {
                        if (*(uint32_u *)v23 == a1) break;
                        if (v24 == 4) {
                            return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab565a8)))));
                        }
                        v23 = ((char *)(v23)) + 4;
                        v24 = v24 - 4;
                    }
                    v21 = v20 - 1;
                    v25 = ((char *)(v22)) + (v21 << 2);
                    if (v25 != v23) {
                        v21 = *(uint32_u *)v19 - 1;
                        *(uint32_u *)v23 = *(uint32_u *)v25;
                    }
                    *(uint32_u *)v19 = v21;
                    v26 = a1 & 0x1ffff;
                    if (v26 != 0x1ffff) {
                        v27 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3))));
                        if (v27 != NULL) {
                            v28 = *(uint32_u *)(v27->f0x28_64 + ((uint64_t)v26 << 2));
                            if (((v28 >> 17) & 0x3ff) == a1 >> 22) {
                                v29 = v27->f0x30_32;
                                if ((v28 & v29) == v29) {
                                    v30 = (void *)v27->f0x0_64;
                                    if (v30 != NULL) {
                                        v31 = *(uint32_u *)(v18 + 20);
                                        if (v31 != 0) {
                                            v32 = *(ptr_u *)(v18 + 24);
                                            v33 = ((uint64_t)v31 << 4) + (uint64_t)v32;
                                            v34 = ((char *)(v30)) + v26 * v27->f0x8_32;
                                            do {
                                                v35 = *(uint8_t *)(((char *)(v34)) + 48);
                                                v36 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v35 << 3))));
                                                v37 = (uint32_t)(((uint64_t)v34 - v36->f0x0_64) / v36->f0x8_32) & 0x1ffff;
                                                ((fn_t)*(uint64_u *)v32)((((uint32_t)v35 & 0x1f) << 17) | v37 | ((*(uint32_u *)(v36->f0x28_64 + ((uint64_t)v37 << 2)) << 5) & 0xffc00000), a2, 0, *(uint64_u *)(((char *)(v32)) + 8));
                                                v32 = ((char *)(v32)) + 16;
                                            } while ((uint64_t)v32 != v33);
                                            v21 = *(uint32_u *)v19;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                if (((uint32_t)v21 | *(uint32_u *)(v18 + 20)) != 0) {
                    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab565a8)))));
                }
                v38 = *(uint32_u *)&g_1499a9ed0;
                if (v38 == 0) {
                    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab565a8)))));
                }
                v39 = *(ptr_u *)&g_1499a9ed8;
                v40 = v38 - 1;
                for (;;) {
                    v41 = v4 & v40;
                    v42 = ((char *)(v39)) + (uint64_t)v41 * 656;
                    v43 = *(uint128_t *)v42;
                    v44 = movemask8x16(v_eq8x16(v43, v6));
                    if (v44 != 0) {
                        v45 = ((char *)(v42)) + 16;
                        v46 = (uint16_t)v44;
                        do {
                            v47 = ctz32(v46);
                            if (*(uint32_u *)(((char *)(v45)) + (uint64_t)v47 * 40) != a2) goto continue_1409a052b;
                            v48 = v47 | (v41 << 4);
                            if (v48 == -1) {
                                return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab565a8)))));
                            }
                            sub_1440d6db0(v48);
                            return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab565a8)))));
                        continue_1409a052b:
                            v49 = (v46 - 1) & v46;
                            v46 = v49;
                        } while (v46 != 0);
                    }
                    if (movemask8x16(v_select8x16(v43, v_neg8x16(v43), v43) & v_ne8x16(v43, 0)) != 0) {
                        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab565a8)))));
                    }
                    v4 = v41 + 1;
                }
            continue_1409a0368:
                v50 = (v13 - 1) & v13;
                v13 = v50;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab565a8)))));
}

void sub_1409a0580(struct s_1409a0580_0 *a1, uint8_t a2)
{
    a1->f0x10_32 = (a1->f0x10_32 & 0xffffffbf) | ((uint32_t)a2 << 6);
    return;
}

void sub_1409a05a0(struct s_1409a05a0_0 *a1, struct class_1465007f0 *a2, struct s_1409a05a0_2 *a3)
{
    uint64_t rsi;
    struct s_1409a05a0_32 *v1;
    uint32_t v2, v6, v10, v11, v13, v14, v19, v28, v36, v43, v48, v50, v51, v54, v56, v62, v68, v69;
    uint128_t v3, v32, v38, v40;
    uint16_t v4, v20, v41;
    struct s_1409a05a0_33 *v5, *v7;
    uint64_t v8, v16, v23, v25, v29, v31, v33, v35, v44, v46, v49, v55, v61, v64, v65, v66, v67;
    void *v9, *v21, *v22, *v24, *v27, *v37, *v39, *v47, *v53, *v63;
    struct s_1409a05a0_34 *v12;
    struct s_1409a05a0_35 *v15;
    bool v17, v59;
    uint8_t v18, v26, v60;
    float v30, v34;
    struct s_1409a05a0_37 *v42, *v45;
    struct s_1409a05a0_39 *v52;
    struct class_146622ff0 *v57;
    struct s_144ef3fe0_0 *v58;
    struct s_1409a05a0_41 *v70;
    struct s_1409a05a0_42 *v71;
    uint8_t local_124[4];
    uint64_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint32_t local_108;
    uint32_t local_104;
    uint8_t local_100[24];
    uint8_t local_e8[32];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (struct s_1409a05a0_32 *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (a2 != NULL) {
        v2 = a2->f0x10_32;
        *(ptr_u *)local_e8 = local_100;
        *(ptr_u *)&local_e8[8] = (void *)sub_14296c3e0;
        *(ptr_u *)&local_e8[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_e8[24] = (void *)sub_140004380;
        *(uint32_u *)local_100 = v2;
        *(ptr_u *)&local_100[8] = v1;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_e8)));
        if (a1->f0x40_32 == 0) {
            v3 = 0x40a00000;
        } else {
            v3 = 0;
        }
        sub_141fb7e80(a1, v3);
        sub_141522860(a2, v1);
        if (a1->f0x128_32 != 0) {
            if ((uint8_t)sub_1453d8230(v1->f0x9c_32) != 0) {
                if ((uint8_t)sub_142deedb0(v1)   != 0) {
                    sub_14194ede0(v1, 0, 1, 0);
                }
            }
        }
        v4 = *(uint16_u *)&g_14ab76988;
        if (v4 != 0) {
            v5 = ((struct s_140057970_32 *)(*(ptr_u *)&g_14ab76980));
            v6 = a2->f0x10_32;
            rsi = v4;
            v7 = v5;
            do {
                v8 = rsi >> 1;
                v9 = ((char *)((void *)v7)) + (v8 << 4);
                v10 = *(uint32_u *)v9;
                rsi = v10 >= v6 ? v8 : ~v8 + rsi;
                v7 = (struct s_1409a05a0_33 *)(v10 < v6 ? (uint64_t)v9 + 16 : (uint64_t)v7);
            } while ((int64_t)rsi > 0);
            if ((uint64_t)v7 != (uint64_t)v5 + ((uint32_t)v4 << 4) && v7->f0x0_32 == v6) {
                rsi = v7->f0x8_64;
                if (rsi != 0) {
                    sub_1401331f0(local_e8, v1);
                    v11 = *(uint32_u *)local_e8;
                    if (v11 != 0) {
                        sub_140019da0(*(uint32_u *)(rsi + 676), local_100);
                        if (*(uint32_u *)local_100 == v11) {
                            v12 = (struct s_1409a05a0_34 *)sub_144dd79f0(v1->f0x9c_32);
                            if (v12 != NULL) {
                                v12->f0x15ec_8 = v12->f0x15ec_8 & 0xf7;
                            }
                        }
                    }
                }
            }
        }
        if (a1->f0x118_8 != 255) {
            a1->f0x118_8 = 255;
        }
    }
    if (a3 == NULL) {
        return;
    }
    v13 = a3->f0x10_32;
    *(ptr_u *)local_e8 = local_100;
    *(ptr_u *)&local_e8[8] = (void *)sub_14296c4a0;
    *(uint32_u *)local_100 = v13;
    *(ptr_u *)&local_e8[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_e8[24] = (void *)sub_140004380;
    *(ptr_u *)&local_100[8] = v1;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_e8)));
    v14 = v1->f0x9c_32;
    v15 = (struct s_1409a05a0_35 *)sub_144e23c00(v14);
    v16 = ((uint64_t)(sub_144ef6110(v14)));
    *(ptr_u *)&local_100[16] = v1;
    if (v16 != 0) {
        if (__builtin_expect(!!((*(uint8_t *)(((char *)(sub_144ef6100(((void *)(v16))))) + 8) & 0x40) != 0), 0)) {
            v17 = (uint8_t)sub_14296c560(a1->f0x8_64) != 0;
            if (v17) {
                v18 = 1;
            } else {
                v18 = (uint8_t)sub_14296c5a0((__clobbered_rcx & 0xffffffffffffff00) | 1);
            }
            if (v15 != NULL) {
                v19 = (uint32_t)sub_140c89640(v15->f0x48_32);
                if (v19 != 0) {
                    v20 = a3->f0x1f8_16;
                    if (__builtin_expect(!!(v20 != 0), 1)) {
                        *(uint8_t *)local_124 = v18;
                        v21 = (void *)a3->f0x1f0_64;
                        local_120 = (uint64_t)v15;
                        local_118 = (uint64_t)a1;
                        local_110 = (uint64_t)a3;
                        v22 = ((char *)((void *)a3)) + 456;
                        v23 = (uint64_t)((uint32_t)v20 << 4) * 3;
                        v24 = ((char *)(v21)) + 4;
                        v25 = 0;
                        v26 = 0;
                        do {
                            v27 = ((char *)(v21)) + v25;
                            if (v19 != *(uint32_u *)(((char *)(v27)) + 8)) goto continue_b69;
                            v26 = 1;
                            v28 = *(uint32_u *)(*(uint32_u *)(((char *)(v27)) + 4) == 0 ? (uint64_t)v22 : (uint64_t)v24 + v25);
                            if (v28 == 0) goto continue_b69;
                            if (!v17) {
                                v29 = *(uint64_u *)&g_146df5b88;
                                v30 = *(float_u *)v27;
                                v31 = (uint64_t)(uint32_t)v29 * 0x5cdcfaa7 + (v29 >> 32);
                                *(uint64_u *)&g_146df5b88 = v31;
                                if (!(v30 >= (float)(int32_t)((uint32_t)v31 & 0x7fff) * 3.051851e-5f)) goto continue_b69;
                            }
                            v32 = *(uint128_t *)(((char *)(v27)) + 16);
                            if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v32, 0)) & 7) != 0), 0)) {
                                local_c8 = *(uint128_t *)(((char *)(v27)) + 32);
                                local_b8 = v32;
                                sub_14296c5b0(((void *)(local_118)), v28, &local_b8, ((struct s_140006c10_32 *)(&local_c8)));
                            } else if (*(uint8_t *)local_124 != 0) {
                                sub_14296c680(*(uint64_u *)(local_118 + 8), v28);
                            }
                        continue_b69:
                            v25 = v25 + 48;
                        } while (v23 != v25);
                        a1 = (struct s_1409a05a0_0 *)local_118;
                        a3 = (struct s_1409a05a0_2 *)local_110;
                        v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_100[16]));
                        v15 = (struct s_1409a05a0_35 *)local_120;
                        if ((v26 & 1) != 0) goto L_b24;
                        v18 = *(uint8_t *)local_124;
                    }
                }
            }
            if (!v17) {
                v33 = *(uint64_u *)&g_146df5b88;
                v34 = a3->f0x1c4_f32;
                v35 = (uint64_t)(uint32_t)v33 * 0x5cdcfaa7 + (v33 >> 32);
                *(uint64_u *)&g_146df5b88 = v35;
                if (!(v34 >= (float)(int32_t)((uint32_t)v35 & 0x7fff) * 3.051851e-5f)) goto L_b24;
            }
            v36 = a3->f0x1c8_32;
            if (v36 == 0) {
                if (v18 != 0) {
                    sub_14296c680(a1->f0x8_64, 0x97f53ad);
                }
            } else {
                v37 = ((char *)((void *)a3)) + 464;
                v38 = *(uint128_t *)v37;
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v38, 0)) & 7) != 0) {
                    v39 = ((char *)((void *)a3)) + 480;
                    local_88 = *(uint128_t *)v39;
                    local_78 = v38;
                    if ((uint8_t)sub_14296c5b0(a1, v36, &local_78, ((struct s_140006c10_32 *)(&local_88))) == 0) {
                        local_a8 = *(uint128_t *)v39;
                        v40 = *(uint128_t *)v37;
                        local_98 = v40;
                        sub_14296c5b0(a1, 0x97f53ad, &local_98, ((struct s_140006c10_32 *)(&local_a8)));
                    }
                } else if (v18 != 0) {
                    if ((uint8_t)sub_14296c680(a1->f0x8_64, v36) == 0) {
                        sub_14296c680(a1->f0x8_64, 0x97f53ad);
                    }
                }
            }
        }
    }
L_b24:
    v41 = *(uint16_u *)&g_14ab76988;
    if (v41 != 0) {
        v42 = ((struct s_140057970_32 *)(*(ptr_u *)&g_14ab76980));
        v43 = a3->f0x10_32;
        v44 = v41;
        v45 = v42;
        do {
            v46 = v44 >> 1;
            v47 = ((char *)((void *)v45)) + (v46 << 4);
            v48 = *(uint32_u *)v47;
            v44 = v48 >= v43 ? v46 : ~v46 + v44;
            v45 = (struct s_1409a05a0_37 *)(v48 < v43 ? (uint64_t)v47 + 16 : (uint64_t)v45);
        } while ((int64_t)v44 > 0);
        if (__builtin_expect(!!((uint64_t)v45 != (uint64_t)v42 + ((uint32_t)v41 << 4) && v45->f0x0_32 == v43), 1)) {
            v49 = v45->f0x8_64;
            local_120 = v49;
            if (v49 != 0) {
                if (v15 != NULL) {
                    v50 = (uint32_t)sub_140c89640(v15->f0x48_32);
                    v51 = *(uint32_u *)(local_120 + 1044);
                    if (v51 != 0) {
                        v52 = (struct s_1409a05a0_39 *)local_120;
                        local_118 = (uint64_t)a1;
                        local_110 = (uint64_t)a3;
                        *(uint32_u *)local_124 = v50;
                        v53 = (void *)(v52->f0x418_64 + 4);
                        v54 = v50;
                        v55 = (uint64_t)v51 << 3;
                        do {
                            if (*(uint32_u *)(((char *)(v53)) - 4) != v54) goto continue_b46;
                            sub_141d2a530(&local_108, v53);
                            v56 = local_108;
                            if (v56 != 0) {
                                *(uint32_u *)local_100 = 0xed0ff946;
                                *(uint16_u *)&local_100[4] = 0;
                                local_104 = v56;
                                sub_142de65b0();
                                v57 = (struct class_146622ff0 *)sub_144f97130(24);
                                v57->f0x8_16 = 1;
                                v57->vt = ((struct class_146622ff0_vtbl *)((void *)&g_146622ff0));
                                v57->f0x10_32 = v54;
                                v58 = (struct s_144ef3fe0_0 *)((struct class_146622ff0 *)(v57))->vf4();
                                v59 = v58 == NULL;
                                if (v59) {
                                    v60 = 1;
                                } else {
                                    v61 = sub_142de6770(v56, v58);
                                    v60 = (uint8_t)v61 ^ 1;
                                }
                                sub_14296ca10(((struct s_1400155c0_1 *)(local_e8)), &local_104);
                                v62 = *(uint32_u *)&local_e8[12];
                                v63 = *(ptr_u *)local_e8;
                                v65 = v62 >> 4;
                                v64 = v62 & 0xf;
                                if (*(uint8_t *)&local_e8[16] == 1) {
                                    v66 = v65 * 400 + (uint64_t)v63 + v64 * 24;
                                    *(uint32_u *)(v66 + 16) = v56;
                                    *(uint128_u *)(v66 + 24) = 0;
                                }
                                v67 = sub_142de6840(((struct s_140003fc0_0 *)(((char *)(v63)) + v65 * 400 + v64 * 24 + 24)), v57);
                                if (((v60 ^ 1) | v59) == 0) {
                                    sub_142de6990(v58, v56, ((struct s_140063cc0_0 *)(local_100)));
                                }
                                a1 = (struct s_1409a05a0_0 *)local_118;
                                v68 = *(uint32_u *)local_124;
                                if ((uint8_t)v67 == 0) {
                                    v57->vt->vf0(v57, 1);
                                }
                                a3 = (struct s_1409a05a0_2 *)local_110;
                                a1->f0x128_32 = v68;
                                v54 = v68;
                            }
                            v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_100[16]));
                        continue_b46:
                            v53 = ((char *)(v53)) + 8;
                            v55 = v55 - 8;
                        } while (v55 != 0);
                    }
                }
                sub_1401331f0(local_e8, v1);
                v69 = *(uint32_u *)local_e8;
                if (v69 != 0) {
                    sub_140019da0(*(uint32_u *)(local_120 + 676), local_100);
                    if (*(uint32_u *)local_100 == v69) {
                        v70 = (struct s_1409a05a0_41 *)sub_144dd79f0(v1->f0x9c_32);
                        if (v70 != NULL) {
                            v70->f0x15ec_8 = v70->f0x15ec_8 | 8;
                        }
                    }
                }
                sub_1418936f0(a1, ((struct s_1401b13b0_0 *)(local_120)));
            }
        }
    }
    a1->f0xd8_32 = 0xffffffff;
    a1->f0xdc_64 = 0;
    a1->f0xe4_8 = 0;
    a1->f0xe8_32 = 0xffffffff;
    a1->f0xec_64 = 0;
    a1->f0xf4_8 = 0;
    a1->f0xf8_32 = 0xffffffff;
    a1->f0xfc_64 = 0;
    a1->f0x104_8 = 0;
    v71 = (struct s_1409a05a0_42 *)sub_14149de60(v1->f0x9c_32);
    if (v71 != NULL) {
        a1->f0xe0_f32 = a3->f0x1b4_f32 * v71->f0xc_f32;
        a1->f0xf0_f32 = a3->f0x1a4_f32 * v71->f0x8_f32;
        a1->f0x100_f32 = a3->f0x194_f32 * v71->f0x4_f32;
    }
    return;
}

void sub_1409a0d60(void *a1, uint32_t a2, void *a3)
{
    struct s_1409a0d60_32 *v1;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14764e2d8)));
    v1 = (struct s_1409a0d60_32 *)sub_140cba510(a1);
    v1->f0x8_32 = a2;
    v1->f0x0_64 = *(uint64_u *)a3;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14764e2d8))); return;
}

struct class_14653d5e0 *class_14653d5e0::deleting_dtor(uint32_t a2)
{
    struct s_1452e2b10_0 *v1;
    struct s_1409a0db0_32 *v2;
    int32_t v3, v5, v6, v7, v9;
    uint64_t v4, v8, v10;
    bool v11;

    this->vt = ((struct class_14653d5e0_vtbl *)((void *)&g_14653d5e0));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 1536)));
    ((struct class_14653d5b0 *)((struct class_14653d5b0 *)((uint64_t)this + 1360)))->dtor();
    ((struct class_14653d560 *)((struct class_14653d560 *)((uint64_t)this + 1152)))->dtor();
    ((struct class_14653d410 *)((struct class_14653d410 *)((uint64_t)this + 784)))->dtor();
    ((struct class_14653d470 *)((struct class_14653d470 *)((uint64_t)this + 512)))->dtor();
    ((struct class_14653d4c0 *)((struct class_14653d4c0 *)((uint64_t)this + 320)))->dtor();
    ((struct class_14653d510 *)((struct class_14653d510 *)((uint64_t)this + 160)))->dtor();
    v1 = (struct s_1452e2b10_0 *)this->f0x28_64;
    if (v1 != NULL) {
        sub_1452e2b10(v1, this->f0x20_16);
    }
    this->f0x28_64 = 0;
    if (a2 == 0) {
        return this;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492dcf40));
    v3 = ((uint64_t)this - v2->f0x0_64) / v2->f0x8_32;
    v4 = v2->f0x20_64;
    v5 = ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0x7f000000) | v3) + 0x1000000;
    v6 = (v5 & 0x7f000000) != 0 ? v5 : (v3 & 0xffffff) | 0x1000000;
    v7 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
    v9 = v6 & 0x7f000000;
    v8 = v6 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v2->f0x28_64 + (v8 << 2)) = ((uint32_t)v4 & 0xffffff) | v9;
        v10 = atomic_cas64((uint64_t)&v2->f0x20_64, v4, ((v4 & 0xffffffff00000000) | v8) + 0x100000000);
        v11 = v4 == v10;
        if (v4 != v10) {
            v4 = v11 ? v4 : v10;
        } else {
            break;
        }
    }
    if (__builtin_expect(!!(v2->f0x18_64 != 0), 0)) {
        sub_140189080(v2, this);
    }
    return this;
}

void class_14653d4c0::dtor()
{
    struct s_1452e2b10_0 *v1;

    this->vt = ((struct class_14653d4c0_vtbl *)((void *)&g_14653d4c0));
    v1 = (struct s_1452e2b10_0 *)this->f0x28_64;
    if (v1 != NULL) {
        sub_1452e2b10(v1, this->f0x20_16);
    }
    this->f0x28_64 = 0;
    return;
}

void class_14653d510::dtor()
{
    struct s_1452e2b10_0 *v1;

    this->vt = ((struct class_14653d510_vtbl *)((void *)&g_14653d510));
    v1 = (struct s_1452e2b10_0 *)this->f0x28_64;
    if (v1 != NULL) {
        sub_1452e2b10(v1, this->f0x20_16);
    }
    this->f0x28_64 = 0;
    return;
}

void class_14653d560::dtor()
{
    struct s_1452e2b10_0 *v1;

    this->vt = ((struct class_14653d560_vtbl *)((void *)&g_14653d560));
    v1 = (struct s_1452e2b10_0 *)this->f0x28_64;
    if (v1 != NULL) {
        sub_1452e2b10(v1, this->f0x20_16);
    }
    this->f0x28_64 = 0;
    return;
}

void class_14653d5b0::dtor()
{
    struct s_1452e2b10_0 *v1;

    this->vt = ((struct class_14653d5b0_vtbl *)((void *)&g_14653d5b0));
    v1 = (struct s_1452e2b10_0 *)this->f0x28_64;
    if (v1 != NULL) {
        sub_1452e2b10(v1, this->f0x20_16);
    }
    this->f0x28_64 = 0;
    return;
}

void class_14653d410::dtor()
{
    struct s_1452e2b10_0 *v1;

    this->vt = ((struct class_14653d410_vtbl *)((void *)&g_14653d410));
    sub_140b882c0(((struct s_1403b3ee0_32 *)(((char *)((void *)this)) + 320)));
    v1 = (struct s_1452e2b10_0 *)this->f0x98_64;
    if (v1 != NULL) {
        sub_1452e2b10(v1, this->f0x90_16);
    }
    this->f0x98_64 = 0;
    return;
}

void class_14653d470::dtor()
{
    void *v1;
    struct s_1452e2b10_0 *v2;

    this->vt = ((struct class_14653d470_vtbl *)((void *)&g_14653d470));
    v1 = (void *)this->f0xf0_64;
    if (v1 != NULL) {
        VCALL(v1, 2)(v1);
        this->f0xf0_64 = 0;
    }
    v2 = (struct s_1452e2b10_0 *)this->f0x70_64;
    if (v2 != NULL) {
        sub_1452e2b10(v2, this->f0x68_16);
    }
    this->f0x70_64 = 0;
    return;
}

uint64_t sub_1409a10a0(struct s_1409a10a0_0 *a1, uint8_t a2, uint32_t a3)
{
    uint64_t v1, v2, v3, v4;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (v1 == 0) {
        return v1;
    }
    if (a1->f0xfc_8 != 0) {
        return v1;
    }
    v1 = sub_144e23920(*(uint32_u *)(v1 + 156));
    if (__builtin_expect(!!((uint8_t)v1 == 0), 0)) {
        return v1;
    }
    v1 = sub_1409a1160(((struct s_140063cc0_0 *)(((char *)((void *)a1)) + 248)), a2, a3);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    if (__builtin_expect(!!(a2 != 0), 0)) {
        sub_1406c1430(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1136))), a1);
    }
    v1 = ((uint64_t)(sub_1451dc340(a1->f0x8_64)));
    if (v1 != 0) {
        v2 = v1 + (uint64_t)(uint8_t)sub_1450bea70(2, 0) * 224 + 1240;
        *(uint8_t *)v2 = *(uint8_t *)v2 & 0xeb;
        v3 = (uint64_t)(uint8_t)sub_1450bea70(2, 1) * 224;
        v4 = v1 + v3 + 1240;
        *(uint8_t *)v4 = *(uint8_t *)v4 & 0xeb;
        v1 = v3;
    }
    return v1;
}

int32_t sub_1409a1160(struct s_1409a1160_0 *a1, uint8_t a2, uint32_t a3)
{
    uint64_t rdi;
    uint32_t v1, v3;
    uint8_t v2;

    v1 = a1->f0x0_32;
    v2 = (v1 == a3) | (v1 == 0);
    v3 = (rdi & 0xffffffffffffff00) | v2;
    if (v2 == 1) {
        sub_140999a30(a1, 1);
        a1->f0x0_32 = 0;
        a1->f0x5_8 = (a1->f0x5_8 & 0xfe) | a2;
    }
    return v3;
}

void sub_1409a11b0(struct s_1409a11b0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v4;
    void *v3, *v5, *v6;
    struct s_1415b6eb0_0 *v7;

    sub_1400fd6e0(((struct s_1400716e0_0 *)(&g_147bc8d00)));
    if (a1->f0x214_32 != 6) {
        if (a1->f0x50_16 != 0) {
            v1 = 8;
            v2 = 0;
            do {
                v3 = (void *)(a1->f0x48_64 + v1);
                ((fn_t)*(uint64_u *)(((char *)(v3)) - 8))(v3, a1, a2);
                v2 = v2 + 1;
                v1 = v1 + 24;
            } while (v2 < a1->f0x50_16);
        }
        v4 = a1->f0x48_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
        a1->f0x48_64 = 0;
        a1->f0x50_32 = 0;
        if ((a1->f0x2ac_8 & 2) != 0) {
            sub_141f935f0(a1);
            if (a2 != 1) {
                sub_142a90c80(a1);
            }
        }
        ((struct class_14631e160 *)((struct class_14631e160 *)((uint64_t)a1 + 152)))->vf1();
        v5 = (void *)a1->f0x1c8_64;
        if (v5 != NULL) {
            VCALL(v5, 5)(v5);
        }
        v6 = (void *)a1->f0x1d0_64;
        if (v6 != NULL) {
            sub_1408de2b0(v6);
            a1->f0x1d0_64 = 0;
        }
        a1->f0x214_32 = 6;
        a1->f0x218_32 = a2;
    }
    v7 = (struct s_1415b6eb0_0 *)a1->f0x2b8_64;
    if (v7 != NULL) {
        sub_1415b6eb0(v7);
    }
    sub_140522430(((struct s_1400716e0_0 *)(&g_147bc8d00))); return;
}

uint64_t sub_1409a12c0(struct s_1409a12c0_0 *a1, uint8_t a2, uint8_t a3, uint8_t a4)
{
    struct s_1409a12c0_33 *v1;
    bool v2;
    void *v3;
    uint32_t v4, v6, v8;
    uint64_t v5;
    struct s_1409a12c0_32 *v7;

    if (a4 != 0) {
        v1 = (struct s_1409a12c0_33 *)sub_1409a2540(a1);
        if (__builtin_expect(!!((uint8_t)(uint64_t)v1 != 0), 0)) {
            return (uint64_t)v1;
        }
    }
    sub_141215fe0(((struct class_1462e68f0 *)(a1)), 2);
    if (a1->f0x30_8 == 4) {
        v2 = a2 != 0;
        if (v2 || a3 != 0) {
            v3 = v2 ? (void *)&g_149e43f74 : (void *)&g_149e43f70;
            v4 = a1->f0x9c_32;
            v5 = v2 ? (uint32_t)77 : 37;
        } else {
            v6 = a1->f0x9c_32;
            v7 = (struct s_1409a12c0_32 *)sub_144fa4e80(v6);
            if (v7 == NULL) {
                v3 = (void *)&g_149e43f70;
                v4 = v6;
                v5 = 5;
            } else {
                v3 = (void *)&g_149e43f70;
                v4 = v6;
                v5 = ((uint32_t)(v7->f0x181_8 >> 7) << 5) | 5;
            }
        }
        sub_1415267d0(v4, v5, *(uint32_u *)v3);
    }
    v1 = (struct s_1409a12c0_33 *)sub_140a0aa60(a1->f0x9c_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v8 = v1->f0x180_32;
    if (!((v8 >> 17) & 1)) {
        return (uint64_t)v1;
    }
    v1->f0x180_32 = v8 & 0xfffdffff;
    if ((v1->f0x198_64 | v1->f0x188_64) == 0) {
        return (uint64_t)v1;
    }
    return ((fn_t)v1->f0x1a0_64)(((char *)((void *)v1)) + 392, 17);
}

void class_14650f750::sub_1409a13d0(struct class_1462e6510 *a2)
{
    struct s_1409a13d0_32 *v1;
    float v2, v3;
    uint8_t local_48[16];
    uint128_t local_38;
    uint128_t local_28;

    if ((uint8_t)sub_140150880(this->f0x8_64, this->f0xe8_8) == 0) {
        return;
    }
    if ((uint8_t)sub_140155ea0(this) == 0) {
        return;
    }
    v1 = (struct s_1409a13d0_32 *)sub_144dd1230(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    local_38 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_38, local_48);
    if (v1->f0x14_32 == 0) {
        v2 = -100000000.0f;
    } else {
        v2 = as_f32(v1->f0x1c_32);
    }
    v3 = v2 + this->f0xe0_f32;
    if (*(float_u *)&local_48[8] > v3 + 0.06f) {
        *(float_u *)&local_48[8] = v3;
        local_28 = *(uint128_t *)local_48;
        ((struct class_1462e6510 *)((struct class_1462e6510 *)a2))->class_14633e180__vf47_off1(&local_28, 0, 0, 0);
    }
    return;
}

void sub_1409a14a0(struct s_1409a14a0_0 *a1)
{
    struct s_1409a14a0_32 *v1;
    void *v2;
    uint32_t v3;

    sub_1409a1670(((struct s_1409a1670_0 *)(a1)), ((struct s_140001440_32 *)(a1->f0x8_64 & 0xfffffffffffffff0)));
    sub_1409a15a0(((struct s_1409a1600_0 *)(a1)));
    sub_140868700(((struct s_140868540_0 *)(a1)));
    sub_1409b2a60(((struct s_1409b2a60_0 *)(a1)));
    sub_1409a1630(a1->f0x8_64);
    sub_1407caea0(a1);
    sub_1409a15b0(((struct s_1409a15b0_0 *)(((char *)((void *)a1)) + 0xfac0)));
    sub_1409a15b0(((struct s_1409a15b0_0 *)(((char *)((void *)a1)) + 0x10190)));
    if (__builtin_expect(!!(a1->f0x4b0_64 != 0), 0)) {
        sub_140cacb50(((struct s_140cacb50_0 *)(((char *)((void *)a1)) + 1184)));
        while (a1->f0x4b0_64 != 0) {
            sub_142dc5df0(((struct s_140cacb50_0 *)(((char *)((void *)a1)) + 1184)), ((struct s_141befb50_41 *)(a1->f0x4a0_64)));
        }
    }
    v1 = (struct s_1409a14a0_32 *)a1->f0x640_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v1->f0x4_32 = 0;
        v2 = (void *)v1->f0x8_64;
        if (__builtin_expect(!!((uint64_t)v1 + 16 != (uint64_t)v2 && v2 != NULL), 1)) {
            sub_144d9c130(((uint64_t)(v2)));
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 96);
    }
    a1->f0x640_64 = 0;
    v3 = a1->f0x10dc8_32;
    if (v3 != -1) {
        sub_143c87e00(a1, v3, 0); return;
    }
    return;
}

void sub_1409a15a0(struct s_1409a1600_0 *a1)
{
    sub_1409a1600(a1); return;
}

void sub_1409a15b0(struct s_1409a15b0_0 *a1)
{
    struct s_1409a15b0_32 *v1;

    v1 = (struct s_1409a15b0_32 *)a1->f0x540_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if ((v1->f0xd0_32 & 0x7ff) == 287) {
            sub_145a1bb00(((struct class_1466503a0 *)(v1)), ((struct s_145a1bb00_1 *)(a1)));
        }
    }
    sub_1409a1720(a1); return;
}

void sub_1409a1600(struct s_1409a1600_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x10cb0_64;
    if (v1 != NULL) {
        VCALL(v1, 1)(v1, 1);
        a1->f0x10cb0_64 = 0;
    }
    return;
}

uint64_t sub_1409a1630(uint64_t a1)
{
    uint64_t v1;

    v1 = sub_144e6ea40(*(uint32_u *)((a1 & 0xfffffffffffffff0) + 156));
    if (v1 == 0) {
        return v1;
    }
    return sub_1400b25e0(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v1))))), 0x9517e7fa);
}

void sub_1409a1670(struct s_1409a1670_0 *a1, struct s_1409a1670_1 *a2)
{
    uint8_t v1;
    uint64_t v2, v4, v5, v6;
    struct s_1455ba040_0 *v3;
    uint8_t local_1b;
    uint8_t local_1a[1];
    uint8_t local_19[1];

    v1 = a1->f0x10da8_8;
    if ((v1 & 8) == 0) {
        return;
    }
    v2 = sub_144e6ea40(a2->f0x9c_32);
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_1455ba040_0 *)sub_144e6e9f0(((void *)(v2)));
    if ((v1 & 0x10) != 0) {
        v4 = (uint64_t)local_19;
        v5 = 0xcc35a93e;
        v6 = (uint64_t)sub_143c87eb0;
    } else {
        v4 = (uint64_t)local_1a;
        v5 = 0x8b2167b4;
        v6 = (uint64_t)sub_143c87eb0;
    }
    *(uint8_t *)v4 = 255;
    sub_140ac7480(v3, v5, v6, a1, v4);
    local_1b = 255;
    sub_140ac7480(v3, 0xda79f084, ((uint64_t)(sub_143c87ec0)), a1, ((uint64_t)(&local_1b)));
    a1->f0x10da8_8 = a1->f0x10da8_8 & 0xe7;
    return;
}

void sub_1409a1720(struct s_1409a1720_0 *a1)
{
    struct s_1409a1720_32 *v1;
    v256_t v2;
    struct s_1409a1720_33 *v3;
    struct s_1409a1720_34 *v4;
    uint32_t v5, v6, v9, v10;
    struct s_1452dfd90_0 *v7;
    void *v8;
    uint8_t local_a8[48];
    uint8_t local_78[31];

    v1 = (struct s_1409a1720_32 *)a1->f0x540_64;
    if (__builtin_expect(!!(v1 != NULL && (v1->f0xd0_32 & 0x7ff) == 287), 0)) {
        sub_1430c4e40(((struct s_1430c4e40_0 *)(v1)));
        sub_1454d6430(((char *)((void *)a1)) + 1344, 0);
    }
    a1->f0x38_32 = 0;
    a1->f0x3c_8 = 0;
    a1->f0x3f_8 = a1->f0x3f_8 & 0xfc;
    a1->f0x3d_16 = 0;
    a1->f0x40_64 = 0xbf800000bf800000;
    v2 = *(v256_t *)&g_14616b460;
    a1->f0x48_32 = 0xbf800000;
    *(v256_u *)(((char *)((void *)a1)) + 80) = v2;
    *(v256_u *)(((char *)((void *)a1)) + 112) = *(v256_t *)&g_14616b480;
    a1->f0x90_32 = 0;
    a1->f0x98_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 192) = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 164) = 0;
    a1->f0xb4_64 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 208) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 216) = 0x3f80000000000000;
    a1->f0xfc_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 224) = 0;
    a1->f0xf0_64 = 0;
    a1->f0xf8_32 = 3;
    a1->f0x118_64 = 3;
    a1->f0x138_64 = 3;
    a1->f0x170_32 = 0;
    v3 = (struct s_1409a1720_33 *)a1->f0x410_64;
    if (v3 != NULL) {
        v4 = (struct s_1409a1720_34 *)v3->f0x18_64;
        v5 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
        if (__builtin_expect(!!(v5 == 1), 0)) {
            VCALL(v3, 0)(v3, 1);
        }
        if (__builtin_expect(!!(v4 != NULL), 0)) {
            v6 = atomic_add32((uint64_t)&v4->f0x10_32, 0xffffffff);
            if (v6 == 1) {
                VCALL(v4, 0)(v4, 1);
            }
        }
        a1->f0x410_64 = 0;
    }
    if (__builtin_expect(!!(a1->f0x418_64 != 0), 0)) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v7 = (struct s_1452dfd90_0 *)a1->f0x418_64;
        if (v7 != NULL) {
            sub_1452dfd90(v7, ((char *)((void *)a1)) + 1048);
        }
        a1->f0x418_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    sub_144fdb460(((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 1056)));
    sub_1409a1a70(((char *)((void *)a1)) + (uint64_t)a1->f0x180_32 * 320 + 400);
    sub_1409a1a70(((char *)((void *)a1)) + (~a1->f0x180_32 & 1) * 320 + 400);
    a1->f0x640_8 = 0;
    a1->f0x660_8 = 0;
    a1->f0x674_32 = 0x1ffff;
    a1->f0x548_64 = 0;
    *(uint64_u *)local_a8 = 0;
    *(uint64_u *)&local_a8[8] = 0x3f80000000000000;
    *(uint128_t *)&local_a8[16] = 0;
    *(uint64_u *)&local_a8[32] = 0x3f8000003f800000;
    *(uint64_u *)&local_a8[40] = 0x3f8000003f800000;
    *(uint128_t *)local_78 = 0;
    *(uint32_u *)&local_78[16] = 0x1ffff;
    *(uint64_u *)&local_78[20] = 0;
    *(uint16_u *)&local_78[28] = 255;
    *(uint8_t *)&local_78[30] = 0;
    v8 = ((char *)((void *)a1)) + 1376;
    *(uint128_u *)v8 = *(uint128_u *)&local_a8[16];
    *(uint128_u *)(((char *)((void *)a1)) + 1392) = *(uint128_u *)&local_a8[32];
    *(uint128_u *)(((char *)((void *)a1)) + 1360) = *(uint128_u *)local_a8;
    *(uint128_u *)v8 = *(uint128_u *)&local_a8[16];
    sub_144fdafd0(((struct s_142b7ddb0_1 *)(((char *)((void *)a1)) + 1408)), ((struct s_142b7ddb0_1 *)(local_78)));
    v9 = *(uint32_u *)&local_78[27];
    a1->f0x598_32 = *(uint32_u *)&local_78[24];
    a1->f0x59b_32 = v9;
    *(uint64_u *)local_a8 = 0;
    *(uint64_u *)&local_a8[8] = 0x3f80000000000000;
    *(uint128_t *)&local_a8[16] = 0;
    *(uint64_u *)&local_a8[32] = 0x3f8000003f800000;
    *(uint64_u *)&local_a8[40] = 0x3f8000003f800000;
    *(uint128_t *)local_78 = 0;
    *(uint32_u *)&local_78[16] = 0x1ffff;
    *(uint64_u *)&local_78[20] = 0;
    *(uint16_u *)&local_78[28] = 255;
    *(uint8_t *)&local_78[30] = 0;
    *(v256_u *)(((char *)((void *)a1)) + 1456) = *(v256_u *)&local_a8[16];
    *(v256_u *)(((char *)((void *)a1)) + 1440) = *(v256_u *)local_a8;
    sub_144fdafd0(((struct s_142b7ddb0_1 *)(((char *)((void *)a1)) + 1488)), ((struct s_142b7ddb0_1 *)(local_78)));
    v10 = *(uint32_u *)&local_78[27];
    a1->f0x5e8_32 = *(uint32_u *)&local_78[24];
    a1->f0x5eb_32 = v10;
    a1->f0xbc_32 = 0;
    a1->f0x678_32 = 0;
    return;
}

void sub_1409a1a70(void *a1)
{
    *(uint8_t *)a1 = 0;
    *(uint8_t *)(((char *)(a1)) + 32) = 0;
    *(uint8_t *)(((char *)(a1)) + 64) = 0;
    *(uint8_t *)(((char *)(a1)) + 128) = 0;
    *(uint8_t *)(((char *)(a1)) + 192) = 0;
    *(uint8_t *)(((char *)(a1)) + 208) = 0;
    *(uint8_t *)(((char *)(a1)) + 256) = 0;
    *(uint8_t *)(((char *)(a1)) + 272) = 0;
    *(uint8_t *)(((char *)(a1)) + 276) = 0;
    *(uint8_t *)(((char *)(a1)) + 292) = 0;
    *(uint8_t *)(((char *)(a1)) + 296) = 0;
    return;
}

uint64_t sub_1409a1ab0(struct s_1409a1ab0_0 *a1, uint32_t a2, uint8_t a3, uint64_t a4)
{
    uint64_t rax;
    uint32_t v1, v6, v14;
    uint8_t v2, v4, v9, v11;
    struct s_1409a1ab0_32 *v3, *v8;
    bool v5, v10;
    uint64_t v7, v12, v13;

    v1 = a1->f0x638_32;
    if (v1 != 0x4214bf1d) {
        v2 = 0;
    } else {
        v3 = (struct s_1409a1ab0_32 *)a1->f0x630_64;
        if (v3 == NULL) {
            v2 = 0;
        } else {
            rax = sub_140a0e620(v3);
            if (__builtin_expect(!!((uint8_t)rax == 0), 0)) {
                v2 = 0;
            } else {
                v2 = 0.0f > v3->f0xf4_f32;
            }
            a4 = (uint32_t)a4;
        }
    }
    v4 = v1 != 0;
    v5 = v1 != (uint32_t)a4;
    if ((v4 & v5) != 0) {
        return (rax & 0xffffffffffffff00) | v4;
    }
    if (!v5) {
        sub_140e41d00(a1, 0);
    }
    v6 = a1->f0xd0_32;
    v7 = sub_14534e130(v6, ((struct s_14036b000_0 *)(a1->f0x748_64)), 0);
    v8 = (struct s_1409a1ab0_32 *)a1->f0x630_64;
    v9 = (v6 & 0x1fc0000) != 0x2c0000;
    v10 = v8 == NULL;
    if (!v10) {
        v11 = (uint8_t)v7 & v9;
        v12 = sub_140e257b0(v8);
        if ((uint8_t)v12 == 0) {
            if (((a3 ^ 1) | v10) != 0) {
                v13 = (v12 & 0xffffffffffffff00) | (uint8_t)v10;
                goto L_b18;
            }
            v13 = sub_140a0e620(v8);
            if ((uint8_t)v13 == 0) goto L_b18;
            v14 = v8->f0x170_32 - 9;
            if (v14 >= 2) {
                v13 = v14;
                goto L_b23;
            }
        }
        if (v11 == 0) {
            v13 = sub_140c3b9a0(a1);
            goto L_b23;
        }
        a1->f0x620_32 = a2;
        v13 = sub_140e36710(a1, 0x800000);
        goto L_b23;
    }
    v13 = (v7 & 0xffffffffffffff00) | v9;
L_b18:
    if (v2 != 0) {
        v13 = sub_1409d3e70(0xdbde86f1, (__clobbered_rdx & 0xffffffffffffff00) | 1);
        if ((uint8_t)v13 != 0) {
            if ((a1->f0xb73_8 & 0x40) != 0) {
                v13 = sub_1433c8220(a1);
            } else {
                v13 = sub_140c3b9a0(a1);
            }
        }
    }
L_b23:
    if (__builtin_expect(!!((int8_t)a1->f0x6a1_8 < 0), 0)) {
        sub_145118560(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 512)));
        return sub_140e3b4e0(a1, 0x8000);
    }
    return v13;
}

void class_1463786a0::vf4()
{
    struct class_1463786a0 *self = this;
    uint64_t v1, v72, v82;
    void *v2, *v4, *v15, *v25, *v27, *v38, *v48, *v50, *v61, *v71, *v74;
    struct s_1409a1c30_32 *v3, *v6, *v16;
    struct s_1409a1c30_33 *v5;
    bool v7, v17, v30, v40, v53, v63, v73;
    struct s_1409a1c30_36 *v8;
    struct s_1409a1c30_37 *v9;
    struct s_1409a1c30_42 *v10, *v11;
    struct s_1409a1c30_43 *v12, *v13;
    struct s_1409a1c30_40 *v14, *v24;
    struct s_1409a1c30_34 *v18;
    struct s_1409a1c30_35 *v19;
    struct s_1409a1c30_38 *v20, *v21;
    struct s_1409a1c30_39 *v22, *v23;
    struct s_1409a1c30_44 *v26, *v29, *v39;
    struct s_1409a1c30_45 *v28;
    struct s_1409a1c30_49 *v31;
    struct s_1409a1c30_50 *v32;
    struct s_1409a1c30_51 *v33, *v37;
    struct s_1409a1c30_77 *v34, *v35;
    struct s_1409a1c30_76 *v36, *v46;
    struct s_1409a1c30_46 *v41;
    struct s_1409a1c30_47 *v42;
    struct s_1409a1c30_48 *v43, *v47;
    struct s_1409a1c30_75 *v44, *v45;
    struct s_1409a1c30_52 *v49, *v52, *v62;
    struct s_1409a1c30_53 *v51;
    struct s_1409a1c30_57 *v54;
    struct s_1409a1c30_58 *v55;
    struct s_1409a1c30_59 *v56, *v60;
    struct s_1409a1c30_72 *v57, *v59;
    struct s_1409a1c30_78 *v58, *v68;
    struct s_1409a1c30_54 *v64;
    struct s_1409a1c30_55 *v65;
    struct s_1409a1c30_56 *v66, *v70;
    struct s_1409a1c30_71 *v67, *v69;
    struct s_1409a1c30_60 *v75;
    struct s_1409a1c30_61 *v76;
    struct s_1409a1c30_62 *v77;
    struct s_1409a1c30_74 *v78;
    struct s_1409a1c30_63 *v79;
    struct s_1409a1c30_73 *v80;
    struct s_1409a1c30_64 *v81;
    uint32_t v83;
    struct s_1409a1c30_66 *v84;
    struct s_1409a1c30_67 *v85;
    struct s_1409a1c30_69 *v86;

    self->f0x8_8 = self->f0x8_8 | 1;
    sub_140de80f0(((struct s_1401bd0b0_0 *)(((char *)((void *)self)) + 2240)));
    sub_14255c7d0(((struct s_14255c7d0_0 *)(((char *)((void *)self)) + 1600)));
    sub_14166aa80(((struct s_140886070_0 *)(((char *)((void *)self)) + 1928)));
    v1 = (self->f0x8_64 & 0xfffffffffffffff0) + 156;
    self->sub_14128a150(*(uint32_u *)v1);
    v2 = ((char *)((void *)self)) + 16;
    if ((uint32_t)sub_14181c570(((struct class_146325c30 *)(v2))) != -1) {
        sub_14015b560(((struct class_1461f7b20 *)(v2)));
    }
    v3 = (struct s_1409a1c30_32 *)self->f0x16f8_64;
    if (v3 != NULL) {
        v4 = ((char *)((void *)self)) + 5848;
        v5 = (struct s_1409a1c30_33 *)sub_140890620(*(uint32_u *)v1);
        if (!(v5 == NULL)) {
            v16 = (struct s_1409a1c30_32 *)atomic_cas64((uint64_t)&self->f0x16f8_64, (uint64_t)&v5->f0x10_64, 0);
            v17 = (void *)&v5->f0x10_64 == v16;
            if ((uint64_t)&v5->f0x10_64 == (v17 ? (uint64_t)&v5->f0x10_64 : (uint64_t)v16)) {
                v18 = (struct s_1409a1c30_34 *)v5->f0x28_64;
                for (; v18 != NULL; v18 = ((struct s_1409a1c30_34 *)(v18->f0x0_64))) {
                    v19 = (struct s_1409a1c30_35 *)v18->f0x8_64;
                    if (v19 == v4 && (uint64_t)v19 != v18->f0x18_64) {
                        v18->f0x8_64 = v19->f0x10_64;
                        v18->f0x28_8 = v18->f0x28_8 & 0xfe;
                    }
                }
                v20 = (struct s_1409a1c30_38 *)v5->f0x10_64;
                if (v20 == v4) {
                    v5->f0x10_64 = v20->f0x10_64;
                    self->f0x16e8_64 = 0;
                    v21 = (struct s_1409a1c30_38 *)v5->f0x10_64;
                    if (v21 == NULL) {
                        v5->f0x18_64 = 0;
                    } else {
                        v21->f0x18_64 = 0;
                    }
                } else {
                    v22 = (struct s_1409a1c30_39 *)v5->f0x18_64;
                    if (v22 == v4) {
                        v5->f0x18_64 = v22->f0x18_64;
                        self->f0x16f0_64 = 0;
                        v23 = (struct s_1409a1c30_39 *)v5->f0x18_64;
                        if (v23 != NULL) {
                            v23->f0x10_64 = 0;
                        }
                    } else {
                        v24 = (struct s_1409a1c30_40 *)self->f0x16e8_64;
                        *(ptr_u *)(self->f0x16f0_64 + 16) = v24;
                        v24->f0x18_64 = self->f0x16f0_64;
                        *(uint128_u *)&self->f0x16e8_64 = 0;
                    }
                }
                v25 = ((char *)((void *)v5)) + 32;
                *(uint64_u *)v25 = *(uint64_u *)v25 - 1;
            }
        } else {
            v6 = (struct s_1409a1c30_32 *)atomic_cas64((uint64_t)&self->f0x16f8_64, (uint64_t)v3, 0);
            v7 = v3 == v6;
            if ((uint64_t)v3 == (v7 ? (uint64_t)v3 : (uint64_t)v6)) {
                v8 = (struct s_1409a1c30_36 *)v3->f0x18_64;
                for (; v8 != NULL; v8 = ((struct s_1409a1c30_36 *)(v8->f0x0_64))) {
                    v9 = (struct s_1409a1c30_37 *)v8->f0x8_64;
                    if (v9 == v4 && (uint64_t)v9 != v8->f0x18_64) {
                        v8->f0x8_64 = v9->f0x10_64;
                        v8->f0x28_8 = v8->f0x28_8 & 0xfe;
                    }
                }
                v10 = (struct s_1409a1c30_42 *)v3->f0x0_64;
                if (v10 == v4) {
                    v3->f0x0_64 = v10->f0x10_64;
                    self->f0x16e8_64 = 0;
                    v11 = (struct s_1409a1c30_42 *)v3->f0x0_64;
                    if (v11 == NULL) {
                        v3->f0x8_64 = 0;
                    } else {
                        v11->f0x18_64 = 0;
                    }
                } else {
                    v12 = (struct s_1409a1c30_43 *)v3->f0x8_64;
                    if (v12 == v4) {
                        v3->f0x8_64 = v12->f0x18_64;
                        self->f0x16f0_64 = 0;
                        v13 = (struct s_1409a1c30_43 *)v3->f0x8_64;
                        if (v13 != NULL) {
                            v13->f0x10_64 = 0;
                        }
                    } else {
                        v14 = (struct s_1409a1c30_40 *)self->f0x16e8_64;
                        *(ptr_u *)(self->f0x16f0_64 + 16) = v14;
                        v14->f0x18_64 = self->f0x16f0_64;
                        *(uint128_u *)&self->f0x16e8_64 = 0;
                    }
                }
                v15 = ((char *)((void *)v3)) + 16;
                *(uint64_u *)v15 = *(uint64_u *)v15 - 1;
            }
        }
    }
    sub_141fdb6e0(self, 0);
    sub_141fdb6e0(self, 1);
    sub_141fdb730(self);
    sub_1414f5660(((struct s_1414f5660_0 *)(((char *)((void *)self)) + 5136)));
    v26 = (struct s_1409a1c30_44 *)self->f0x16a8_64;
    if (v26 != NULL) {
        v27 = ((char *)((void *)self)) + 5768;
        v28 = (struct s_1409a1c30_45 *)sub_1450e1520(*(uint32_u *)v1);
        if (__builtin_expect(!!(v28 == NULL), 0)) {
            v29 = (struct s_1409a1c30_44 *)atomic_cas64((uint64_t)&self->f0x16a8_64, (uint64_t)v26, 0);
            v30 = v26 == v29;
            if (__builtin_expect(!!((uint64_t)v26 == (v30 ? (uint64_t)v26 : (uint64_t)v29)), 0)) {
                v31 = (struct s_1409a1c30_49 *)v26->f0x18_64;
                for (; v31 != NULL; v31 = ((struct s_1409a1c30_49 *)(v31->f0x0_64))) {
                    v32 = (struct s_1409a1c30_50 *)v31->f0x8_64;
                    if (((v27 == v32) & ((uint64_t)v32 != v31->f0x18_64)) == 1) {
                        v31->f0x8_64 = v32->f0x10_64;
                        v31->f0x28_8 = v31->f0x28_8 & 0xfe;
                    }
                }
                v33 = (struct s_1409a1c30_51 *)v26->f0x0_64;
                if (__builtin_expect(!!(v33 != v27), 0)) {
                    v34 = (struct s_1409a1c30_77 *)v26->f0x8_64;
                    if (v34 == v27) {
                        v26->f0x8_64 = v34->f0x18_64;
                        self->f0x16a0_64 = 0;
                        v35 = (struct s_1409a1c30_77 *)v26->f0x8_64;
                        if (v35 != NULL) {
                            v35->f0x10_64 = 0;
                        }
                    } else {
                        v36 = (struct s_1409a1c30_76 *)self->f0x1698_64;
                        *(ptr_u *)(self->f0x16a0_64 + 16) = v36;
                        v36->f0x18_64 = self->f0x16a0_64;
                        *(uint128_u *)&self->f0x1698_64 = 0;
                    }
                } else {
                    self->f0x1698_64 = 0;
                    v26->f0x0_64 = v33->f0x10_64;
                    v37 = (struct s_1409a1c30_51 *)v26->f0x0_64;
                    if (__builtin_expect(!!(v37 != NULL), 0)) {
                        v37->f0x18_64 = 0;
                    } else {
                        v26->f0x8_64 = 0;
                    }
                }
                v38 = ((char *)((void *)v26)) + 16;
                *(uint64_u *)v38 = *(uint64_u *)v38 - 1;
            }
        } else {
            v39 = (struct s_1409a1c30_44 *)atomic_cas64((uint64_t)&self->f0x16a8_64, (uint64_t)&v28->f0x188_64, 0);
            v40 = (void *)&v28->f0x188_64 == v39;
            if ((uint64_t)&v28->f0x188_64 == (v40 ? (uint64_t)&v28->f0x188_64 : (uint64_t)v39)) {
                v41 = (struct s_1409a1c30_46 *)v28->f0x1a0_64;
                for (; v41 != NULL; v41 = ((struct s_1409a1c30_46 *)(v41->f0x0_64))) {
                    v42 = (struct s_1409a1c30_47 *)v41->f0x8_64;
                    if (((v27 == v42) & ((uint64_t)v42 != v41->f0x18_64)) == 1) {
                        v41->f0x8_64 = v42->f0x10_64;
                        v41->f0x28_8 = v41->f0x28_8 & 0xfe;
                    }
                }
                v43 = (struct s_1409a1c30_48 *)v28->f0x188_64;
                if (__builtin_expect(!!(v43 != v27), 0)) {
                    v44 = (struct s_1409a1c30_75 *)v28->f0x190_64;
                    if (__builtin_expect(!!(v44 == v27), 1)) {
                        self->f0x16a0_64 = 0;
                        v28->f0x190_64 = v44->f0x18_64;
                        v45 = (struct s_1409a1c30_75 *)v28->f0x190_64;
                        if (v45 != NULL) {
                            v45->f0x10_64 = 0;
                        }
                    } else {
                        v46 = (struct s_1409a1c30_76 *)self->f0x1698_64;
                        *(ptr_u *)(self->f0x16a0_64 + 16) = v46;
                        v46->f0x18_64 = self->f0x16a0_64;
                        *(uint128_u *)&self->f0x1698_64 = 0;
                    }
                } else {
                    v28->f0x188_64 = v43->f0x10_64;
                    self->f0x1698_64 = 0;
                    v47 = (struct s_1409a1c30_48 *)v28->f0x188_64;
                    if (v47 != NULL) {
                        v47->f0x18_64 = 0;
                    } else {
                        v28->f0x190_64 = 0;
                    }
                }
                v48 = ((char *)((void *)v28)) + 408;
                *(uint64_u *)v48 = *(uint64_u *)v48 - 1;
            }
        }
    }
    v49 = (struct s_1409a1c30_52 *)self->f0x16d0_64;
    if (v49 != NULL) {
        v50 = ((char *)((void *)self)) + 5808;
        v51 = (struct s_1409a1c30_53 *)sub_1450e1520(*(uint32_u *)v1);
        if (!(v51 == NULL)) {
            v62 = (struct s_1409a1c30_52 *)atomic_cas64((uint64_t)&self->f0x16d0_64, (uint64_t)&v51->f0x38_64, 0);
            v63 = (void *)&v51->f0x38_64 == v62;
            if (__builtin_expect(!!((uint64_t)&v51->f0x38_64 == (v63 ? (uint64_t)&v51->f0x38_64 : (uint64_t)v62)), 0)) {
                v64 = (struct s_1409a1c30_54 *)v51->f0x50_64;
                for (; v64 != NULL; v64 = ((struct s_1409a1c30_54 *)(v64->f0x0_64))) {
                    v65 = (struct s_1409a1c30_55 *)v64->f0x8_64;
                    if (((v50 == v65) & ((uint64_t)v65 != v64->f0x18_64)) == 1) {
                        v64->f0x8_64 = v65->f0x10_64;
                        v64->f0x28_8 = v64->f0x28_8 & 0xfe;
                    }
                }
                v66 = (struct s_1409a1c30_56 *)v51->f0x38_64;
                if (v66 != v50) {
                    v67 = (struct s_1409a1c30_71 *)v51->f0x40_64;
                    if (__builtin_expect(!!(v67 != v50), 0)) {
                        v68 = (struct s_1409a1c30_78 *)self->f0x16c0_64;
                        *(ptr_u *)(self->f0x16c8_64 + 16) = v68;
                        v68->f0x18_64 = self->f0x16c8_64;
                        *(uint128_t *)&self->f0x16c0_64 = 0;
                    } else {
                        v51->f0x40_64 = v67->f0x18_64;
                        self->f0x16c8_64 = 0;
                        v69 = (struct s_1409a1c30_71 *)v51->f0x40_64;
                        if (v69 != NULL) {
                            v69->f0x10_64 = 0;
                        }
                    }
                } else {
                    v51->f0x38_64 = v66->f0x10_64;
                    self->f0x16c0_64 = 0;
                    v70 = (struct s_1409a1c30_56 *)v51->f0x38_64;
                    if (v70 != NULL) {
                        v70->f0x18_64 = 0;
                    } else {
                        v51->f0x40_64 = 0;
                    }
                }
                v71 = ((char *)((void *)v51)) + 72;
                *(uint64_u *)v71 = *(uint64_u *)v71 - 1;
            }
        } else {
            v52 = (struct s_1409a1c30_52 *)atomic_cas64((uint64_t)&self->f0x16d0_64, (uint64_t)v49, 0);
            v53 = v49 == v52;
            if ((uint64_t)v49 == (v53 ? (uint64_t)v49 : (uint64_t)v52)) {
                v54 = (struct s_1409a1c30_57 *)v49->f0x18_64;
                for (; v54 != NULL; v54 = ((struct s_1409a1c30_49 *)(v54->f0x0_64))) {
                    v55 = (struct s_1409a1c30_58 *)v54->f0x8_64;
                    if (((v50 == v55) & ((uint64_t)v55 != v54->f0x18_64)) == 1) {
                        v54->f0x8_64 = v55->f0x10_64;
                        v54->f0x28_8 = v54->f0x28_8 & 0xfe;
                    }
                }
                v56 = (struct s_1409a1c30_59 *)v49->f0x0_64;
                if (__builtin_expect(!!(v66 != v50), 0)) {
                    v57 = (struct s_1409a1c30_72 *)v49->f0x8_64;
                    if (v57 != v50) {
                        v58 = (struct s_1409a1c30_78 *)self->f0x16c0_64;
                        *(ptr_u *)(self->f0x16c8_64 + 16) = v58;
                        v58->f0x18_64 = self->f0x16c8_64;
                        *(uint128_t *)&self->f0x16c0_64 = 0;
                    } else {
                        v49->f0x8_64 = v57->f0x18_64;
                        self->f0x16c8_64 = 0;
                        v59 = (struct s_1409a1c30_72 *)v49->f0x8_64;
                        if (v59 != NULL) {
                            v59->f0x10_64 = 0;
                        }
                    }
                } else {
                    v49->f0x0_64 = v56->f0x10_64;
                    self->f0x16c0_64 = 0;
                    v60 = (struct s_1409a1c30_59 *)v49->f0x0_64;
                    if (__builtin_expect(!!(v70 != NULL), 0)) {
                        v60->f0x18_64 = 0;
                    } else {
                        v49->f0x8_64 = 0;
                    }
                }
                v61 = ((char *)((void *)v49)) + 16;
                *(uint64_u *)v61 = *(uint64_u *)v61 - 1;
            }
        }
    }
    if (self->f0x1870_64 != 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14a9e89f0)));
        v72 = atomic_cas64((uint64_t)&self->f0x1870_64, (uint64_t)&g_14a9e89d0, 0);
        v73 = v72 == (uint64_t)&g_14a9e89d0;
        if ((v73 ? (uint64_t)&g_14a9e89d0 : v72) == (uint64_t)&g_14a9e89d0) {
            v74 = ((char *)((void *)self)) + 6224;
            v75 = ((struct s_1409a1c30_60 *)(*(ptr_u *)&g_14a9e89e8));
            for (; v75 != NULL; v75 = ((struct s_1409a1c30_60 *)(v75->f0x0_64))) {
                v76 = (struct s_1409a1c30_61 *)v75->f0x8_64;
                if (((v74 == v76) & ((uint64_t)v76 != v75->f0x18_64)) == 1) {
                    v75->f0x8_64 = v76->f0x10_64;
                    v75->f0x28_8 = v75->f0x28_8 & 0xfe;
                }
            }
            v77 = ((struct s_1409a1c30_62 *)(*(ptr_u *)&g_14a9e89d0));
            if (v77 == v74) {
                v78 = (struct s_1409a1c30_74 *)v77->f0x10_64;
                *(ptr_u *)&g_14a9e89d0 = v78;
                self->f0x1860_64 = 0;
                if (__builtin_expect(!!(v78 != NULL), 0)) {
                    v78->f0x18_64 = 0;
                } else {
                    *(uint64_u *)&g_14a9e89d8 = 0;
                }
            } else {
                v79 = ((struct s_1409a1c30_63 *)(*(ptr_u *)&g_14a9e89d8));
                if (__builtin_expect(!!(v79 == v74), 0)) {
                    v80 = (struct s_1409a1c30_73 *)v79->f0x18_64;
                    *(ptr_u *)&g_14a9e89d8 = v80;
                    self->f0x1868_64 = 0;
                    if (v80 != NULL) {
                        v80->f0x10_64 = 0;
                    }
                } else {
                    v81 = (struct s_1409a1c30_64 *)self->f0x1860_64;
                    *(ptr_u *)(self->f0x1868_64 + 16) = v81;
                    v81->f0x18_64 = self->f0x1868_64;
                    *(uint128_t *)&self->f0x1860_64 = 0;
                }
            }
            *(uint64_u *)&g_14a9e89e0 = *(uint64_u *)&g_14a9e89e0 - 1;
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a9e89f0)));
    }
    v82 = self->f0x17a8_64;
    if (v82 != 0) {
        sub_144d9c130(v82);
    }
    self->f0x17a8_64 = 0;
    self->f0x17b0_32 = 0;
    sub_1414f56d0(((struct s_1414f56d0_0 *)(((char *)((void *)self)) + 6424)));
    self->f0x1624_16 = 0;
    v83 = *(uint32_u *)v1;
    v84 = (struct s_1409a1c30_66 *)sub_144d9f7c0(v83);
    if (v84 != NULL) {
        v85 = (struct s_1409a1c30_67 *)sub_144da10f0(v83);
        if (v85 != NULL) {
            v86 = ((struct s_14006a130_0 *)(*(ptr_u *)(v85->f0x668_64 + 32)));
            if (v86 != NULL && (v86->f0xd0_32 & 0x7ff) == 267 && v84->f0x1eb0_64 != 0) {
                sub_140a8fa20(((struct s_140a8fa20_0 *)(v84)), ((struct s_1400016d0_33 *)(v86)));
            }
        }
        self->sub_141fdb770(((struct s_1403c7ca0_33 *)(v84)));
    }
    sub_141163920(((struct s_141163920_0 *)(self)));
    self->f0x17b8_64 = 0;
    self->f0x17c0_8 = 0;
    sub_142dc5f90(self);
    if ((*(uint8_t *)(sub_144e59150(*(uint32_u *)v1) + 16) & 4) != 0) {
        return;
    }
    self->sub_141fdb7f0(); return;
}

int8_t sub_1409a2540(void *a1)
{
    uint32_t v1, v2, v9, v10;
    uint32_t v3, v4, v7, v8, v11, v13, v16, v17, v18, v20, v23, v24;
    uint64_t v5, v12, v14, v19, v21;
    struct s_1409a2540_33 *v6;
    struct s_1409a2540_34 *v15;
    struct s_1409a2540_32 *v22;

    v1 = *(uint32_u *)&g_147f025c0;
    if (v1 >= 1) {
        v2 = *(uint32_u *)&g_147f025bc + 1;
        v3 = v1;
        do {
            v4 = *(uint32_u *)(g_147f025a0 + ((int64_t)(int32_t)(v2 - (mulhi_s32((uint32_t)v2, 0x2aaaaaab) + (uint32_t)((uint64_t)((int64_t)v2 * 715827883) >> 63)) * 6) << 2));
            v5 = (uint64_t)v4 & 0x1ffff;
            if (v5 == 0x1ffff) goto continue_1409a259b;
            v6 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
            if (v6 == NULL) goto continue_1409a259b;
            v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
            if (((v7 >> 17) & 0x3ff) == v4 >> 22 && (v8 = v6->f0x30_32, (v7 & v8) == v8)) {
                if (__builtin_expect(!!((uint32_t)v5 * v6->f0x8_32 + v6->f0x0_64 == (uint64_t)a1), 1)) {
                    return 1;
                }
            }
        continue_1409a259b:
            v2 = v2 + 1;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    v9 = *(uint32_u *)&g_147f025fc;
    if (v9 >= 1) {
        v10 = *(uint32_u *)&g_147f025f8 + 1;
        v11 = v9;
        do {
            v12 = (int64_t)v10 * 1717986919;
            v13 = *(uint32_u *)(g_147f025e0 + ((int64_t)(int32_t)(v10 - ((uint32_t)((int64_t)v12 >> 33) + (uint32_t)(v12 >> 63)) * 5) << 2));
            v14 = (uint64_t)v13 & 0x1ffff;
            if (v14 == 0x1ffff) goto continue_1409a25f7;
            v15 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3))));
            if (v15 == NULL) goto continue_1409a25f7;
            v16 = *(uint32_u *)(v15->f0x28_64 + (v14 << 2));
            if (((v16 >> 17) & 0x3ff) == v13 >> 22 && (v17 = v15->f0x30_32, (v16 & v17) == v17)) {
                if (__builtin_expect(!!((uint32_t)v14 * v15->f0x8_32 + v15->f0x0_64 == (uint64_t)a1), 1)) {
                    return 1;
                }
            }
        continue_1409a25f7:
            v10 = v10 + 1;
            v11 = v11 - 1;
        } while (v11 != 0);
    }
    v18 = *(uint32_u *)&g_147f02604;
    if (v18 == 0) {
        return 0;
    }
    v19 = 0;
    do {
        v20 = *(uint32_u *)(g_147f02608 + (v19 << 2));
        v21 = (uint64_t)v20 & 0x1ffff;
        if (v21 == 0x1ffff) goto continue_1409a2629;
        v22 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v20 >> 17) & 0x1f) << 3))));
        if (v22 == NULL) goto continue_1409a2629;
        v23 = *(uint32_u *)(v22->f0x28_64 + (v21 << 2));
        if (((v23 >> 17) & 0x3ff) == v20 >> 22 && (v24 = v22->f0x30_32, (v23 & v24) == v24)) {
            if (__builtin_expect(!!((uint32_t)v21 * v22->f0x8_32 + v22->f0x0_64 == (uint64_t)a1), 1)) {
                return 1;
            }
        }
    continue_1409a2629:
        v19 = v19 + 1;
    } while (v18 != v19);
    return 0;
}

void class_146535450::vf45()
{
    this->f0x120_32 = 0x1ffff;
    return;
}

int32_t sub_1409a2760(struct s_1409a2760_0 *a1)
{
    uint32_t v1, v3, v5, v7, v8, v11, v13, v15, v17, v18, v21, v22, v24;
    uint64_t v2, v4, v10, v12, v14, v20, v23;
    struct s_1409a2760_32 *v6;
    void *v9, *v19;
    struct s_1409a2760_33 *v16;

    v1 = a1->f0x4c_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        v4 = 0;
        do {
            v5 = *(uint32_u *)(a1->f0x50_64 + v2);
            if (v5 == 0x1ffff) goto continue_b7;
            v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
            v7 = v5 & 0x1ffff;
            v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
            if ((~v8 & v6->f0x30_32) != 0) goto continue_b7;
            if ((v8 & 0x7fe0000) != (v5 & 0xfffe0000)) goto continue_b7;
            v9 = (void *)v6->f0x0_64;
            if (v9 != NULL) {
                sub_141363ea0(((struct class_1462e6510 *)(((char *)(v9)) + v7 * v6->f0x8_32)), 0);
                v3 = a1->f0x4c_32;
            }
        continue_b7:
            v4 = v4 + 1;
            v2 = v2 + 288;
        } while (v4 < v3);
    }
    a1->f0x4c_32 = 0;
    v10 = a1->f0x50_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    a1->f0x50_64 = 0;
    a1->f0x48_32 = 0;
    v11 = a1->f0x5c_32;
    if (v11 != 0) {
        v12 = 0;
        v13 = v11;
        v14 = 0;
        do {
            v15 = *(uint32_u *)(a1->f0x60_64 + v12);
            if (v15 == 0x1ffff) goto continue_b17;
            v16 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
            v17 = v15 & 0x1ffff;
            v18 = *(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2));
            if ((~v18 & v16->f0x30_32) != 0) goto continue_b17;
            if ((v18 & 0x7fe0000) != (v15 & 0xfffe0000)) goto continue_b17;
            v19 = (void *)v16->f0x0_64;
            if (v19 != NULL) {
                sub_141363ea0(((struct class_1462e6510 *)(((char *)(v19)) + v17 * v16->f0x8_32)), 0);
                v13 = a1->f0x5c_32;
            }
        continue_b17:
            v14 = v14 + 1;
            v12 = v12 + 288;
        } while (v14 < v13);
    }
    a1->f0x5c_32 = 0;
    v20 = a1->f0x60_64;
    if (v20 != 0) {
        sub_144d9c130(v20);
    }
    a1->f0x60_64 = 0;
    a1->f0x58_32 = 0;
    v21 = a1->f0x6c_32;
    if (v21 == 0) {
        v22 = v21;
        a1->f0x68_64 = 6;
        return v22;
    }
    v23 = 0;
    v22 = v21;
    do {
        v24 = *(uint32_u *)(((char *)((void *)a1)) + (v23 << 2) + 112);
        if (v24 != -1) {
            sub_141276940(v24);
            v22 = a1->f0x6c_32;
        }
        v23 = v23 + 1;
    } while (v23 < v22);
    a1->f0x68_64 = 6;
    return v22;
}

void sub_1409a28e0(struct s_1409a28e0_0 *a1, uint32_t a2)
{
    struct s_144ef62d0_0 *v1;
    uint32_t v2, v4, v6, v9, v12, v14, v16;
    uint64_t v3, v7, v8, v17, v18, v20, v23;
    struct s_1409a28e0_36 *v5;
    struct s_1409a28e0_32 *v10;
    struct s_1409a28e0_33 *v11;
    struct s_1409a2c30_1 *v13;
    struct s_1409a28e0_34 *v15;
    void *v19;
    struct s_1450cb0e0_0 *v21;
    struct s_1409a28e0_35 *v22;
    uint8_t local_1b8[8];
    uint32_t local_1ac;
    uint64_t local_1a8;
    uint64_t local_a8;
    uint8_t local_60[56];

    v1 = (struct s_144ef62d0_0 *)sub_144e59150(a1->f0x9c_32);
    if ((uint8_t)sub_144ef62d0(v1, 0) != 0) {
        return;
    }
    v2 = a1->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_144e52850(v2) == 0), 1)) {
        return;
    }
    v3 = sub_1418b5750(v2, (__clobbered_rdx & 0xffffffffffffff00) | 1);
    v4 = a1->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)v3 != 0), 0)) {
        v5 = (struct s_1409a28e0_36 *)sub_1451cada0(v4);
        if (v5 == NULL) {
            v6 = v4;
        } else {
            v5->f0x778_8 = 0;
            v6 = a1->f0x9c_32;
        }
        if ((uint8_t)sub_14506d5a0(v6) != 0) {
            if ((uint8_t)sub_144e52850(v6) != 0) {
                v7 = ((uint64_t)(sub_1456e29e0(a1)));
                local_1a8 = v7;
                if (v7 != 0) {
                    *(uint32_u *)local_1b8 = 44;
                    sub_145cc6b50(a1, &local_1a8, local_1b8);
                }
            }
        }
    } else {
        v8 = sub_144e6ea40(v4);
        if (v8 == 0) {
            v9 = v4;
        } else {
            if ((uint8_t)sub_140066b50(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v8))))), 0xcbe2a5b4) != 0) {
                return;
            }
            v9 = a1->f0x9c_32;
        }
        v10 = (struct s_1409a28e0_32 *)sub_1450e1520(v9);
        if (__builtin_expect(!!(v10 != NULL), 0)) {
            v11 = (struct s_1409a28e0_33 *)v10->f0x90_64;
            if (v11 == NULL) {
                if ((uint8_t)sub_1409a2c30(0, 0) == 0) goto L_b16;
                v12 = 0;
            } else {
                v13 = (struct s_1409a2c30_1 *)sub_14553bf20(v11->f0x18_32);
                if ((uint8_t)sub_1409a2c30(((void *)(v11->f0x20_64)), v13) == 0) goto L_b16;
                v12 = v11->f0x28_32;
            }
            ((struct class_146288970 *)((struct class_146288970 *)&local_1a8))->ctor(a1, v12);
            sub_140dbdf50(((struct s_140185da0_0 *)(local_60)));
            sub_140dbe000(((struct class_14625c0a0 *)(&local_1a8)), ((struct s_140057960_0 *)(local_60)));
            v14 = a1->f0x9c_32;
            if ((uint8_t)sub_14506d5a0(v14) != 0) {
                if ((uint8_t)sub_144e52850(v14) != 0) {
                    v15 = (struct s_1409a28e0_34 *)sub_1456e29e0(a1);
                    *(ptr_u *)local_1b8 = v15;
                    if (v15 != NULL) {
                        v16 = a1->f0x9c_32;
                        v17 = ((uint64_t)(sub_144efb210(v16)));
                        if (((uint64_t)(sub_144efb210(v15->f0x9c_32))) == v17) {
                            v18 = sub_144f3aef0(v16);
                            if (v18 != 0) {
                                v19 = (void *)(v18 + 1232);
                                if ((uint64_t)v15 == ((uint64_t)(sub_14525b1e0(v19, 78)))) {
                                    v20 = sub_14068e100(v19, 78);
                                    if ((uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v20, 78)   < 150) goto L_b14;
                                }
                            }
                            local_1ac = 43;
                            sub_145cc6b50(a1, local_1b8, &local_1ac);
                        }
                    }
                }
            }
        L_b14:
            local_1a8 = (uint64_t)&g_1467149b0;
            v21 = (struct s_1450cb0e0_0 *)local_a8;
            if (v21 != NULL) {
                sub_1450cb0e0(v21, &local_a8);
            }
            local_a8 = 0;
            ((struct class_146209880 *)((struct class_146209880 *)&local_1a8))->dtor();
            v9 = a1->f0x9c_32;
        }
    L_b16:
        v22 = (struct s_1409a28e0_35 *)sub_144fa1860(v9);
        if (v22 != NULL) {
            sub_1418b4f10(v22->f0x8_64, a2);
            v9 = a1->f0x9c_32;
        }
        v23 = sub_144f3aef0(v9);
        if (v23 != 0) {
            sub_145478af0(((void *)(v23 + 16)), 266, *(uint32_u *)&g_14abbef40);
        }
    }
    return;
}

struct class_146288970 *class_146288970::ctor(struct s_1400016d0_33 *a2, uint32_t a3)
{
    uint128_t local_38;
    uint8_t local_28[16];

    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_146288970_vtbl *)((void *)&g_146288970));
    this->f0x130_32 = a3;
    this->f0x10_32 = 247;
    local_38 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_38, local_28);
    sub_140872830(((struct class_14625c0a0 *)(this)), local_28, a2, 0);
    return this;
}

int8_t sub_1409a2c30(void *a1, struct s_1409a2c30_1 *a2)
{
    uint8_t v1;
    uint64_t v2;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_1450e1330(a1, 213) != 0), 0)) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_1450e1330(a1, 44) != 0), 0)) {
        return 0;
    }
    if (__builtin_expect(!!(a2 == NULL), 0)) {
        v1 = 0;
    } else {
        v1 = (a2->f0x11c8_8 & 0x40) >> 6;
    }
    v2 = sub_1450e1330(a1, 231);
    return ((uint8_t)v2 ^ 1) | v1;
}
