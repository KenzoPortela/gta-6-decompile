#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1427252a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000ee10.h"
#include "americas/src/sub_story/game/audio/audio_140013c30.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/physics/physics_140054d50.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/audio/audio_140090890.h"
#include "americas/src/sub_story/game/audio/audio_1400f6440.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_14013fff0.h"
#include "americas/src/sub_story/game/task/ai_1401416f0.h"
#include "americas/src/sub_story/game/task/ai_140141710.h"
#include "americas/src/sub_story/game/task/ai_140141730.h"
#include "americas/src/sub_story/game/task/ai_140141810.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_140162d80.h"
#include "americas/src/sub_story/game/peds/peds_1401a2360.h"
#include "americas/src/sub_story/game/system/system_1401f45a0.h"
#include "americas/src/sub_story/game/audio/audio_140209ae0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/task/ai_1402b1550.h"
#include "americas/src/sub_story/game/task/ai_1402bc180.h"
#include "americas/src/sub_story/game/task/ai_1402ec7a0.h"
#include "americas/src/sub_story/game/audio/audio_1403032c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14030b590.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/peds/peds_14031cc90.h"
#include "americas/src/sub_story/game/physics/physics_140341590.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403534f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/audio/audio_1403a8080.h"
#include "americas/src/sub_story/game/task/ai_1403ad900.h"
#include "americas/src/sub_story/game/audio/audio_1403e1490.h"
#include "americas/src/sub_story/game/peds/peds_1403e2150.h"
#include "americas/src/sub_story/game/task/ai_1403e3d30.h"
#include "americas/src/sub_story/game/vfx/vfx_14041aa80.h"
#include "americas/src/sub_story/game/audio/audio_14043b7d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140447fe0.h"
#include "americas/src/sub_story/game/stats/stats_140450470.h"
#include "americas/src/sub_story/game/camera/camera_1404cae30.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/audio/audio_1404f7c30.h"
#include "americas/src/sub_story/game/audio/audio_1404f9ff0.h"
#include "americas/src/sub_story/game/streaming/streaming_14050ef30.h"
#include "americas/src/sub_story/game/system/system_1405114b0.h"
#include "americas/src/sub_story/game/peds/peds_140545f80.h"
#include "americas/src/sub_story/game/audio/audio_14055ed20.h"
#include "americas/src/sub_story/game/task/ai_14058f230.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d09f0.h"
#include "americas/src/sub_story/game/script/script_1405db320.h"
#include "americas/src/sub_story/game/audio/audio_140604510.h"
#include "americas/src/sub_story/game/script/script_140605a10.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/audio/audio_14067aa20.h"
#include "americas/src/sub_story/game/task/ai_140697e50.h"
#include "americas/src/sub_story/game/scene/scene_1406b9ef0.h"
#include "americas/src/sub_story/game/frontend/InstanceLimitedGroup.h"
#include "americas/src/sub_story/game/peds/peds_1406e3c00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140798e70.h"
#include "americas/src/sub_story/game/audio/audio_1407aafc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407c0250.h"
#include "americas/src/sub_story/game/network/network_1407de650.h"
#include "americas/src/sub_story/game/camera/camera_1407e8b80.h"
#include "americas/src/sub_story/game/camera/camera_1407ebb80.h"
#include "americas/src/sub_story/game/audio/audio_14082b4c0.h"
#include "americas/src/sub_story/game/audio/audio_14082d310.h"
#include "americas/src/sub_story/game/script/script_1408907d0.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/game/streaming/streaming_14089a2c0.h"
#include "americas/src/sub_story/game/system/system_1408c4ef0.h"
#include "americas/src/sub_story/game/system/system_1408c4f80.h"
#include "americas/src/sub_story/game/system/system_1408c5010.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/system/system_1408d88c0.h"
#include "americas/src/sub_story/game/peds/peds_1408de5d0.h"
#include "americas/src/sub_story/game/script/script_14093db70.h"
#include "americas/src/sub_story/game/streaming/streaming_14093eb90.h"
#include "americas/src/sub_story/game/scene/scene_140953570.h"
#include "americas/src/sub_story/game/scene/scene_14095c7d0.h"
#include "americas/src/sub_story/game/peds/peds_140995080.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1409addc0.h"
#include "americas/src/sub_story/game/scene/scene_1409c9240.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a120.h"
#include "americas/src/sub_story/game/audio/audio_140a323a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6f050.h"
#include "americas/src/sub_story/game/peds/peds_140a78230.h"
#include "americas/src/sub_story/game/scene/scene_140a7c5b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa0e50.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140abc960.h"
#include "americas/src/sub_story/game/task/ai_140ac59d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140ac6e70.h"
#include "americas/src/sub_story/game/audio/audio_140ad6430.h"
#include "americas/src/sub_story/game/system/system_140aff870.h"
#include "americas/src/sub_story/game/renderer/renderer_140b43a90.h"
#include "americas/src/sub_story/game/frontend/frontend_140b89e60.h"
#include "americas/src/sub_story/game/task/ai_140bc73b0.h"
#include "americas/src/sub_story/game/audio/audio_140bee0b0.h"
#include "americas/src/sub_story/game/physics/physics_140c00fc0.h"
#include "americas/src/sub_story/game/physics/physics_140c07190.h"
#include "americas/src/sub_story/game/physics/physics_140c126c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c68df0.h"
#include "americas/src/sub_story/game/script/script_140c9b1c0.h"
#include "americas/src/sub_story/game/system/system_140c9b750.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb8d00.h"
#include "americas/src/sub_story/game/renderer/renderer_140cfc6c0.h"
#include "americas/src/sub_story/game/control/control_140d26440.h"
#include "americas/src/sub_story/game/audio/audio_140d318a0.h"
#include "americas/src/sub_story/game/network/network_140d3b6e0.h"
#include "americas/src/sub_story/game/network/network_140d5b7c0.h"
#include "americas/src/sub_story/game/network/network_140d61750.h"
#include "americas/src/sub_story/game/audio/audio_140d80cf0.h"
#include "americas/src/sub_story/game/task/ai_140d86370.h"
#include "americas/src/sub_story/game/audio/audio_140dc4af0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140de7990.h"
#include "americas/src/sub_story/game/peds/peds_140e445a0.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/peds/peds_140e80d00.h"
#include "americas/src/sub_story/game/system/system_140e87bd0.h"
#include "americas/src/sub_story/game/audio/audio_140ed2620.h"
#include "americas/src/sub_story/game/frontend/frontend_140ee3d20.h"
#include "americas/src/sub_story/game/vfx/vfx_140ef8160.h"
#include "americas/src/sub_story/game/vfx/vfx_140f08770.h"
#include "americas/src/sub_story/game/system/system_140f25170.h"
#include "americas/src/sub_story/game/stats/stats_140f9c5c0.h"
#include "americas/src/sub_story/game/audio/audio_140f9ca90.h"
#include "americas/src/sub_story/game/streaming/streaming_140fb6b00.h"
#include "americas/src/sub_story/game/audio/audio_140fd77c0.h"
#include "americas/src/sub_story/game/text/text_1410fcaa0.h"
#include "americas/src/sub_story/game/animation/animation_141100f60.h"
#include "americas/src/sub_story/game/animation/animation_14110e820.h"
#include "americas/src/sub_story/game/renderer/renderer_1411187a0.h"
#include "americas/src/sub_story/game/network/network_141190920.h"
#include "americas/src/sub_story/game/audio/audio_1411d3e10.h"
#include "americas/src/sub_story/game/audio/audio_1412a73d0.h"
#include "americas/src/sub_story/game/audio/audio_1412af080.h"
#include "americas/src/sub_story/game/renderer/renderer_1412b2e90.h"
#include "americas/src/sub_story/game/task/ai_1412ec180.h"
#include "americas/src/sub_story/game/task/ai_1412ec470.h"
#include "americas/src/sub_story/game/task/ai_1412ec4f0.h"
#include "americas/src/sub_story/game/scene/scene_141326ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e2310.h"
#include "americas/src/sub_story/game/stats/stats_1414eaf40.h"
#include "americas/src/sub_story/game/vfx/vfx_141502140.h"
#include "americas/src/sub_story/game/streaming/streaming_14156d970.h"
#include "americas/src/sub_story/game/scene/scene_141586880.h"
#include "americas/src/sub_story/game/network/network_141631330.h"
#include "americas/src/sub_story/game/frontend/frontend_141691420.h"
#include "americas/src/sub_story/game/audio/audio_1417144f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141776ef0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/animation/animation_1418e4bc0.h"
#include "americas/src/sub_story/game/network/network_141951620.h"
#include "americas/src/sub_story/game/network/network_141c864b0.h"
#include "americas/src/sub_story/game/network/network_141c86590.h"
#include "americas/src/sub_story/game/audio/audio_141d07dd0.h"
#include "americas/src/sub_story/game/streaming/streaming_141d3f6b0.h"
#include "americas/src/sub_story/game/task/ai_141d62df0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d91ff0.h"
#include "americas/src/sub_story/game/task/ai_141e28e90.h"
#include "americas/src/sub_story/game/streaming/streaming_141ecb340.h"
#include "americas/src/sub_story/game/streaming/streaming_141ed3b20.h"
#include "americas/src/sub_story/game/task/ai_141ef2910.h"
#include "americas/src/sub_story/game/task/ai_141ef8b50.h"
#include "americas/src/sub_story/game/task/ai_141f128f0.h"
#include "americas/src/sub_story/game/task/ai_141f28180.h"
#include "americas/src/sub_story/game/audio/audio_141f724c0.h"
#include "americas/src/sub_story/game/audio/audio_141f73f70.h"
#include "americas/src/sub_story/game/renderer/renderer_141fa5270.h"
#include "americas/src/sub_story/game/renderer/renderer_141fa5290.h"
#include "americas/src/sub_story/game/renderer/renderer_141fa52a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fa52e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fa5340.h"
#include "americas/src/sub_story/game/renderer/renderer_141fa5360.h"
#include "americas/src/sub_story/game/renderer/renderer_141fa53a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fa53b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fa53e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fa5420.h"
#include "americas/src/sub_story/game/renderer/renderer_141fa5480.h"
#include "americas/src/sub_story/game/renderer/renderer_141fa54a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fa54e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fa54f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fa5520.h"
#include "americas/src/sub_story/game/renderer/renderer_141fa5560.h"
#include "americas/src/sub_story/game/physics/physics_141fa55c0.h"
#include "americas/src/sub_story/game/physics/physics_141fa55e0.h"
#include "americas/src/sub_story/game/physics/physics_141fa5600.h"
#include "americas/src/sub_story/game/task/ai_141fa5620.h"
#include "americas/src/sub_story/game/task/ai_141fa5640.h"
#include "americas/src/sub_story/game/task/ai_141fa5660.h"
#include "americas/src/sub_story/game/physics/physics_141fa5680.h"
#include "americas/src/sub_story/game/physics/physics_141fa56a0.h"
#include "americas/src/sub_story/game/physics/physics_141fa56c0.h"
#include "americas/src/sub_story/game/physics/physics_141fa56e0.h"
#include "americas/src/sub_story/game/physics/physics_141fa5700.h"
#include "americas/src/sub_story/game/physics/physics_141fa5720.h"
#include "americas/src/sub_story/game/physics/physics_141fa5740.h"
#include "americas/src/sub_story/game/physics/physics_141fa5760.h"
#include "americas/src/sub_story/game/physics/physics_141fa5780.h"
#include "americas/src/sub_story/game/physics/physics_141fa57a0.h"
#include "americas/src/sub_story/game/physics/physics_141fa57c0.h"
#include "americas/src/sub_story/game/physics/physics_141fa57e0.h"
#include "americas/src/sub_story/game/physics/physics_141fa5800.h"
#include "americas/src/sub_story/game/physics/physics_141fa5820.h"
#include "americas/src/sub_story/game/physics/physics_141fa5840.h"
#include "americas/src/sub_story/game/audio/audio_141fa6400.h"
#include "americas/src/sub_story/game/script/script_1421c25a0.h"
#include "americas/src/sub_story/game/task/ai_1421c2730.h"
#include "americas/src/sub_story/game/stats/stats_1421c3410.h"
#include "americas/src/sub_story/game/task/ai_1421c3a50.h"
#include "americas/src/sub_story/game/streaming/streaming_1421c7200.h"
#include "americas/src/sub_story/game/audio/audio_1422b2820.h"
#include "americas/src/sub_story/game/audio/audio_142425c90.h"
#include "americas/src/sub_story/game/renderer/renderer_142449400.h"
#include "americas/src/sub_story/game/scene/scene_14244c250.h"
#include "americas/src/sub_story/game/scene/scene_14244cee0.h"
#include "americas/src/sub_story/game/audio/audio_142457010.h"
#include "americas/src/sub_story/game/audio/audio_142457140.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256fe80.h"
#include "americas/src/sub_story/game/renderer/renderer_142738630.h"
#include "americas/src/sub_story/game/renderer/renderer_1427386b0.h"
#include "americas/src/sub_story/game/renderer/renderer_142738ed0.h"
#include "americas/src/sub_story/game/renderer/renderer_1427397c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14273a0b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14273a9d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14273b3a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14273bcf0.h"
#include "americas/src/sub_story/game/renderer/renderer_14273c640.h"
#include "americas/src/sub_story/game/renderer/renderer_14273cf50.h"
#include "americas/src/sub_story/game/renderer/renderer_14273d900.h"
#include "americas/src/sub_story/game/renderer/renderer_14273e1a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14273eb10.h"
#include "americas/src/sub_story/game/renderer/renderer_14273f480.h"
#include "americas/src/sub_story/game/renderer/renderer_14273fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_142740660.h"
#include "americas/src/sub_story/game/renderer/renderer_142740eb0.h"
#include "americas/src/sub_story/game/renderer/renderer_142741760.h"
#include "americas/src/sub_story/game/scene/scene_14413a5b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144551960.h"
#include "americas/src/sub_story/game/renderer/renderer_144551a90.h"
#include "americas/src/sub_story/game/renderer/renderer_144551bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144553ac0.h"
#include "americas/src/sub_story/game/audio/audio_144553dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1445542d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144554400.h"
#include "americas/src/sub_story/game/renderer/renderer_144554530.h"
#include "americas/src/sub_story/game/system/system_144554860.h"
#include "americas/src/sub_story/game/renderer/renderer_144555430.h"
#include "americas/src/sub_story/game/audio/audio_14461b290.h"
#include "americas/src/sub_story/game/scene/scene_144859640.h"
#include "americas/src/sub_story/game/script/script_144875fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144dd2550.h"
#include "americas/src/sub_story/game/audio/audio_144e528e0.h"
#include "americas/src/sub_story/game/audio/audio_144e52950.h"
#include "americas/src/sub_story/game/audio/audio_144e52970.h"
#include "americas/src/sub_story/game/audio/audio_144e529a0.h"
#include "americas/src/sub_story/game/audio/audio_144e52aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6a3a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7eea0.h"
#include "americas/src/sub_story/game/audio/audio_144f1c5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_145003180.h"
#include "americas/src/sub_story/game/task/ai_14500f790.h"
#include "americas/src/sub_story/game/scene/scene_145044160.h"
#include "americas/src/sub_story/game/scene/scene_1450d8d70.h"
#include "americas/src/sub_story/game/audio/audio_1451a5f90.h"
#include "americas/src/sub_story/game/network/network_14522ea30.h"
#include "americas/src/sub_story/game/network/network_14522ebd0.h"
#include "americas/src/sub_story/game/task/ai_14524bb80.h"
#include "americas/src/sub_story/game/task/ai_14524cb80.h"
#include "americas/src/sub_story/game/task/ai_145252210.h"
#include "americas/src/sub_story/game/physics/physics_1453c3ab0.h"
#include "americas/src/sub_story/game/audio/audio_145421340.h"
#include "americas/src/sub_story/game/physics/physics_1454403d0.h"
#include "americas/src/sub_story/game/physics/physics_145440f10.h"
#include "americas/src/sub_story/game/peds/peds_14546c9c0.h"
#include "americas/src/sub_story/game/camera/camera_145495ac0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d0d70.h"
#include "americas/src/sub_story/game/system/system_1454dc510.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"
#include "americas/src/sub_story/game/animation/animation_14596b5e0.h"
#include "americas/src/sub_story/game/frontend/frontend_145aec020.h"
#include "americas/src/sub_story/game/scene/scene_145b4a110.h"
#include "americas/src/sub_story/game/renderer/renderer_145bc4000.h"
#include "americas/src/sub_story/game/renderer/renderer_145bc84a0.h"
#include "americas/src/sub_story/game/weapons/weapons_145ccabb0.h"
#include "americas/src/sub_story/game/frontend/frontend_145ccac00.h"
#include "americas/src/sub_story/game/peds/peds_145ccaca0.h"
#include "americas/src/sub_story/game/peds/peds_145ccacb0.h"
#include "americas/src/sub_story/game/peds/peds_145ccad20.h"

void sub_1427252a0(struct class_1462e3f50 *a1)
{
    struct class_1465f48b0 *v1;
    struct s_1427252a0_33 *v2;
    struct s_141c86590_16 *v3;
    struct s_141c86590_16 *v4;
    uint32_t v5, v50, v186, v189, v395, v529, v537, v539, v549, v562, v673, v703, v713, v728, v740, v742,
        v761, v813, v815, v816, v839, v841, v842, v865, v867, v868, v890, v892, v898, v917, v940, v977,
        v978, v991, v992, v1005, v1006, v1030, v1031, v1045, v1046, v1059, v1060, v1391, v1441, v1492,
        v1502, v1511, v1521, v1533, v1543, v1553, v1582, v1599, v1608, v1617, v1662, v1690, v1734, v1735,
        v1750, v1751, v1766, v1767, v1782, v1783, v1798, v1799, v1814, v1815, v1830, v1831, v1846, v1847,
        v1862, v1863, v1878, v1879, v1894, v1895, v1903, v1904, v1914, v1925, v1934, v1944, v1954, v1964,
        v1974, v1984, v1995, v2008, v2009, v2018, v2029, v2072, v2081, v2098, v2105, v2125, v2135, v2175,
        v2176, v2214, v2216, v2217;
    struct s_1427252a0_34 *v6;
    struct s_1427252a0_36 *v7;
    uint16_t v8, v15, v22, v28, v36, v44, v54, v65, v84, v92, v116, v125, v134, v150, v159, v174, v201,
        v209, v218, v227, v250, v274, v283, v292, v309, v318, v329, v341, v351, v361, v370, v379, v388,
        v400, v407, v414, v422, v428, v435, v442, v448, v454, v462, v471, v480, v487, v493, v499, v506,
        v515, v524, v533, v544, v554, v566, v575, v583, v592, v601, v610, v620, v631, v641, v649, v659,
        v667, v677, v686, v696, v707, v721, v732, v746, v756, v766, v774, v784, v797, v806, v823, v832,
        v849, v858, v874, v883, v903, v909, v927, v933, v950, v957, v970, v985, v999, v1010, v1023, v1038,
        v1053, v1066, v1073, v1080, v1088, v1097, v1104, v1113, v1121, v1130, v1140, v1149, v1156, v1166,
        v1174, v1185, v1194, v1203, v1212, v1221, v1232, v1241, v1249, v1260, v1269, v1278, v1288, v1297,
        v1306, v1314, v1325, v1332, v1340, v1349, v1358, v1367, v1376, v1385, v1395, v1406, v1417, v1425,
        v1434, v1445, v1457, v1468, v1478, v1485, v1497, v1507, v1516, v1526, v1538, v1548, v1559, v1568,
        v1577, v1587, v1593, v1604, v1613, v1622, v1629, v1638, v1647, v1656, v1667, v1673, v1680, v1686,
        v1695, v1704, v1713, v1721, v1729, v1745, v1761, v1777, v1793, v1809, v1825, v1841, v1857, v1873,
        v1889, v1909, v1919, v1930, v1939, v1949, v1959, v1969, v1979, v1989, v2001, v2014, v2023, v2034,
        v2043, v2057, v2066, v2077, v2086, v2094, v2101, v2111, v2119, v2129, v2140, v2150, v2159, v2167,
        v2179, v2194, v2203;
    void *v9, *v11, *v16, *v18, *v23, *v25, *v29, *v31, *v37, *v39, *v40, *v41, *v45, *v48, *v55, *v57,
        *v58, *v60, *v66, *v68, *v69, *v71, *v81, *v85, *v87, *v93, *v95, *v96, *v97, *v103, *v108, *v117,
        *v119, *v120, *v126, *v129, *v130, *v131, *v135, *v137, *v140, *v145, *v151, *v153, *v154, *v156,
        *v160, *v162, *v164, *v169, *v175, *v177, *v178, *v180, *v185, *v197, *v202, *v204, *v206, *v210,
        *v212, *v213, *v219, *v222, *v223, *v224, *v228, *v231, *v232, *v237, *v244, *v245, *v251, *v253,
        *v254, *v255, *v261, *v266, *v275, *v277, *v278, *v284, *v287, *v288, *v289, *v293, *v295, *v298,
        *v303, *v310, *v312, *v319, *v321, *v322, *v330, *v332, *v333, *v334, *v342, *v344, *v352, *v354,
        *v355, *v356, *v362, *v364, *v365, *v367, *v371, *v373, *v374, *v376, *v380, *v382, *v383, *v385,
        *v389, *v391, *v392, *v401, *v403, *v408, *v410, *v415, *v417, *v423, *v425, *v429, *v431, *v436,
        *v438, *v443, *v445, *v449, *v451, *v455, *v457, *v463, *v465, *v466, *v468, *v472, *v474, *v475,
        *v477, *v481, *v483, *v488, *v490, *v494, *v496, *v500, *v502, *v507, *v509, *v510, *v512, *v516,
        *v518, *v519, *v521, *v525, *v527, *v534, *v536, *v538, *v541, *v545, *v547, *v548, *v551, *v555,
        *v557, *v558, *v567, *v569, *v570, *v572, *v576, *v578, *v584, *v586, *v587, *v589, *v593, *v595,
        *v596, *v598, *v602, *v604, *v605, *v607, *v611, *v613, *v616, *v621, *v623, *v625, *v632, *v634,
        *v635, *v637, *v642, *v644, *v645, *v650, *v652, *v654, *v660, *v662, *v668, *v670, *v678, *v680,
        *v681, *v683, *v687, *v690, *v692, *v697, *v699, *v701, *v708, *v710, *v711, *v722, *v724, *v726,
        *v733, *v735, *v736, *v747, *v749, *v751, *v753, *v757, *v759, *v760, *v767, *v769, *v775, *v777,
        *v779, *v780, *v785, *v787, *v788, *v793, *v798, *v800, *v801, *v803, *v807, *v809, *v818, *v824,
        *v826, *v827, *v829, *v833, *v835, *v844, *v850, *v852, *v853, *v855, *v859, *v861, *v870, *v875,
        *v877, *v878, *v880, *v884, *v886, *v893, *v904, *v906, *v910, *v912, *v919, *v924, *v928, *v930,
        *v934, *v936, *v942, *v947, *v951, *v953, *v958, *v960, *v961, *v966, *v971, *v973, *v980, *v986,
        *v988, *v994, *v1000, *v1002, *v1011, *v1013, *v1014, *v1019, *v1024, *v1026, *v1033, *v1039,
        *v1041, *v1048, *v1054, *v1056, *v1061, *v1067, *v1069, *v1074, *v1077, *v1081, *v1083, *v1084,
        *v1089, *v1091, *v1093, *v1098, *v1100, *v1105, *v1107, *v1108, *v1110, *v1114, *v1116, *v1122,
        *v1124, *v1126, *v1131, *v1133, *v1135, *v1141, *v1143, *v1144, *v1146, *v1150, *v1152, *v1153,
        *v1157, *v1159, *v1161, *v1167, *v1169, *v1170, *v1171, *v1175, *v1177, *v1179, *v1186, *v1188,
        *v1189, *v1191, *v1195, *v1197, *v1198, *v1200, *v1204, *v1206, *v1207, *v1209, *v1213, *v1215,
        *v1216, *v1218, *v1222, *v1224, *v1227, *v1228, *v1233, *v1235, *v1236, *v1238, *v1242, *v1244,
        *v1250, *v1252, *v1255, *v1256, *v1261, *v1263, *v1264, *v1266, *v1270, *v1272, *v1273, *v1275,
        *v1279, *v1281, *v1283, *v1284, *v1289, *v1291, *v1292, *v1294, *v1298, *v1300, *v1301, *v1303,
        *v1307, *v1309, *v1310, *v1311, *v1315, *v1317, *v1320, *v1321, *v1326, *v1328, *v1333, *v1335,
        *v1341, *v1343, *v1344, *v1346, *v1350, *v1352, *v1353, *v1355, *v1359, *v1361, *v1362, *v1364,
        *v1368, *v1370, *v1371, *v1373, *v1377, *v1379, *v1380, *v1382, *v1386, *v1388, *v1396, *v1398,
        *v1399, *v1400, *v1407, *v1409, *v1410, *v1412, *v1418, *v1420, *v1426, *v1428, *v1430, *v1435,
        *v1437, *v1439, *v1446, *v1448, *v1449, *v1451, *v1458, *v1460, *v1461, *v1463, *v1469, *v1471,
        *v1473, *v1475, *v1479, *v1481, *v1482, *v1486, *v1488, *v1498, *v1500, *v1508, *v1510, *v1517,
        *v1519, *v1527, *v1529, *v1539, *v1541, *v1549, *v1551, *v1560, *v1562, *v1563, *v1565, *v1569,
        *v1571, *v1572, *v1574, *v1578, *v1581, *v1588, *v1590, *v1594, *v1596, *v1605, *v1607, *v1614,
        *v1616, *v1623, *v1625, *v1630, *v1632, *v1633, *v1635, *v1639, *v1641, *v1642, *v1644, *v1648,
        *v1650, *v1651, *v1653, *v1657, *v1659, *v1661, *v1668, *v1670, *v1674, *v1677, *v1681, *v1683,
        *v1687, *v1689, *v1696, *v1698, *v1699, *v1701, *v1705, *v1707, *v1708, *v1710, *v1714, *v1717,
        *v1722, *v1724, *v1725, *v1730, *v1732, *v1733, *v1746, *v1748, *v1749, *v1762, *v1764, *v1765,
        *v1778, *v1780, *v1781, *v1794, *v1796, *v1797, *v1810, *v1812, *v1813, *v1826, *v1828, *v1829,
        *v1842, *v1844, *v1845, *v1858, *v1860, *v1861, *v1874, *v1876, *v1877, *v1890, *v1892, *v1893,
        *v1910, *v1912, *v1920, *v1922, *v1931, *v1933, *v1940, *v1942, *v1950, *v1952, *v1960, *v1962,
        *v1970, *v1972, *v1980, *v1982, *v1990, *v1992, *v1994, *v2002, *v2004, *v2006, *v2015, *v2017,
        *v2019, *v2024, *v2026, *v2028, *v2035, *v2037, *v2038, *v2044, *v2046, *v2047, *v2049, *v2058,
        *v2060, *v2061, *v2063, *v2067, *v2070, *v2071, *v2078, *v2080, *v2087, *v2089, *v2095, *v2097,
        *v2102, *v2104, *v2106, *v2112, *v2114, *v2115, *v2116, *v2120, *v2122, *v2130, *v2132, *v2134,
        *v2137, *v2141, *v2143, *v2145, *v2151, *v2153, *v2154, *v2160, *v2162, *v2163, *v2164, *v2168,
        *v2170, *v2180, *v2182, *v2183, *v2184, *v2189, *v2195, *v2197, *v2198, *v2200, *v2204, *v2206,
        *v2207, *v2209;
    uint64_t v10, v17, v24, v30, v33, v38, v47, v49, v51, v56, v59, v61, v62, v67, v70, v74, v77, v79,
        v86, v88, v89, v94, v99, v101, v104, v105, v107, v109, v111, v113, v118, v121, v122, v127, v128,
        v136, v139, v141, v143, v146, v147, v152, v155, v161, v163, v165, v167, v170, v171, v176, v179,
        v181, v183, v187, v188, v192, v193, v195, v198, v203, v205, v211, v214, v215, v220, v221, v229,
        v230, v233, v235, v238, v240, v242, v246, v247, v252, v257, v259, v262, v263, v265, v267, v269,
        v271, v276, v279, v280, v285, v286, v294, v297, v299, v301, v304, v305, v311, v313, v314, v315,
        v320, v324, v325, v326, v331, v335, v337, v343, v346, v347, v353, v357, v358, v363, v366, v372,
        v375, v381, v384, v390, v394, v396, v402, v404, v409, v416, v418, v424, v430, v437, v439, v444,
        v450, v456, v459, v464, v467, v473, v476, v482, v484, v489, v495, v501, v503, v508, v511, v517,
        v520, v526, v528, v530, v535, v540, v546, v550, v556, v559, v563, v568, v571, v577, v579, v580,
        v585, v588, v594, v597, v603, v606, v612, v614, v617, v622, v624, v626, v628, v633, v636, v638,
        v643, v646, v651, v653, v655, v661, v663, v669, v674, v679, v682, v688, v689, v693, v698, v700,
        v704, v709, v712, v714, v715, v716, v718, v723, v725, v729, v734, v737, v743, v748, v750, v752,
        v758, v762, v763, v768, v771, v776, v778, v781, v786, v789, v791, v794, v799, v802, v808, v811,
        v814, v820, v825, v828, v834, v837, v840, v846, v851, v854, v860, v863, v866, v871, v876, v879,
        v885, v888, v891, v894, v896, v899, v900, v905, v911, v914, v915, v918, v922, v929, v935, v937,
        v938, v941, v945, v952, v954, v959, v962, v967, v972, v975, v981, v987, v989, v995, v1001, v1003,
        v1007, v1012, v1015, v1020, v1025, v1028, v1034, v1040, v1043, v1049, v1055, v1057, v1062, v1063,
        v1068, v1075, v1076, v1082, v1085, v1090, v1092, v1094, v1099, v1101, v1106, v1109, v1115, v1117,
        v1123, v1125, v1127, v1132, v1134, v1136, v1137, v1142, v1145, v1151, v1158, v1160, v1162, v1163,
        v1168, v1176, v1178, v1180, v1182, v1187, v1190, v1196, v1199, v1205, v1208, v1214, v1217, v1223,
        v1225, v1229, v1234, v1237, v1243, v1245, v1251, v1253, v1257, v1262, v1265, v1271, v1274, v1280,
        v1285, v1290, v1293, v1299, v1302, v1308, v1316, v1319, v1322, v1327, v1329, v1334, v1337, v1342,
        v1345, v1351, v1354, v1360, v1363, v1369, v1372, v1378, v1381, v1387, v1390, v1392, v1397, v1401,
        v1403, v1408, v1411, v1413, v1414, v1419, v1427, v1431, v1436, v1438, v1440, v1442, v1447, v1450,
        v1452, v1454, v1459, v1462, v1464, v1465, v1470, v1472, v1474, v1480, v1487, v1490, v1491, v1493,
        v1494, v1499, v1501, v1503, v1504, v1509, v1512, v1513, v1518, v1520, v1522, v1523, v1528, v1531,
        v1532, v1534, v1535, v1540, v1542, v1544, v1545, v1550, v1552, v1554, v1555, v1556, v1561, v1564,
        v1570, v1573, v1579, v1580, v1583, v1584, v1589, v1595, v1597, v1600, v1601, v1606, v1609, v1610,
        v1615, v1618, v1619, v1624, v1626, v1631, v1634, v1640, v1643, v1649, v1652, v1658, v1660, v1663,
        v1664, v1669, v1675, v1676, v1682, v1688, v1692, v1697, v1700, v1706, v1709, v1715, v1716, v1723,
        v1726, v1731, v1736, v1737, v1740, v1742, v1747, v1752, v1753, v1756, v1758, v1763, v1768, v1769,
        v1772, v1774, v1779, v1784, v1785, v1788, v1790, v1795, v1800, v1801, v1804, v1806, v1811, v1816,
        v1817, v1820, v1822, v1827, v1832, v1833, v1836, v1838, v1843, v1848, v1849, v1852, v1854, v1859,
        v1864, v1865, v1868, v1870, v1875, v1880, v1881, v1884, v1886, v1891, v1896, v1897, v1900, v1902,
        v1905, v1906, v1911, v1915, v1916, v1921, v1924, v1926, v1927, v1932, v1935, v1936, v1941, v1943,
        v1945, v1946, v1951, v1953, v1955, v1956, v1961, v1963, v1965, v1966, v1971, v1973, v1975, v1976,
        v1981, v1983, v1985, v1986, v1991, v1993, v1996, v1997, v1998, v2003, v2005, v2007, v2010, v2011,
        v2016, v2020, v2025, v2027, v2030, v2031, v2036, v2039, v2040, v2045, v2048, v2050, v2052, v2054,
        v2059, v2062, v2068, v2069, v2073, v2074, v2079, v2088, v2090, v2096, v2103, v2108, v2113, v2121,
        v2124, v2126, v2131, v2133, v2136, v2142, v2144, v2146, v2147, v2152, v2155, v2156, v2161, v2169,
        v2172, v2173, v2174, v2181, v2185, v2187, v2190, v2191, v2196, v2199, v2205, v2208, v2210, v2212,
        v2215, v2218, v2220, v2223, v2226;
    struct s_141c86590_16 *v12;
    struct s_1427252a0_37 *v13;
    struct s_1427252a0_39 *v14;
    struct s_141c86590_16 *v19;
    struct s_1427252a0_40 *v20;
    struct s_1427252a0_42 *v21;
    struct s_1427252a0_43 *v26;
    struct s_1427252a0_45 *v27;
    struct s_141c86590_16 *v32;
    struct s_1427252a0_46 *v34;
    struct s_1427252a0_48 *v35;
    struct s_1427252a0_49 *v42;
    struct s_1427252a0_51 *v43;
    struct class_1462e3f50 *v46;
    struct s_1427252a0_53 *v52;
    struct s_1427252a0_55 *v53;
    struct s_1427252a0_57 *v63;
    struct s_1427252a0_59 *v64;
    struct s_1427252a0_60 *v72;
    struct s_1427252a0_61 *v73, *v75;
    struct s_141c86590_16 *v76;
    struct s_1427252a0_63 *v78, *v80;
    struct s_1427252a0_64 *v82;
    struct s_1427252a0_66 *v83;
    struct s_1427252a0_67 *v90;
    struct s_1427252a0_69 *v91;
    struct class_1462e3f50 *v98;
    struct s_1427252a0_71 *v100, *v102;
    struct s_1427252a0_73 *v106;
    struct s_1427252a0_75 *v110, *v112;
    struct s_1427252a0_76 *v114;
    struct s_1427252a0_78 *v115;
    struct s_1427252a0_80 *v123;
    struct s_1427252a0_82 *v124;
    struct s_1427252a0_83 *v132;
    struct s_1427252a0_85 *v133;
    struct class_1462e3f50 *v138;
    struct s_1427252a0_87 *v142, *v144;
    struct s_1427252a0_89 *v148;
    struct s_1427252a0_91 *v149;
    struct s_1427252a0_92 *v157;
    struct s_1427252a0_94 *v158;
    struct s_1427252a0_96 *v166, *v168;
    struct s_1427252a0_98 *v172;
    struct s_1427252a0_100 *v173;
    struct s_1427252a0_102 *v182, *v184;
    struct s_141d07dd0_16 *v190;
    struct s_1427252a0_104 *v191;
    struct s_1427252a0_106 *v194, *v196;
    struct s_1427252a0_107 *v199;
    struct s_1427252a0_109 *v200;
    struct s_1427252a0_110 *v207;
    struct s_1427252a0_112 *v208;
    struct s_1427252a0_114 *v216;
    struct s_1427252a0_116 *v217;
    struct s_1427252a0_117 *v225;
    struct s_1427252a0_119 *v226;
    struct s_1427252a0_121 *v234, *v236;
    struct s_141c86590_16 *v239;
    struct s_1427252a0_124 *v241, *v243;
    struct s_1427252a0_126 *v248;
    struct s_1427252a0_128 *v249;
    struct class_1462e3f50 *v256;
    struct s_1427252a0_130 *v258, *v260;
    struct s_1427252a0_132 *v264;
    struct s_1427252a0_134 *v268, *v270;
    struct s_1427252a0_135 *v272;
    struct s_1427252a0_137 *v273;
    struct s_1427252a0_139 *v281;
    struct s_1427252a0_141 *v282;
    struct s_1427252a0_142 *v290;
    struct s_1427252a0_144 *v291;
    struct class_1462e3f50 *v296;
    struct s_1427252a0_146 *v300, *v302;
    struct s_141c86590_16 *v306;
    struct s_1427252a0_149 *v307;
    struct s_1427252a0_151 *v308;
    struct s_1427252a0_153 *v316;
    struct s_1427252a0_155 *v317;
    struct class_1462e3f50 *v323;
    struct s_1427252a0_157 *v327;
    struct s_1427252a0_159 *v328;
    struct class_1462e3f50 *v336;
    struct s_141c86590_16 *v338;
    struct s_1427252a0_162 *v339;
    struct s_1427252a0_164 *v340;
    struct class_1462e3f50 *v345;
    struct s_141c86590_16 *v348;
    struct s_1427252a0_166 *v349;
    struct s_1427252a0_168 *v350;
    struct s_1427252a0_170 *v359;
    struct s_1427252a0_172 *v360;
    struct s_1427252a0_173 *v368;
    struct s_1427252a0_175 *v369;
    struct s_1427252a0_176 *v377;
    struct s_1427252a0_178 *v378;
    struct s_1427252a0_179 *v386;
    struct s_1427252a0_181 *v387;
    struct class_1462e3f50 *v393;
    struct s_141c86590_16 *v397;
    struct s_1427252a0_184 *v398;
    struct s_1427252a0_186 *v399;
    struct s_1427252a0_187 *v405;
    struct s_1427252a0_189 *v406;
    struct s_141c86590_16 *v411;
    struct s_1427252a0_190 *v412;
    struct s_1427252a0_192 *v413;
    struct s_141c86590_16 *v419;
    struct s_1427252a0_193 *v420;
    struct s_1427252a0_195 *v421;
    struct s_1427252a0_196 *v426;
    struct s_1427252a0_198 *v427;
    struct s_141c86590_16 *v432;
    struct s_1427252a0_199 *v433;
    struct s_1427252a0_201 *v434;
    struct s_1427252a0_202 *v440;
    struct s_1427252a0_204 *v441;
    struct s_1427252a0_205 *v446;
    struct s_1427252a0_207 *v447;
    struct s_1427252a0_208 *v452;
    struct s_1427252a0_210 *v453;
    struct s_141c86590_16 *v458;
    struct s_1427252a0_211 *v460;
    struct s_1427252a0_213 *v461;
    struct s_1427252a0_214 *v469;
    struct s_1427252a0_216 *v470;
    struct s_1427252a0_217 *v478;
    struct s_1427252a0_219 *v479;
    struct s_1427252a0_220 *v485;
    struct s_1427252a0_222 *v486;
    struct s_1427252a0_223 *v491;
    struct s_1427252a0_225 *v492;
    struct s_1427252a0_226 *v497;
    struct s_1427252a0_228 *v498;
    struct s_1427252a0_229 *v504;
    struct s_1427252a0_231 *v505;
    struct s_1427252a0_232 *v513;
    struct s_1427252a0_234 *v514;
    struct s_1427252a0_235 *v522;
    struct s_1427252a0_237 *v523;
    struct s_1427252a0_238 *v531;
    struct s_1427252a0_240 *v532;
    struct s_1427252a0_241 *v542;
    struct s_1427252a0_243 *v543;
    struct s_1427252a0_244 *v552;
    struct s_1427252a0_246 *v553;
    struct class_1462e3f50 *v560;
    struct s_141c86590_16 *v561;
    struct s_1427252a0_247 *v564;
    struct s_1427252a0_249 *v565;
    struct s_1427252a0_250 *v573;
    struct s_1427252a0_252 *v574;
    struct s_1427252a0_253 *v581;
    struct s_1427252a0_255 *v582;
    struct s_1427252a0_256 *v590;
    struct s_1427252a0_258 *v591;
    struct s_1427252a0_259 *v599;
    struct s_1427252a0_261 *v600;
    struct s_1427252a0_262 *v608;
    struct s_1427252a0_264 *v609;
    struct s_141c86590_16 *v615;
    struct s_1427252a0_265 *v618;
    struct s_1427252a0_267 *v619;
    struct s_141c86590_16 *v627;
    struct s_1427252a0_269 *v629;
    struct s_1427252a0_271 *v630;
    struct s_1427252a0_273 *v639;
    struct s_1427252a0_275 *v640;
    struct s_1427252a0_276 *v647;
    struct s_1427252a0_278 *v648;
    struct s_141c86590_16 *v656;
    struct s_1427252a0_280 *v657;
    struct s_1427252a0_282 *v658;
    struct s_141c86590_16 *v664;
    struct s_1427252a0_283 *v665;
    struct s_1427252a0_285 *v666;
    struct class_1462e3f50 *v671;
    struct s_1421c25a0_16 *v672;
    struct s_1427252a0_286 *v675;
    struct s_1427252a0_288 *v676;
    struct s_1427252a0_289 *v684;
    struct s_1427252a0_291 *v685;
    struct class_1462e3f50 *v691;
    struct s_1427252a0_292 *v694;
    struct s_1427252a0_294 *v695;
    struct s_1427252a0_295 *v702;
    struct s_1427252a0_296 *v705;
    struct s_1427252a0_298 *v706;
    struct s_141c86590_16 *v717;
    struct s_1427252a0_300 *v719;
    struct s_1427252a0_302 *v720;
    struct s_1427252a0_303 *v727;
    struct s_1427252a0_304 *v730;
    struct s_1427252a0_306 *v731;
    struct class_1462e3f50 *v738;
    struct s_1427252a0_307 *v739;
    struct s_1421c25a0_16 *v741;
    struct s_1427252a0_308 *v744;
    struct s_1427252a0_310 *v745;
    struct s_1427252a0_311 *v754;
    struct s_1427252a0_313 *v755;
    struct s_1427252a0_314 *v764;
    struct s_1427252a0_316 *v765;
    struct s_1412b2e90_0 *v770;
    struct s_1427252a0_317 *v772;
    struct s_1427252a0_319 *v773;
    struct s_1427252a0_320 *v782;
    struct s_1427252a0_322 *v783;
    struct class_1462e3f50 *v790;
    struct s_1427252a0_323 *v792;
    struct s_1427252a0_324 *v795;
    struct s_1427252a0_326 *v796;
    struct s_1427252a0_327 *v804;
    struct s_1427252a0_329 *v805;
    struct class_1462e3f50 *v810;
    struct s_1427252a0_330 *v812;
    struct s_1427252a0_331 *v817;
    struct s_1427252a0_332 *v819;
    struct s_1427252a0_334 *v821;
    struct s_1427252a0_336 *v822;
    struct s_1427252a0_337 *v830;
    struct s_1427252a0_339 *v831;
    struct class_1462e3f50 *v836;
    struct s_1427252a0_340 *v838;
    struct s_1427252a0_341 *v843;
    struct s_1427252a0_342 *v845;
    struct s_1427252a0_344 *v847;
    struct s_1427252a0_346 *v848;
    struct s_1427252a0_347 *v856;
    struct s_1427252a0_349 *v857;
    struct class_1462e3f50 *v862;
    struct s_1427252a0_350 *v864;
    struct s_1427252a0_351 *v869;
    struct s_1427252a0_353 *v872;
    struct s_1427252a0_355 *v873;
    struct s_1427252a0_356 *v881;
    struct s_1427252a0_358 *v882;
    struct class_1462e3f50 *v887;
    struct s_1427252a0_359 *v889;
    struct s_1427252a0_361 *v895, *v897;
    struct s_1427252a0_362 *v901;
    struct s_1427252a0_364 *v902;
    struct s_1427252a0_365 *v907;
    struct s_1427252a0_367 *v908;
    struct class_1462e3f50 *v913;
    struct s_1427252a0_368 *v916;
    struct s_1427252a0_369 *v920;
    struct s_1427252a0_370 *v921, *v923;
    struct s_1427252a0_371 *v925;
    struct s_1427252a0_373 *v926;
    struct s_1427252a0_374 *v931;
    struct s_1427252a0_376 *v932;
    struct s_1427252a0_377 *v939;
    struct s_1427252a0_378 *v943;
    struct s_1427252a0_379 *v944, *v946;
    struct s_1427252a0_380 *v948;
    struct s_1427252a0_382 *v949;
    struct s_1427252a0_383 *v955;
    struct s_1427252a0_385 *v956;
    struct class_1462e3f50 *v963;
    struct s_1412b2e90_0 *v964;
    struct s_1427252a0_386 *v965;
    struct s_1427252a0_388 *v968;
    struct s_1427252a0_390 *v969;
    struct class_1462e3f50 *v974;
    struct s_1427252a0_391 *v976;
    struct s_1427252a0_392 *v979;
    struct s_1427252a0_393 *v982;
    struct s_1427252a0_395 *v983;
    struct s_1427252a0_397 *v984;
    struct s_1427252a0_398 *v990;
    struct s_1427252a0_399 *v993;
    struct s_1427252a0_400 *v996;
    struct s_1427252a0_401 *v997;
    struct s_1427252a0_403 *v998;
    struct s_1427252a0_404 *v1004;
    struct s_1427252a0_405 *v1008;
    struct s_1427252a0_407 *v1009;
    struct class_1462e3f50 *v1016;
    struct s_1412b2e90_0 *v1017;
    struct s_1427252a0_408 *v1018;
    struct s_1427252a0_410 *v1021;
    struct s_1427252a0_412 *v1022;
    struct class_1462e3f50 *v1027;
    struct s_1427252a0_413 *v1029;
    struct s_1427252a0_414 *v1032;
    struct s_1427252a0_415 *v1035;
    struct s_1427252a0_417 *v1036;
    struct s_1427252a0_419 *v1037;
    struct class_1462e3f50 *v1042;
    struct s_1427252a0_420 *v1044;
    struct s_1427252a0_421 *v1047;
    struct s_1427252a0_422 *v1050;
    struct s_1427252a0_424 *v1051;
    struct s_1427252a0_426 *v1052;
    struct s_1427252a0_427 *v1058;
    struct s_1427252a0_428 *v1064;
    struct s_1427252a0_430 *v1065;
    struct s_141c86590_16 *v1070;
    struct s_1427252a0_431 *v1071;
    struct s_1427252a0_433 *v1072;
    struct s_1427252a0_434 *v1078;
    struct s_1427252a0_436 *v1079;
    struct s_1427252a0_437 *v1086;
    struct s_1427252a0_439 *v1087;
    struct s_1427252a0_441 *v1095;
    struct s_1427252a0_443 *v1096;
    struct s_1427252a0_444 *v1102;
    struct s_1427252a0_446 *v1103;
    struct s_1427252a0_447 *v1111;
    struct s_1427252a0_449 *v1112;
    struct s_141c86590_16 *v1118;
    struct s_1427252a0_450 *v1119;
    struct s_1427252a0_452 *v1120;
    struct s_1427252a0_453 *v1128;
    struct s_1427252a0_455 *v1129;
    struct s_1427252a0_457 *v1138;
    struct s_1427252a0_459 *v1139;
    struct s_1427252a0_460 *v1147;
    struct s_1427252a0_462 *v1148;
    struct s_1427252a0_463 *v1154;
    struct s_1427252a0_465 *v1155;
    struct s_1427252a0_467 *v1164;
    struct s_1427252a0_469 *v1165;
    struct s_1427252a0_470 *v1172;
    struct s_1427252a0_472 *v1173;
    struct s_141c86590_16 *v1181;
    struct s_1427252a0_474 *v1183;
    struct s_1427252a0_476 *v1184;
    struct s_1427252a0_477 *v1192;
    struct s_1427252a0_479 *v1193;
    struct s_1427252a0_480 *v1201;
    struct s_1427252a0_482 *v1202;
    struct s_1427252a0_483 *v1210;
    struct s_1427252a0_485 *v1211;
    struct s_1427252a0_486 *v1219;
    struct s_1427252a0_488 *v1220;
    struct s_141c86590_16 *v1226;
    struct s_1427252a0_489 *v1230;
    struct s_1427252a0_491 *v1231;
    struct s_1427252a0_492 *v1239;
    struct s_1427252a0_494 *v1240;
    struct s_141c86590_16 *v1246;
    struct s_1427252a0_495 *v1247;
    struct s_1427252a0_497 *v1248;
    struct s_141c86590_16 *v1254;
    struct s_1427252a0_498 *v1258;
    struct s_1427252a0_500 *v1259;
    struct s_1427252a0_501 *v1267;
    struct s_1427252a0_503 *v1268;
    struct s_1427252a0_504 *v1276;
    struct s_1427252a0_506 *v1277;
    struct s_141c86590_16 *v1282;
    struct s_1427252a0_507 *v1286;
    struct s_1427252a0_509 *v1287;
    struct s_1427252a0_510 *v1295;
    struct s_1427252a0_512 *v1296;
    struct s_1427252a0_513 *v1304;
    struct s_1427252a0_515 *v1305;
    struct s_1427252a0_516 *v1312;
    struct s_1427252a0_518 *v1313;
    struct class_1462e3f50 *v1318;
    struct s_1427252a0_519 *v1323;
    struct s_1427252a0_521 *v1324;
    struct s_1427252a0_522 *v1330;
    struct s_1427252a0_524 *v1331;
    struct s_141c86590_16 *v1336;
    struct s_1427252a0_525 *v1338;
    struct s_1427252a0_527 *v1339;
    struct s_1427252a0_528 *v1347;
    struct s_1427252a0_530 *v1348;
    struct s_1427252a0_531 *v1356;
    struct s_1427252a0_533 *v1357;
    struct s_1427252a0_534 *v1365;
    struct s_1427252a0_536 *v1366;
    struct s_1427252a0_537 *v1374;
    struct s_1427252a0_539 *v1375;
    struct s_1427252a0_540 *v1383;
    struct s_1427252a0_542 *v1384;
    struct class_1462e3f50 *v1389;
    struct s_1427252a0_544 *v1393;
    struct s_1427252a0_546 *v1394;
    struct s_141c86590_16 *v1402;
    struct s_1427252a0_548 *v1404;
    struct s_1427252a0_550 *v1405;
    struct s_1427252a0_552 *v1415;
    struct s_1427252a0_554 *v1416;
    struct class_1462e3f50 *v1421;
    struct class_1462e3f50 *v1422;
    struct s_1427252a0_555 *v1423;
    struct s_1427252a0_557 *v1424;
    struct s_141c86590_16 *v1429;
    struct s_1427252a0_558 *v1432;
    struct s_1427252a0_560 *v1433;
    struct s_1427252a0_562 *v1443;
    struct s_1427252a0_564 *v1444;
    struct s_141c86590_16 *v1453;
    struct s_1427252a0_566 *v1455;
    struct s_1427252a0_568 *v1456;
    struct s_1427252a0_570 *v1466;
    struct s_1427252a0_572 *v1467;
    struct s_1427252a0_573 *v1476;
    struct s_1427252a0_575 *v1477;
    struct s_1427252a0_576 *v1483;
    struct s_1427252a0_578 *v1484;
    struct class_1462e3f50 *v1489;
    struct s_1427252a0_580 *v1495;
    struct s_1427252a0_582 *v1496;
    struct s_1427252a0_583 *v1505;
    struct s_1427252a0_585 *v1506;
    struct s_1427252a0_586 *v1514;
    struct s_1427252a0_588 *v1515;
    struct s_1427252a0_589 *v1524;
    struct s_1427252a0_591 *v1525;
    struct class_1462e3f50 *v1530;
    struct s_1427252a0_593 *v1536;
    struct s_1427252a0_595 *v1537;
    struct s_1427252a0_596 *v1546;
    struct s_1427252a0_598 *v1547;
    struct s_1427252a0_599 *v1557;
    struct s_1427252a0_601 *v1558;
    struct s_1427252a0_602 *v1566;
    struct s_1427252a0_604 *v1567;
    struct s_1427252a0_605 *v1575;
    struct s_1427252a0_607 *v1576;
    struct s_1427252a0_608 *v1585;
    struct s_1427252a0_610 *v1586;
    struct s_1427252a0_611 *v1591;
    struct s_1427252a0_613 *v1592;
    struct s_141c86590_16 *v1598;
    struct s_1427252a0_615 *v1602;
    struct s_1427252a0_617 *v1603;
    struct s_1427252a0_618 *v1611;
    struct s_1427252a0_620 *v1612;
    struct s_1427252a0_621 *v1620;
    struct s_1427252a0_623 *v1621;
    struct s_1427252a0_624 *v1627;
    struct s_1427252a0_626 *v1628;
    struct s_1427252a0_627 *v1636;
    struct s_1427252a0_629 *v1637;
    struct s_1427252a0_630 *v1645;
    struct s_1427252a0_632 *v1646;
    struct s_1427252a0_633 *v1654;
    struct s_1427252a0_635 *v1655;
    struct s_1427252a0_636 *v1665;
    struct s_1427252a0_638 *v1666;
    struct s_1427252a0_639 *v1671;
    struct s_1427252a0_641 *v1672;
    struct s_1427252a0_642 *v1678;
    struct s_1427252a0_644 *v1679;
    struct s_1427252a0_645 *v1684;
    struct s_1427252a0_647 *v1685;
    struct s_141c86590_16 *v1691;
    struct s_1427252a0_649 *v1693;
    struct s_1427252a0_651 *v1694;
    struct s_1427252a0_652 *v1702;
    struct s_1427252a0_654 *v1703;
    struct s_1427252a0_655 *v1711;
    struct s_1427252a0_657 *v1712;
    struct s_141c86590_16 *v1718;
    struct s_1427252a0_658 *v1719;
    struct s_1427252a0_660 *v1720;
    struct s_1427252a0_661 *v1727;
    struct s_1427252a0_663 *v1728;
    struct s_1427252a0_664 *v1738;
    struct s_1427252a0_665 *v1739, *v1741;
    struct s_1427252a0_666 *v1743;
    struct s_1427252a0_668 *v1744;
    struct s_1427252a0_669 *v1754;
    struct s_1427252a0_670 *v1755, *v1757;
    struct s_1427252a0_671 *v1759;
    struct s_1427252a0_673 *v1760;
    struct s_1427252a0_674 *v1770;
    struct s_1427252a0_675 *v1771, *v1773;
    struct s_1427252a0_676 *v1775;
    struct s_1427252a0_678 *v1776;
    struct s_1427252a0_679 *v1786;
    struct s_1427252a0_680 *v1787, *v1789;
    struct s_1427252a0_681 *v1791;
    struct s_1427252a0_683 *v1792;
    struct s_1427252a0_684 *v1802;
    struct s_1427252a0_685 *v1803, *v1805;
    struct s_1427252a0_686 *v1807;
    struct s_1427252a0_688 *v1808;
    struct s_1427252a0_689 *v1818;
    struct s_1427252a0_690 *v1819, *v1821;
    struct s_1427252a0_691 *v1823;
    struct s_1427252a0_693 *v1824;
    struct s_1427252a0_694 *v1834;
    struct s_1427252a0_695 *v1835, *v1837;
    struct s_1427252a0_696 *v1839;
    struct s_1427252a0_698 *v1840;
    struct s_1427252a0_699 *v1850;
    struct s_1427252a0_700 *v1851, *v1853;
    struct s_1427252a0_701 *v1855;
    struct s_1427252a0_703 *v1856;
    struct s_1427252a0_704 *v1866;
    struct s_1427252a0_705 *v1867, *v1869;
    struct s_1427252a0_706 *v1871;
    struct s_1427252a0_708 *v1872;
    struct s_1427252a0_709 *v1882;
    struct s_1427252a0_710 *v1883, *v1885;
    struct s_1427252a0_711 *v1887;
    struct s_1427252a0_713 *v1888;
    struct s_1427252a0_714 *v1898;
    struct s_1427252a0_715 *v1899, *v1901;
    struct s_1427252a0_716 *v1907;
    struct s_1427252a0_718 *v1908;
    struct s_141c86590_16 *v1913;
    struct s_1427252a0_719 *v1917;
    struct s_1427252a0_721 *v1918;
    struct class_1462e3f50 *v1923;
    struct s_1427252a0_722 *v1928;
    struct s_1427252a0_724 *v1929;
    struct s_1427252a0_725 *v1937;
    struct s_1427252a0_727 *v1938;
    struct s_1427252a0_728 *v1947;
    struct s_1427252a0_730 *v1948;
    struct s_1427252a0_731 *v1957;
    struct s_1427252a0_733 *v1958;
    struct s_1427252a0_734 *v1967;
    struct s_1427252a0_736 *v1968;
    struct s_1427252a0_737 *v1977;
    struct s_1427252a0_739 *v1978;
    struct s_1427252a0_740 *v1987;
    struct s_1427252a0_742 *v1988;
    struct s_1427252a0_743 *v1999;
    struct s_1427252a0_745 *v2000;
    struct s_1427252a0_747 *v2012;
    struct s_1427252a0_749 *v2013;
    struct s_1427252a0_750 *v2021;
    struct s_1427252a0_752 *v2022;
    struct s_1427252a0_753 *v2032;
    struct s_1427252a0_755 *v2033;
    struct s_1427252a0_757 *v2041;
    struct s_1427252a0_759 *v2042;
    struct s_1427252a0_761 *v2051, *v2053;
    struct s_1427252a0_762 *v2055;
    struct s_1427252a0_764 *v2056;
    struct s_1427252a0_765 *v2064;
    struct s_1427252a0_767 *v2065;
    struct s_1427252a0_768 *v2075;
    struct s_1427252a0_770 *v2076;
    struct class_1462e3f50 *v2082;
    struct s_141c86590_16 *v2083;
    struct s_1427252a0_772 *v2084;
    struct s_1427252a0_774 *v2085;
    struct s_141c86590_16 *v2091;
    struct s_1427252a0_775 *v2092;
    struct s_1427252a0_777 *v2093;
    struct s_1427252a0_778 *v2099;
    struct s_1427252a0_780 *v2100;
    struct s_141d07dd0_16 *v2107;
    struct s_1427252a0_781 *v2109;
    struct s_1427252a0_783 *v2110;
    struct s_1427252a0_784 *v2117;
    struct s_1427252a0_786 *v2118;
    struct class_1462e3f50 *v2123;
    struct s_1427252a0_787 *v2127;
    struct s_1427252a0_789 *v2128;
    struct s_1427252a0_790 *v2138;
    struct s_1427252a0_792 *v2139;
    struct s_1427252a0_793 *v2148;
    struct s_1427252a0_795 *v2149;
    struct s_1427252a0_796 *v2157;
    struct s_1427252a0_798 *v2158;
    struct s_1427252a0_799 *v2165;
    struct s_1427252a0_801 *v2166;
    struct class_1462e3f50 *v2171;
    struct s_1427252a0_803 *v2177;
    struct s_1427252a0_805 *v2178;
    struct s_1427252a0_807 *v2186, *v2188;
    struct s_1427252a0_809 *v2192;
    struct s_1427252a0_811 *v2193;
    struct s_1427252a0_812 *v2201;
    struct s_1427252a0_814 *v2202;
    struct s_1427252a0_816 *v2211, *v2213;
    uint128_t v2219, v2224, v2229, v2231;
    v256_t v2221, v2222, v2225, v2227, v2228, v2230;
    uint8_t local_18f8[48];
    uint8_t local_18c1[97];
    uint8_t local_1840[288];
    uint8_t local_16a0[272];
    uint8_t local_1510[8];
    uint8_t local_1108[32];
    uint8_t local_10e8[32];
    uint8_t local_10c8[32];
    uint8_t local_10a8[32];
    uint8_t local_1088[32];
    uint8_t local_1068[32];
    uint8_t local_1048[32];
    uint8_t local_1028[32];
    uint8_t local_1008[32];
    uint8_t local_fe8[32];
    uint8_t local_fc8[32];
    uint8_t local_fa8[32];
    uint8_t local_f88[32];
    uint8_t local_f68[32];
    uint8_t local_f48[32];
    uint8_t local_f28[32];
    uint8_t local_f08[32];
    uint8_t local_ee8[32];
    uint8_t local_ec8[32];
    uint8_t local_ea8[32];
    uint8_t local_e88[32];
    uint8_t local_e68[32];
    uint8_t local_e48[32];
    uint8_t local_e28[32];
    uint8_t local_e08[32];
    uint8_t local_de8[32];
    uint8_t local_dc8[32];
    uint8_t local_da8[32];
    uint8_t local_d88[32];
    uint8_t local_d68[32];
    uint8_t local_d48[32];
    uint8_t local_d28[32];
    uint8_t local_d08[32];
    uint8_t local_ce8[32];
    uint8_t local_cc8[32];
    uint8_t local_ca8[32];
    uint8_t local_c88[32];
    uint8_t local_c68[32];
    uint8_t local_c48[32];
    uint8_t local_c28[32];
    uint8_t local_c08[32];
    uint8_t local_be8[32];
    uint8_t local_bc8[32];
    uint8_t local_ba8[32];
    uint8_t local_b88[32];
    uint8_t local_b68[32];
    uint8_t local_b48[32];
    uint8_t local_b28[32];
    uint8_t local_b08[32];
    uint8_t local_ae8[32];
    uint8_t local_ac8[32];
    uint8_t local_aa8[32];
    uint8_t local_a88[32];
    uint8_t local_a68[32];
    uint8_t local_a48[32];
    uint8_t local_a28[32];
    uint8_t local_a08[32];
    uint8_t local_9e8[32];
    uint8_t local_9c8[32];
    uint8_t local_9a8[32];
    uint8_t local_988[32];
    uint8_t local_968[32];
    uint8_t local_948[32];
    uint8_t local_928[32];
    uint8_t local_908[32];
    uint8_t local_8e8[32];
    uint8_t local_8c8[32];
    uint8_t local_8a8[32];
    uint8_t local_888[32];
    uint8_t local_868[32];
    uint8_t local_848[32];
    uint8_t local_828[32];
    uint8_t local_808[32];
    uint8_t local_7e8[32];
    uint8_t local_7c8[32];
    uint8_t local_7a8[32];
    uint8_t local_788[32];
    uint8_t local_768[32];
    uint8_t local_748[32];
    uint8_t local_728[32];
    uint8_t local_708[32];
    uint8_t local_6e8[32];
    uint8_t local_6c8[32];
    uint8_t local_6a8[32];
    uint8_t local_688[32];
    uint8_t local_668[32];
    uint8_t local_648[32];
    uint8_t local_628[32];
    uint8_t local_608[32];
    uint8_t local_5e8[32];
    uint8_t local_5c8[32];
    uint8_t local_5a8[32];
    uint8_t local_588[32];
    uint8_t local_568[32];
    uint8_t local_548[32];
    uint8_t local_528[32];
    uint8_t local_508[32];
    uint8_t local_4e8[32];
    uint8_t local_4c8[32];
    uint8_t local_4a8[32];
    uint8_t local_488[32];
    uint8_t local_468[32];
    uint8_t local_448[32];
    uint8_t local_428[32];
    uint8_t local_408[32];
    uint8_t local_3e8[32];
    uint8_t local_3c8[32];
    uint8_t local_3a8[32];
    uint8_t local_388[32];
    uint8_t local_368[32];
    uint8_t local_348[32];
    uint8_t local_328[32];
    uint8_t local_308[32];
    uint8_t local_2e8[32];
    uint8_t local_2c8[32];
    uint8_t local_2a8[32];
    uint8_t local_288[32];
    uint8_t local_268[32];
    uint8_t local_248[32];
    uint8_t local_228[32];
    uint8_t local_208[32];
    uint8_t local_1e8[32];
    uint8_t local_1c8[32];
    uint8_t local_1a8[32];
    uint8_t local_188[32];
    uint8_t local_168[32];
    uint8_t local_148[32];
    uint8_t local_128[32];
    uint8_t local_108[32];
    uint8_t local_e8[32];
    uint8_t local_c8[32];
    uint8_t local_a8[32];
    uint8_t local_88[32];

    __chkstk();
    for (;;) {
        v1 = ((struct class_1465f48b0 *)(*(ptr_u *)&g_14a924088));
        if (v1 == NULL) goto continue_1427252e3;
        if (v1->f0x1555_8 == 0) goto continue_1427252e3;
        ((struct class_1462e3f50 *)(a1))->sub_145ccabb0();
        sub_1401416f0(a1);
        a1->f0x121_8 = a1->f0x121_8 | 0x80;
        sub_140141730(((struct s_140141730_0 *)(a1)));
        *(ptr_u *)local_88 = local_1510;
        *(ptr_u *)&local_88[8] = (void *)sub_140e46d50;
        *(ptr_u *)&local_88[16] = (void *)sub_145955790;
        *(ptr_u *)&local_88[24] = (void *)sub_140004380;
        *(uint64_u *)&local_18c1[49] = ((uint64_u)(sub_141c86590(local_88, 0x99552c76, 0)));
        sub_141c864b0();
        *(ptr_u *)local_a8 = local_1510;
        *(ptr_u *)&local_a8[8] = (void *)sub_140d3b6e0;
        *(ptr_u *)&local_a8[16] = (void *)sub_145955790;
        *(ptr_u *)&local_a8[24] = (void *)sub_140004380;
        *(uint64_u *)&local_18c1[25] = ((uint64_u)(sub_141c86590(local_a8, 0x17b1caa1, 0)));
        sub_141c864b0();
        *(ptr_u *)local_c8 = local_1510;
        *(ptr_u *)&local_c8[8] = (void *)sub_140cfc6c0;
        *(ptr_u *)&local_c8[16] = (void *)sub_145955790;
        *(ptr_u *)&local_c8[24] = (void *)sub_140004380;
        *(uint64_u *)&local_18c1[73] = ((uint64_u)(sub_141c86590(local_c8, 0x1192d233, 0)));
        sub_141c864b0();
        sub_142734910(((struct s_14179e3c0_0 *)(sub_145aedd70(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
        sub_141c864b0();
        sub_1412ec470(140);
        sub_1412ec180(140, 1, 0);
        sub_141d91ff0(((struct s_141d91ff0_0 *)(*(uint64_u *)(a1->f0x2b0_64 + ((uint64_t)(a1->f0x2ac_32 - 1) << 3)))), 50);
        v2 = ((struct s_1427252a0_33 *)(*(ptr_u *)(a1->f0x2b0_64 + ((uint64_t)(a1->f0x2ac_32 - 1) << 3))));
        v2->f0x110_32 = 1;
        v2->f0x180_32 = 24;
        *(ptr_u *)local_e8 = local_1510;
        *(ptr_u *)&local_e8[8] = (void *)sub_140798e70;
        *(ptr_u *)&local_e8[16] = (void *)sub_145955790;
        *(ptr_u *)&local_e8[24] = (void *)sub_140004380;
        sub_141c86590(local_e8, 0x4561c60a, 0);
        sub_141c864b0();
        *(ptr_u *)local_108 = local_1510;
        *(ptr_u *)&local_108[8] = (void *)sub_14067aa20;
        *(ptr_u *)&local_108[16] = (void *)sub_145955790;
        *(ptr_u *)&local_108[24] = (void *)sub_140004380;
        v3 = (struct s_141c86590_16 *)sub_141c86590(local_108, 0x562a6ea4, 0);
        sub_141c864b0();
        *(ptr_u *)local_128 = local_1510;
        *(ptr_u *)&local_128[8] = (void *)sub_140bc73b0;
        *(ptr_u *)&local_128[16] = (void *)sub_145955790;
        *(ptr_u *)&local_128[24] = (void *)sub_140004380;
        *(uint64_u *)&local_18c1[1] = ((uint64_u)(sub_141c86590(local_128, 0x26e74693, 0)));
        sub_141c864b0();
        *(ptr_u *)local_148 = local_1510;
        *(ptr_u *)&local_148[8] = (void *)sub_140447fe0;
        *(ptr_u *)&local_148[16] = (void *)sub_145955790;
        *(ptr_u *)&local_148[24] = (void *)sub_140004380;
        v4 = (struct s_141c86590_16 *)sub_141c86590(local_148, 0xfc7f1bb4, 0);
        sub_141c864b0();
        *(ptr_u *)&local_18c1[17] = a1;
        *(ptr_u *)&local_18f8[32] = ((char *)((void *)a1)) + 60;
        v5 = a1->f0x3c_32;
        *(ptr_u *)&local_18f8[40] = ((char *)((void *)a1)) + 64;
        v6 = ((struct s_1427252a0_34 *)(*(ptr_u *)(a1->f0x40_64 + ((uint64_t)(v5 - 1) << 3))));
        v7 = (struct s_1427252a0_36 *)sub_144f2e340(((void *)(*(uint64_u *)(v6->f0x80_64 + 32))), v6->f0x88_32);
        v8 = v7->f0xf08_16;
        v9 = (void *)v7->f0xf00_64;
        if (v8 != v7->f0xf0a_16) {
            v10 = v8;
            v11 = v9;
        } else {
            v11 = (void *)sub_144d9c140(8, ((uint64_t)v8 << 3) + 32);
            if (v8 != 0) {
                memcpy(v11, v9, (uint32_t)v8 << 3);
            }
            if (v9 != NULL) {
                sub_144d9c130(((uint64_t)(v9)));
            }
            v7->f0xf0a_16 = v8 + 4;
            v7->f0xf00_64 = (uint64_t)v11;
            v10 = v7->f0xf08_16;
        }
        v7->f0xf08_16 = v10 + 1;
        *(ptr_u *)(((char *)(v11)) + ((uint64_t)(uint16_t)v10 << 3)) = v3;
        v6->f0xf6_8 = 1;
        *(ptr_u *)local_168 = local_1510;
        *(ptr_u *)&local_168[8] = (void *)sub_1408d88c0;
        *(ptr_u *)&local_168[16] = (void *)sub_145955790;
        *(ptr_u *)&local_168[24] = (void *)sub_140004380;
        v12 = (struct s_141c86590_16 *)sub_141c86590(local_168, 0xb1999796, 0);
        sub_141c864b0();
        v13 = ((struct s_1427252a0_37 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_18f8[40] + ((uint64_t)(*(uint32_u *)*(uint64_u *)&local_18f8[32] - 1) << 3))));
        v14 = (struct s_1427252a0_39 *)sub_144f2e340(((void *)(*(uint64_u *)(v13->f0x80_64 + 32))), v13->f0x88_32);
        v15 = v14->f0xf08_16;
        v16 = (void *)v14->f0xf00_64;
        if (v15 != v14->f0xf0a_16) {
            v17 = v15;
            v18 = v16;
        } else {
            v18 = (void *)sub_144d9c140(8, ((uint64_t)v15 << 3) + 32);
            if (v15 != 0) {
                memcpy(v18, v16, (uint32_t)v15 << 3);
            }
            if (v16 != NULL) {
                sub_144d9c130(((uint64_t)(v16)));
            }
            v14->f0xf0a_16 = v15 + 4;
            v14->f0xf00_64 = (uint64_t)v18;
            v17 = v14->f0xf08_16;
        }
        v14->f0xf08_16 = v17 + 1;
        *(ptr_u *)(((char *)(v18)) + ((uint64_t)(uint16_t)v17 << 3)) = v4;
        v13->f0xf6_8 = 1;
        *(ptr_u *)local_188 = local_1510;
        *(ptr_u *)&local_188[8] = (void *)sub_1413e2310;
        *(ptr_u *)&local_188[16] = (void *)sub_145955790;
        *(ptr_u *)&local_188[24] = (void *)sub_140004380;
        v19 = (struct s_141c86590_16 *)sub_141c86590(local_188, 0x5569debc, 0);
        sub_141c864b0();
        v20 = ((struct s_1427252a0_40 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_18f8[40] + ((uint64_t)(*(uint32_u *)*(uint64_u *)&local_18f8[32] - 1) << 3))));
        v21 = (struct s_1427252a0_42 *)sub_144f2e340(((void *)(*(uint64_u *)(v20->f0x80_64 + 32))), v20->f0x88_32);
        v22 = v21->f0xf08_16;
        v23 = (void *)v21->f0xf00_64;
        if (v22 != v21->f0xf0a_16) {
            v24 = v22;
            v25 = v23;
        } else {
            v25 = (void *)sub_144d9c140(8, ((uint64_t)v22 << 3) + 32);
            if (v22 != 0) {
                memcpy(v25, v23, (uint32_t)v22 << 3);
            }
            if (v23 != NULL) {
                sub_144d9c130(((uint64_t)(v23)));
            }
            v21->f0xf0a_16 = v22 + 4;
            v21->f0xf00_64 = (uint64_t)v25;
            v24 = v21->f0xf08_16;
        }
        v21->f0xf08_16 = v24 + 1;
        *(ptr_u *)(((char *)(v25)) + ((uint64_t)(uint16_t)v24 << 3)) = v12;
        v20->f0xf6_8 = 1;
        *(ptr_u *)local_1a8 = local_1510;
        *(ptr_u *)&local_1a8[8] = (void *)sub_14030b590;
        *(ptr_u *)&local_1a8[16] = (void *)sub_145955790;
        *(ptr_u *)&local_1a8[24] = (void *)sub_140004380;
        sub_141c86590(local_1a8, 0x9eaaebc2, 0);
        sub_141c864b0();
        v26 = ((struct s_1427252a0_43 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_18f8[40] + ((uint64_t)(*(uint32_u *)*(uint64_u *)&local_18f8[32] - 1) << 3))));
        v27 = (struct s_1427252a0_45 *)sub_144f2e340(((void *)(*(uint64_u *)(v26->f0x80_64 + 32))), v26->f0x88_32);
        v28 = v27->f0xf08_16;
        v29 = (void *)v27->f0xf00_64;
        if (v28 != v27->f0xf0a_16) {
            v30 = v28;
            v31 = v29;
        } else {
            v31 = (void *)sub_144d9c140(8, ((uint64_t)v28 << 3) + 32);
            if (v28 != 0) {
                memcpy(v31, v29, (uint32_t)v28 << 3);
            }
            if (v29 != NULL) {
                sub_144d9c130(((uint64_t)(v29)));
            }
            v27->f0xf0a_16 = v28 + 4;
            v27->f0xf00_64 = (uint64_t)v31;
            v30 = v27->f0xf08_16;
        }
        v27->f0xf08_16 = v30 + 1;
        *(ptr_u *)(((char *)(v31)) + ((uint64_t)(uint16_t)v30 << 3)) = v19;
        v26->f0xf6_8 = 1;
        *(ptr_u *)local_1c8 = local_1510;
        *(ptr_u *)&local_1c8[8] = (void *)sub_1407de650;
        *(ptr_u *)&local_1c8[16] = (void *)sub_145955790;
        *(ptr_u *)&local_1c8[24] = (void *)sub_140004380;
        v32 = (struct s_141c86590_16 *)sub_141c86590(local_1c8, 0x255b4c1d, 0);
        sub_141c864b0();
        *(ptr_u *)local_1e8 = local_1510;
        *(ptr_u *)&local_1e8[8] = (void *)sub_14041aa80;
        *(ptr_u *)&local_1e8[16] = (void *)sub_145955790;
        *(ptr_u *)&local_1e8[24] = (void *)sub_140004380;
        *(uint64_u *)&local_18c1[9] = ((uint64_u)(sub_141c86590(local_1e8, 0xb55c141b, 0)));
        sub_141c864b0();
        v33 = *(uint32_u *)*(uint64_u *)&local_18f8[32] - 1;
        v34 = ((struct s_1427252a0_46 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_18f8[40] + (v33 << 3))));
        v34->f0xd8_32 = v34->f0xd8_32 & 0xffffbfff;
        v35 = (struct s_1427252a0_48 *)sub_144f2e340(((void *)(*(uint64_u *)(v34->f0x80_64 + 32))), v34->f0x88_32);
        v36 = v35->f0xf08_16;
        v37 = (void *)v35->f0xf00_64;
        if (v36 != v35->f0xf0a_16) {
            v38 = v36;
            v39 = v37;
        } else {
            v39 = (void *)sub_144d9c140(8, ((uint64_t)v36 << 3) + 32);
            if (v36 != 0) {
                memcpy(v39, v37, (uint32_t)v36 << 3);
            }
            if (v37 != NULL) {
                sub_144d9c130(((uint64_t)(v37)));
            }
            v40 = *(ptr_u *)&local_18f8[32];
            v35->f0xf0a_16 = v36 + 4;
            v35->f0xf00_64 = (uint64_t)v39;
            v38 = v35->f0xf08_16;
            v33 = *(uint32_u *)v40 - 1;
        }
        v41 = *(ptr_u *)&local_18f8[40];
        v35->f0xf08_16 = v38 + 1;
        *(ptr_u *)(((char *)(v39)) + ((uint64_t)(uint16_t)v38 << 3)) = v32;
        v34->f0xf6_8 = 1;
        v42 = ((struct s_1427252a0_49 *)(*(ptr_u *)(*(uint64_u *)v41 + (v33 << 3))));
        v43 = (struct s_1427252a0_51 *)sub_144f2e340(((void *)(*(uint64_u *)(v42->f0x80_64 + 32))), v42->f0x88_32);
        v44 = v43->f0xf08_16;
        v45 = (void *)v43->f0xf00_64;
        v46 = ((struct class_1462e3f50 *)(*(ptr_u *)&local_18c1[17]));
        if (v44 != v43->f0xf0a_16) {
            v47 = v44;
            v48 = v45;
        } else {
            v48 = (void *)sub_144d9c140(8, ((uint64_t)v44 << 3) + 32);
            if (v44 != 0) {
                memcpy(v48, v45, (uint32_t)v44 << 3);
            }
            if (v45 != NULL) {
                sub_144d9c130(((uint64_t)(v45)));
            }
            v43->f0xf0a_16 = v44 + 4;
            v43->f0xf00_64 = (uint64_t)v48;
            v47 = v43->f0xf08_16;
        }
        v49 = *(uint64_u *)&local_18c1[1];
        v43->f0xf08_16 = v47 + 1;
        *(uint64_u *)(((char *)(v48)) + ((uint64_t)(uint16_t)v47 << 3)) = v49;
        v42->f0xf6_8 = 1;
        if (__builtin_expect(!!(*(int32_u *)&g_1477bc248 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
            sub_1455db8cc(&g_1477bc248);
            if (*(uint32_u *)&g_1477bc248 == -1) {
                *(uint8_t *)&g_1477bc244 = 1;
                sub_1455db934(&g_1477bc248);
            }
        }
        v50 = *(uint8_t *)&g_1477bc244;
        *(ptr_u *)local_208 = local_1510;
        *(ptr_u *)&local_208[8] = (void *)sub_140450470;
        *(ptr_u *)&local_208[16] = (void *)sub_140004380;
        *(ptr_u *)&local_208[24] = (void *)sub_140004380;
        *(uint64_u *)&local_18c1[1] = ((uint64_u)(sub_1421c3a50(v50 << 2, local_208, ((struct s_1421c3a50_2 *)(((char *)((void *)v46)) + 4136)), 0x8445a8e1)));
        sub_141c864b0();
        v51 = v46->f0x3c_32 - 1;
        v52 = ((struct s_1427252a0_53 *)(*(ptr_u *)(v46->f0x40_64 + (v51 << 3))));
        v53 = (struct s_1427252a0_55 *)sub_144f2e340(((void *)(*(uint64_u *)(v52->f0x80_64 + 32))), v52->f0x88_32);
        v54 = v53->f0xf08_16;
        v55 = (void *)v53->f0xf00_64;
        if (v54 != v53->f0xf0a_16) {
            v56 = v54;
            v57 = v55;
            v58 = *(ptr_u *)&local_18f8[32];
        } else {
            v57 = (void *)sub_144d9c140(8, ((uint64_t)v54 << 3) + 32);
            if (v54 != 0) {
                memcpy(v57, v55, (uint32_t)v54 << 3);
            }
            if (v55 != NULL) {
                sub_144d9c130(((uint64_t)(v55)));
            }
            v58 = *(ptr_u *)&local_18f8[32];
            v53->f0xf0a_16 = v54 + 4;
            v53->f0xf00_64 = (uint64_t)v57;
            v56 = v53->f0xf08_16;
            v51 = *(uint32_u *)v58 - 1;
        }
        v59 = *(uint64_u *)&local_18c1[9];
        v60 = *(ptr_u *)&local_18f8[40];
        v53->f0xf08_16 = v56 + 1;
        *(uint64_u *)(((char *)(v57)) + ((uint64_t)(uint16_t)v56 << 3)) = v59;
        v52->f0xf6_8 = 1;
        v61 = *(uint64_u *)(*(uint64_u *)v60 + (v51 << 3)) + 216;
        *(uint32_u *)v61 = *(uint32_u *)v61 & 0xffffbfff;
        sub_1412ec180(54, 1, 0);
        sub_1412ec180(76, 1, 0);
        *(ptr_u *)local_228 = local_1510;
        *(ptr_u *)&local_228[8] = (void *)sub_1414eaf40;
        *(ptr_u *)&local_228[16] = (void *)sub_145955790;
        *(ptr_u *)&local_228[24] = (void *)sub_140004380;
        *(uint64_u *)&local_18c1[9] = ((uint64_u)(sub_141c86590(local_228, 0x8e3d332a, 0)));
        sub_141c864b0();
        v62 = *(uint32_u *)v58 - 1;
        v63 = ((struct s_1427252a0_57 *)(*(ptr_u *)(*(uint64_u *)v60 + (v62 << 3))));
        v64 = (struct s_1427252a0_59 *)sub_144f2e340(((void *)(*(uint64_u *)(v63->f0x80_64 + 32))), v63->f0x88_32);
        v65 = v64->f0xf08_16;
        v66 = (void *)v64->f0xf00_64;
        if (v65 != v64->f0xf0a_16) {
            v67 = v65;
            v68 = v66;
            v69 = *(ptr_u *)&local_18f8[32];
        } else {
            v68 = (void *)sub_144d9c140(8, ((uint64_t)v65 << 3) + 32);
            if (v65 != 0) {
                memcpy(v68, v66, (uint32_t)v65 << 3);
            }
            if (v66 != NULL) {
                sub_144d9c130(((uint64_t)(v66)));
            }
            v64->f0xf0a_16 = v65 + 4;
            v69 = *(ptr_u *)&local_18f8[32];
            v64->f0xf00_64 = (uint64_t)v68;
            v67 = v64->f0xf08_16;
            v62 = *(uint32_u *)v69 - 1;
        }
        v70 = *(uint64_u *)&local_18c1[1];
        v64->f0xf08_16 = v67 + 1;
        *(uint64_u *)(((char *)(v68)) + ((uint64_t)(uint16_t)v67 << 3)) = v70;
        v71 = *(ptr_u *)&local_18f8[40];
        v63->f0xf6_8 = 1;
        v72 = ((struct s_1427252a0_60 *)(*(ptr_u *)(*(uint64_u *)v71 + (v62 << 3))));
        v72->f0xf4_8 = 1;
        v73 = (struct s_1427252a0_61 *)v72->f0xe8_64;
        if (v73 != NULL) {
            v74 = v73->f0x60_64;
            if (v74 != 0) {
                ((fn_t)v74)(((uint64_t)v73 + 15) & 0xfffffffffffffff0);
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v73, 104);
        }
        v75 = (struct s_1427252a0_61 *)sub_144f97130(104);
        if (v75 != NULL) {
            v75->f0x50_64 = (uint64_t)sub_140341590;
            v75->f0x58_64 = (uint64_t)sub_140004380;
            v75->f0x60_64 = (uint64_t)sub_140004380;
        }
        v72->f0xe8_64 = (uint64_t)v75;
        *(ptr_u *)local_248 = local_1510;
        *(ptr_u *)&local_248[8] = (void *)sub_140f08770;
        *(ptr_u *)&local_248[16] = (void *)sub_145955790;
        *(ptr_u *)&local_248[24] = (void *)sub_140004380;
        v76 = (struct s_141c86590_16 *)sub_141c86590(local_248, 0xd97c24df, 0);
        sub_141c864b0();
        v77 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)&local_18f8[40] + ((uint64_t)(*(uint32_u *)v69 - 1) << 3)) + 232;
        v78 = ((struct s_1401457e0_40 *)(*(ptr_u *)v77));
        if (v78 != NULL) {
            v79 = v78->f0x60_64;
            if (v79 != 0) {
                ((fn_t)v79)(((uint64_t)v78 + 15) & 0xfffffffffffffff0);
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v78, 104);
        }
        v80 = (struct s_1427252a0_63 *)sub_144f97130(104);
        if (v80 != NULL) {
            v80->f0x50_64 = (uint64_t)sub_142734920;
            v80->f0x58_64 = (uint64_t)sub_140004380;
            v80->f0x60_64 = (uint64_t)sub_140004380;
        }
        v81 = *(ptr_u *)&local_18f8[40];
        *(ptr_u *)v77 = v80;
        v82 = ((struct s_1427252a0_64 *)(*(ptr_u *)(*(uint64_u *)v81 + ((uint64_t)(*(uint32_u *)v69 - 1) << 3))));
        v82->f0xd8_32 = v82->f0xd8_32 & 0xffffbfff;
        v83 = (struct s_1427252a0_66 *)sub_144f2e340(((void *)(*(uint64_u *)(v82->f0x80_64 + 32))), v82->f0x88_32);
        v84 = v83->f0xf08_16;
        v85 = (void *)v83->f0xf00_64;
        if (v84 != v83->f0xf0a_16) {
            v86 = v84;
            v87 = v85;
        } else {
            v87 = (void *)sub_144d9c140(8, ((uint64_t)v84 << 3) + 32);
            if (v84 != 0) {
                memcpy(v87, v85, (uint32_t)v84 << 3);
            }
            if (v85 != NULL) {
                sub_144d9c130(((uint64_t)(v85)));
            }
            v83->f0xf0a_16 = v84 + 4;
            v83->f0xf00_64 = (uint64_t)v87;
            v86 = v83->f0xf08_16;
        }
        v88 = *(uint64_u *)&local_18c1[9];
        v83->f0xf08_16 = v86 + 1;
        *(uint64_u *)(((char *)(v87)) + ((uint64_t)(uint16_t)v86 << 3)) = v88;
        v82->f0xf6_8 = 1;
        *(ptr_u *)local_268 = local_1510;
        *(ptr_u *)&local_268[8] = (void *)sub_141fa5270;
        *(ptr_u *)&local_268[16] = (void *)sub_145955790;
        *(ptr_u *)&local_268[24] = (void *)sub_140004380;
        *(uint64_u *)&local_18c1[9] = ((uint64_u)(sub_141c86590(local_268, 0x52cb59ff, 0)));
        sub_141c864b0();
        v89 = *(uint32_u *)*(uint64_u *)&local_18f8[32] - 1;
        v90 = ((struct s_1427252a0_67 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_18f8[40] + (v89 << 3))));
        v91 = (struct s_1427252a0_69 *)sub_144f2e340(((void *)(*(uint64_u *)(v90->f0x80_64 + 32))), v90->f0x88_32);
        v92 = v91->f0xf08_16;
        v93 = (void *)v91->f0xf00_64;
        if (v92 != v91->f0xf0a_16) {
            v94 = v92;
            v95 = v93;
        } else {
            v95 = (void *)sub_144d9c140(8, ((uint64_t)v92 << 3) + 32);
            if (v92 != 0) {
                memcpy(v95, v93, (uint32_t)v92 << 3);
            }
            if (v93 != NULL) {
                sub_144d9c130(((uint64_t)(v93)));
            }
            v96 = *(ptr_u *)&local_18f8[32];
            v91->f0xf0a_16 = v92 + 4;
            v91->f0xf00_64 = (uint64_t)v95;
            v94 = v91->f0xf08_16;
            v89 = *(uint32_u *)v96 - 1;
        }
        v97 = *(ptr_u *)&local_18f8[40];
        v98 = ((struct class_1462e3f50 *)(*(ptr_u *)&local_18c1[17]));
        v91->f0xf08_16 = v94 + 1;
        *(ptr_u *)(((char *)(v95)) + ((uint64_t)(uint16_t)v94 << 3)) = v76;
        v90->f0xf6_8 = 1;
        v99 = *(uint64_u *)(*(uint64_u *)v97 + (v89 << 3)) + 232;
        v100 = ((struct s_141ed3b20_60 *)(*(ptr_u *)v99));
        if (v100 != NULL) {
            v101 = v100->f0x60_64;
            if (v101 != 0) {
                ((fn_t)v101)(((uint64_t)v100 + 15) & 0xfffffffffffffff0);
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v100, 104);
        }
        v102 = (struct s_1427252a0_71 *)sub_144f97130(104);
        if (v102 != NULL) {
            v102->f0x50_64 = (uint64_t)sub_1402bc180;
            v102->f0x58_64 = (uint64_t)sub_140004380;
            v102->f0x60_64 = (uint64_t)sub_140004380;
        }
        *(ptr_u *)v99 = v102;
        v103 = ((char *)((void *)v98)) + 2408;
        v104 = *(uint64_u *)(v98->f0x40_64 + ((uint64_t)(v98->f0x3c_32 - 1) << 3)) + 216;
        *(uint32_u *)v104 = (*(uint32_u *)v104 & 0xffffbbff) | 0x400;
        v105 = v98->f0x9f0_64;
        if (v105 != 0) {
            ((fn_t)v105)(((uint64_t)v98 + 2495) & 0xfffffffffffffff0);
        }
        v98->f0x9e0_64 = (uint64_t)sub_141fa5290;
        v98->f0x9e8_64 = (uint64_t)sub_1422b2820;
        v98->f0x9f0_64 = (uint64_t)sub_140004380;
        v106 = ((struct s_1427252a0_73 *)(*(ptr_u *)&g_14aa56540));
        *(ptr_u *)local_288 = local_1510;
        *(ptr_u *)&local_288[8] = (void *)sub_1401a2360;
        *(ptr_u *)&local_288[16] = (void *)sub_140004380;
        *(ptr_u *)&local_288[24] = (void *)sub_140004380;
        v107 = ((fn_t)v106->f0x10_64)(&g_14aa56540, sub_140004380);
        *(uint64_u *)&local_18c1[41] = ((uint64_u)(sub_1421c3a50((uint32_t)v107, local_288, ((struct s_1421c3a50_2 *)(v103)), 0x3041e9db)));
        v108 = *(ptr_u *)&local_18f8[32];
        v109 = *(uint64_u *)(v98->f0x40_64 + ((uint64_t)(v98->f0x3c_32 - 1) << 3)) + 232;
        v110 = ((struct s_141ecb340_63 *)(*(ptr_u *)v109));
        if (v110 != NULL) {
            v111 = v110->f0x60_64;
            if (v111 != 0) {
                ((fn_t)v111)(((uint64_t)v110 + 15) & 0xfffffffffffffff0);
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v110, 104);
        }
        v112 = (struct s_1427252a0_75 *)sub_144f97130(104);
        if (v112 != NULL) {
            v112->f0x50_64 = (uint64_t)sub_141fa52a0;
            v112->f0x58_64 = (uint64_t)sub_140004380;
            v112->f0x60_64 = (uint64_t)sub_140004380;
        }
        *(ptr_u *)v109 = v112;
        sub_141c864b0();
        v113 = *(uint32_u *)v108 - 1;
        v114 = ((struct s_1427252a0_76 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_18f8[40] + (v113 << 3))));
        v115 = (struct s_1427252a0_78 *)sub_144f2e340(((void *)(*(uint64_u *)(v114->f0x80_64 + 32))), v114->f0x88_32);
        v116 = v115->f0xf08_16;
        v117 = (void *)v115->f0xf00_64;
        if (v116 != v115->f0xf0a_16) {
            v118 = v116;
            v119 = v117;
        } else {
            v119 = (void *)sub_144d9c140(8, ((uint64_t)v116 << 3) + 32);
            if (v116 != 0) {
                memcpy(v119, v117, (uint32_t)v116 << 3);
            }
            if (v117 != NULL) {
                sub_144d9c130(((uint64_t)(v117)));
            }
            v108 = *(ptr_u *)&local_18f8[32];
            v115->f0xf0a_16 = v116 + 4;
            v115->f0xf00_64 = (uint64_t)v119;
            v118 = v115->f0xf08_16;
            v113 = *(uint32_u *)v108 - 1;
        }
        v120 = *(ptr_u *)&local_18f8[40];
        v115->f0xf08_16 = v118 + 1;
        *(ptr_u *)(((char *)(v119)) + ((uint64_t)(uint16_t)v118 << 3)) = v76;
        v114->f0xf6_8 = 1;
        v121 = *(uint64_u *)(*(uint64_u *)v120 + (v113 << 3)) + 216;
        *(uint32_u *)v121 = (*(uint32_u *)v121 & 0xffffbbff) | 0x400;
        *(ptr_u *)local_2a8 = local_1510;
        *(ptr_u *)&local_2a8[8] = (void *)sub_141fa52e0;
        *(ptr_u *)&local_2a8[16] = (void *)sub_145955790;
        *(ptr_u *)&local_2a8[24] = (void *)sub_140004380;
        sub_141c86590(local_2a8, 0x29932557, 0);
        sub_141c864b0();
        v122 = *(uint32_u *)v108 - 1;
        v123 = ((struct s_1427252a0_80 *)(*(ptr_u *)(*(uint64_u *)v120 + (v122 << 3))));
        v124 = (struct s_1427252a0_82 *)sub_144f2e340(((void *)(*(uint64_u *)(v123->f0x80_64 + 32))), v123->f0x88_32);
        v125 = v124->f0xf08_16;
        v126 = (void *)v124->f0xf00_64;
        if (v125 != v124->f0xf0a_16) {
            v127 = v125;
            v128 = *(uint64_u *)&local_18c1[9];
            v129 = v126;
            v130 = *(ptr_u *)&local_18f8[32];
        } else {
            v129 = (void *)sub_144d9c140(8, ((uint64_t)v125 << 3) + 32);
            v128 = *(uint64_u *)&local_18c1[9];
            if (v125 != 0) {
                memcpy(v129, v126, (uint32_t)v125 << 3);
            }
            if (v126 != NULL) {
                sub_144d9c130(((uint64_t)(v126)));
            }
            v124->f0xf0a_16 = v125 + 4;
            v130 = *(ptr_u *)&local_18f8[32];
            v124->f0xf00_64 = (uint64_t)v129;
            v127 = v124->f0xf08_16;
            v122 = *(uint32_u *)v130 - 1;
        }
        v131 = *(ptr_u *)&local_18f8[40];
        v124->f0xf08_16 = v127 + 1;
        *(uint64_u *)(((char *)(v129)) + ((uint64_t)(uint16_t)v127 << 3)) = v128;
        v123->f0xf6_8 = 1;
        v132 = ((struct s_1427252a0_83 *)(*(ptr_u *)(*(uint64_u *)v131 + (v122 << 3))));
        v133 = (struct s_1427252a0_85 *)sub_144f2e340(((void *)(*(uint64_u *)(v132->f0x80_64 + 32))), v132->f0x88_32);
        v134 = v133->f0xf08_16;
        v135 = (void *)v133->f0xf00_64;
        if (v134 != v133->f0xf0a_16) {
            v136 = v134;
            v137 = v135;
            v138 = ((struct class_1462e3f50 *)(*(ptr_u *)&local_18c1[17]));
        } else {
            v137 = (void *)sub_144d9c140(8, ((uint64_t)v134 << 3) + 32);
            v138 = ((struct class_1462e3f50 *)(*(ptr_u *)&local_18c1[17]));
            if (v134 != 0) {
                memcpy(v137, v135, (uint32_t)v134 << 3);
            }
            if (v135 != NULL) {
                sub_144d9c130(((uint64_t)(v135)));
            }
            v133->f0xf0a_16 = v134 + 4;
            v130 = *(ptr_u *)&local_18f8[32];
            v133->f0xf00_64 = (uint64_t)v137;
            v136 = v133->f0xf08_16;
            v122 = *(uint32_u *)v130 - 1;
        }
        v139 = *(uint64_u *)&local_18c1[41];
        v133->f0xf08_16 = v136 + 1;
        *(uint64_u *)(((char *)(v137)) + ((uint64_t)(uint16_t)v136 << 3)) = v139;
        v140 = *(ptr_u *)&local_18f8[40];
        v132->f0xf6_8 = 1;
        v141 = *(uint64_u *)(*(uint64_u *)v140 + (v122 << 3)) + 232;
        v142 = ((struct s_141ecb340_72 *)(*(ptr_u *)v141));
        if (v142 != NULL) {
            v143 = v142->f0x60_64;
            if (v143 != 0) {
                ((fn_t)v143)(((uint64_t)v142 + 15) & 0xfffffffffffffff0);
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v142, 104);
        }
        v144 = (struct s_1427252a0_87 *)sub_144f97130(104);
        if (v144 != NULL) {
            v144->f0x50_64 = (uint64_t)sub_142734920;
            v144->f0x58_64 = (uint64_t)sub_140004380;
            v144->f0x60_64 = (uint64_t)sub_140004380;
        }
        *(ptr_u *)v141 = v144;
        v145 = *(ptr_u *)&local_18f8[40];
        v146 = *(uint64_u *)(*(uint64_u *)v145 + ((uint64_t)(*(uint32_u *)v130 - 1) << 3)) + 216;
        *(uint32_u *)v146 = (*(uint32_u *)v146 & 0xffffbbff) | 0x400;
        *(ptr_u *)local_2c8 = local_1510;
        *(ptr_u *)&local_2c8[8] = (void *)sub_140c9b1c0;
        *(ptr_u *)&local_2c8[16] = (void *)sub_145955790;
        *(ptr_u *)&local_2c8[24] = (void *)sub_140004380;
        *(uint64_u *)&local_18c1[9] = ((uint64_u)(sub_141c86590(local_2c8, 0xc5d1438a, 0)));
        sub_141c864b0();
        v147 = *(uint32_u *)v130 - 1;
        v148 = ((struct s_140141730_0 *)(*(ptr_u *)(*(uint64_u *)v145 + (v147 << 3))));
        v149 = (struct s_1427252a0_91 *)sub_144f2e340(((void *)(*(uint64_u *)(v148->f0x80_64 + 32))), v148->f0x88_32);
        v150 = v149->f0xf08_16;
        v151 = (void *)v149->f0xf00_64;
        if (v150 != v149->f0xf0a_16) {
            v152 = v150;
            v153 = v151;
            v154 = *(ptr_u *)&local_18f8[32];
        } else {
            v153 = (void *)sub_144d9c140(8, ((uint64_t)v150 << 3) + 32);
            if (v150 != 0) {
                memcpy(v153, v151, (uint32_t)v150 << 3);
            }
            if (v151 != NULL) {
                sub_144d9c130(((uint64_t)(v151)));
            }
            v149->f0xf0a_16 = v150 + 4;
            v154 = *(ptr_u *)&local_18f8[32];
            v149->f0xf00_64 = (uint64_t)v153;
            v152 = v149->f0xf08_16;
            v147 = *(uint32_u *)v154 - 1;
        }
        v155 = *(uint64_u *)&local_18c1[25];
        v149->f0xf08_16 = v152 + 1;
        *(uint64_u *)(((char *)(v153)) + ((uint64_t)(uint16_t)v152 << 3)) = v155;
        v156 = *(ptr_u *)&local_18f8[40];
        v148->f0xf6_8 = 1;
        v157 = ((struct s_1427252a0_92 *)(*(ptr_u *)(*(uint64_u *)v156 + (v147 << 3))));
        v158 = (struct s_1427252a0_94 *)sub_144f2e340(((void *)(*(uint64_u *)(v157->f0x80_64 + 32))), v157->f0x88_32);
        v159 = v158->f0xf08_16;
        v160 = (void *)v158->f0xf00_64;
        if (v159 != v158->f0xf0a_16) {
            v161 = v159;
            v162 = v160;
        } else {
            v162 = (void *)sub_144d9c140(8, ((uint64_t)v159 << 3) + 32);
            if (v159 != 0) {
                memcpy(v162, v160, (uint32_t)v159 << 3);
            }
            if (v160 != NULL) {
                sub_144d9c130(((uint64_t)(v160)));
            }
            v158->f0xf0a_16 = v159 + 4;
            v154 = *(ptr_u *)&local_18f8[32];
            v158->f0xf00_64 = (uint64_t)v162;
            v161 = v158->f0xf08_16;
            v147 = *(uint32_u *)v154 - 1;
        }
        v163 = *(uint64_u *)&local_18c1[1];
        v158->f0xf08_16 = v161 + 1;
        *(uint64_u *)(((char *)(v162)) + ((uint64_t)(uint16_t)v161 << 3)) = v163;
        v164 = *(ptr_u *)&local_18f8[40];
        v157->f0xf6_8 = 1;
        v165 = *(uint64_u *)(*(uint64_u *)v164 + (v147 << 3)) + 232;
        v166 = ((struct s_1427252a0_96 *)(*(ptr_u *)v165));
        if (v166 != NULL) {
            v167 = v166->f0x60_64;
            if (v167 != 0) {
                ((fn_t)v167)(((uint64_t)v166 + 15) & 0xfffffffffffffff0);
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v166, 104);
        }
        v168 = (struct s_1427252a0_96 *)sub_144f97130(104);
        if (v168 != NULL) {
            v168->f0x50_64 = (uint64_t)sub_142734930;
            v168->f0x58_64 = (uint64_t)sub_140004380;
            v168->f0x60_64 = (uint64_t)sub_140004380;
        }
        *(ptr_u *)v165 = v168;
        v169 = *(ptr_u *)&local_18f8[40];
        v170 = *(uint64_u *)(*(uint64_u *)v169 + ((uint64_t)(*(uint32_u *)v154 - 1) << 3)) + 216;
        *(uint32_u *)v170 = *(uint32_u *)v170 & 0xffffbfff;
        sub_1412ec180(116, 1, 0);
        *(ptr_u *)local_2e8 = local_1510;
        *(ptr_u *)&local_2e8[8] = (void *)sub_141fa5340;
        *(ptr_u *)&local_2e8[16] = (void *)sub_145955790;
        *(ptr_u *)&local_2e8[24] = (void *)sub_140004380;
        *(uint64_u *)&local_18c1[25] = ((uint64_u)(sub_141c86590(local_2e8, 0xc7875a14, 0)));
        sub_141c864b0();
        v171 = *(uint32_u *)v154 - 1;
        v172 = ((struct s_1427252a0_98 *)(*(ptr_u *)(*(uint64_u *)v169 + (v171 << 3))));
        v173 = (struct s_1427252a0_100 *)sub_144f2e340(((void *)(*(uint64_u *)(v172->f0x80_64 + 32))), v172->f0x88_32);
        v174 = v173->f0xf08_16;
        v175 = (void *)v173->f0xf00_64;
        if (v174 != v173->f0xf0a_16) {
            v176 = v174;
            v177 = v175;
            v178 = *(ptr_u *)&local_18f8[32];
        } else {
            v177 = (void *)sub_144d9c140(8, ((uint64_t)v174 << 3) + 32);
            if (v174 != 0) {
                memcpy(v177, v175, (uint32_t)v174 << 3);
            }
            if (v175 != NULL) {
                sub_144d9c130(((uint64_t)(v175)));
            }
            v173->f0xf0a_16 = v174 + 4;
            v178 = *(ptr_u *)&local_18f8[32];
            v173->f0xf00_64 = (uint64_t)v177;
            v176 = v173->f0xf08_16;
            v171 = *(uint32_u *)v178 - 1;
        }
        v179 = *(uint64_u *)&local_18c1[9];
        v173->f0xf08_16 = v176 + 1;
        *(uint64_u *)(((char *)(v177)) + ((uint64_t)(uint16_t)v176 << 3)) = v179;
        v180 = *(ptr_u *)&local_18f8[40];
        v172->f0xf6_8 = 1;
        v181 = *(uint64_u *)(*(uint64_u *)v180 + (v171 << 3)) + 232;
        v182 = ((struct s_1427252a0_102 *)(*(ptr_u *)v181));
        if (v182 != NULL) {
            v183 = v182->f0x60_64;
            if (v183 != 0) {
                ((fn_t)v183)(((uint64_t)v182 + 15) & 0xfffffffffffffff0);
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v182, 104);
        }
        v184 = (struct s_1427252a0_102 *)sub_144f97130(104);
        if (v184 != NULL) {
            v184->f0x50_64 = (uint64_t)sub_141fa5360;
            v184->f0x58_64 = (uint64_t)sub_140004380;
            v184->f0x60_64 = (uint64_t)sub_140004380;
        }
        *(ptr_u *)v181 = v184;
        v185 = ((char *)((void *)v138)) + 2600;
        v186 = v138->f0x3c_32;
        v187 = *(uint64_u *)(v138->f0x40_64 + ((uint64_t)(v186 - 1) << 3)) + 216;
        *(uint32_u *)v187 = *(uint32_u *)v187 & 0xffffbfff;
        v188 = v138->f0xab0_64;
        if (v188 == 0) {
            v189 = v186;
        } else {
            ((fn_t)v188)(((uint64_t)v138 + 2687) & 0xfffffffffffffff0);
            v189 = v138->f0x3c_32;
        }
        v138->f0xaa0_64 = (uint64_t)sub_141fa53a0;
        v138->f0xaa8_64 = (uint64_t)sub_1422b2820;
        v138->f0xab0_64 = (uint64_t)sub_140004380;
        v138->f0x1118_32 = v189;
        v190 = (struct s_141d07dd0_16 *)sub_141d07dd0(((struct s_140141730_0 *)(v138)), 0x6af0684b);
        v191 = ((struct s_1427252a0_104 *)(*(ptr_u *)&g_14aa56410));
        *(ptr_u *)local_308 = local_1510;
        *(ptr_u *)&local_308[8] = (void *)sub_141fa53b0;
        *(ptr_u *)&local_308[16] = (void *)sub_140004380;
        *(ptr_u *)&local_308[24] = (void *)sub_140004380;
        v192 = ((fn_t)v191->f0x10_64)(&g_14aa56410, sub_140004380);
        *(uint64_u *)&local_18c1[41] = ((uint64_u)(sub_1421c3a50((uint32_t)v192, local_308, ((struct s_1421c3a50_2 *)(v185)), 0x28c63baa)));
        sub_141c864b0();
        v193 = *(uint64_u *)(v138->f0x40_64 + ((uint64_t)(v138->f0x3c_32 - 1) << 3)) + 232;
        v194 = ((struct s_1401457e0_40 *)(*(ptr_u *)v193));
        if (v194 != NULL) {
            v195 = v194->f0x60_64;
            if (v195 != 0) {
                ((fn_t)v195)(((uint64_t)v194 + 15) & 0xfffffffffffffff0);
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v194, 104);
        }
        v196 = (struct s_1427252a0_106 *)sub_144f97130(104);
        if (v196 != NULL) {
            v196->f0x50_64 = (uint64_t)sub_141fa53e0;
            v196->f0x58_64 = (uint64_t)sub_140004380;
            v196->f0x60_64 = (uint64_t)sub_140004380;
        }
        v197 = *(ptr_u *)&local_18f8[40];
        *(ptr_u *)v193 = v196;
        v198 = *(uint32_u *)v178 - 1;
        v199 = ((struct s_1427252a0_107 *)(*(ptr_u *)(*(uint64_u *)v197 + (v198 << 3))));
        v200 = (struct s_1427252a0_109 *)sub_144f2e340(((void *)(*(uint64_u *)(v199->f0x80_64 + 32))), v199->f0x88_32);
        v201 = v200->f0xf08_16;
        v202 = (void *)v200->f0xf00_64;
        if (v201 != v200->f0xf0a_16) {
            v203 = v201;
            v204 = v202;
        } else {
            v204 = (void *)sub_144d9c140(8, ((uint64_t)v201 << 3) + 32);
            if (v201 != 0) {
                memcpy(v204, v202, (uint32_t)v201 << 3);
            }
            if (v202 != NULL) {
                sub_144d9c130(((uint64_t)(v202)));
            }
            v200->f0xf0a_16 = v201 + 4;
            v178 = *(ptr_u *)&local_18f8[32];
            v200->f0xf00_64 = (uint64_t)v204;
            v203 = v200->f0xf08_16;
            v198 = *(uint32_u *)v178 - 1;
        }
        v205 = *(uint64_u *)&local_18c1[9];
        v200->f0xf08_16 = v203 + 1;
        *(uint64_u *)(((char *)(v204)) + ((uint64_t)(uint16_t)v203 << 3)) = v205;
        v206 = *(ptr_u *)&local_18f8[40];
        v199->f0xf6_8 = 1;
        v207 = ((struct s_1427252a0_110 *)(*(ptr_u *)(*(uint64_u *)v206 + (v198 << 3))));
        v208 = (struct s_1427252a0_112 *)sub_144f2e340(((void *)(*(uint64_u *)(v207->f0x80_64 + 32))), v207->f0x88_32);
        v209 = v208->f0xf08_16;
        v210 = (void *)v208->f0xf00_64;
        if (v209 != v208->f0xf0a_16) {
            v211 = v209;
            v212 = v210;
        } else {
            v212 = (void *)sub_144d9c140(8, ((uint64_t)v209 << 3) + 32);
            if (v209 != 0) {
                memcpy(v212, v210, (uint32_t)v209 << 3);
            }
            if (v210 != NULL) {
                sub_144d9c130(((uint64_t)(v210)));
            }
            v178 = *(ptr_u *)&local_18f8[32];
            v208->f0xf0a_16 = v209 + 4;
            v208->f0xf00_64 = (uint64_t)v212;
            v211 = v208->f0xf08_16;
            v198 = *(uint32_u *)v178 - 1;
        }
        v213 = *(ptr_u *)&local_18f8[40];
        v208->f0xf08_16 = v211 + 1;
        *(ptr_u *)(((char *)(v212)) + ((uint64_t)(uint16_t)v211 << 3)) = v190;
        v207->f0xf6_8 = 1;
        v214 = *(uint64_u *)(*(uint64_u *)v213 + (v198 << 3)) + 216;
        *(uint32_u *)v214 = (*(uint32_u *)v214 & 0xffffbbff) | 0x400;
        *(ptr_u *)local_328 = local_1510;
        *(ptr_u *)&local_328[8] = (void *)sub_141fa5420;
        *(ptr_u *)&local_328[16] = (void *)sub_145955790;
        *(ptr_u *)&local_328[24] = (void *)sub_140004380;
        sub_141c86590(local_328, 0x2b17408, 0);
        sub_141c864b0();
        v215 = *(uint32_u *)v178 - 1;
        v216 = ((struct s_1427252a0_114 *)(*(ptr_u *)(*(uint64_u *)v213 + (v215 << 3))));
        v217 = (struct s_1427252a0_116 *)sub_144f2e340(((void *)(*(uint64_u *)(v216->f0x80_64 + 32))), v216->f0x88_32);
        v218 = v217->f0xf08_16;
        v219 = (void *)v217->f0xf00_64;
        if (v218 != v217->f0xf0a_16) {
            v220 = v218;
            v221 = *(uint64_u *)&local_18c1[25];
            v222 = v219;
            v223 = *(ptr_u *)&local_18f8[32];
        } else {
            v222 = (void *)sub_144d9c140(8, ((uint64_t)v218 << 3) + 32);
            v221 = *(uint64_u *)&local_18c1[25];
            if (v218 != 0) {
                memcpy(v222, v219, (uint32_t)v218 << 3);
            }
            if (v219 != NULL) {
                sub_144d9c130(((uint64_t)(v219)));
            }
            v217->f0xf0a_16 = v218 + 4;
            v223 = *(ptr_u *)&local_18f8[32];
            v217->f0xf00_64 = (uint64_t)v222;
            v220 = v217->f0xf08_16;
            v215 = *(uint32_u *)v223 - 1;
        }
        v224 = *(ptr_u *)&local_18f8[40];
        v217->f0xf08_16 = v220 + 1;
        *(uint64_u *)(((char *)(v222)) + ((uint64_t)(uint16_t)v220 << 3)) = v221;
        v216->f0xf6_8 = 1;
        v225 = ((struct s_1427252a0_117 *)(*(ptr_u *)(*(uint64_u *)v224 + (v215 << 3))));
        v226 = (struct s_1427252a0_119 *)sub_144f2e340(((void *)(*(uint64_u *)(v225->f0x80_64 + 32))), v225->f0x88_32);
        v227 = v226->f0xf08_16;
        v228 = (void *)v226->f0xf00_64;
        if (v227 != v226->f0xf0a_16) {
            v229 = v227;
            v230 = *(uint64_u *)&local_18c1[41];
            v231 = v228;
        } else {
            v231 = (void *)sub_144d9c140(8, ((uint64_t)v227 << 3) + 32);
            v230 = *(uint64_u *)&local_18c1[41];
            if (v227 != 0) {
                memcpy(v231, v228, (uint32_t)v227 << 3);
            }
            if (v228 != NULL) {
                sub_144d9c130(((uint64_t)(v228)));
            }
            v226->f0xf0a_16 = v227 + 4;
            v223 = *(ptr_u *)&local_18f8[32];
            v226->f0xf00_64 = (uint64_t)v231;
            v229 = v226->f0xf08_16;
            v215 = *(uint32_u *)v223 - 1;
        }
        v232 = *(ptr_u *)&local_18f8[40];
        v226->f0xf08_16 = v229 + 1;
        *(uint64_u *)(((char *)(v231)) + ((uint64_t)(uint16_t)v229 << 3)) = v230;
        v225->f0xf6_8 = 1;
        v233 = *(uint64_u *)(*(uint64_u *)v232 + (v215 << 3)) + 232;
        v234 = ((struct s_1427252a0_121 *)(*(ptr_u *)v233));
        if (v234 != NULL) {
            v235 = v234->f0x60_64;
            if (v235 != 0) {
                ((fn_t)v235)(((uint64_t)v234 + 15) & 0xfffffffffffffff0);
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v234, 104);
        }
        v236 = (struct s_1427252a0_121 *)sub_144f97130(104);
        if (v236 != NULL) {
            v236->f0x50_64 = (uint64_t)sub_142734930;
            v236->f0x58_64 = (uint64_t)sub_140004380;
            v236->f0x60_64 = (uint64_t)sub_140004380;
        }
        *(ptr_u *)v233 = v236;
        v237 = *(ptr_u *)&local_18f8[40];
        v238 = *(uint64_u *)(*(uint64_u *)v237 + ((uint64_t)(*(uint32_u *)v223 - 1) << 3)) + 216;
        *(uint32_u *)v238 = (*(uint32_u *)v238 & 0xffffbbff) | 0x400;
        *(ptr_u *)local_348 = local_1510;
        *(ptr_u *)&local_348[8] = (void *)sub_140c00fc0;
        *(ptr_u *)&local_348[16] = (void *)sub_145955790;
        *(ptr_u *)&local_348[24] = (void *)sub_140004380;
        v239 = (struct s_141c86590_16 *)sub_141c86590(local_348, 0x19b845e6, 0);
        sub_141c864b0();
        v240 = *(uint64_u *)(*(uint64_u *)v237 + ((uint64_t)(*(uint32_u *)v223 - 1) << 3)) + 232;
        v241 = ((struct s_1427252a0_124 *)(*(ptr_u *)v240));
        if (v241 != NULL) {
            v242 = v241->f0x60_64;
            if (v242 != 0) {
                ((fn_t)v242)(((uint64_t)v241 + 15) & 0xfffffffffffffff0);
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v241, 104);
        }
        v243 = (struct s_1427252a0_124 *)sub_144f97130(104);
        if (v243 != NULL) {
            v243->f0x50_64 = (uint64_t)sub_142734940;
            v243->f0x58_64 = (uint64_t)sub_140004380;
            v243->f0x60_64 = (uint64_t)sub_140004380;
        }
        v244 = *(ptr_u *)&local_18f8[32];
        v245 = *(ptr_u *)&local_18f8[40];
        *(ptr_u *)v240 = v243;
        v246 = *(uint64_u *)(*(uint64_u *)v245 + ((uint64_t)(*(uint32_u *)v244 - 1) << 3)) + 216;
        *(uint32_u *)v246 = (*(uint32_u *)v246 & 0xffffbbff) | 0x400;
        *(ptr_u *)local_368 = local_1510;
        *(ptr_u *)&local_368[8] = (void *)sub_141fa5480;
        *(ptr_u *)&local_368[16] = (void *)sub_145955790;
        *(ptr_u *)&local_368[24] = (void *)sub_140004380;
        *(uint64_u *)&local_18c1[9] = ((uint64_u)(sub_141c86590(local_368, 0x66d1504e, 0)));
        sub_141c864b0();
        v247 = *(uint32_u *)v244 - 1;
        v248 = ((struct s_1427252a0_126 *)(*(ptr_u *)(*(uint64_u *)v245 + (v247 << 3))));
        v249 = (struct s_1427252a0_128 *)sub_144f2e340(((void *)(*(uint64_u *)(v248->f0x80_64 + 32))), v248->f0x88_32);
        v250 = v249->f0xf08_16;
        v251 = (void *)v249->f0xf00_64;
        if (v250 != v249->f0xf0a_16) {
            v252 = v250;
            v253 = v251;
        } else {
            v253 = (void *)sub_144d9c140(8, ((uint64_t)v250 << 3) + 32);
            if (v250 != 0) {
                memcpy(v253, v251, (uint32_t)v250 << 3);
            }
            if (v251 != NULL) {
                sub_144d9c130(((uint64_t)(v251)));
            }
            v254 = *(ptr_u *)&local_18f8[32];
            v249->f0xf0a_16 = v250 + 4;
            v249->f0xf00_64 = (uint64_t)v253;
            v252 = v249->f0xf08_16;
            v247 = *(uint32_u *)v254 - 1;
        }
        v255 = *(ptr_u *)&local_18f8[40];
        v256 = ((struct class_1462e3f50 *)(*(ptr_u *)&local_18c1[17]));
        v249->f0xf08_16 = v252 + 1;
        *(ptr_u *)(((char *)(v253)) + ((uint64_t)(uint16_t)v252 << 3)) = v239;
        v248->f0xf6_8 = 1;
        v257 = *(uint64_u *)(*(uint64_u *)v255 + (v247 << 3)) + 232;
        v258 = ((struct s_1427252a0_130 *)(*(ptr_u *)v257));
        if (v258 != NULL) {
            v259 = v258->f0x60_64;
            if (v259 != 0) {
                ((fn_t)v259)(((uint64_t)v258 + 15) & 0xfffffffffffffff0);
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v258, 104);
        }
        v260 = (struct s_1427252a0_130 *)sub_144f97130(104);
        if (v260 != NULL) {
            v260->f0x50_64 = (uint64_t)sub_141fa54a0;
            v260->f0x58_64 = (uint64_t)sub_140004380;
            v260->f0x60_64 = (uint64_t)sub_140004380;
        }
        *(ptr_u *)v257 = v260;
        v261 = ((char *)((void *)v256)) + 2792;
        v262 = *(uint64_u *)(v256->f0x40_64 + ((uint64_t)(v256->f0x3c_32 - 1) << 3)) + 216;
        *(uint32_u *)v262 = (*(uint32_u *)v262 & 0xffffbbff) | 0x400;
        v263 = v256->f0xb70_64;
        if (v263 != 0) {
            ((fn_t)v263)(((uint64_t)v256 + 2879) & 0xfffffffffffffff0);
        }
        v256->f0xb60_64 = (uint64_t)sub_141fa54e0;
        v256->f0xb68_64 = (uint64_t)sub_1422b2820;
        v256->f0xb70_64 = (uint64_t)sub_140004380;
        v264 = ((struct s_1427252a0_104 *)(*(ptr_u *)&g_14aa56620));
        *(ptr_u *)local_388 = local_1510;
        *(ptr_u *)&local_388[8] = (void *)sub_141fa54f0;
        *(ptr_u *)&local_388[16] = (void *)sub_140004380;
        *(ptr_u *)&local_388[24] = (void *)sub_140004380;
        v265 = ((fn_t)v264->f0x10_64)(&g_14aa56620, sub_140004380);
        *(uint64_u *)&local_18c1[25] = ((uint64_u)(sub_1421c3a50((uint32_t)v265, local_388, ((struct s_1421c3a50_2 *)(v261)), 0x82ab31d5)));
        v266 = *(ptr_u *)&local_18f8[32];
        v267 = *(uint64_u *)(v256->f0x40_64 + ((uint64_t)(v256->f0x3c_32 - 1) << 3)) + 232;
        v268 = ((struct s_1427252a0_134 *)(*(ptr_u *)v267));
        if (v268 != NULL) {
            v269 = v268->f0x60_64;
            if (v269 != 0) {
                ((fn_t)v269)(((uint64_t)v268 + 15) & 0xfffffffffffffff0);
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v268, 104);
        }
        v270 = (struct s_1427252a0_134 *)sub_144f97130(104);
        if (v270 != NULL) {
            v270->f0x50_64 = (uint64_t)sub_141fa5520;
            v270->f0x58_64 = (uint64_t)sub_140004380;
            v270->f0x60_64 = (uint64_t)sub_140004380;
        }
        *(ptr_u *)v267 = v270;
        sub_141c864b0();
        v271 = *(uint32_u *)v266 - 1;
        v272 = ((struct s_1427252a0_135 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_18f8[40] + (v271 << 3))));
        v273 = (struct s_1427252a0_137 *)sub_144f2e340(((void *)(*(uint64_u *)(v272->f0x80_64 + 32))), v272->f0x88_32);
        v274 = v273->f0xf08_16;
        v275 = (void *)v273->f0xf00_64;
        if (v274 != v273->f0xf0a_16) {
            v276 = v274;
            v277 = v275;
        } else {
            v277 = (void *)sub_144d9c140(8, ((uint64_t)v274 << 3) + 32);
            if (v274 != 0) {
                memcpy(v277, v275, (uint32_t)v274 << 3);
            }
            if (v275 != NULL) {
                sub_144d9c130(((uint64_t)(v275)));
            }
            v266 = *(ptr_u *)&local_18f8[32];
            v273->f0xf0a_16 = v274 + 4;
            v273->f0xf00_64 = (uint64_t)v277;
            v276 = v273->f0xf08_16;
            v271 = *(uint32_u *)v266 - 1;
        }
        v278 = *(ptr_u *)&local_18f8[40];
        v273->f0xf08_16 = v276 + 1;
        *(ptr_u *)(((char *)(v277)) + ((uint64_t)(uint16_t)v276 << 3)) = v239;
        v272->f0xf6_8 = 1;
        v279 = *(uint64_u *)(*(uint64_u *)v278 + (v271 << 3)) + 216;
        *(uint32_u *)v279 = (*(uint32_u *)v279 & 0xffffbbff) | 0x400;
        *(ptr_u *)local_3a8 = local_1510;
        *(ptr_u *)&local_3a8[8] = (void *)sub_141fa5560;
        *(ptr_u *)&local_3a8[16] = (void *)sub_145955790;
        *(ptr_u *)&local_3a8[24] = (void *)sub_140004380;
        sub_141c86590(local_3a8, 0xf552d495, 0);
        sub_141c864b0();
        v280 = *(uint32_u *)v266 - 1;
        v281 = ((struct s_1427252a0_139 *)(*(ptr_u *)(*(uint64_u *)v278 + (v280 << 3))));
        v282 = (struct s_1427252a0_141 *)sub_144f2e340(((void *)(*(uint64_u *)(v281->f0x80_64 + 32))), v281->f0x88_32);
        v283 = v282->f0xf08_16;
        v284 = (void *)v282->f0xf00_64;
        if (v283 != v282->f0xf0a_16) {
            v285 = v283;
            v286 = *(uint64_u *)&local_18c1[9];
            v287 = v284;
            v288 = *(ptr_u *)&local_18f8[32];
        } else {
            v287 = (void *)sub_144d9c140(8, ((uint64_t)v283 << 3) + 32);
            v286 = *(uint64_u *)&local_18c1[9];
            if (v283 != 0) {
                memcpy(v287, v284, (uint32_t)v283 << 3);
            }
            if (v284 != NULL) {
                sub_144d9c130(((uint64_t)(v284)));
            }
            v282->f0xf0a_16 = v283 + 4;
            v288 = *(ptr_u *)&local_18f8[32];
            v282->f0xf00_64 = (uint64_t)v287;
            v285 = v282->f0xf08_16;
            v280 = *(uint32_u *)v288 - 1;
        }
        v289 = *(ptr_u *)&local_18f8[40];
        v282->f0xf08_16 = v285 + 1;
        *(uint64_u *)(((char *)(v287)) + ((uint64_t)(uint16_t)v285 << 3)) = v286;
        v281->f0xf6_8 = 1;
        v290 = ((struct s_1427252a0_142 *)(*(ptr_u *)(*(uint64_u *)v289 + (v280 << 3))));
        v291 = (struct s_1427252a0_144 *)sub_144f2e340(((void *)(*(uint64_u *)(v290->f0x80_64 + 32))), v290->f0x88_32);
        v292 = v291->f0xf08_16;
        v293 = (void *)v291->f0xf00_64;
        if (v292 != v291->f0xf0a_16) {
            v294 = v292;
            v295 = v293;
            v296 = ((struct class_1462e3f50 *)(*(ptr_u *)&local_18c1[17]));
        } else {
            v295 = (void *)sub_144d9c140(8, ((uint64_t)v292 << 3) + 32);
            v296 = ((struct class_1462e3f50 *)(*(ptr_u *)&local_18c1[17]));
            if (v292 != 0) {
                memcpy(v295, v293, (uint32_t)v292 << 3);
            }
            if (v293 != NULL) {
                sub_144d9c130(((uint64_t)(v293)));
            }
            v291->f0xf0a_16 = v292 + 4;
            v288 = *(ptr_u *)&local_18f8[32];
            v291->f0xf00_64 = (uint64_t)v295;
            v294 = v291->f0xf08_16;
            v280 = *(uint32_u *)v288 - 1;
        }
        v297 = *(uint64_u *)&local_18c1[25];
        v291->f0xf08_16 = v294 + 1;
        *(uint64_u *)(((char *)(v295)) + ((uint64_t)(uint16_t)v294 << 3)) = v297;
        v298 = *(ptr_u *)&local_18f8[40];
        v290->f0xf6_8 = 1;
        v299 = *(uint64_u *)(*(uint64_u *)v298 + (v280 << 3)) + 232;
        v300 = ((struct s_141ed3b20_60 *)(*(ptr_u *)v299));
        if (v300 != NULL) {
            v301 = v300->f0x60_64;
            if (v301 != 0) {
                ((fn_t)v301)(((uint64_t)v300 + 15) & 0xfffffffffffffff0);
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v300, 104);
        }
        v302 = (struct s_1427252a0_146 *)sub_144f97130(104);
        if (v302 != NULL) {
            v302->f0x50_64 = (uint64_t)sub_142734940;
            v302->f0x58_64 = (uint64_t)sub_140004380;
            v302->f0x60_64 = (uint64_t)sub_140004380;
        }
        *(ptr_u *)v299 = v302;
        v303 = *(ptr_u *)&local_18f8[40];
        v304 = *(uint64_u *)(*(uint64_u *)v303 + ((uint64_t)(*(uint32_u *)v288 - 1) << 3)) + 216;
        *(uint32_u *)v304 = (*(uint32_u *)v304 & 0xffffbbff) | 0x400;
        *(ptr_u *)local_3c8 = local_1510;
        *(ptr_u *)&local_3c8[8] = (void *)sub_141326ec0;
        *(ptr_u *)&local_3c8[16] = (void *)sub_145955790;
        *(ptr_u *)&local_3c8[24] = (void *)sub_140004380;
        sub_141c86590(local_3c8, 0xee853c68, 0);
        sub_141c864b0();
        v305 = *(uint64_u *)(*(uint64_u *)v303 + ((uint64_t)(*(uint32_u *)v288 - 1) << 3)) + 216;
        *(uint32_u *)v305 = *(uint32_u *)v305 & 0xffffbfff;
        *(ptr_u *)local_3e8 = local_1510;
        *(ptr_u *)&local_3e8[8] = (void *)sub_140a2a120;
        *(ptr_u *)&local_3e8[16] = (void *)sub_145955790;
        *(ptr_u *)&local_3e8[24] = (void *)sub_140004380;
        v306 = (struct s_141c86590_16 *)sub_141c86590(local_3e8, 0x9d00042, 0);
        sub_141c864b0();
        v307 = ((struct s_1427252a0_149 *)(*(ptr_u *)(*(uint64_u *)v303 + ((uint64_t)(*(uint32_u *)v288 - 1) << 3))));
        v307->f0xd8_32 = v307->f0xd8_32 & 0xffffbfff;
        v308 = (struct s_1427252a0_151 *)sub_144f2e340(((void *)(*(uint64_u *)(v307->f0x80_64 + 32))), v307->f0x88_32);
        v309 = v308->f0xf08_16;
        v310 = (void *)v308->f0xf00_64;
        if (v309 != v308->f0xf0a_16) {
            v311 = v309;
            v312 = v310;
        } else {
            v312 = (void *)sub_144d9c140(8, ((uint64_t)v309 << 3) + 32);
            if (v309 != 0) {
                memcpy(v312, v310, (uint32_t)v309 << 3);
            }
            if (v310 != NULL) {
                sub_144d9c130(((uint64_t)(v310)));
            }
            v308->f0xf0a_16 = v309 + 4;
            v308->f0xf00_64 = (uint64_t)v312;
            v311 = v308->f0xf08_16;
        }
        v313 = *(uint64_u *)&local_18c1[1];
        v308->f0xf08_16 = v311 + 1;
        *(uint64_u *)(((char *)(v312)) + ((uint64_t)(uint16_t)v311 << 3)) = v313;
        v307->f0xf6_8 = 1;
        if (__builtin_expect(!!(*(int32_u *)&g_1477bc250 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
            sub_1455db8cc(&g_1477bc250);
            if (*(uint32_u *)&g_1477bc250 == -1) {
                *(uint8_t *)&g_1477bc24c = 1;
                sub_1455db934(&g_1477bc250);
            }
        }
        *(ptr_u *)local_408 = local_1510;
        v314 = *(uint8_t *)&g_1477bc24c;
        *(ptr_u *)&local_408[8] = (void *)sub_141fa55c0;
        *(ptr_u *)&local_408[16] = (void *)sub_140004380;
        *(ptr_u *)&local_408[24] = (void *)sub_140004380;
        *(uint64_u *)&local_18c1[1] = ((uint64_u)(sub_1421c3a50(v314 * 3, local_408, ((struct s_1421c3a50_2 *)(((char *)((void *)v296)) + 2024)), 0xa0e94250)));
        sub_141c864b0();
        v315 = v296->f0x3c_32 - 1;
        v316 = ((struct s_1427252a0_153 *)(*(ptr_u *)(v296->f0x40_64 + (v315 << 3))));
        v317 = (struct s_1427252a0_155 *)sub_144f2e340(((void *)(*(uint64_u *)(v316->f0x80_64 + 32))), v316->f0x88_32);
        v318 = v317->f0xf08_16;
        v319 = (void *)v317->f0xf00_64;
        if (v318 != v317->f0xf0a_16) {
            v320 = v318;
            v321 = v319;
        } else {
            v321 = (void *)sub_144d9c140(8, ((uint64_t)v318 << 3) + 32);
            if (v318 != 0) {
                memcpy(v321, v319, (uint32_t)v318 << 3);
            }
            if (v319 != NULL) {
                sub_144d9c130(((uint64_t)(v319)));
            }
            v322 = *(ptr_u *)&local_18f8[32];
            v317->f0xf0a_16 = v318 + 4;
            v317->f0xf00_64 = (uint64_t)v321;
            v320 = v317->f0xf08_16;
            v315 = *(uint32_u *)v322 - 1;
        }
        v323 = ((struct class_1462e3f50 *)(*(ptr_u *)&local_18c1[17]));
        v317->f0xf08_16 = v320 + 1;
        *(ptr_u *)(((char *)(v321)) + ((uint64_t)(uint16_t)v320 << 3)) = v306;
        v316->f0xf6_8 = 1;
        v324 = *(uint64_u *)(v323->f0x40_64 + (v315 << 3)) + 216;
        *(uint32_u *)v324 = *(uint32_u *)v324 & 0xffffbfff;
        *(ptr_u *)local_428 = local_1510;
        *(ptr_u *)&local_428[8] = (void *)sub_141fa55e0;
        v325 = *(uint8_t *)&g_1477bc24c;
        *(ptr_u *)&local_428[16] = (void *)sub_140004380;
        *(ptr_u *)&local_428[24] = (void *)sub_140004380;
        *(uint64_u *)&local_18c1[9] = ((uint64_u)(sub_1421c3a50(v325 * 3, local_428, ((struct s_1421c3a50_2 *)(((char *)((void *)v323)) + 2216)), 0xa5549e04)));
        sub_141c864b0();
        v326 = v323->f0x3c_32 - 1;
        v327 = ((struct s_1427252a0_157 *)(*(ptr_u *)(v323->f0x40_64 + (v326 << 3))));
        v328 = (struct s_1427252a0_159 *)sub_144f2e340(((void *)(*(uint64_u *)(v327->f0x80_64 + 32))), v327->f0x88_32);
        v329 = v328->f0xf08_16;
        v330 = (void *)v328->f0xf00_64;
        if (v329 != v328->f0xf0a_16) {
            v331 = v329;
            v332 = v330;
        } else {
            v332 = (void *)sub_144d9c140(8, ((uint64_t)v329 << 3) + 32);
            if (v329 != 0) {
                memcpy(v332, v330, (uint32_t)v329 << 3);
            }
            if (v330 != NULL) {
                sub_144d9c130(((uint64_t)(v330)));
            }
            v333 = *(ptr_u *)&local_18f8[32];
            v328->f0xf0a_16 = v329 + 4;
            v328->f0xf00_64 = (uint64_t)v332;
            v331 = v328->f0xf08_16;
            v326 = *(uint32_u *)v333 - 1;
        }
        v334 = *(ptr_u *)&local_18f8[40];
        v328->f0xf08_16 = v331 + 1;
        *(ptr_u *)(((char *)(v332)) + ((uint64_t)(uint16_t)v331 << 3)) = v306;
        v327->f0xf6_8 = 1;
        v335 = *(uint64_u *)(*(uint64_u *)v334 + (v326 << 3)) + 216;
        *(uint32_u *)v335 = *(uint32_u *)v335 & 0xffffbfff;
        if (__builtin_expect(!!(*(int32_u *)&g_1477bc258 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
            sub_1455db8cc(&g_1477bc258);
            if (*(uint32_u *)&g_1477bc258 == -1) {
                *(uint8_t *)&g_1477bc254 = 1;
                sub_1455db934(&g_1477bc258);
            }
        }
        v336 = ((struct class_1462e3f50 *)(*(ptr_u *)&local_18c1[17]));
        *(ptr_u *)local_448 = local_1510;
        v337 = *(uint8_t *)&g_1477bc254;
        *(ptr_u *)&local_448[8] = (void *)sub_141fa5600;
        *(ptr_u *)&local_448[16] = (void *)sub_140004380;
        *(ptr_u *)&local_448[24] = (void *)sub_140004380;
        v338 = (struct s_141c86590_16 *)sub_1421c3a50(v337 * 3, local_448, ((struct s_1421c3a50_2 *)(((char *)((void *)v336)) + 1640)), 0xeaa52132);
        sub_141c864b0();
        v339 = ((struct s_1427252a0_162 *)(*(ptr_u *)(v336->f0x40_64 + ((uint64_t)(v336->f0x3c_32 - 1) << 3))));
        v340 = (struct s_1427252a0_164 *)sub_144f2e340(((void *)(*(uint64_u *)(v339->f0x80_64 + 32))), v339->f0x88_32);
        v341 = v340->f0xf08_16;
        v342 = (void *)v340->f0xf00_64;
        *(ptr_u *)&local_18c1[25] = v338;
        if (v341 != v340->f0xf0a_16) {
            v343 = v341;
            v344 = v342;
        } else {
            v344 = (void *)sub_144d9c140(8, ((uint64_t)v341 << 3) + 32);
            if (v341 != 0) {
                memcpy(v344, v342, (uint32_t)v341 << 3);
            }
            if (v342 != NULL) {
                sub_144d9c130(((uint64_t)(v342)));
            }
            v340->f0xf0a_16 = v341 + 4;
            v340->f0xf00_64 = (uint64_t)v344;
            v343 = v340->f0xf08_16;
        }
        v340->f0xf08_16 = v343 + 1;
        *(ptr_u *)(((char *)(v344)) + ((uint64_t)(uint16_t)v343 << 3)) = v306;
        v339->f0xf6_8 = 1;
        sub_1412ec180(106, 1, 0);
        v345 = ((struct class_1462e3f50 *)(*(ptr_u *)&local_18c1[17]));
        v346 = *(uint64_u *)(v345->f0x40_64 + ((uint64_t)(v345->f0x3c_32 - 1) << 3)) + 216;
        *(uint32_u *)v346 = *(uint32_u *)v346 & 0xffffbfff;
        *(ptr_u *)local_468 = local_1510;
        *(ptr_u *)&local_468[8] = (void *)sub_1402b1550;
        v347 = *(uint8_t *)&g_1477bc254;
        *(ptr_u *)&local_468[16] = (void *)sub_140004380;
        *(ptr_u *)&local_468[24] = (void *)sub_140004380;
        v348 = (struct s_141c86590_16 *)sub_1421c3a50(v347 * 3, local_468, ((struct s_1421c3a50_2 *)(((char *)((void *)v345)) + 1832)), 0xdadafc22);
        sub_141c864b0();
        v349 = ((struct s_1427252a0_166 *)(*(ptr_u *)(v345->f0x40_64 + ((uint64_t)(v345->f0x3c_32 - 1) << 3))));
        v350 = (struct s_1427252a0_168 *)sub_144f2e340(((void *)(*(uint64_u *)(v349->f0x80_64 + 32))), v349->f0x88_32);
        v351 = v350->f0xf08_16;
        v352 = (void *)v350->f0xf00_64;
        if (__builtin_expect(!!(v351 != v350->f0xf0a_16), 0)) {
            v353 = v351;
            v354 = v352;
        } else {
            v354 = (void *)sub_144d9c140(8, ((uint64_t)v351 << 3) + 32);
            if (v351 != 0) {
                memcpy(v354, v352, (uint32_t)v351 << 3);
            }
            if (v352 != NULL) {
                sub_144d9c130(((uint64_t)(v352)));
            }
            v350->f0xf0a_16 = v351 + 4;
            v350->f0xf00_64 = (uint64_t)v354;
            v353 = v350->f0xf08_16;
        }
        v350->f0xf08_16 = v353 + 1;
        *(ptr_u *)(((char *)(v354)) + ((uint64_t)(uint16_t)v353 << 3)) = v306;
        v349->f0xf6_8 = 1;
        sub_1412ec180(106, 1, 0);
        v355 = *(ptr_u *)&local_18f8[32];
        v356 = *(ptr_u *)&local_18f8[40];
        v357 = *(uint64_u *)(*(uint64_u *)v356 + ((uint64_t)(*(uint32_u *)v355 - 1) << 3)) + 216;
        *(uint32_u *)v357 = *(uint32_u *)v357 & 0xffffbfff;
        *(ptr_u *)local_488 = local_1510;
        *(ptr_u *)&local_488[8] = (void *)sub_1403032c0;
        *(ptr_u *)&local_488[16] = (void *)sub_145955790;
        *(ptr_u *)&local_488[24] = (void *)sub_140004380;
        *(uint64_u *)&local_18c1[65] = ((uint64_u)(sub_141c86590(local_488, 0x9b23c58b, 0)));
        sub_141c864b0();
        v358 = *(uint32_u *)v355 - 1;
        v359 = ((struct s_1427252a0_170 *)(*(ptr_u *)(*(uint64_u *)v356 + (v358 << 3))));
        v360 = (struct s_1427252a0_172 *)sub_144f2e340(((void *)(*(uint64_u *)(v359->f0x80_64 + 32))), v359->f0x88_32);
        v361 = v360->f0xf08_16;
        v362 = (void *)v360->f0xf00_64;
        if (v361 != v360->f0xf0a_16) {
            v363 = v361;
            v364 = v362;
        } else {
            v364 = (void *)sub_144d9c140(8, ((uint64_t)v361 << 3) + 32);
            if (v361 != 0) {
                memcpy(v364, v362, (uint32_t)v361 << 3);
            }
            if (v362 != NULL) {
                sub_144d9c130(((uint64_t)(v362)));
            }
            v365 = *(ptr_u *)&local_18f8[32];
            v360->f0xf0a_16 = v361 + 4;
            v360->f0xf00_64 = (uint64_t)v364;
            v363 = v360->f0xf08_16;
            v358 = *(uint32_u *)v365 - 1;
        }
        v366 = *(uint64_u *)&local_18c1[1];
        v360->f0xf08_16 = v363 + 1;
        *(uint64_u *)(((char *)(v364)) + ((uint64_t)(uint16_t)v363 << 3)) = v366;
        v367 = *(ptr_u *)&local_18f8[40];
        v359->f0xf6_8 = 1;
        v368 = ((struct s_1427252a0_173 *)(*(ptr_u *)(*(uint64_u *)v367 + (v358 << 3))));
        v369 = (struct s_1427252a0_175 *)sub_144f2e340(((void *)(*(uint64_u *)(v368->f0x80_64 + 32))), v368->f0x88_32);
        v370 = v369->f0xf08_16;
        v371 = (void *)v369->f0xf00_64;
        if (v370 != v369->f0xf0a_16) {
            v372 = v370;
            v373 = v371;
        } else {
            v373 = (void *)sub_144d9c140(8, ((uint64_t)v370 << 3) + 32);
            if (v370 != 0) {
                memcpy(v373, v371, (uint32_t)v370 << 3);
            }
            if (v371 != NULL) {
                sub_144d9c130(((uint64_t)(v371)));
            }
            v374 = *(ptr_u *)&local_18f8[32];
            v369->f0xf0a_16 = v370 + 4;
            v369->f0xf00_64 = (uint64_t)v373;
            v372 = v369->f0xf08_16;
            v358 = *(uint32_u *)v374 - 1;
        }
        v375 = *(uint64_u *)&local_18c1[9];
        v369->f0xf08_16 = v372 + 1;
        *(uint64_u *)(((char *)(v373)) + ((uint64_t)(uint16_t)v372 << 3)) = v375;
        v376 = *(ptr_u *)&local_18f8[40];
        v368->f0xf6_8 = 1;
        v377 = ((struct s_1427252a0_176 *)(*(ptr_u *)(*(uint64_u *)v376 + (v358 << 3))));
        v378 = (struct s_1427252a0_178 *)sub_144f2e340(((void *)(*(uint64_u *)(v377->f0x80_64 + 32))), v377->f0x88_32);
        v379 = v378->f0xf08_16;
        v380 = (void *)v378->f0xf00_64;
        if (v379 != v378->f0xf0a_16) {
            v381 = v379;
            v382 = v380;
        } else {
            v382 = (void *)sub_144d9c140(8, ((uint64_t)v379 << 3) + 32);
            if (v379 != 0) {
                memcpy(v382, v380, (uint32_t)v379 << 3);
            }
            if (v380 != NULL) {
                sub_144d9c130(((uint64_t)(v380)));
            }
            v383 = *(ptr_u *)&local_18f8[32];
            v378->f0xf0a_16 = v379 + 4;
            v378->f0xf00_64 = (uint64_t)v382;
            v381 = v378->f0xf08_16;
            v358 = *(uint32_u *)v383 - 1;
        }
        v384 = *(uint64_u *)&local_18c1[25];
        v378->f0xf08_16 = v381 + 1;
        *(uint64_u *)(((char *)(v382)) + ((uint64_t)(uint16_t)v381 << 3)) = v384;
        v385 = *(ptr_u *)&local_18f8[40];
        v377->f0xf6_8 = 1;
        v386 = ((struct s_1427252a0_179 *)(*(ptr_u *)(*(uint64_u *)v385 + (v358 << 3))));
        v387 = (struct s_1427252a0_181 *)sub_144f2e340(((void *)(*(uint64_u *)(v386->f0x80_64 + 32))), v386->f0x88_32);
        v388 = v387->f0xf08_16;
        v389 = (void *)v387->f0xf00_64;
        if (v388 != v387->f0xf0a_16) {
            v390 = v388;
            v391 = v389;
        } else {
            v391 = (void *)sub_144d9c140(8, ((uint64_t)v388 << 3) + 32);
            if (v388 != 0) {
                memcpy(v391, v389, (uint32_t)v388 << 3);
            }
            if (v389 != NULL) {
                sub_144d9c130(((uint64_t)(v389)));
            }
            v392 = *(ptr_u *)&local_18f8[32];
            v387->f0xf0a_16 = v388 + 4;
            v387->f0xf00_64 = (uint64_t)v391;
            v390 = v387->f0xf08_16;
            v358 = *(uint32_u *)v392 - 1;
        }
        v387->f0xf08_16 = v390 + 1;
        v393 = ((struct class_1462e3f50 *)(*(ptr_u *)&local_18c1[17]));
        *(ptr_u *)(((char *)(v391)) + ((uint64_t)(uint16_t)v390 << 3)) = v348;
        v386->f0xf6_8 = 1;
        v394 = *(uint64_u *)(v393->f0x40_64 + (v358 << 3)) + 216;
        *(uint32_u *)v394 = *(uint32_u *)v394 & 0xffffbfff;
        *(ptr_u *)local_4a8 = local_1510;
        *(ptr_u *)&local_4a8[8] = (void *)sub_140d80cf0;
        *(ptr_u *)&local_4a8[16] = (void *)sub_145955790;
        *(ptr_u *)&local_4a8[24] = (void *)sub_140004380;
        sub_141c86590(local_4a8, 0xaebf9952, 0);
        sub_141c864b0();
        v395 = v393->f0x3c_32;
        v396 = *(uint64_u *)(v393->f0x40_64 + ((uint64_t)(v395 - 1) << 3)) + 216;
        *(uint32_u *)v396 = *(uint32_u *)v396 & 0xffffbfff;
        v393->f0x111c_32 = v395;
        *(uint64_u *)&local_18c1[33] = ((uint64_u)(sub_141d07dd0(((struct s_140141730_0 *)(v393)), 0x8409ac66)));
        *(ptr_u *)local_4c8 = local_1510;
        *(ptr_u *)&local_4c8[8] = (void *)sub_142734950;
        *(ptr_u *)&local_4c8[16] = (void *)sub_145955790;
        *(ptr_u *)&local_4c8[24] = (void *)sub_140004380;
        v397 = (struct s_141c86590_16 *)sub_141c86590(local_4c8, 0xb5cd9181, 0);
        sub_141c864b0();
        v398 = ((struct s_1427252a0_184 *)(*(ptr_u *)(v393->f0x40_64 + ((uint64_t)(v393->f0x3c_32 - 1) << 3))));
        v399 = (struct s_1427252a0_186 *)sub_144f2e340(((void *)(*(uint64_u *)(v398->f0x80_64 + 32))), v398->f0x88_32);
        v400 = v399->f0xf08_16;
        v401 = (void *)v399->f0xf00_64;
        if (v400 != v399->f0xf0a_16) {
            v402 = v400;
            v403 = v401;
        } else {
            v403 = (void *)sub_144d9c140(8, ((uint64_t)v400 << 3) + 32);
            if (v400 != 0) {
                memcpy(v403, v401, (uint32_t)v400 << 3);
            }
            if (v401 != NULL) {
                sub_144d9c130(((uint64_t)(v401)));
            }
            v399->f0xf0a_16 = v400 + 4;
            v399->f0xf00_64 = (uint64_t)v403;
            v402 = v399->f0xf08_16;
        }
        v404 = *(uint64_u *)&local_18c1[33];
        v399->f0xf08_16 = v402 + 1;
        *(uint64_u *)(((char *)(v403)) + ((uint64_t)(uint16_t)v402 << 3)) = v404;
        v398->f0xf6_8 = 1;
        *(ptr_u *)local_4e8 = local_1510;
        *(ptr_u *)&local_4e8[8] = (void *)sub_142734960;
        *(ptr_u *)&local_4e8[16] = (void *)sub_140004380;
        *(ptr_u *)&local_4e8[24] = (void *)sub_140004380;
        *(uint64_u *)&local_18c1[41] = ((uint64_u)(sub_141c86590(local_4e8, 0x52e81c76, 0)));
        sub_141c864b0();
        v405 = ((struct s_1427252a0_187 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_18f8[40] + ((uint64_t)(*(uint32_u *)*(uint64_u *)&local_18f8[32] - 1) << 3))));
        v406 = (struct s_1427252a0_189 *)sub_144f2e340(((void *)(*(uint64_u *)(v405->f0x80_64 + 32))), v405->f0x88_32);
        v407 = v406->f0xf08_16;
        v408 = (void *)v406->f0xf00_64;
        if (v407 != v406->f0xf0a_16) {
            v409 = v407;
            v410 = v408;
        } else {
            v410 = (void *)sub_144d9c140(8, ((uint64_t)v407 << 3) + 32);
            if (v407 != 0) {
                memcpy(v410, v408, (uint32_t)v407 << 3);
            }
            if (v408 != NULL) {
                sub_144d9c130(((uint64_t)(v408)));
            }
            v406->f0xf0a_16 = v407 + 4;
            v406->f0xf00_64 = (uint64_t)v410;
            v409 = v406->f0xf08_16;
        }
        v406->f0xf08_16 = v409 + 1;
        *(ptr_u *)(((char *)(v410)) + ((uint64_t)(uint16_t)v409 << 3)) = v397;
        v405->f0xf6_8 = 1;
        *(ptr_u *)local_508 = local_1510;
        *(ptr_u *)&local_508[8] = (void *)sub_1403ad900;
        *(ptr_u *)&local_508[16] = (void *)sub_145955790;
        *(ptr_u *)&local_508[24] = (void *)sub_140004380;
        v411 = (struct s_141c86590_16 *)sub_141c86590(local_508, 0x8cd327df, 0);
        v412 = ((struct s_141ef2910_91 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_18f8[40] + ((uint64_t)(*(uint32_u *)*(uint64_u *)&local_18f8[32] - 1) << 3))));
        v413 = (struct s_1427252a0_192 *)sub_144f2e340(((void *)(*(uint64_u *)(v412->f0x80_64 + 32))), v412->f0x88_32);
        v414 = v413->f0xf08_16;
        v415 = (void *)v413->f0xf00_64;
        if (v414 != v413->f0xf0a_16) {
            v416 = v414;
            v417 = v415;
        } else {
            v417 = (void *)sub_144d9c140(8, ((uint64_t)v414 << 3) + 32);
            if (v414 != 0) {
                memcpy(v417, v415, (uint32_t)v414 << 3);
            }
            if (v415 != NULL) {
                sub_144d9c130(((uint64_t)(v415)));
            }
            v413->f0xf0a_16 = v414 + 4;
            v413->f0xf00_64 = (uint64_t)v417;
            v416 = v413->f0xf08_16;
        }
        v418 = *(uint64_u *)&local_18c1[41];
        v413->f0xf08_16 = v416 + 1;
        *(uint64_u *)(((char *)(v417)) + ((uint64_t)(uint16_t)v416 << 3)) = v418;
        v412->f0xf6_8 = 1;
        sub_141c864b0();
        *(ptr_u *)local_528 = local_1510;
        *(ptr_u *)&local_528[8] = (void *)sub_142734970;
        *(ptr_u *)&local_528[16] = (void *)sub_145955790;
        *(ptr_u *)&local_528[24] = (void *)sub_140004380;
        v419 = (struct s_141c86590_16 *)sub_1421c3a50(8, local_528, ((struct s_1421c3a50_2 *)(((char *)((void *)v393)) + 1448)), 0xd0e3858e);
        v420 = ((struct s_1427252a0_193 *)(*(ptr_u *)(v393->f0x40_64 + ((uint64_t)(v393->f0x3c_32 - 1) << 3))));
        v421 = (struct s_1427252a0_195 *)sub_144f2e340(((void *)(*(uint64_u *)(v420->f0x80_64 + 32))), v420->f0x88_32);
        v422 = v421->f0xf08_16;
        v423 = (void *)v421->f0xf00_64;
        if (v422 != v421->f0xf0a_16) {
            v424 = v422;
            v425 = v423;
        } else {
            v425 = (void *)sub_144d9c140(8, ((uint64_t)v422 << 3) + 32);
            if (v422 != 0) {
                memcpy(v425, v423, (uint32_t)v422 << 3);
            }
            if (v423 != NULL) {
                sub_144d9c130(((uint64_t)(v423)));
            }
            v421->f0xf0a_16 = v422 + 4;
            v421->f0xf00_64 = (uint64_t)v425;
            v424 = v421->f0xf08_16;
        }
        v421->f0xf08_16 = v424 + 1;
        *(ptr_u *)(((char *)(v425)) + ((uint64_t)(uint16_t)v424 << 3)) = v411;
        v420->f0xf6_8 = 1;
        sub_141c864b0();
        sub_1412ec180(26, 1, 0);
        sub_1412ec180(15, 1, 0);
        *(ptr_u *)local_548 = local_1510;
        *(ptr_u *)&local_548[8] = (void *)sub_140cb8d00;
        *(ptr_u *)&local_548[16] = (void *)sub_145955790;
        *(ptr_u *)&local_548[24] = (void *)sub_140004380;
        *(uint64_u *)&local_18c1[57] = ((uint64_u)(sub_141c86590(local_548, 0xf06a0991, 0)));
        v426 = ((struct s_1427252a0_196 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_18f8[40] + ((uint64_t)(*(uint32_u *)*(uint64_u *)&local_18f8[32] - 1) << 3))));
        v427 = (struct s_1427252a0_198 *)sub_144f2e340(((void *)(*(uint64_u *)(v426->f0x80_64 + 32))), v426->f0x88_32);
        v428 = v427->f0xf08_16;
        v429 = (void *)v427->f0xf00_64;
        if (v428 != v427->f0xf0a_16) {
            v430 = v428;
            v431 = v429;
        } else {
            v431 = (void *)sub_144d9c140(8, ((uint64_t)v428 << 3) + 32);
            if (v428 != 0) {
                memcpy(v431, v429, (uint32_t)v428 << 3);
            }
            if (v429 != NULL) {
                sub_144d9c130(((uint64_t)(v429)));
            }
            v427->f0xf0a_16 = v428 + 4;
            v427->f0xf00_64 = (uint64_t)v431;
            v430 = v427->f0xf08_16;
        }
        v427->f0xf08_16 = v430 + 1;
        *(ptr_u *)(((char *)(v431)) + ((uint64_t)(uint16_t)v430 << 3)) = v419;
        v426->f0xf6_8 = 1;
        sub_141c864b0();
        *(ptr_u *)local_568 = local_1510;
        *(ptr_u *)&local_568[8] = (void *)sub_142734980;
        *(ptr_u *)&local_568[16] = (void *)sub_140004380;
        *(ptr_u *)&local_568[24] = (void *)sub_140004380;
        v432 = (struct s_141c86590_16 *)sub_141c86590(local_568, 0xd1425320, 0);
        v433 = ((struct s_1427252a0_199 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_18f8[40] + ((uint64_t)(*(uint32_u *)*(uint64_u *)&local_18f8[32] - 1) << 3))));
        v434 = (struct s_1427252a0_201 *)sub_144f2e340(((void *)(*(uint64_u *)(v433->f0x80_64 + 32))), v433->f0x88_32);
        v435 = v434->f0xf08_16;
        v436 = (void *)v434->f0xf00_64;
        if (v435 != v434->f0xf0a_16) {
            v437 = v435;
            v438 = v436;
        } else {
            v438 = (void *)sub_144d9c140(8, ((uint64_t)v435 << 3) + 32);
            if (v435 != 0) {
                memcpy(v438, v436, (uint32_t)v435 << 3);
            }
            if (v436 != NULL) {
                sub_144d9c130(((uint64_t)(v436)));
            }
            v434->f0xf0a_16 = v435 + 4;
            v434->f0xf00_64 = (uint64_t)v438;
            v437 = v434->f0xf08_16;
        }
        v439 = *(uint64_u *)&local_18c1[41];
        v434->f0xf08_16 = v437 + 1;
        *(uint64_u *)(((char *)(v438)) + ((uint64_t)(uint16_t)v437 << 3)) = v439;
        v433->f0xf6_8 = 1;
        sub_141c864b0();
        *(ptr_u *)local_588 = local_1510;
        *(ptr_u *)&local_588[8] = (void *)sub_14058f230;
        *(ptr_u *)&local_588[16] = (void *)sub_145955790;
        *(ptr_u *)&local_588[24] = (void *)sub_140004380;
        *(uint64_u *)&local_18c1[1] = ((uint64_u)(sub_141c86590(local_588, 0x5f4f382e, 0)));
        v440 = ((struct s_1427252a0_202 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_18f8[40] + ((uint64_t)(*(uint32_u *)*(uint64_u *)&local_18f8[32] - 1) << 3))));
        v441 = (struct s_1427252a0_204 *)sub_144f2e340(((void *)(*(uint64_u *)(v440->f0x80_64 + 32))), v440->f0x88_32);
        v442 = v441->f0xf08_16;
        v443 = (void *)v441->f0xf00_64;
        if (v442 != v441->f0xf0a_16) {
            v444 = v442;
            v445 = v443;
        } else {
            v445 = (void *)sub_144d9c140(8, ((uint64_t)v442 << 3) + 32);
            if (v442 != 0) {
                memcpy(v445, v443, (uint32_t)v442 << 3);
            }
            if (v443 != NULL) {
                sub_144d9c130(((uint64_t)(v443)));
            }
            v441->f0xf0a_16 = v442 + 4;
            v441->f0xf00_64 = (uint64_t)v445;
            v444 = v441->f0xf08_16;
        }
        v441->f0xf08_16 = v444 + 1;
        *(ptr_u *)(((char *)(v445)) + ((uint64_t)(uint16_t)v444 << 3)) = v432;
        v440->f0xf6_8 = 1;
        sub_141c864b0();
        sub_1412ec180(106, 1, 0);
        *(ptr_u *)local_5a8 = local_1510;
        *(ptr_u *)&local_5a8[8] = (void *)sub_141fa5620;
        *(ptr_u *)&local_5a8[16] = (void *)sub_145955790;
        *(ptr_u *)&local_5a8[24] = (void *)sub_140004380;
        *(uint64_u *)&local_18c1[9] = ((uint64_u)(sub_141c86590(local_5a8, 0x177e5978, 0)));
        v446 = ((struct s_1427252a0_205 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_18f8[40] + ((uint64_t)(*(uint32_u *)*(uint64_u *)&local_18f8[32] - 1) << 3))));
        v447 = (struct s_1427252a0_207 *)sub_144f2e340(((void *)(*(uint64_u *)(v446->f0x80_64 + 32))), v446->f0x88_32);
        v448 = v447->f0xf08_16;
        v449 = (void *)v447->f0xf00_64;
        if (v448 != v447->f0xf0a_16) {
            v450 = v448;
            v451 = v449;
        } else {
            v451 = (void *)sub_144d9c140(8, ((uint64_t)v448 << 3) + 32);
            if (v448 != 0) {
                memcpy(v451, v449, (uint32_t)v448 << 3);
            }
            if (v449 != NULL) {
                sub_144d9c130(((uint64_t)(v449)));
            }
            v447->f0xf0a_16 = v448 + 4;
            v447->f0xf00_64 = (uint64_t)v451;
            v450 = v447->f0xf08_16;
        }
        v447->f0xf08_16 = v450 + 1;
        *(ptr_u *)(((char *)(v451)) + ((uint64_t)(uint16_t)v450 << 3)) = v432;
        v446->f0xf6_8 = 1;
        sub_141c864b0();
        sub_1412ec180(106, 1, 0);
        *(ptr_u *)local_5c8 = local_1510;
        *(ptr_u *)&local_5c8[8] = (void *)sub_141fa5640;
        *(ptr_u *)&local_5c8[16] = (void *)sub_145955790;
        *(ptr_u *)&local_5c8[24] = (void *)sub_140004380;
        *(uint64_u *)&local_18c1[25] = ((uint64_u)(sub_141c86590(local_5c8, 0x58c2a858, 0)));
        v452 = ((struct s_1427252a0_208 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_18f8[40] + ((uint64_t)(*(uint32_u *)*(uint64_u *)&local_18f8[32] - 1) << 3))));
        v453 = (struct s_1427252a0_210 *)sub_144f2e340(((void *)(*(uint64_u *)(v452->f0x80_64 + 32))), v452->f0x88_32);
        v454 = v453->f0xf08_16;
        v455 = (void *)v453->f0xf00_64;
        if (v454 != v453->f0xf0a_16) {
            v456 = v454;
            v457 = v455;
        } else {
            v457 = (void *)sub_144d9c140(8, ((uint64_t)v454 << 3) + 32);
            if (v454 != 0) {
                memcpy(v457, v455, (uint32_t)v454 << 3);
            }
            if (v455 != NULL) {
                sub_144d9c130(((uint64_t)(v455)));
            }
            v453->f0xf0a_16 = v454 + 4;
            v453->f0xf00_64 = (uint64_t)v457;
            v456 = v453->f0xf08_16;
        }
        v453->f0xf08_16 = v456 + 1;
        *(ptr_u *)(((char *)(v457)) + ((uint64_t)(uint16_t)v456 << 3)) = v432;
        v452->f0xf6_8 = 1;
        sub_141c864b0();
        sub_1412ec180(106, 1, 0);
        *(ptr_u *)local_5e8 = local_1510;
        *(ptr_u *)&local_5e8[8] = (void *)sub_140a6f050;
        *(ptr_u *)&local_5e8[16] = (void *)sub_145955790;
        *(ptr_u *)&local_5e8[24] = (void *)sub_140004380;
        v458 = (struct s_141c86590_16 *)sub_141c86590(local_5e8, 0x981f72fd, 0);
        v459 = *(uint32_u *)*(uint64_u *)&local_18f8[32] - 1;
        v460 = ((struct s_1427252a0_211 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_18f8[40] + (v459 << 3))));
        v461 = (struct s_1427252a0_213 *)sub_144f2e340(((void *)(*(uint64_u *)(v460->f0x80_64 + 32))), v460->f0x88_32);
        v462 = v461->f0xf08_16;
        v463 = (void *)v461->f0xf00_64;
        if (v462 != v461->f0xf0a_16) {
            v464 = v462;
            v465 = v463;
        } else {
            v465 = (void *)sub_144d9c140(8, ((uint64_t)v462 << 3) + 32);
            if (v462 != 0) {
                memcpy(v465, v463, (uint32_t)v462 << 3);
            }
            if (v463 != NULL) {
                sub_144d9c130(((uint64_t)(v463)));
            }
            v466 = *(ptr_u *)&local_18f8[32];
            v461->f0xf0a_16 = v462 + 4;
            v461->f0xf00_64 = (uint64_t)v465;
            v464 = v461->f0xf08_16;
            v459 = *(uint32_u *)v466 - 1;
        }
        v467 = *(uint64_u *)&local_18c1[1];
        v461->f0xf08_16 = v464 + 1;
        *(uint64_u *)(((char *)(v465)) + ((uint64_t)(uint16_t)v464 << 3)) = v467;
        v468 = *(ptr_u *)&local_18f8[40];
        v460->f0xf6_8 = 1;
        v469 = ((struct s_1427252a0_214 *)(*(ptr_u *)(*(uint64_u *)v468 + (v459 << 3))));
        v470 = (struct s_1427252a0_216 *)sub_144f2e340(((void *)(*(uint64_u *)(v469->f0x80_64 + 32))), v469->f0x88_32);
        v471 = v470->f0xf08_16;
        v472 = (void *)v470->f0xf00_64;
        if (v471 != v470->f0xf0a_16) {
            v473 = v471;
            v474 = v472;
        } else {
            v474 = (void *)sub_144d9c140(8, ((uint64_t)v471 << 3) + 32);
            if (v471 != 0) {
                memcpy(v474, v472, (uint32_t)v471 << 3);
            }
            if (v472 != NULL) {
                sub_144d9c130(((uint64_t)(v472)));
            }
            v475 = *(ptr_u *)&local_18f8[32];
            v470->f0xf0a_16 = v471 + 4;
            v470->f0xf00_64 = (uint64_t)v474;
            v473 = v470->f0xf08_16;
            v459 = *(uint32_u *)v475 - 1;
        }
        v476 = *(uint64_u *)&local_18c1[9];
        v470->f0xf08_16 = v473 + 1;
        *(uint64_u *)(((char *)(v474)) + ((uint64_t)(uint16_t)v473 << 3)) = v476;
        v477 = *(ptr_u *)&local_18f8[40];
        v469->f0xf6_8 = 1;
        v478 = ((struct s_1427252a0_217 *)(*(ptr_u *)(*(uint64_u *)v477 + (v459 << 3))));
        v479 = (struct s_1427252a0_219 *)sub_144f2e340(((void *)(*(uint64_u *)(v478->f0x80_64 + 32))), v478->f0x88_32);
        v480 = v479->f0xf08_16;
        v481 = (void *)v479->f0xf00_64;
        if (v480 != v479->f0xf0a_16) {
            v482 = v480;
            v483 = v481;
        } else {
            v483 = (void *)sub_144d9c140(8, ((uint64_t)v480 << 3) + 32);
            if (v480 != 0) {
                memcpy(v483, v481, (uint32_t)v480 << 3);
            }
            if (v481 != NULL) {
                sub_144d9c130(((uint64_t)(v481)));
            }
            v479->f0xf0a_16 = v480 + 4;
            v479->f0xf00_64 = (uint64_t)v483;
            v482 = v479->f0xf08_16;
        }
        v484 = *(uint64_u *)&local_18c1[25];
        v479->f0xf08_16 = v482 + 1;
        *(uint64_u *)(((char *)(v483)) + ((uint64_t)(uint16_t)v482 << 3)) = v484;
        v478->f0xf6_8 = 1;
        sub_141c864b0();
        sub_1412ec180(106, 1, 0);
        *(ptr_u *)local_608 = local_1510;
        *(ptr_u *)&local_608[8] = (void *)sub_1402ec7a0;
        *(ptr_u *)&local_608[16] = (void *)sub_145955790;
        *(ptr_u *)&local_608[24] = (void *)sub_140004380;
        sub_141c86590(local_608, 0x2a238bb6, 0);
        v485 = ((struct s_1427252a0_220 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_18f8[40] + ((uint64_t)(*(uint32_u *)*(uint64_u *)&local_18f8[32] - 1) << 3))));
        v486 = (struct s_1427252a0_222 *)sub_144f2e340(((void *)(*(uint64_u *)(v485->f0x80_64 + 32))), v485->f0x88_32);
        v487 = v486->f0xf08_16;
        v488 = (void *)v486->f0xf00_64;
        if (v487 != v486->f0xf0a_16) {
            v489 = v487;
            v490 = v488;
        } else {
            v490 = (void *)sub_144d9c140(8, ((uint64_t)v487 << 3) + 32);
            if (v487 != 0) {
                memcpy(v490, v488, (uint32_t)v487 << 3);
            }
            if (v488 != NULL) {
                sub_144d9c130(((uint64_t)(v488)));
            }
            v486->f0xf0a_16 = v487 + 4;
            v486->f0xf00_64 = (uint64_t)v490;
            v489 = v486->f0xf08_16;
        }
        v486->f0xf08_16 = v489 + 1;
        *(ptr_u *)(((char *)(v490)) + ((uint64_t)(uint16_t)v489 << 3)) = v458;
        v485->f0xf6_8 = 1;
        sub_141c864b0();
        *(ptr_u *)local_628 = local_1510;
        *(ptr_u *)&local_628[8] = (void *)sub_141fa5660;
        *(ptr_u *)&local_628[16] = (void *)sub_145955790;
        *(ptr_u *)&local_628[24] = (void *)sub_140004380;
        sub_141c86590(local_628, 0xdb25fb55, 0);
        v491 = ((struct s_1427252a0_223 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_18f8[40] + ((uint64_t)(*(uint32_u *)*(uint64_u *)&local_18f8[32] - 1) << 3))));
        v492 = (struct s_1427252a0_225 *)sub_144f2e340(((void *)(*(uint64_u *)(v491->f0x80_64 + 32))), v491->f0x88_32);
        v493 = v492->f0xf08_16;
        v494 = (void *)v492->f0xf00_64;
        if (v493 != v492->f0xf0a_16) {
            v495 = v493;
            v496 = v494;
        } else {
            v496 = (void *)sub_144d9c140(8, ((uint64_t)v493 << 3) + 32);
            if (v493 != 0) {
                memcpy(v496, v494, (uint32_t)v493 << 3);
            }
            if (v494 != NULL) {
                sub_144d9c130(((uint64_t)(v494)));
            }
            v492->f0xf0a_16 = v493 + 4;
            v492->f0xf00_64 = (uint64_t)v496;
            v495 = v492->f0xf08_16;
        }
        v492->f0xf08_16 = v495 + 1;
        *(ptr_u *)(((char *)(v496)) + ((uint64_t)(uint16_t)v495 << 3)) = v458;
        v491->f0xf6_8 = 1;
        sub_141c864b0();
        *(ptr_u *)local_648 = local_1510;
        *(ptr_u *)&local_648[8] = (void *)sub_141fa5680;
        *(ptr_u *)&local_648[16] = (void *)sub_145955790;
        *(ptr_u *)&local_648[24] = (void *)sub_140004380;
        sub_141c86590(local_648, 0x9d32df1c, 0);
        v497 = ((struct s_1427252a0_226 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_18f8[40] + ((uint64_t)(*(uint32_u *)*(uint64_u *)&local_18f8[32] - 1) << 3))));
        v498 = (struct s_1427252a0_228 *)sub_144f2e340(((void *)(*(uint64_u *)(v497->f0x80_64 + 32))), v497->f0x88_32);
        v499 = v498->f0xf08_16;
        v500 = (void *)v498->f0xf00_64;
        if (v499 != v498->f0xf0a_16) {
            v501 = v499;
            v502 = v500;
        } else {
            v502 = (void *)sub_144d9c140(8, ((uint64_t)v499 << 3) + 32);
            if (v499 != 0) {
                memcpy(v502, v500, (uint32_t)v499 << 3);
            }
            if (v500 != NULL) {
                sub_144d9c130(((uint64_t)(v500)));
            }
            v498->f0xf0a_16 = v499 + 4;
            v498->f0xf00_64 = (uint64_t)v502;
            v501 = v498->f0xf08_16;
        }
        v498->f0xf08_16 = v501 + 1;
        *(ptr_u *)(((char *)(v502)) + ((uint64_t)(uint16_t)v501 << 3)) = v458;
        v497->f0xf6_8 = 1;
        sub_141c864b0();
        *(ptr_u *)local_668 = local_1510;
        *(ptr_u *)&local_668[8] = (void *)sub_140545f80;
        *(ptr_u *)&local_668[16] = (void *)sub_145955790;
        *(ptr_u *)&local_668[24] = (void *)sub_140004380;
        sub_141c86590(local_668, 0x4f94570c, 0);
        v503 = *(uint32_u *)*(uint64_u *)&local_18f8[32] - 1;
        v504 = ((struct s_1427252a0_229 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_18f8[40] + (v503 << 3))));
        v505 = (struct s_1427252a0_231 *)sub_144f2e340(((void *)(*(uint64_u *)(v504->f0x80_64 + 32))), v504->f0x88_32);
        v506 = v505->f0xf08_16;
        v507 = (void *)v505->f0xf00_64;
        if (v506 != v505->f0xf0a_16) {
            v508 = v506;
            v509 = v507;
        } else {
            v509 = (void *)sub_144d9c140(8, ((uint64_t)v506 << 3) + 32);
            if (v506 != 0) {
                memcpy(v509, v507, (uint32_t)v506 << 3);
            }
            if (v507 != NULL) {
                sub_144d9c130(((uint64_t)(v507)));
            }
            v510 = *(ptr_u *)&local_18f8[32];
            v505->f0xf0a_16 = v506 + 4;
            v505->f0xf00_64 = (uint64_t)v509;
            v508 = v505->f0xf08_16;
            v503 = *(uint32_u *)v510 - 1;
        }
        v511 = *(uint64_u *)&local_18c1[1];
        v505->f0xf08_16 = v508 + 1;
        *(uint64_u *)(((char *)(v509)) + ((uint64_t)(uint16_t)v508 << 3)) = v511;
        v512 = *(ptr_u *)&local_18f8[40];
        v504->f0xf6_8 = 1;
        v513 = ((struct s_1427252a0_232 *)(*(ptr_u *)(*(uint64_u *)v512 + (v503 << 3))));
        v514 = (struct s_1427252a0_234 *)sub_144f2e340(((void *)(*(uint64_u *)(v513->f0x80_64 + 32))), v513->f0x88_32);
        v515 = v514->f0xf08_16;
        v516 = (void *)v514->f0xf00_64;
        if (v515 != v514->f0xf0a_16) {
            v517 = v515;
            v518 = v516;
        } else {
            v518 = (void *)sub_144d9c140(8, ((uint64_t)v515 << 3) + 32);
            if (v515 != 0) {
                memcpy(v518, v516, (uint32_t)v515 << 3);
            }
            if (v516 != NULL) {
                sub_144d9c130(((uint64_t)(v516)));
            }
            v519 = *(ptr_u *)&local_18f8[32];
            v514->f0xf0a_16 = v515 + 4;
            v514->f0xf00_64 = (uint64_t)v518;
            v517 = v514->f0xf08_16;
            v503 = *(uint32_u *)v519 - 1;
        }
        v520 = *(uint64_u *)&local_18c1[9];
        v514->f0xf08_16 = v517 + 1;
        *(uint64_u *)(((char *)(v518)) + ((uint64_t)(uint16_t)v517 << 3)) = v520;
        v521 = *(ptr_u *)&local_18f8[40];
        v513->f0xf6_8 = 1;
        v522 = ((struct s_1427252a0_235 *)(*(ptr_u *)(*(uint64_u *)v521 + (v503 << 3))));
        v523 = (struct s_1427252a0_237 *)sub_144f2e340(((void *)(*(uint64_u *)(v522->f0x80_64 + 32))), v522->f0x88_32);
        v524 = v523->f0xf08_16;
        v525 = (void *)v523->f0xf00_64;
        if (v524 != v523->f0xf0a_16) {
            v526 = v524;
            v527 = v525;
        } else {
            v527 = (void *)sub_144d9c140(8, ((uint64_t)v524 << 3) + 32);
            if (v524 != 0) {
                memcpy(v527, v525, (uint32_t)v524 << 3);
            }
            if (v525 != NULL) {
                sub_144d9c130(((uint64_t)(v525)));
            }
            v523->f0xf0a_16 = v524 + 4;
            v523->f0xf00_64 = (uint64_t)v527;
            v526 = v523->f0xf08_16;
        }
        v528 = *(uint64_u *)&local_18c1[25];
        v523->f0xf08_16 = v526 + 1;
        *(uint64_u *)(((char *)(v527)) + ((uint64_t)(uint16_t)v526 << 3)) = v528;
        v522->f0xf6_8 = 1;
        *(ptr_u *)local_688 = local_1510;
        *(ptr_u *)&local_688[8] = (void *)sub_141fa56a0;
        *(ptr_u *)&local_688[16] = (void *)sub_145955790;
        *(ptr_u *)&local_688[24] = (void *)sub_140004380;
        sub_141c86590(local_688, 0xcbd93d77, 0);
        v529 = *(uint32_u *)*(uint64_u *)&local_18f8[32];
        v530 = v529 - 1;
        v531 = ((struct s_1427252a0_238 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_18f8[40] + (v530 << 3))));
        v532 = (struct s_1427252a0_240 *)sub_144f2e340(((void *)(*(uint64_u *)(v531->f0x80_64 + 32))), v531->f0x88_32);
        v533 = v532->f0xf08_16;
        v534 = (void *)v532->f0xf00_64;
        if (v533 != v532->f0xf0a_16) {
            v535 = v533;
            v536 = v534;
            v537 = v529;
        } else {
            v536 = (void *)sub_144d9c140(8, ((uint64_t)v533 << 3) + 32);
            if (v533 != 0) {
                memcpy(v536, v534, (uint32_t)v533 << 3);
            }
            if (v534 != NULL) {
                sub_144d9c130(((uint64_t)(v534)));
            }
            v538 = *(ptr_u *)&local_18f8[32];
            v532->f0xf0a_16 = v533 + 4;
            v532->f0xf00_64 = (uint64_t)v536;
            v539 = *(uint32_u *)v538;
            v535 = v532->f0xf08_16;
            v530 = v539 - 1;
            v537 = v539;
        }
        v540 = *(uint64_u *)&local_18c1[1];
        v532->f0xf08_16 = v535 + 1;
        *(uint64_u *)(((char *)(v536)) + ((uint64_t)(uint16_t)v535 << 3)) = v540;
        v541 = *(ptr_u *)&local_18f8[40];
        v531->f0xf6_8 = 1;
        v542 = ((struct s_1427252a0_241 *)(*(ptr_u *)(*(uint64_u *)v541 + (v530 << 3))));
        v543 = (struct s_1427252a0_243 *)sub_144f2e340(((void *)(*(uint64_u *)(v542->f0x80_64 + 32))), v542->f0x88_32);
        v544 = v543->f0xf08_16;
        v545 = (void *)v543->f0xf00_64;
        if (v544 != v543->f0xf0a_16) {
            v546 = v544;
            v547 = v545;
        } else {
            v547 = (void *)sub_144d9c140(8, ((uint64_t)v544 << 3) + 32);
            if (v544 != 0) {
                memcpy(v547, v545, (uint32_t)v544 << 3);
            }
            if (v545 != NULL) {
                sub_144d9c130(((uint64_t)(v545)));
            }
            v548 = *(ptr_u *)&local_18f8[32];
            v543->f0xf0a_16 = v544 + 4;
            v543->f0xf00_64 = (uint64_t)v547;
            v549 = *(uint32_u *)v548;
            v546 = v543->f0xf08_16;
            v530 = v549 - 1;
            v537 = v549;
        }
        v550 = *(uint64_u *)&local_18c1[9];
        v543->f0xf08_16 = v546 + 1;
        *(uint64_u *)(((char *)(v547)) + ((uint64_t)(uint16_t)v546 << 3)) = v550;
        v551 = *(ptr_u *)&local_18f8[40];
        v542->f0xf6_8 = 1;
        v552 = ((struct s_1427252a0_244 *)(*(ptr_u *)(*(uint64_u *)v551 + (v530 << 3))));
        v553 = (struct s_1427252a0_246 *)sub_144f2e340(((void *)(*(uint64_u *)(v552->f0x80_64 + 32))), v552->f0x88_32);
        v554 = v553->f0xf08_16;
        v555 = (void *)v553->f0xf00_64;
        if (v554 != v553->f0xf0a_16) {
            v556 = v554;
            v557 = v555;
        } else {
            v557 = (void *)sub_144d9c140(8, ((uint64_t)v554 << 3) + 32);
            if (v554 != 0) {
                memcpy(v557, v555, (uint32_t)v554 << 3);
            }
            if (v555 != NULL) {
                sub_144d9c130(((uint64_t)(v555)));
            }
            v558 = *(ptr_u *)&local_18f8[32];
            v553->f0xf0a_16 = v554 + 4;
            v553->f0xf00_64 = (uint64_t)v557;
            v556 = v553->f0xf08_16;
            v537 = *(uint32_u *)v558;
        }
        v559 = *(uint64_u *)&local_18c1[25];
        v553->f0xf08_16 = v556 + 1;
        *(uint64_u *)(((char *)(v557)) + ((uint64_t)(uint16_t)v556 << 3)) = v559;
        v560 = ((struct class_1462e3f50 *)(*(ptr_u *)&local_18c1[17]));
        v552->f0xf6_8 = 1;
        v560->f0x1134_32 = v537;
        *(ptr_u *)local_6a8 = local_1510;
        *(ptr_u *)&local_6a8[8] = (void *)sub_140ac59d0;
        *(ptr_u *)&local_6a8[16] = (void *)sub_145955790;
        *(ptr_u *)&local_6a8[24] = (void *)sub_140004380;
        v561 = (struct s_141c86590_16 *)sub_141c86590(local_6a8, 0xbdb6b5d1, 0);
        v562 = v560->f0x3c_32;
        *(ptr_u *)&local_18c1[81] = v561;
        v563 = v562 - 1;
        v564 = ((struct s_1427252a0_247 *)(*(ptr_u *)(v560->f0x40_64 + (v563 << 3))));
        v565 = (struct s_1427252a0_249 *)sub_144f2e340(((void *)(*(uint64_u *)(v564->f0x80_64 + 32))), v564->f0x88_32);
        v566 = v565->f0xf08_16;
        v567 = (void *)v565->f0xf00_64;
        if (v566 != v565->f0xf0a_16) {
            v568 = v566;
            v569 = v567;
        } else {
            v569 = (void *)sub_144d9c140(8, ((uint64_t)v566 << 3) + 32);
            if (v566 != 0) {
                memcpy(v569, v567, (uint32_t)v566 << 3);
            }
            if (v567 != NULL) {
                sub_144d9c130(((uint64_t)(v567)));
            }
            v570 = *(ptr_u *)&local_18f8[32];
            v565->f0xf0a_16 = v566 + 4;
            v565->f0xf00_64 = (uint64_t)v569;
            v568 = v565->f0xf08_16;
            v563 = *(uint32_u *)v570 - 1;
        }
        v571 = *(uint64_u *)&local_18c1[41];
        v565->f0xf08_16 = v568 + 1;
        *(uint64_u *)(((char *)(v569)) + ((uint64_t)(uint16_t)v568 << 3)) = v571;
        v572 = *(ptr_u *)&local_18f8[40];
        v564->f0xf6_8 = 1;
        v573 = ((struct s_1427252a0_250 *)(*(ptr_u *)(*(uint64_u *)v572 + (v563 << 3))));
        v574 = (struct s_1427252a0_252 *)sub_144f2e340(((void *)(*(uint64_u *)(v573->f0x80_64 + 32))), v573->f0x88_32);
        v575 = v574->f0xf08_16;
        v576 = (void *)v574->f0xf00_64;
        if (v575 != v574->f0xf0a_16) {
            v577 = v575;
            v578 = v576;
        } else {
            v578 = (void *)sub_144d9c140(8, ((uint64_t)v575 << 3) + 32);
            if (v575 != 0) {
                memcpy(v578, v576, (uint32_t)v575 << 3);
            }
            if (v576 != NULL) {
                sub_144d9c130(((uint64_t)(v576)));
            }
            v574->f0xf0a_16 = v575 + 4;
            v574->f0xf00_64 = (uint64_t)v578;
            v577 = v574->f0xf08_16;
        }
        v579 = *(uint64_u *)&local_18c1[73];
        v574->f0xf08_16 = v577 + 1;
        *(uint64_u *)(((char *)(v578)) + ((uint64_t)(uint16_t)v577 << 3)) = v579;
        v573->f0xf6_8 = 1;
        sub_141c864b0();
        v560->f0x113c_32 = v560->f0x3c_32;
        *(ptr_u *)local_6c8 = local_1510;
        *(ptr_u *)&local_6c8[8] = (void *)sub_140dc4af0;
        *(ptr_u *)&local_6c8[16] = (void *)sub_145955790;
        *(ptr_u *)&local_6c8[24] = (void *)sub_140004380;
        sub_141c86590(local_6c8, 0xbbeda5e7, 0);
        v580 = v560->f0x3c_32 - 1;
        v581 = ((struct s_1427252a0_253 *)(*(ptr_u *)(v560->f0x40_64 + (v580 << 3))));
        v582 = (struct s_1427252a0_255 *)sub_144f2e340(((void *)(*(uint64_u *)(v581->f0x80_64 + 32))), v581->f0x88_32);
        v583 = v582->f0xf08_16;
        v584 = (void *)v582->f0xf00_64;
        if (v583 != v582->f0xf0a_16) {
            v585 = v583;
            v586 = v584;
        } else {
            v586 = (void *)sub_144d9c140(8, ((uint64_t)v583 << 3) + 32);
            if (v583 != 0) {
                memcpy(v586, v584, (uint32_t)v583 << 3);
            }
            if (v584 != NULL) {
                sub_144d9c130(((uint64_t)(v584)));
            }
            v587 = *(ptr_u *)&local_18f8[32];
            v582->f0xf0a_16 = v583 + 4;
            v582->f0xf00_64 = (uint64_t)v586;
            v585 = v582->f0xf08_16;
            v580 = *(uint32_u *)v587 - 1;
        }
        v588 = *(uint64_u *)&local_18c1[57];
        v582->f0xf08_16 = v585 + 1;
        *(uint64_u *)(((char *)(v586)) + ((uint64_t)(uint16_t)v585 << 3)) = v588;
        v589 = *(ptr_u *)&local_18f8[40];
        v581->f0xf6_8 = 1;
        v590 = ((struct s_1427252a0_256 *)(*(ptr_u *)(*(uint64_u *)v589 + (v580 << 3))));
        v591 = (struct s_1427252a0_258 *)sub_144f2e340(((void *)(*(uint64_u *)(v590->f0x80_64 + 32))), v590->f0x88_32);
        v592 = v591->f0xf08_16;
        v593 = (void *)v591->f0xf00_64;
        if (v592 != v591->f0xf0a_16) {
            v594 = v592;
            v595 = v593;
        } else {
            v595 = (void *)sub_144d9c140(8, ((uint64_t)v592 << 3) + 32);
            if (v592 != 0) {
                memcpy(v595, v593, (uint32_t)v592 << 3);
            }
            if (v593 != NULL) {
                sub_144d9c130(((uint64_t)(v593)));
            }
            v596 = *(ptr_u *)&local_18f8[32];
            v591->f0xf0a_16 = v592 + 4;
            v591->f0xf00_64 = (uint64_t)v595;
            v594 = v591->f0xf08_16;
            v580 = *(uint32_u *)v596 - 1;
        }
        v597 = *(uint64_u *)&local_18c1[1];
        v591->f0xf08_16 = v594 + 1;
        *(uint64_u *)(((char *)(v595)) + ((uint64_t)(uint16_t)v594 << 3)) = v597;
        v598 = *(ptr_u *)&local_18f8[40];
        v590->f0xf6_8 = 1;
        v599 = ((struct s_1427252a0_259 *)(*(ptr_u *)(*(uint64_u *)v598 + (v580 << 3))));
        v600 = (struct s_1427252a0_261 *)sub_144f2e340(((void *)(*(uint64_u *)(v599->f0x80_64 + 32))), v599->f0x88_32);
        v601 = v600->f0xf08_16;
        v602 = (void *)v600->f0xf00_64;
        if (v601 != v600->f0xf0a_16) {
            v603 = v601;
            v604 = v602;
        } else {
            v604 = (void *)sub_144d9c140(8, ((uint64_t)v601 << 3) + 32);
            if (v601 != 0) {
                memcpy(v604, v602, (uint32_t)v601 << 3);
            }
            if (v602 != NULL) {
                sub_144d9c130(((uint64_t)(v602)));
            }
            v605 = *(ptr_u *)&local_18f8[32];
            v600->f0xf0a_16 = v601 + 4;
            v600->f0xf00_64 = (uint64_t)v604;
            v603 = v600->f0xf08_16;
            v580 = *(uint32_u *)v605 - 1;
        }
        v606 = *(uint64_u *)&local_18c1[9];
        v600->f0xf08_16 = v603 + 1;
        *(uint64_u *)(((char *)(v604)) + ((uint64_t)(uint16_t)v603 << 3)) = v606;
        v607 = *(ptr_u *)&local_18f8[40];
        v599->f0xf6_8 = 1;
        v608 = ((struct s_1427252a0_262 *)(*(ptr_u *)(*(uint64_u *)v607 + (v580 << 3))));
        v609 = (struct s_1427252a0_264 *)sub_144f2e340(((void *)(*(uint64_u *)(v608->f0x80_64 + 32))), v608->f0x88_32);
        v610 = v609->f0xf08_16;
        v611 = (void *)v609->f0xf00_64;
        if (v610 != v609->f0xf0a_16) {
            v612 = v610;
            v613 = v611;
        } else {
            v613 = (void *)sub_144d9c140(8, ((uint64_t)v610 << 3) + 32);
            if (v610 != 0) {
                memcpy(v613, v611, (uint32_t)v610 << 3);
            }
            if (v611 != NULL) {
                sub_144d9c130(((uint64_t)(v611)));
            }
            v609->f0xf0a_16 = v610 + 4;
            v609->f0xf00_64 = (uint64_t)v613;
            v612 = v609->f0xf08_16;
        }
        v614 = *(uint64_u *)&local_18c1[25];
        v609->f0xf08_16 = v612 + 1;
        *(uint64_u *)(((char *)(v613)) + ((uint64_t)(uint16_t)v612 << 3)) = v614;
        v608->f0xf6_8 = 1;
        sub_141c864b0();
        *(ptr_u *)local_6e8 = local_1510;
        *(ptr_u *)&local_6e8[8] = (void *)sub_140ad6430;
        *(ptr_u *)&local_6e8[16] = (void *)sub_145955790;
        *(ptr_u *)&local_6e8[24] = (void *)sub_140004380;
        v615 = (struct s_141c86590_16 *)sub_141c86590(local_6e8, 0x94a5f3b5, 0);
        v616 = *(ptr_u *)&local_18f8[32];
        *(ptr_u *)&local_18c1[1] = v615;
        v617 = *(uint32_u *)v616 - 1;
        v618 = ((struct s_1427252a0_265 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_18f8[40] + (v617 << 3))));
        v619 = (struct s_1427252a0_267 *)sub_144f2e340(((void *)(*(uint64_u *)(v618->f0x80_64 + 32))), v618->f0x88_32);
        v620 = v619->f0xf08_16;
        v621 = (void *)v619->f0xf00_64;
        if (v620 != v619->f0xf0a_16) {
            v622 = v620;
            v623 = v621;
        } else {
            v623 = (void *)sub_144d9c140(8, ((uint64_t)v620 << 3) + 32);
            if (v620 != 0) {
                memcpy(v623, v621, (uint32_t)v620 << 3);
            }
            if (v621 != NULL) {
                sub_144d9c130(((uint64_t)(v621)));
            }
            v616 = *(ptr_u *)&local_18f8[32];
            v619->f0xf0a_16 = v620 + 4;
            v619->f0xf00_64 = (uint64_t)v623;
            v622 = v619->f0xf08_16;
            v617 = *(uint32_u *)v616 - 1;
        }
        v624 = *(uint64_u *)&local_18c1[57];
        v625 = *(ptr_u *)&local_18f8[40];
        v619->f0xf08_16 = v622 + 1;
        *(uint64_u *)(((char *)(v623)) + ((uint64_t)(uint16_t)v622 << 3)) = v624;
        v618->f0xf6_8 = 1;
        v626 = *(uint64_u *)(*(uint64_u *)v625 + (v617 << 3)) + 216;
        *(uint32_u *)v626 = *(uint32_u *)v626 | 0x400;
        sub_141c864b0();
        sub_1412ec180(74, 1, 0);
        sub_1412ec180(81, 1, 0);
        sub_1412ec180(15, 1, 0);
        *(ptr_u *)local_708 = local_1510;
        *(ptr_u *)&local_708[8] = (void *)sub_1403534f0;
        *(ptr_u *)&local_708[16] = (void *)sub_145955790;
        *(ptr_u *)&local_708[24] = (void *)sub_140004380;
        v627 = (struct s_141c86590_16 *)sub_141c86590(local_708, 0x20c8f8b0, 0);
        sub_141c864b0();
        v628 = *(uint32_u *)v616 - 1;
        v629 = ((struct s_1427252a0_269 *)(*(ptr_u *)(*(uint64_u *)v625 + (v628 << 3))));
        v630 = (struct s_1427252a0_271 *)sub_144f2e340(((void *)(*(uint64_u *)(v629->f0x80_64 + 32))), v629->f0x88_32);
        v631 = v630->f0xf08_16;
        v632 = (void *)v630->f0xf00_64;
        if (v631 != v630->f0xf0a_16) {
            v633 = v631;
            v634 = v632;
            v635 = *(ptr_u *)&local_18f8[32];
        } else {
            v634 = (void *)sub_144d9c140(8, ((uint64_t)v631 << 3) + 32);
            if (v631 != 0) {
                memcpy(v634, v632, (uint32_t)v631 << 3);
            }
            if (v632 != NULL) {
                sub_144d9c130(((uint64_t)(v632)));
            }
            v635 = *(ptr_u *)&local_18f8[32];
            v630->f0xf0a_16 = v631 + 4;
            v630->f0xf00_64 = (uint64_t)v634;
            v633 = v630->f0xf08_16;
            v628 = *(uint32_u *)v635 - 1;
        }
        v636 = *(uint64_u *)&local_18c1[1];
        v637 = *(ptr_u *)&local_18f8[40];
        v630->f0xf08_16 = v633 + 1;
        *(uint64_u *)(((char *)(v634)) + ((uint64_t)(uint16_t)v633 << 3)) = v636;
        v629->f0xf6_8 = 1;
        v638 = *(uint64_u *)(*(uint64_u *)v637 + (v628 << 3)) + 216;
        *(uint32_u *)v638 = *(uint32_u *)v638 | 0x400;
        *(ptr_u *)local_728 = local_1510;
        *(ptr_u *)&local_728[8] = (void *)sub_1411187a0;
        *(ptr_u *)&local_728[16] = (void *)sub_145955790;
        *(ptr_u *)&local_728[24] = (void *)sub_140004380;
        sub_141c86590(local_728, 0x446e125, 0);
        sub_141c864b0();
        v639 = ((struct s_1427252a0_273 *)(*(ptr_u *)(*(uint64_u *)v637 + ((uint64_t)(*(uint32_u *)v635 - 1) << 3))));
        v640 = (struct s_1427252a0_275 *)sub_144f2e340(((void *)(*(uint64_u *)(v639->f0x80_64 + 32))), v639->f0x88_32);
        v641 = v640->f0xf08_16;
        v642 = (void *)v640->f0xf00_64;
        if (v641 != v640->f0xf0a_16) {
            v643 = v641;
            v644 = v642;
        } else {
            v644 = (void *)sub_144d9c140(8, ((uint64_t)v641 << 3) + 32);
            if (v641 != 0) {
                memcpy(v644, v642, (uint32_t)v641 << 3);
            }
            if (v642 != NULL) {
                sub_144d9c130(((uint64_t)(v642)));
            }
            v640->f0xf0a_16 = v641 + 4;
            v640->f0xf00_64 = (uint64_t)v644;
            v643 = v640->f0xf08_16;
        }
        v640->f0xf08_16 = v643 + 1;
        *(ptr_u *)(((char *)(v644)) + ((uint64_t)(uint16_t)v643 << 3)) = v627;
        v639->f0xf6_8 = 1;
        sub_1412ec180(15, 1, 0);
        sub_1412ec180(98, 1, 0);
        *(ptr_u *)local_748 = local_1510;
        *(ptr_u *)&local_748[8] = (void *)sub_140abc960;
        *(ptr_u *)&local_748[16] = (void *)sub_145955790;
        *(ptr_u *)&local_748[24] = (void *)sub_140004380;
        *(uint64_u *)&local_18c1[41] = ((uint64_u)(sub_141c86590(local_748, 0x626ff359, 0)));
        sub_141c864b0();
        v645 = *(ptr_u *)&local_18f8[32];
        v646 = *(uint32_u *)v645 - 1;
        v647 = ((struct s_1427252a0_276 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_18f8[40] + (v646 << 3))));
        v648 = (struct s_1427252a0_278 *)sub_144f2e340(((void *)(*(uint64_u *)(v647->f0x80_64 + 32))), v647->f0x88_32);
        v649 = v648->f0xf08_16;
        v650 = (void *)v648->f0xf00_64;
        if (v649 != v648->f0xf0a_16) {
            v651 = v649;
            v652 = v650;
        } else {
            v652 = (void *)sub_144d9c140(8, ((uint64_t)v649 << 3) + 32);
            if (v649 != 0) {
                memcpy(v652, v650, (uint32_t)v649 << 3);
            }
            if (v650 != NULL) {
                sub_144d9c130(((uint64_t)(v650)));
            }
            v645 = *(ptr_u *)&local_18f8[32];
            v648->f0xf0a_16 = v649 + 4;
            v648->f0xf00_64 = (uint64_t)v652;
            v651 = v648->f0xf08_16;
            v646 = *(uint32_u *)v645 - 1;
        }
        v653 = *(uint64_u *)&local_18c1[1];
        v654 = *(ptr_u *)&local_18f8[40];
        v648->f0xf08_16 = v651 + 1;
        *(uint64_u *)(((char *)(v652)) + ((uint64_t)(uint16_t)v651 << 3)) = v653;
        v647->f0xf6_8 = 1;
        v655 = *(uint64_u *)(*(uint64_u *)v654 + (v646 << 3)) + 216;
        *(uint32_u *)v655 = *(uint32_u *)v655 | 0x400;
        *(ptr_u *)local_768 = local_1510;
        *(ptr_u *)&local_768[8] = (void *)sub_1407e8b80;
        *(ptr_u *)&local_768[16] = (void *)sub_145955790;
        *(ptr_u *)&local_768[24] = (void *)sub_140004380;
        v656 = (struct s_141c86590_16 *)sub_141c86590(local_768, 0x39aea6c9, 0);
        v657 = ((struct s_1427252a0_280 *)(*(ptr_u *)(*(uint64_u *)v654 + ((uint64_t)(*(uint32_u *)v645 - 1) << 3))));
        v658 = (struct s_1427252a0_282 *)sub_144f2e340(((void *)(*(uint64_u *)(v657->f0x80_64 + 32))), v657->f0x88_32);
        v659 = v658->f0xf08_16;
        v660 = (void *)v658->f0xf00_64;
        if (v659 != v658->f0xf0a_16) {
            v661 = v659;
            v662 = v660;
        } else {
            v662 = (void *)sub_144d9c140(8, ((uint64_t)v659 << 3) + 32);
            if (v659 != 0) {
                memcpy(v662, v660, (uint32_t)v659 << 3);
            }
            if (v660 != NULL) {
                sub_144d9c130(((uint64_t)(v660)));
            }
            v658->f0xf0a_16 = v659 + 4;
            v658->f0xf00_64 = (uint64_t)v662;
            v661 = v658->f0xf08_16;
        }
        v663 = *(uint64_u *)&local_18c1[33];
        *(ptr_u *)&local_18c1[25] = v627;
        v658->f0xf08_16 = v661 + 1;
        *(uint64_u *)(((char *)(v662)) + ((uint64_t)(uint16_t)v661 << 3)) = v663;
        v657->f0xf6_8 = 1;
        sub_141c864b0();
        sub_1412ec180(17, 0, 0);
        *(ptr_u *)local_788 = local_1510;
        *(ptr_u *)&local_788[8] = (void *)sub_140fb6b00;
        *(ptr_u *)&local_788[16] = (void *)sub_145955790;
        *(ptr_u *)&local_788[24] = (void *)sub_140004380;
        v664 = (struct s_141c86590_16 *)sub_141c86590(local_788, 0xc47b5220, 0);
        v665 = ((struct s_1427252a0_283 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_18f8[40] + ((uint64_t)(*(uint32_u *)*(uint64_u *)&local_18f8[32] - 1) << 3))));
        v666 = (struct s_1427252a0_285 *)sub_144f2e340(((void *)(*(uint64_u *)(v665->f0x80_64 + 32))), v665->f0x88_32);
        v667 = v666->f0xf08_16;
        v668 = (void *)v666->f0xf00_64;
        *(ptr_u *)&local_18c1[33] = v664;
        if (v667 != v666->f0xf0a_16) {
            v669 = v667;
            v670 = v668;
        } else {
            v670 = (void *)sub_144d9c140(8, ((uint64_t)v667 << 3) + 32);
            if (v667 != 0) {
                memcpy(v670, v668, (uint32_t)v667 << 3);
            }
            if (v668 != NULL) {
                sub_144d9c130(((uint64_t)(v668)));
            }
            v666->f0xf0a_16 = v667 + 4;
            v666->f0xf00_64 = (uint64_t)v670;
            v669 = v666->f0xf08_16;
        }
        v666->f0xf08_16 = v669 + 1;
        *(ptr_u *)(((char *)(v670)) + ((uint64_t)(uint16_t)v669 << 3)) = v656;
        v665->f0xf6_8 = 1;
        sub_141c864b0();
        sub_1412ec180(17, 0, 0);
        v671 = ((struct class_1462e3f50 *)(*(ptr_u *)&local_18c1[17]));
        v672 = (struct s_1421c25a0_16 *)sub_1421c25a0(((struct s_140141730_0 *)(v671)), 1, 0x10cdc450);
        v673 = v671->f0x3c_32;
        *(ptr_u *)&local_18c1[9] = v672;
        v674 = v673 - 1;
        v675 = ((struct s_1427252a0_286 *)(*(ptr_u *)(v671->f0x40_64 + (v674 << 3))));
        v676 = (struct s_1427252a0_288 *)sub_144f2e340(((void *)(*(uint64_u *)(v675->f0x80_64 + 32))), v675->f0x88_32);
        v677 = v676->f0xf08_16;
        v678 = (void *)v676->f0xf00_64;
        if (v677 != v676->f0xf0a_16) {
            v679 = v677;
            v680 = v678;
        } else {
            v680 = (void *)sub_144d9c140(8, ((uint64_t)v677 << 3) + 32);
            if (v677 != 0) {
                memcpy(v680, v678, (uint32_t)v677 << 3);
            }
            if (v678 != NULL) {
                sub_144d9c130(((uint64_t)(v678)));
            }
            v681 = *(ptr_u *)&local_18f8[32];
            v676->f0xf0a_16 = v677 + 4;
            v676->f0xf00_64 = (uint64_t)v680;
            v679 = v676->f0xf08_16;
            v674 = *(uint32_u *)v681 - 1;
        }
        v682 = *(uint64_u *)&local_18c1[1];
        v676->f0xf08_16 = v679 + 1;
        *(uint64_u *)(((char *)(v680)) + ((uint64_t)(uint16_t)v679 << 3)) = v682;
        v683 = *(ptr_u *)&local_18f8[40];
        v675->f0xf6_8 = 1;
        v684 = ((struct s_1427252a0_289 *)(*(ptr_u *)(*(uint64_u *)v683 + (v674 << 3))));
        v685 = (struct s_1427252a0_291 *)sub_144f2e340(((void *)(*(uint64_u *)(v684->f0x80_64 + 32))), v684->f0x88_32);
        v686 = v685->f0xf08_16;
        v687 = (void *)v685->f0xf00_64;
        if (v686 != v685->f0xf0a_16) {
            v688 = v686;
            v689 = *(uint64_u *)&local_18c1[33];
            v690 = v687;
            v691 = ((struct class_1462e3f50 *)(*(ptr_u *)&local_18c1[17]));
        } else {
            v690 = (void *)sub_144d9c140(8, ((uint64_t)v686 << 3) + 32);
            v691 = ((struct class_1462e3f50 *)(*(ptr_u *)&local_18c1[17]));
            v689 = *(uint64_u *)&local_18c1[33];
            if (v686 != 0) {
                memcpy(v690, v687, (uint32_t)v686 << 3);
            }
            if (v687 != NULL) {
                sub_144d9c130(((uint64_t)(v687)));
            }
            v685->f0xf0a_16 = v686 + 4;
            v685->f0xf00_64 = (uint64_t)v690;
            v688 = v685->f0xf08_16;
        }
        v685->f0xf08_16 = v688 + 1;
        *(uint64_u *)(((char *)(v690)) + ((uint64_t)(uint16_t)v688 << 3)) = v689;
        v684->f0xf6_8 = 1;
        *(ptr_u *)local_7a8 = local_1510;
        *(ptr_u *)&local_7a8[8] = (void *)sub_1400f6440;
        *(uint64_u *)&local_16a0[264] = 16;
        *(ptr_u *)&local_7a8[16] = (void *)sub_145955790;
        *(ptr_u *)&local_7a8[24] = (void *)sub_140004380;
        sub_141c86590(local_7a8, 0x74f3a686, 0);
        v692 = *(ptr_u *)&local_18f8[32];
        v693 = *(uint32_u *)v692 - 1;
        v694 = ((struct s_1427252a0_292 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_18f8[40] + (v693 << 3))));
        v695 = (struct s_1427252a0_294 *)sub_144f2e340(((void *)(*(uint64_u *)(v694->f0x80_64 + 32))), v694->f0x88_32);
        v696 = v695->f0xf08_16;
        v697 = (void *)v695->f0xf00_64;
        if (v696 != v695->f0xf0a_16) {
            v698 = v696;
            v699 = v697;
        } else {
            v699 = (void *)sub_144d9c140(8, ((uint64_t)v696 << 3) + 32);
            if (v696 != 0) {
                memcpy(v699, v697, (uint32_t)v696 << 3);
            }
            if (v697 != NULL) {
                sub_144d9c130(((uint64_t)(v697)));
            }
            v692 = *(ptr_u *)&local_18f8[32];
            v695->f0xf0a_16 = v696 + 4;
            v695->f0xf00_64 = (uint64_t)v699;
            v698 = v695->f0xf08_16;
            v693 = *(uint32_u *)v692 - 1;
        }
        v700 = *(uint64_u *)&local_18c1[9];
        v701 = *(ptr_u *)&local_18f8[40];
        v695->f0xf08_16 = v698 + 1;
        *(uint64_u *)(((char *)(v699)) + ((uint64_t)(uint16_t)v698 << 3)) = v700;
        v694->f0xf6_8 = 1;
        v702 = ((struct s_141ecb340_77 *)(*(ptr_u *)(*(uint64_u *)v701 + (v693 << 3))));
        v702->f0xd8_32 = (v702->f0xd8_32 & 0xffffbbff) | 0x400;
        v703 = *(uint32_u *)&local_16a0[268];
        *(uint32_u *)&local_16a0[268] = v703 + 1;
        *(ptr_u *)(local_18f8 + ((uint64_t)v703 << 3) + 872) = v702;
        *(ptr_u *)local_7c8 = local_1510;
        *(ptr_u *)&local_7c8[8] = (void *)sub_140b89e60;
        *(ptr_u *)&local_7c8[16] = (void *)sub_145955790;
        *(ptr_u *)&local_7c8[24] = (void *)sub_140004380;
        sub_141c86590(local_7c8, 0xb3585cec, 0);
        sub_141c864b0();
        v704 = *(uint32_u *)v692 - 1;
        v705 = ((struct s_141ef2910_91 *)(*(ptr_u *)(*(uint64_u *)v701 + (v704 << 3))));
        v706 = (struct s_1427252a0_298 *)sub_144f2e340(((void *)(*(uint64_u *)(v705->f0x80_64 + 32))), v705->f0x88_32);
        v707 = v706->f0xf08_16;
        v708 = (void *)v706->f0xf00_64;
        if (v707 != v706->f0xf0a_16) {
            v709 = v707;
            v710 = v708;
            v711 = *(ptr_u *)&local_18f8[32];
        } else {
            v710 = (void *)sub_144d9c140(8, ((uint64_t)v707 << 3) + 32);
            if (v707 != 0) {
                memcpy(v710, v708, (uint32_t)v707 << 3);
            }
            if (v708 != NULL) {
                sub_144d9c130(((uint64_t)(v708)));
            }
            v706->f0xf0a_16 = v707 + 4;
            v711 = *(ptr_u *)&local_18f8[32];
            v706->f0xf00_64 = (uint64_t)v710;
            v709 = v706->f0xf08_16;
            v704 = *(uint32_u *)v711 - 1;
        }
        v712 = *(uint64_u *)&local_18c1[9];
        v706->f0xf08_16 = v709 + 1;
        *(uint64_u *)(((char *)(v710)) + ((uint64_t)(uint16_t)v709 << 3)) = v712;
        v705->f0xf6_8 = 1;
        v713 = *(uint32_u *)&local_16a0[268];
        v714 = v691->f0x40_64 + (v704 << 3);
        v715 = *(uint64_u *)v714;
        *(uint32_u *)&local_16a0[268] = v713 + 1;
        *(uint64_u *)(local_18f8 + ((uint64_t)v713 << 3) + 872) = v715;
        v716 = *(uint64_u *)v714 + 216;
        *(uint32_u *)v716 = *(uint32_u *)v716 & 0xffffbfff;
        sub_1412ec180(116, 1, 0);
        *(ptr_u *)local_7e8 = local_1510;
        *(ptr_u *)&local_7e8[8] = (void *)sub_142734990;
        *(ptr_u *)&local_7e8[16] = (void *)sub_145955790;
        *(ptr_u *)&local_7e8[24] = (void *)sub_140004380;
        v717 = (struct s_141c86590_16 *)sub_1421c3a50(6, local_7e8, ((struct s_1421c3a50_2 *)(((char *)((void *)v691)) + 3944)), 0xb975de83);
        v718 = v691->f0x3c_32 - 1;
        v719 = ((struct s_1427252a0_300 *)(*(ptr_u *)(v691->f0x40_64 + (v718 << 3))));
        v720 = (struct s_1427252a0_302 *)sub_144f2e340(((void *)(*(uint64_u *)(v719->f0x80_64 + 32))), v719->f0x88_32);
        v721 = v720->f0xf08_16;
        v722 = (void *)v720->f0xf00_64;
        *(ptr_u *)&local_18c1[1] = v717;
        if (v721 != v720->f0xf0a_16) {
            v723 = v721;
            v724 = v722;
        } else {
            v724 = (void *)sub_144d9c140(8, ((uint64_t)v721 << 3) + 32);
            if (v721 != 0) {
                memcpy(v724, v722, (uint32_t)v721 << 3);
            }
            if (v722 != NULL) {
                sub_144d9c130(((uint64_t)(v722)));
            }
            v711 = *(ptr_u *)&local_18f8[32];
            v720->f0xf0a_16 = v721 + 4;
            v720->f0xf00_64 = (uint64_t)v724;
            v723 = v720->f0xf08_16;
            v718 = *(uint32_u *)v711 - 1;
        }
        v725 = *(uint64_u *)&local_18c1[9];
        v726 = *(ptr_u *)&local_18f8[40];
        v720->f0xf08_16 = v723 + 1;
        *(uint64_u *)(((char *)(v724)) + ((uint64_t)(uint16_t)v723 << 3)) = v725;
        v719->f0xf6_8 = 1;
        v727 = ((struct s_141ef2910_303 *)(*(ptr_u *)(*(uint64_u *)v726 + (v718 << 3))));
        v727->f0xd8_32 = (v727->f0xd8_32 & 0xffffbbff) | 0x400;
        v728 = *(uint32_u *)&local_16a0[268];
        *(uint32_u *)&local_16a0[268] = v728 + 1;
        *(ptr_u *)(local_18f8 + ((uint64_t)v728 << 3) + 872) = v727;
        sub_141c864b0();
        *(ptr_u *)local_808 = local_1510;
        *(ptr_u *)&local_808[8] = (void *)sub_1404cae30;
        *(ptr_u *)&local_808[16] = (void *)sub_145955790;
        *(ptr_u *)&local_808[24] = (void *)sub_140004380;
        sub_141c86590(local_808, 0xdce64608, 0);
        sub_141c864b0();
        v729 = *(uint32_u *)v711 - 1;
        v730 = ((struct s_1427252a0_304 *)(*(ptr_u *)(*(uint64_u *)v726 + (v729 << 3))));
        v731 = (struct s_1427252a0_306 *)sub_144f2e340(((void *)(*(uint64_u *)(v730->f0x80_64 + 32))), v730->f0x88_32);
        v732 = v731->f0xf08_16;
        v733 = (void *)v731->f0xf00_64;
        if (v732 != v731->f0xf0a_16) {
            v734 = v732;
            v735 = v733;
        } else {
            v735 = (void *)sub_144d9c140(8, ((uint64_t)v732 << 3) + 32);
            if (v732 != 0) {
                memcpy(v735, v733, (uint32_t)v732 << 3);
            }
            if (v733 != NULL) {
                sub_144d9c130(((uint64_t)(v733)));
            }
            v736 = *(ptr_u *)&local_18f8[32];
            v731->f0xf0a_16 = v732 + 4;
            v731->f0xf00_64 = (uint64_t)v735;
            v734 = v731->f0xf08_16;
            v729 = *(uint32_u *)v736 - 1;
        }
        v737 = *(uint64_u *)&local_18c1[1];
        v738 = ((struct class_1462e3f50 *)(*(ptr_u *)&local_18c1[17]));
        v731->f0xf08_16 = v734 + 1;
        *(uint64_u *)(((char *)(v735)) + ((uint64_t)(uint16_t)v734 << 3)) = v737;
        v730->f0xf6_8 = 1;
        v739 = ((struct s_141ef2910_303 *)(*(ptr_u *)(v738->f0x40_64 + (v729 << 3))));
        v739->f0xd8_32 = (v739->f0xd8_32 & 0xffffbbff) | 0x400;
        v740 = *(uint32_u *)&local_16a0[268];
        *(uint32_u *)&local_16a0[268] = v740 + 1;
        *(ptr_u *)(local_18f8 + ((uint64_t)v740 << 3) + 872) = v739;
        sub_1412ec180(26, 1, 0);
        v741 = (struct s_1421c25a0_16 *)sub_1421c25a0(((struct s_140141730_0 *)(v738)), 1, 0x720fba8e);
        v742 = v738->f0x3c_32;
        *(ptr_u *)&local_18c1[9] = v741;
        v743 = v742 - 1;
        v744 = ((struct s_1427252a0_308 *)(*(ptr_u *)(v738->f0x40_64 + (v743 << 3))));
        v745 = (struct s_1427252a0_310 *)sub_144f2e340(((void *)(*(uint64_u *)(v744->f0x80_64 + 32))), v744->f0x88_32);
        v746 = v745->f0xf08_16;
        v747 = (void *)v745->f0xf00_64;
        if (v746 != v745->f0xf0a_16) {
            v748 = v746;
            v749 = v747;
            v750 = *(uint64_u *)&local_18c1[25];
        } else {
            v749 = (void *)sub_144d9c140(8, ((uint64_t)v746 << 3) + 32);
            v750 = *(uint64_u *)&local_18c1[25];
            if (v746 != 0) {
                memcpy(v749, v747, (uint32_t)v746 << 3);
            }
            if (v747 != NULL) {
                sub_144d9c130(((uint64_t)(v747)));
            }
            v751 = *(ptr_u *)&local_18f8[32];
            v745->f0xf0a_16 = v746 + 4;
            v745->f0xf00_64 = (uint64_t)v749;
            v748 = v745->f0xf08_16;
            v743 = *(uint32_u *)v751 - 1;
        }
        v752 = *(uint64_u *)&local_18c1[41];
        v745->f0xf08_16 = v748 + 1;
        *(uint64_u *)(((char *)(v749)) + ((uint64_t)(uint16_t)v748 << 3)) = v752;
        v753 = *(ptr_u *)&local_18f8[40];
        v744->f0xf6_8 = 1;
        v754 = ((struct s_1427252a0_311 *)(*(ptr_u *)(*(uint64_u *)v753 + (v743 << 3))));
        v755 = (struct s_1427252a0_313 *)sub_144f2e340(((void *)(*(uint64_u *)(v754->f0x80_64 + 32))), v754->f0x88_32);
        v756 = v755->f0xf08_16;
        v757 = (void *)v755->f0xf00_64;
        if (v756 != v755->f0xf0a_16) {
            v758 = v756;
            v759 = v757;
        } else {
            v759 = (void *)sub_144d9c140(8, ((uint64_t)v756 << 3) + 32);
            if (v756 != 0) {
                memcpy(v759, v757, (uint32_t)v756 << 3);
            }
            if (v757 != NULL) {
                sub_144d9c130(((uint64_t)(v757)));
            }
            v755->f0xf0a_16 = v756 + 4;
            v755->f0xf00_64 = (uint64_t)v759;
            v758 = v755->f0xf08_16;
        }
        v755->f0xf08_16 = v758 + 1;
        v760 = *(ptr_u *)&local_18f8[32];
        *(uint64_u *)(((char *)(v759)) + ((uint64_t)(uint16_t)v758 << 3)) = v750;
        v754->f0xf6_8 = 1;
        v761 = *(uint32_u *)&local_16a0[268];
        *(uint64_u *)&local_18c1[1] = v761;
        if (v761 != 0) {
            *(uint64_u *)&local_18c1[1] = *(uint64_u *)&local_18c1[1] << 3;
            v762 = 0;
            do {
                v763 = *(uint64_u *)(local_18f8 + v762 + 872);
                if (v763 == 0) goto continue_b620;
                v764 = ((struct s_1427252a0_314 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_18f8[40] + ((uint64_t)(*(uint32_u *)v760 - 1) << 3))));
                v765 = (struct s_1427252a0_316 *)sub_144f2e340(((void *)(*(uint64_u *)(v764->f0x80_64 + 32))), v764->f0x88_32);
                v766 = v765->f0xf08_16;
                v767 = (void *)v765->f0xf00_64;
                if (v766 != v765->f0xf0a_16) {
                    v768 = v766;
                    v769 = v767;
                } else {
                    v769 = (void *)sub_144d9c140(8, ((uint64_t)v766 << 3) + 32);
                    if (v766 != 0) {
                        memcpy(v769, v767, (uint32_t)v766 << 3);
                    }
                    if (v767 != NULL) {
                        sub_144d9c130(((uint64_t)(v767)));
                    }
                    v760 = *(ptr_u *)&local_18f8[32];
                    v765->f0xf0a_16 = v766 + 4;
                    v765->f0xf00_64 = (uint64_t)v769;
                    v768 = v765->f0xf08_16;
                }
                v765->f0xf08_16 = v768 + 1;
                *(uint64_u *)(((char *)(v769)) + ((uint64_t)(uint16_t)v768 << 3)) = v763;
                v764->f0xf6_8 = 1;
            continue_b620:
                v762 = v762 + 8;
            } while (*(uint64_u *)&local_18c1[1] != v762);
        }
        v770 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
        *(uint64_u *)&local_1840[136] = 16;
        *(uint64_u *)&local_18c1[89] = 4;
        sub_1427349a0(((struct s_141f128f0_407 *)(sub_145ccac00(v770))));
        sub_141c864b0();
        sub_1412ec470(229);
        sub_1412ec180(229, 0, 0);
        v771 = *(uint32_u *)v760 - 1;
        v772 = ((struct s_1427252a0_317 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_18f8[40] + (v771 << 3))));
        v773 = (struct s_1427252a0_319 *)sub_144f2e340(((void *)(*(uint64_u *)(v772->f0x80_64 + 32))), v772->f0x88_32);
        v774 = v773->f0xf08_16;
        v775 = (void *)v773->f0xf00_64;
        if (v774 != v773->f0xf0a_16) {
            v776 = v774;
            v777 = v775;
        } else {
            v777 = (void *)sub_144d9c140(8, ((uint64_t)v774 << 3) + 32);
            if (v774 != 0) {
                memcpy(v777, v775, (uint32_t)v774 << 3);
            }
            if (v775 != NULL) {
                sub_144d9c130(((uint64_t)(v775)));
            }
            v760 = *(ptr_u *)&local_18f8[32];
            v773->f0xf0a_16 = v774 + 4;
            v773->f0xf00_64 = (uint64_t)v777;
            v776 = v773->f0xf08_16;
            v771 = *(uint32_u *)v760 - 1;
        }
        v778 = *(uint64_u *)&local_18c1[9];
        v779 = *(ptr_u *)&local_18f8[40];
        v773->f0xf08_16 = v776 + 1;
        *(uint64_u *)(((char *)(v777)) + ((uint64_t)(uint16_t)v776 << 3)) = v778;
        v772->f0xf6_8 = 1;
        v780 = (void *)(*(uint64_u *)&g_14a9b3db0 + 1232);
        *(uint64_u *)&local_18c1[1] = *(uint64_u *)(*(uint64_u *)v779 + (v771 << 3));
        sub_1427349b0(((struct s_141f128f0_407 *)(v780)));
        sub_141c864b0();
        sub_1412ec470(229);
        sub_1412ec180(229, 0, 0);
        v781 = *(uint32_u *)v760 - 1;
        v782 = ((struct s_140141730_0 *)(*(ptr_u *)(*(uint64_u *)v779 + (v781 << 3))));
        v783 = (struct s_1427252a0_322 *)sub_144f2e340(((void *)(*(uint64_u *)(v782->f0x80_64 + 32))), v782->f0x88_32);
        v784 = v783->f0xf08_16;
        v785 = (void *)v783->f0xf00_64;
        if (v784 != v783->f0xf0a_16) {
            v786 = v784;
            v787 = v785;
        } else {
            v787 = (void *)sub_144d9c140(8, ((uint64_t)v784 << 3) + 32);
            if (v784 != 0) {
                memcpy(v787, v785, (uint32_t)v784 << 3);
            }
            if (v785 != NULL) {
                sub_144d9c130(((uint64_t)(v785)));
            }
            v788 = *(ptr_u *)&local_18f8[32];
            v783->f0xf0a_16 = v784 + 4;
            v783->f0xf00_64 = (uint64_t)v787;
            v786 = v783->f0xf08_16;
            v781 = *(uint32_u *)v788 - 1;
        }
        v789 = *(uint64_u *)&local_18c1[9];
        v790 = ((struct class_1462e3f50 *)(*(ptr_u *)&local_18c1[17]));
        v783->f0xf08_16 = v786 + 1;
        *(uint64_u *)(((char *)(v787)) + ((uint64_t)(uint16_t)v786 << 3)) = v789;
        v782->f0xf6_8 = 1;
        v791 = *(uint64_u *)(v790->f0x40_64 + (v781 << 3));
        sub_1427349c0(((struct s_141f128f0_407 *)(sub_145ccac00(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
        sub_141c864b0();
        sub_1412ec470(229);
        sub_1412ec180(229, 0, 0);
        sub_145ccaca0();
        v792 = ((struct s_141f128f0_350 *)(*(ptr_u *)(v790->f0x2b0_64 + ((uint64_t)(v790->f0x2ac_32 - 1) << 3))));
        v793 = ((char *)((void *)v792)) + 192;
        sub_141d3f6b0(((struct class_1461fd800 *)(v793)));
        sub_14179e3c0(((struct s_14179e3c0_0 *)(v792->f0x160_64)), ((struct class_1461fd800 *)(v793)));
        v792->f0x197_8 = 1;
        v792->f0x195_8 = 0;
        *(uint64_u *)v790->f0x440_64 = *(uint64_u *)(v790->f0x2b0_64 + ((uint64_t)(v790->f0x2ac_32 - 1) << 3));
        v794 = v790->f0x3c_32 - 1;
        v795 = ((struct s_1427252a0_324 *)(*(ptr_u *)(v790->f0x40_64 + (v794 << 3))));
        v796 = (struct s_1427252a0_326 *)sub_144f2e340(((void *)(*(uint64_u *)(v795->f0x80_64 + 32))), v795->f0x88_32);
        v797 = v796->f0xf08_16;
        v798 = (void *)v796->f0xf00_64;
        if (v797 != v796->f0xf0a_16) {
            v799 = v797;
            v800 = v798;
        } else {
            v800 = (void *)sub_144d9c140(8, ((uint64_t)v797 << 3) + 32);
            if (v797 != 0) {
                memcpy(v800, v798, (uint32_t)v797 << 3);
            }
            if (v798 != NULL) {
                sub_144d9c130(((uint64_t)(v798)));
            }
            v801 = *(ptr_u *)&local_18f8[32];
            v796->f0xf0a_16 = v797 + 4;
            v796->f0xf00_64 = (uint64_t)v800;
            v799 = v796->f0xf08_16;
            v794 = *(uint32_u *)v801 - 1;
        }
        v802 = *(uint64_u *)&local_18c1[1];
        v796->f0xf08_16 = v799 + 1;
        *(uint64_u *)(((char *)(v800)) + ((uint64_t)(uint16_t)v799 << 3)) = v802;
        v803 = *(ptr_u *)&local_18f8[40];
        v795->f0xf6_8 = 1;
        v804 = ((struct s_1427252a0_327 *)(*(ptr_u *)(*(uint64_u *)v803 + (v794 << 3))));
        v805 = (struct s_1427252a0_329 *)sub_144f2e340(((void *)(*(uint64_u *)(v804->f0x80_64 + 32))), v804->f0x88_32);
        v806 = v805->f0xf08_16;
        v807 = (void *)v805->f0xf00_64;
        if (v806 != v805->f0xf0a_16) {
            v808 = v806;
            v809 = v807;
        } else {
            v809 = (void *)sub_144d9c140(8, ((uint64_t)v806 << 3) + 32);
            if (v806 != 0) {
                memcpy(v809, v807, (uint32_t)v806 << 3);
            }
            if (v807 != NULL) {
                sub_144d9c130(((uint64_t)(v807)));
            }
            v805->f0xf0a_16 = v806 + 4;
            v805->f0xf00_64 = (uint64_t)v809;
            v808 = v805->f0xf08_16;
        }
        v810 = ((struct class_1462e3f50 *)(*(ptr_u *)&local_18c1[17]));
        v805->f0xf08_16 = v808 + 1;
        *(uint64_u *)(((char *)(v809)) + ((uint64_t)(uint16_t)v808 << 3)) = v791;
        v804->f0xf6_8 = 1;
        sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(v810->f0x2b0_64 + ((uint64_t)(v810->f0x2ac_32 - 1) << 3)))), 1);
        v811 = v810->f0x40_64 + ((uint64_t)(v810->f0x3c_32 - 1) << 3);
        v812 = ((struct s_141ef2910_303 *)(*(ptr_u *)v811));
        v812->f0xd8_32 = v812->f0xd8_32 | 0x400;
        v813 = *(uint32_u *)&local_1840[140];
        *(uint32_u *)&local_1840[140] = v813 + 1;
        *(ptr_u *)(local_18f8 + ((uint64_t)v813 << 3) + 328) = v812;
        v814 = *(uint64_u *)v811;
        v815 = *(uint32_u *)&local_18c1[93];
        v816 = v815 + 1;
        *(uint32_u *)&local_18c1[93] = v816;
        *(uint64_u *)(local_18f8 + ((uint64_t)v815 << 3) + 152) = v814;
        sub_1427349d0(((struct s_141f128f0_407 *)(((void * (*)(FD_ANYARGS))sub_145ccac00)(*(uint64_u *)&g_14a9b3db0, (uint8_t)v816))));
        sub_141c864b0();
        sub_1412ec470(229);
        sub_1412ec180(229, 0, 0);
        sub_145ccaca0();
        v817 = ((struct s_1427252a0_331 *)(*(ptr_u *)(v810->f0x2b0_64 + ((uint64_t)(v810->f0x2ac_32 - 1) << 3))));
        v818 = ((char *)((void *)v817)) + 192;
        sub_141d3f6b0(((struct class_1461fd800 *)(v818)));
        sub_14179e3c0(((struct s_14179e3c0_0 *)(v817->f0x160_64)), ((struct class_1461fd800 *)(v818)));
        v817->f0x197_8 = 1;
        v817->f0x195_8 = 0;
        sub_141d91ff0(((struct s_141d91ff0_0 *)(*(uint64_u *)(v810->f0x2b0_64 + ((uint64_t)(v810->f0x2ac_32 - 1) << 3)))), 100);
        v819 = ((struct s_1427252a0_332 *)(*(ptr_u *)(v810->f0x2b0_64 + ((uint64_t)(v810->f0x2ac_32 - 1) << 3))));
        v819->f0x19c_32 = 0;
        *(ptr_u *)(v810->f0x440_64 + 8) = v819;
        v820 = v810->f0x3c_32 - 1;
        v821 = ((struct s_1427252a0_334 *)(*(ptr_u *)(v810->f0x40_64 + (v820 << 3))));
        v822 = (struct s_1427252a0_336 *)sub_144f2e340(((void *)(*(uint64_u *)(v821->f0x80_64 + 32))), v821->f0x88_32);
        v823 = v822->f0xf08_16;
        v824 = (void *)v822->f0xf00_64;
        if (v823 != v822->f0xf0a_16) {
            v825 = v823;
            v826 = v824;
        } else {
            v826 = (void *)sub_144d9c140(8, ((uint64_t)v823 << 3) + 32);
            if (v823 != 0) {
                memcpy(v826, v824, (uint32_t)v823 << 3);
            }
            if (v824 != NULL) {
                sub_144d9c130(((uint64_t)(v824)));
            }
            v827 = *(ptr_u *)&local_18f8[32];
            v822->f0xf0a_16 = v823 + 4;
            v822->f0xf00_64 = (uint64_t)v826;
            v825 = v822->f0xf08_16;
            v820 = *(uint32_u *)v827 - 1;
        }
        v828 = *(uint64_u *)&local_18c1[1];
        v822->f0xf08_16 = v825 + 1;
        *(uint64_u *)(((char *)(v826)) + ((uint64_t)(uint16_t)v825 << 3)) = v828;
        v829 = *(ptr_u *)&local_18f8[40];
        v821->f0xf6_8 = 1;
        v830 = ((struct s_1427252a0_337 *)(*(ptr_u *)(*(uint64_u *)v829 + (v820 << 3))));
        v831 = (struct s_1427252a0_339 *)sub_144f2e340(((void *)(*(uint64_u *)(v830->f0x80_64 + 32))), v830->f0x88_32);
        v832 = v831->f0xf08_16;
        v833 = (void *)v831->f0xf00_64;
        if (v832 != v831->f0xf0a_16) {
            v834 = v832;
            v835 = v833;
        } else {
            v835 = (void *)sub_144d9c140(8, ((uint64_t)v832 << 3) + 32);
            if (v832 != 0) {
                memcpy(v835, v833, (uint32_t)v832 << 3);
            }
            if (v833 != NULL) {
                sub_144d9c130(((uint64_t)(v833)));
            }
            v831->f0xf0a_16 = v832 + 4;
            v831->f0xf00_64 = (uint64_t)v835;
            v834 = v831->f0xf08_16;
        }
        v836 = ((struct class_1462e3f50 *)(*(ptr_u *)&local_18c1[17]));
        v831->f0xf08_16 = v834 + 1;
        *(uint64_u *)(((char *)(v835)) + ((uint64_t)(uint16_t)v834 << 3)) = v791;
        v830->f0xf6_8 = 1;
        sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(v836->f0x2b0_64 + ((uint64_t)(v836->f0x2ac_32 - 1) << 3)))), 1);
        v837 = v836->f0x40_64 + ((uint64_t)(v836->f0x3c_32 - 1) << 3);
        v838 = ((struct s_141ecb340_77 *)(*(ptr_u *)v837));
        v838->f0xd8_32 = v838->f0xd8_32 | 0x400;
        v839 = *(uint32_u *)&local_1840[140];
        *(uint32_u *)&local_1840[140] = v839 + 1;
        *(ptr_u *)(local_18f8 + ((uint64_t)v839 << 3) + 328) = v838;
        v840 = *(uint64_u *)v837;
        v841 = *(uint32_u *)&local_18c1[93];
        v842 = v841 + 1;
        *(uint32_u *)&local_18c1[93] = v842;
        *(uint64_u *)(local_18f8 + ((uint64_t)v841 << 3) + 152) = v840;
        sub_1427349e0(((struct s_141f128f0_407 *)(((void * (*)(FD_ANYARGS))sub_145ccac00)(*(uint64_u *)&g_14a9b3db0, (uint8_t)v842))));
        sub_141c864b0();
        sub_1412ec470(229);
        sub_1412ec180(229, 0, 0);
        sub_145ccaca0();
        v843 = ((struct s_141f128f0_278 *)(*(ptr_u *)(v836->f0x2b0_64 + ((uint64_t)(v836->f0x2ac_32 - 1) << 3))));
        v844 = ((char *)((void *)v843)) + 192;
        sub_141d3f6b0(((struct class_1461fd800 *)(v844)));
        sub_14179e3c0(((struct s_14179e3c0_0 *)(v843->f0x160_64)), ((struct class_1461fd800 *)(v844)));
        v843->f0x197_8 = 1;
        v843->f0x195_8 = 0;
        sub_141d91ff0(((struct s_141d91ff0_0 *)(*(uint64_u *)(v836->f0x2b0_64 + ((uint64_t)(v836->f0x2ac_32 - 1) << 3)))), 500);
        v845 = ((struct s_1427252a0_342 *)(*(ptr_u *)(v836->f0x2b0_64 + ((uint64_t)(v836->f0x2ac_32 - 1) << 3))));
        v845->f0x19c_32 = 0;
        *(ptr_u *)(v836->f0x440_64 + 16) = v845;
        v846 = v836->f0x3c_32 - 1;
        v847 = ((struct s_1427252a0_344 *)(*(ptr_u *)(v836->f0x40_64 + (v846 << 3))));
        v848 = (struct s_1427252a0_346 *)sub_144f2e340(((void *)(*(uint64_u *)(v847->f0x80_64 + 32))), v847->f0x88_32);
        v849 = v848->f0xf08_16;
        v850 = (void *)v848->f0xf00_64;
        if (v849 != v848->f0xf0a_16) {
            v851 = v849;
            v852 = v850;
        } else {
            v852 = (void *)sub_144d9c140(8, ((uint64_t)v849 << 3) + 32);
            if (v849 != 0) {
                memcpy(v852, v850, (uint32_t)v849 << 3);
            }
            if (v850 != NULL) {
                sub_144d9c130(((uint64_t)(v850)));
            }
            v853 = *(ptr_u *)&local_18f8[32];
            v848->f0xf0a_16 = v849 + 4;
            v848->f0xf00_64 = (uint64_t)v852;
            v851 = v848->f0xf08_16;
            v846 = *(uint32_u *)v853 - 1;
        }
        v854 = *(uint64_u *)&local_18c1[1];
        v848->f0xf08_16 = v851 + 1;
        *(uint64_u *)(((char *)(v852)) + ((uint64_t)(uint16_t)v851 << 3)) = v854;
        v855 = *(ptr_u *)&local_18f8[40];
        v847->f0xf6_8 = 1;
        v856 = ((struct s_1427252a0_347 *)(*(ptr_u *)(*(uint64_u *)v855 + (v846 << 3))));
        v857 = (struct s_1427252a0_349 *)sub_144f2e340(((void *)(*(uint64_u *)(v856->f0x80_64 + 32))), v856->f0x88_32);
        v858 = v857->f0xf08_16;
        v859 = (void *)v857->f0xf00_64;
        if (v858 != v857->f0xf0a_16) {
            v860 = v858;
            v861 = v859;
        } else {
            v861 = (void *)sub_144d9c140(8, ((uint64_t)v858 << 3) + 32);
            if (v858 != 0) {
                memcpy(v861, v859, (uint32_t)v858 << 3);
            }
            if (v859 != NULL) {
                sub_144d9c130(((uint64_t)(v859)));
            }
            v857->f0xf0a_16 = v858 + 4;
            v857->f0xf00_64 = (uint64_t)v861;
            v860 = v857->f0xf08_16;
        }
        v862 = ((struct class_1462e3f50 *)(*(ptr_u *)&local_18c1[17]));
        v857->f0xf08_16 = v860 + 1;
        *(uint64_u *)(((char *)(v861)) + ((uint64_t)(uint16_t)v860 << 3)) = v791;
        v856->f0xf6_8 = 1;
        sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(v862->f0x2b0_64 + ((uint64_t)(v862->f0x2ac_32 - 1) << 3)))), 1);
        v863 = v862->f0x40_64 + ((uint64_t)(v862->f0x3c_32 - 1) << 3);
        v864 = ((struct s_1427252a0_350 *)(*(ptr_u *)v863));
        v864->f0xd8_32 = v864->f0xd8_32 | 0x400;
        v865 = *(uint32_u *)&local_1840[140];
        *(uint32_u *)&local_1840[140] = v865 + 1;
        *(ptr_u *)(local_18f8 + ((uint64_t)v865 << 3) + 328) = v864;
        v866 = *(uint64_u *)v863;
        v867 = *(uint32_u *)&local_18c1[93];
        v868 = v867 + 1;
        *(uint32_u *)&local_18c1[93] = v868;
        *(uint64_u *)(local_18f8 + ((uint64_t)v867 << 3) + 152) = v866;
        ((void (*)(FD_ANYARGS))sub_1427349f0)(*(uint64_u *)&g_14a9b3db0 + 1232, (uint8_t)v868);
        sub_141c864b0();
        sub_1412ec470(229);
        sub_1412ec180(229, 0, 0);
        sub_145ccaca0();
        v869 = ((struct s_141f128f0_350 *)(*(ptr_u *)(v862->f0x2b0_64 + ((uint64_t)(v862->f0x2ac_32 - 1) << 3))));
        v870 = ((char *)((void *)v869)) + 192;
        sub_141d3f6b0(((struct class_1461fd800 *)(v870)));
        sub_14179e3c0(((struct s_14179e3c0_0 *)(v869->f0x160_64)), ((struct class_1461fd800 *)(v870)));
        v869->f0x197_8 = 1;
        v869->f0x195_8 = 0;
        sub_141d91ff0(((struct s_141d91ff0_0 *)(*(uint64_u *)(v862->f0x2b0_64 + ((uint64_t)(v862->f0x2ac_32 - 1) << 3)))), 500);
        *(uint64_u *)(v862->f0x440_64 + 24) = *(uint64_u *)(v862->f0x2b0_64 + ((uint64_t)(v862->f0x2ac_32 - 1) << 3));
        v871 = v862->f0x3c_32 - 1;
        v872 = ((struct s_1427252a0_353 *)(*(ptr_u *)(v862->f0x40_64 + (v871 << 3))));
        v873 = (struct s_1427252a0_355 *)sub_144f2e340(((void *)(*(uint64_u *)(v872->f0x80_64 + 32))), v872->f0x88_32);
        v874 = v873->f0xf08_16;
        v875 = (void *)v873->f0xf00_64;
        if (v874 != v873->f0xf0a_16) {
            v876 = v874;
            v877 = v875;
        } else {
            v877 = (void *)sub_144d9c140(8, ((uint64_t)v874 << 3) + 32);
            if (v874 != 0) {
                memcpy(v877, v875, (uint32_t)v874 << 3);
            }
            if (v875 != NULL) {
                sub_144d9c130(((uint64_t)(v875)));
            }
            v878 = *(ptr_u *)&local_18f8[32];
            v873->f0xf0a_16 = v874 + 4;
            v873->f0xf00_64 = (uint64_t)v877;
            v876 = v873->f0xf08_16;
            v871 = *(uint32_u *)v878 - 1;
        }
        v879 = *(uint64_u *)&local_18c1[1];
        v873->f0xf08_16 = v876 + 1;
        *(uint64_u *)(((char *)(v877)) + ((uint64_t)(uint16_t)v876 << 3)) = v879;
        v880 = *(ptr_u *)&local_18f8[40];
        v872->f0xf6_8 = 1;
        v881 = ((struct s_1427252a0_356 *)(*(ptr_u *)(*(uint64_u *)v880 + (v871 << 3))));
        v882 = (struct s_1427252a0_358 *)sub_144f2e340(((void *)(*(uint64_u *)(v881->f0x80_64 + 32))), v881->f0x88_32);
        v883 = v882->f0xf08_16;
        v884 = (void *)v882->f0xf00_64;
        if (v883 != v882->f0xf0a_16) {
            v885 = v883;
            v886 = v884;
            v887 = ((struct class_1462e3f50 *)(*(ptr_u *)&local_18c1[17]));
        } else {
            v886 = (void *)sub_144d9c140(8, ((uint64_t)v883 << 3) + 32);
            v887 = ((struct class_1462e3f50 *)(*(ptr_u *)&local_18c1[17]));
            if (v883 != 0) {
                memcpy(v886, v884, (uint32_t)v883 << 3);
            }
            if (v884 != NULL) {
                sub_144d9c130(((uint64_t)(v884)));
            }
            v882->f0xf0a_16 = v883 + 4;
            v882->f0xf00_64 = (uint64_t)v886;
            v885 = v882->f0xf08_16;
        }
        v882->f0xf08_16 = v885 + 1;
        *(uint64_u *)(((char *)(v886)) + ((uint64_t)(uint16_t)v885 << 3)) = v791;
        v881->f0xf6_8 = 1;
        sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(v887->f0x2b0_64 + ((uint64_t)(v887->f0x2ac_32 - 1) << 3)))), 1);
        v888 = v887->f0x40_64 + ((uint64_t)(v887->f0x3c_32 - 1) << 3);
        v889 = ((struct s_1427252a0_359 *)(*(ptr_u *)v888));
        v889->f0xd8_32 = v889->f0xd8_32 | 0x400;
        v890 = *(uint32_u *)&local_1840[140];
        *(uint32_u *)&local_1840[140] = v890 + 1;
        *(ptr_u *)(local_18f8 + ((uint64_t)v890 << 3) + 328) = v889;
        v891 = *(uint64_u *)v888;
        v892 = *(uint32_u *)&local_18c1[93];
        *(uint32_u *)&local_18c1[93] = v892 + 1;
        *(uint64_u *)(local_18f8 + ((uint64_t)v892 << 3) + 152) = v891;
        *(ptr_u *)local_828 = local_1510;
        *(ptr_u *)&local_828[8] = (void *)sub_142734a00;
        *(ptr_u *)&local_828[16] = (void *)sub_140004380;
        *(ptr_u *)&local_828[24] = (void *)sub_140004380;
        sub_141c86590(local_828, 0xdb08c0ca, 0);
        v893 = *(ptr_u *)&local_18f8[32];
        v894 = *(uint64_u *)(v887->f0x40_64 + ((uint64_t)(v887->f0x3c_32 - 1) << 3)) + 232;
        v895 = ((struct s_1427252a0_361 *)(*(ptr_u *)v894));
        if (v895 != NULL) {
            v896 = v895->f0x60_64;
            if (v896 != 0) {
                ((fn_t)v896)(((uint64_t)v895 + 15) & 0xfffffffffffffff0);
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v895, 104);
        }
        v897 = (struct s_1427252a0_361 *)sub_144f97130(104);
        if (v897 != NULL) {
            v897->f0x50_64 = (uint64_t)sub_142734920;
            v897->f0x58_64 = (uint64_t)sub_140004380;
            v897->f0x60_64 = (uint64_t)sub_140004380;
        }
        *(ptr_u *)v894 = v897;
        v898 = *(uint32_u *)&local_18c1[93];
        *(uint64_u *)&local_18c1[1] = v898;
        if (v898 != 0) {
            *(uint64_u *)&local_18c1[1] = *(uint64_u *)&local_18c1[1] << 3;
            v899 = 0;
            do {
                v900 = *(uint64_u *)(local_18f8 + v899 + 152);
                if (v900 == 0) goto continue_b708;
                v901 = ((struct s_1427252a0_362 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_18f8[40] + ((uint64_t)(*(uint32_u *)v893 - 1) << 3))));
                v902 = (struct s_1427252a0_364 *)sub_144f2e340(((void *)(*(uint64_u *)(v901->f0x80_64 + 32))), v901->f0x88_32);
                v903 = v902->f0xf08_16;
                v904 = (void *)v902->f0xf00_64;
                if (v903 != v902->f0xf0a_16) {
                    v905 = v903;
                    v906 = v904;
                } else {
                    v906 = (void *)sub_144d9c140(8, ((uint64_t)v903 << 3) + 32);
                    if (v903 != 0) {
                        memcpy(v906, v904, (uint32_t)v903 << 3);
                    }
                    if (v904 != NULL) {
                        sub_144d9c130(((uint64_t)(v904)));
                    }
                    v893 = *(ptr_u *)&local_18f8[32];
                    v902->f0xf0a_16 = v903 + 4;
                    v902->f0xf00_64 = (uint64_t)v906;
                    v905 = v902->f0xf08_16;
                }
                v902->f0xf08_16 = v905 + 1;
                *(uint64_u *)(((char *)(v906)) + ((uint64_t)(uint16_t)v905 << 3)) = v900;
                v901->f0xf6_8 = 1;
            continue_b708:
                v899 = v899 + 8;
            } while (*(uint64_u *)&local_18c1[1] != v899);
        }
        sub_142734a60(((struct s_14179e3c0_0 *)(sub_145ccacb0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
        sub_141c864b0();
        sub_1412ec470(191);
        sub_1412ec180(191, 0, 0);
        v907 = ((struct s_1427252a0_365 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_18f8[40] + ((uint64_t)(*(uint32_u *)v893 - 1) << 3))));
        v908 = (struct s_1427252a0_367 *)sub_144f2e340(((void *)(*(uint64_u *)(v907->f0x80_64 + 32))), v907->f0x88_32);
        v909 = v908->f0xf08_16;
        v910 = (void *)v908->f0xf00_64;
        if (v909 != v908->f0xf0a_16) {
            v911 = v909;
            v912 = v910;
            v913 = ((struct class_1462e3f50 *)(*(ptr_u *)&local_18c1[17]));
        } else {
            v912 = (void *)sub_144d9c140(8, ((uint64_t)v909 << 3) + 32);
            v913 = ((struct class_1462e3f50 *)(*(ptr_u *)&local_18c1[17]));
            if (v909 != 0) {
                memcpy(v912, v910, (uint32_t)v909 << 3);
            }
            if (v910 != NULL) {
                sub_144d9c130(((uint64_t)(v910)));
            }
            v908->f0xf0a_16 = v909 + 4;
            v908->f0xf00_64 = (uint64_t)v912;
            v911 = v908->f0xf08_16;
        }
        v914 = *(uint64_u *)&local_18c1[9];
        v908->f0xf08_16 = v911 + 1;
        *(uint64_u *)(((char *)(v912)) + ((uint64_t)(uint16_t)v911 << 3)) = v914;
        v907->f0xf6_8 = 1;
        sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(v913->f0x2b0_64 + ((uint64_t)(v913->f0x2ac_32 - 1) << 3)))), 1);
        v915 = v913->f0x40_64 + ((uint64_t)(v913->f0x3c_32 - 1) << 3);
        v916 = ((struct s_140141810_42 *)(*(ptr_u *)v915));
        v916->f0xd8_32 = v916->f0xd8_32 | 0x400;
        v917 = *(uint32_u *)&local_1840[140];
        *(uint32_u *)&local_1840[140] = v917 + 1;
        *(ptr_u *)(local_18f8 + ((uint64_t)v917 << 3) + 328) = v916;
        v918 = *(uint64_u *)v915;
        *(ptr_u *)local_848 = local_1510;
        *(ptr_u *)&local_848[8] = (void *)sub_142734a70;
        *(ptr_u *)&local_848[16] = (void *)sub_140004380;
        *(ptr_u *)&local_848[24] = (void *)sub_140004380;
        sub_141c86590(local_848, 0x12eb9229, 0);
        v919 = *(ptr_u *)&local_18f8[32];
        v920 = ((struct s_1427252a0_369 *)(*(ptr_u *)(v913->f0x40_64 + ((uint64_t)(v913->f0x3c_32 - 1) << 3))));
        v920->f0xd8_32 = v920->f0xd8_32 & 0xffffbfff;
        v921 = (struct s_1427252a0_370 *)v920->f0xe8_64;
        if (v921 != NULL) {
            v922 = v921->f0x60_64;
            if (v922 != 0) {
                ((fn_t)v922)(((uint64_t)v921 + 15) & 0xfffffffffffffff0);
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v921, 104);
        }
        v923 = (struct s_1427252a0_370 *)sub_144f97130(104);
        if (v923 != NULL) {
            v923->f0x50_64 = (uint64_t)sub_142734940;
            v923->f0x58_64 = (uint64_t)sub_140004380;
            v923->f0x60_64 = (uint64_t)sub_140004380;
        }
        v924 = *(ptr_u *)&local_18f8[40];
        v920->f0xe8_64 = (uint64_t)v923;
        v925 = ((struct s_1427252a0_371 *)(*(ptr_u *)(*(uint64_u *)v924 + ((uint64_t)(*(uint32_u *)v919 - 1) << 3))));
        v926 = (struct s_1427252a0_373 *)sub_144f2e340(((void *)(*(uint64_u *)(v925->f0x80_64 + 32))), v925->f0x88_32);
        v927 = v926->f0xf08_16;
        v928 = (void *)v926->f0xf00_64;
        if (v927 != v926->f0xf0a_16) {
            v929 = v927;
            v930 = v928;
        } else {
            v930 = (void *)sub_144d9c140(8, ((uint64_t)v927 << 3) + 32);
            if (v927 != 0) {
                memcpy(v930, v928, (uint32_t)v927 << 3);
            }
            if (v928 != NULL) {
                sub_144d9c130(((uint64_t)(v928)));
            }
            v926->f0xf0a_16 = v927 + 4;
            v926->f0xf00_64 = (uint64_t)v930;
            v929 = v926->f0xf08_16;
        }
        v926->f0xf08_16 = v929 + 1;
        *(uint64_u *)(((char *)(v930)) + ((uint64_t)(uint16_t)v929 << 3)) = v918;
        v925->f0xf6_8 = 1;
        sub_142734ad0(((struct s_141f128f0_407 *)(sub_145bc4000(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
        sub_141c864b0();
        sub_1412ec470(306);
        sub_1412ec180(306, 0, 0);
        sub_145ccad20();
        v931 = ((struct s_1427252a0_374 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_18f8[40] + ((uint64_t)(*(uint32_u *)*(uint64_u *)&local_18f8[32] - 1) << 3))));
        v932 = (struct s_1427252a0_376 *)sub_144f2e340(((void *)(*(uint64_u *)(v931->f0x80_64 + 32))), v931->f0x88_32);
        v933 = v932->f0xf08_16;
        v934 = (void *)v932->f0xf00_64;
        if (v933 != v932->f0xf0a_16) {
            v935 = v933;
            v936 = v934;
        } else {
            v936 = (void *)sub_144d9c140(8, ((uint64_t)v933 << 3) + 32);
            if (v933 != 0) {
                memcpy(v936, v934, (uint32_t)v933 << 3);
            }
            if (v934 != NULL) {
                sub_144d9c130(((uint64_t)(v934)));
            }
            v932->f0xf0a_16 = v933 + 4;
            v932->f0xf00_64 = (uint64_t)v936;
            v935 = v932->f0xf08_16;
        }
        v937 = *(uint64_u *)&local_18c1[9];
        v932->f0xf08_16 = v935 + 1;
        *(uint64_u *)(((char *)(v936)) + ((uint64_t)(uint16_t)v935 << 3)) = v937;
        v931->f0xf6_8 = 1;
        sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(v913->f0x2b0_64 + ((uint64_t)(v913->f0x2ac_32 - 1) << 3)))), 1);
        v938 = v913->f0x40_64 + ((uint64_t)(v913->f0x3c_32 - 1) << 3);
        v939 = ((struct s_141f28180_337 *)(*(ptr_u *)v938));
        v939->f0xd8_32 = (v939->f0xd8_32 & 0xffffbbff) | 0x400;
        v940 = *(uint32_u *)&local_1840[140];
        *(uint32_u *)&local_1840[140] = v940 + 1;
        *(ptr_u *)(local_18f8 + ((uint64_t)v940 << 3) + 328) = v939;
        v941 = *(uint64_u *)v938;
        *(ptr_u *)local_868 = local_1510;
        *(ptr_u *)&local_868[8] = (void *)sub_142734ae0;
        *(ptr_u *)&local_868[16] = (void *)sub_140004380;
        *(ptr_u *)&local_868[24] = (void *)sub_140004380;
        sub_141c86590(local_868, 0x82f44524, 0);
        v942 = *(ptr_u *)&local_18f8[32];
        v943 = ((struct s_1427252a0_378 *)(*(ptr_u *)(v913->f0x40_64 + ((uint64_t)(v913->f0x3c_32 - 1) << 3))));
        v943->f0xd8_32 = v943->f0xd8_32 & 0xffffbfff;
        v944 = (struct s_1427252a0_379 *)v943->f0xe8_64;
        if (v944 != NULL) {
            v945 = v944->f0x60_64;
            if (v945 != 0) {
                ((fn_t)v945)(((uint64_t)v944 + 15) & 0xfffffffffffffff0);
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v944, 104);
        }
        v946 = (struct s_1427252a0_379 *)sub_144f97130(104);
        if (v946 != NULL) {
            v946->f0x50_64 = (uint64_t)sub_142734930;
            v946->f0x58_64 = (uint64_t)sub_140004380;
            v946->f0x60_64 = (uint64_t)sub_140004380;
        }
        v947 = *(ptr_u *)&local_18f8[40];
        v943->f0xe8_64 = (uint64_t)v946;
        v948 = ((struct s_1427252a0_380 *)(*(ptr_u *)(*(uint64_u *)v947 + ((uint64_t)(*(uint32_u *)v942 - 1) << 3))));
        v949 = (struct s_1427252a0_382 *)sub_144f2e340(((void *)(*(uint64_u *)(v948->f0x80_64 + 32))), v948->f0x88_32);
        v950 = v949->f0xf08_16;
        v951 = (void *)v949->f0xf00_64;
        if (v950 != v949->f0xf0a_16) {
            v952 = v950;
            v953 = v951;
        } else {
            v953 = (void *)sub_144d9c140(8, ((uint64_t)v950 << 3) + 32);
            if (v950 != 0) {
                memcpy(v953, v951, (uint32_t)v950 << 3);
            }
            if (v951 != NULL) {
                sub_144d9c130(((uint64_t)(v951)));
            }
            v949->f0xf0a_16 = v950 + 4;
            v949->f0xf00_64 = (uint64_t)v953;
            v952 = v949->f0xf08_16;
        }
        *(uint64_u *)&local_18c1[57] = v941;
        v949->f0xf08_16 = v952 + 1;
        *(uint64_u *)(((char *)(v953)) + ((uint64_t)(uint16_t)v952 << 3)) = v941;
        v948->f0xf6_8 = 1;
        sub_142734b40(((struct s_141f128f0_407 *)(sub_145bc84a0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
        sub_141c864b0();
        sub_1412ec470(218);
        sub_1412ec180(218, 0, 0);
        sub_1412ec180(17, 0, 0);
        v954 = *(uint32_u *)*(uint64_u *)&local_18f8[32] - 1;
        v955 = ((struct s_1427252a0_383 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_18f8[40] + (v954 << 3))));
        v956 = (struct s_1427252a0_385 *)sub_144f2e340(((void *)(*(uint64_u *)(v955->f0x80_64 + 32))), v955->f0x88_32);
        v957 = v956->f0xf08_16;
        v958 = (void *)v956->f0xf00_64;
        if (v957 != v956->f0xf0a_16) {
            v959 = v957;
            v960 = v958;
        } else {
            v960 = (void *)sub_144d9c140(8, ((uint64_t)v957 << 3) + 32);
            if (v957 != 0) {
                memcpy(v960, v958, (uint32_t)v957 << 3);
            }
            if (v958 != NULL) {
                sub_144d9c130(((uint64_t)(v958)));
            }
            v961 = *(ptr_u *)&local_18f8[32];
            v956->f0xf0a_16 = v957 + 4;
            v956->f0xf00_64 = (uint64_t)v960;
            v959 = v956->f0xf08_16;
            v954 = *(uint32_u *)v961 - 1;
        }
        v962 = *(uint64_u *)&local_18c1[9];
        v956->f0xf08_16 = v959 + 1;
        *(uint64_u *)(((char *)(v960)) + ((uint64_t)(uint16_t)v959 << 3)) = v962;
        v963 = ((struct class_1462e3f50 *)(*(ptr_u *)&local_18c1[17]));
        v955->f0xf6_8 = 1;
        v964 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
        *(uint64_u *)&local_18c1[1] = *(uint64_u *)(v963->f0x40_64 + (v954 << 3));
        sub_142734b50(((struct s_141f128f0_407 *)(sub_145bc84a0(v964))));
        sub_141c864b0();
        sub_1412ec470(218);
        sub_1412ec180(218, 0, 0);
        v965 = ((struct s_141f128f0_278 *)(*(ptr_u *)(v963->f0x2b0_64 + ((uint64_t)(v963->f0x2ac_32 - 1) << 3))));
        v966 = ((char *)((void *)v965)) + 192;
        sub_141d3f6b0(((struct class_1461fd800 *)(v966)));
        sub_14179e3c0(((struct s_14179e3c0_0 *)(v965->f0x160_64)), ((struct class_1461fd800 *)(v966)));
        v965->f0x197_8 = 1;
        v965->f0x195_8 = 0;
        v967 = v963->f0x2ac_32 - 1;
        *(uint64_u *)(v963->f0x440_64 + 48) = *(uint64_u *)(v963->f0x2b0_64 + (v967 << 3));
        v968 = ((struct s_1427252a0_388 *)(*(ptr_u *)(v963->f0x40_64 + ((uint64_t)(v963->f0x3c_32 - 1) << 3))));
        v969 = (struct s_1427252a0_390 *)sub_144f2e340(((void *)(*(uint64_u *)(v968->f0x80_64 + 32))), v968->f0x88_32);
        v970 = v969->f0xf08_16;
        v971 = (void *)v969->f0xf00_64;
        if (v970 != v969->f0xf0a_16) {
            v972 = v970;
            v973 = v971;
            v974 = ((struct class_1462e3f50 *)(*(ptr_u *)&local_18c1[17]));
        } else {
            v973 = (void *)sub_144d9c140(8, ((uint64_t)v970 << 3) + 32);
            if (v970 != 0) {
                memcpy(v973, v971, (uint32_t)v970 << 3);
            }
            if (v971 != NULL) {
                sub_144d9c130(((uint64_t)(v971)));
            }
            v974 = ((struct class_1462e3f50 *)(*(ptr_u *)&local_18c1[17]));
            v969->f0xf0a_16 = v970 + 4;
            v969->f0xf00_64 = (uint64_t)v973;
            v972 = v969->f0xf08_16;
            v967 = v974->f0x2ac_32 - 1;
        }
        v975 = *(uint64_u *)&local_18c1[1];
        v969->f0xf08_16 = v972 + 1;
        *(uint64_u *)(((char *)(v973)) + ((uint64_t)(uint16_t)v972 << 3)) = v975;
        v968->f0xf6_8 = 1;
        sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(v974->f0x2b0_64 + (v967 << 3)))), 1);
        v976 = ((struct s_1427252a0_391 *)(*(ptr_u *)(v974->f0x40_64 + ((uint64_t)(v974->f0x3c_32 - 1) << 3))));
        v976->f0xd8_32 = v976->f0xd8_32 | 0x400;
        v977 = *(uint32_u *)&local_1840[140];
        v978 = v977 + 1;
        *(uint32_u *)&local_1840[140] = v978;
        *(ptr_u *)(local_18f8 + ((uint64_t)v977 << 3) + 328) = v976;
        sub_142734b60(((struct s_141f128f0_407 *)(((void * (*)(FD_ANYARGS))sub_145bc84a0)(*(uint64_u *)&g_14a9b3db0, (uint8_t)v978))));
        sub_141c864b0();
        sub_1412ec470(218);
        sub_1412ec180(218, 0, 0);
        v979 = ((struct s_141f128f0_350 *)(*(ptr_u *)(v974->f0x2b0_64 + ((uint64_t)(v974->f0x2ac_32 - 1) << 3))));
        v980 = ((char *)((void *)v979)) + 192;
        sub_141d3f6b0(((struct class_1461fd800 *)(v980)));
        sub_14179e3c0(((struct s_14179e3c0_0 *)(v979->f0x160_64)), ((struct class_1461fd800 *)(v980)));
        v979->f0x197_8 = 1;
        v979->f0x195_8 = 0;
        sub_141d91ff0(((struct s_141d91ff0_0 *)(*(uint64_u *)(v974->f0x2b0_64 + ((uint64_t)(v974->f0x2ac_32 - 1) << 3)))), 100);
        v981 = v974->f0x2ac_32 - 1;
        v982 = ((struct s_1427252a0_393 *)(*(ptr_u *)(v974->f0x2b0_64 + (v981 << 3))));
        v982->f0x19c_32 = 0;
        *(ptr_u *)(v974->f0x440_64 + 56) = v982;
        v983 = ((struct s_1427252a0_395 *)(*(ptr_u *)(v974->f0x40_64 + ((uint64_t)(v974->f0x3c_32 - 1) << 3))));
        v984 = (struct s_1427252a0_397 *)sub_144f2e340(((void *)(*(uint64_u *)(v983->f0x80_64 + 32))), v983->f0x88_32);
        v985 = v984->f0xf08_16;
        v986 = (void *)v984->f0xf00_64;
        if (v985 != v984->f0xf0a_16) {
            v987 = v985;
            v988 = v986;
        } else {
            v988 = (void *)sub_144d9c140(8, ((uint64_t)v985 << 3) + 32);
            if (v985 != 0) {
                memcpy(v988, v986, (uint32_t)v985 << 3);
            }
            if (v986 != NULL) {
                sub_144d9c130(((uint64_t)(v986)));
            }
            v984->f0xf0a_16 = v985 + 4;
            v984->f0xf00_64 = (uint64_t)v988;
            v987 = v984->f0xf08_16;
            v981 = v974->f0x2ac_32 - 1;
        }
        v989 = *(uint64_u *)&local_18c1[1];
        v984->f0xf08_16 = v987 + 1;
        *(uint64_u *)(((char *)(v988)) + ((uint64_t)(uint16_t)v987 << 3)) = v989;
        v983->f0xf6_8 = 1;
        sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(v974->f0x2b0_64 + (v981 << 3)))), 1);
        v990 = ((struct s_1427252a0_398 *)(*(ptr_u *)(v974->f0x40_64 + ((uint64_t)(v974->f0x3c_32 - 1) << 3))));
        v990->f0xd8_32 = v990->f0xd8_32 | 0x400;
        v991 = *(uint32_u *)&local_1840[140];
        v992 = v991 + 1;
        *(uint32_u *)&local_1840[140] = v992;
        *(ptr_u *)(local_18f8 + ((uint64_t)v991 << 3) + 328) = v990;
        sub_142734b70(((struct s_141f128f0_407 *)(((void * (*)(FD_ANYARGS))sub_145bc84a0)(*(uint64_u *)&g_14a9b3db0, (uint8_t)v992))));
        sub_141c864b0();
        sub_1412ec470(218);
        sub_1412ec180(218, 0, 0);
        v993 = ((struct s_141f128f0_267 *)(*(ptr_u *)(v974->f0x2b0_64 + ((uint64_t)(v974->f0x2ac_32 - 1) << 3))));
        v994 = ((char *)((void *)v993)) + 192;
        sub_141d3f6b0(((struct class_1461fd800 *)(v994)));
        sub_14179e3c0(((struct s_14179e3c0_0 *)(v993->f0x160_64)), ((struct class_1461fd800 *)(v994)));
        v993->f0x197_8 = 1;
        v993->f0x195_8 = 0;
        sub_141d91ff0(((struct s_141d91ff0_0 *)(*(uint64_u *)(v974->f0x2b0_64 + ((uint64_t)(v974->f0x2ac_32 - 1) << 3)))), 500);
        v995 = v974->f0x2ac_32 - 1;
        v996 = ((struct s_1427252a0_400 *)(*(ptr_u *)(v974->f0x2b0_64 + (v995 << 3))));
        v996->f0x19c_32 = 0;
        *(ptr_u *)(v974->f0x440_64 + 64) = v996;
        v997 = ((struct s_1427252a0_401 *)(*(ptr_u *)(v974->f0x40_64 + ((uint64_t)(v974->f0x3c_32 - 1) << 3))));
        v998 = (struct s_1427252a0_403 *)sub_144f2e340(((void *)(*(uint64_u *)(v997->f0x80_64 + 32))), v997->f0x88_32);
        v999 = v998->f0xf08_16;
        v1000 = (void *)v998->f0xf00_64;
        if (v999 != v998->f0xf0a_16) {
            v1001 = v999;
            v1002 = v1000;
        } else {
            v1002 = (void *)sub_144d9c140(8, ((uint64_t)v999 << 3) + 32);
            if (v999 != 0) {
                memcpy(v1002, v1000, (uint32_t)v999 << 3);
            }
            if (v1000 != NULL) {
                sub_144d9c130(((uint64_t)(v1000)));
            }
            v998->f0xf0a_16 = v999 + 4;
            v998->f0xf00_64 = (uint64_t)v1002;
            v1001 = v998->f0xf08_16;
            v995 = v974->f0x2ac_32 - 1;
        }
        v1003 = *(uint64_u *)&local_18c1[1];
        v998->f0xf08_16 = v1001 + 1;
        *(uint64_u *)(((char *)(v1002)) + ((uint64_t)(uint16_t)v1001 << 3)) = v1003;
        v997->f0xf6_8 = 1;
        sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(v974->f0x2b0_64 + (v995 << 3)))), 1);
        v1004 = ((struct s_141ecb340_77 *)(*(ptr_u *)(v974->f0x40_64 + ((uint64_t)(v974->f0x3c_32 - 1) << 3))));
        v1004->f0xd8_32 = v1004->f0xd8_32 | 0x400;
        v1005 = *(uint32_u *)&local_1840[140];
        v1006 = v1005 + 1;
        *(uint32_u *)&local_1840[140] = v1006;
        *(ptr_u *)(local_18f8 + ((uint64_t)v1005 << 3) + 328) = v1004;
        sub_142734b80(((struct s_141f128f0_407 *)(((void * (*)(FD_ANYARGS))sub_145b4a110)(*(uint64_u *)&g_14a9b3db0, (uint8_t)v1006))));
        sub_141c864b0();
        sub_1412ec470(346);
        sub_1412ec180(346, 0, 0);
        sub_1412ec180(17, 0, 0);
        v1007 = v974->f0x3c_32 - 1;
        v1008 = ((struct s_1427252a0_405 *)(*(ptr_u *)(v974->f0x40_64 + (v1007 << 3))));
        v1009 = (struct s_1427252a0_407 *)sub_144f2e340(((void *)(*(uint64_u *)(v1008->f0x80_64 + 32))), v1008->f0x88_32);
        v1010 = v1009->f0xf08_16;
        v1011 = (void *)v1009->f0xf00_64;
        if (v1010 != v1009->f0xf0a_16) {
            v1012 = v1010;
            v1013 = v1011;
        } else {
            v1013 = (void *)sub_144d9c140(8, ((uint64_t)v1010 << 3) + 32);
            if (v1010 != 0) {
                memcpy(v1013, v1011, (uint32_t)v1010 << 3);
            }
            if (v1011 != NULL) {
                sub_144d9c130(((uint64_t)(v1011)));
            }
            v1014 = *(ptr_u *)&local_18f8[32];
            v1009->f0xf0a_16 = v1010 + 4;
            v1009->f0xf00_64 = (uint64_t)v1013;
            v1012 = v1009->f0xf08_16;
            v1007 = *(uint32_u *)v1014 - 1;
        }
        v1015 = *(uint64_u *)&local_18c1[9];
        v1009->f0xf08_16 = v1012 + 1;
        *(uint64_u *)(((char *)(v1013)) + ((uint64_t)(uint16_t)v1012 << 3)) = v1015;
        v1016 = ((struct class_1462e3f50 *)(*(ptr_u *)&local_18c1[17]));
        v1008->f0xf6_8 = 1;
        v1017 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
        *(uint64_u *)&local_18c1[1] = *(uint64_u *)(v1016->f0x40_64 + (v1007 << 3));
        sub_142734b90(((struct s_141f128f0_407 *)(sub_145b4a110(v1017))));
        sub_141c864b0();
        sub_1412ec470(346);
        sub_1412ec180(346, 0, 0);
        v1018 = ((struct s_1427252a0_408 *)(*(ptr_u *)(v1016->f0x2b0_64 + ((uint64_t)(v1016->f0x2ac_32 - 1) << 3))));
        v1019 = ((char *)((void *)v1018)) + 192;
        sub_141d3f6b0(((struct class_1461fd800 *)(v1019)));
        sub_14179e3c0(((struct s_14179e3c0_0 *)(v1018->f0x160_64)), ((struct class_1461fd800 *)(v1019)));
        v1018->f0x197_8 = 1;
        v1018->f0x195_8 = 0;
        v1020 = v1016->f0x2ac_32 - 1;
        *(uint64_u *)(v1016->f0x440_64 + 72) = *(uint64_u *)(v1016->f0x2b0_64 + (v1020 << 3));
        v1021 = ((struct s_1427252a0_410 *)(*(ptr_u *)(v1016->f0x40_64 + ((uint64_t)(v1016->f0x3c_32 - 1) << 3))));
        v1022 = (struct s_1427252a0_412 *)sub_144f2e340(((void *)(*(uint64_u *)(v1021->f0x80_64 + 32))), v1021->f0x88_32);
        v1023 = v1022->f0xf08_16;
        v1024 = (void *)v1022->f0xf00_64;
        if (v1023 != v1022->f0xf0a_16) {
            v1025 = v1023;
            v1026 = v1024;
            v1027 = ((struct class_1462e3f50 *)(*(ptr_u *)&local_18c1[17]));
        } else {
            v1026 = (void *)sub_144d9c140(8, ((uint64_t)v1023 << 3) + 32);
            if (v1023 != 0) {
                memcpy(v1026, v1024, (uint32_t)v1023 << 3);
            }
            if (v1024 != NULL) {
                sub_144d9c130(((uint64_t)(v1024)));
            }
            v1027 = ((struct class_1462e3f50 *)(*(ptr_u *)&local_18c1[17]));
            v1022->f0xf0a_16 = v1023 + 4;
            v1022->f0xf00_64 = (uint64_t)v1026;
            v1025 = v1022->f0xf08_16;
            v1020 = v1027->f0x2ac_32 - 1;
        }
        v1028 = *(uint64_u *)&local_18c1[1];
        v1022->f0xf08_16 = v1025 + 1;
        *(uint64_u *)(((char *)(v1026)) + ((uint64_t)(uint16_t)v1025 << 3)) = v1028;
        v1021->f0xf6_8 = 1;
        sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(v1027->f0x2b0_64 + (v1020 << 3)))), 1);
        v1029 = ((struct s_140141810_42 *)(*(ptr_u *)(v1027->f0x40_64 + ((uint64_t)(v1027->f0x3c_32 - 1) << 3))));
        v1029->f0xd8_32 = v1029->f0xd8_32 | 0x400;
        v1030 = *(uint32_u *)&local_1840[140];
        v1031 = v1030 + 1;
        *(uint32_u *)&local_1840[140] = v1031;
        *(ptr_u *)(local_18f8 + ((uint64_t)v1030 << 3) + 328) = v1029;
        sub_142734ba0(((struct s_141f128f0_407 *)(((void * (*)(FD_ANYARGS))sub_145b4a110)(*(uint64_u *)&g_14a9b3db0, (uint8_t)v1031))));
        sub_141c864b0();
        sub_1412ec470(346);
        sub_1412ec180(346, 0, 0);
        v1032 = ((struct s_141f128f0_952 *)(*(ptr_u *)(v1027->f0x2b0_64 + ((uint64_t)(v1027->f0x2ac_32 - 1) << 3))));
        v1033 = ((char *)((void *)v1032)) + 192;
        sub_141d3f6b0(((struct class_1461fd800 *)(v1033)));
        sub_14179e3c0(((struct s_14179e3c0_0 *)(v1032->f0x160_64)), ((struct class_1461fd800 *)(v1033)));
        v1032->f0x197_8 = 1;
        v1032->f0x195_8 = 0;
        sub_141d91ff0(((struct s_141d91ff0_0 *)(*(uint64_u *)(v1027->f0x2b0_64 + ((uint64_t)(v1027->f0x2ac_32 - 1) << 3)))), 100);
        v1034 = v1027->f0x2ac_32 - 1;
        v1035 = ((struct s_14050f200_1 *)(*(ptr_u *)(v1027->f0x2b0_64 + (v1034 << 3))));
        v1035->f0x19c_32 = 0;
        *(ptr_u *)(v1027->f0x440_64 + 80) = v1035;
        v1036 = ((struct s_1427252a0_417 *)(*(ptr_u *)(v1027->f0x40_64 + ((uint64_t)(v1027->f0x3c_32 - 1) << 3))));
        v1037 = (struct s_1427252a0_419 *)sub_144f2e340(((void *)(*(uint64_u *)(v1036->f0x80_64 + 32))), v1036->f0x88_32);
        v1038 = v1037->f0xf08_16;
        v1039 = (void *)v1037->f0xf00_64;
        if (v1038 != v1037->f0xf0a_16) {
            v1040 = v1038;
            v1041 = v1039;
            v1042 = ((struct class_1462e3f50 *)(*(ptr_u *)&local_18c1[17]));
        } else {
            v1041 = (void *)sub_144d9c140(8, ((uint64_t)v1038 << 3) + 32);
            if (v1038 != 0) {
                memcpy(v1041, v1039, (uint32_t)v1038 << 3);
            }
            if (v1039 != NULL) {
                sub_144d9c130(((uint64_t)(v1039)));
            }
            v1042 = ((struct class_1462e3f50 *)(*(ptr_u *)&local_18c1[17]));
            v1037->f0xf0a_16 = v1038 + 4;
            v1037->f0xf00_64 = (uint64_t)v1041;
            v1040 = v1037->f0xf08_16;
            v1034 = v1042->f0x2ac_32 - 1;
        }
        v1043 = *(uint64_u *)&local_18c1[1];
        v1037->f0xf08_16 = v1040 + 1;
        *(uint64_u *)(((char *)(v1041)) + ((uint64_t)(uint16_t)v1040 << 3)) = v1043;
        v1036->f0xf6_8 = 1;
        sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(v1042->f0x2b0_64 + (v1034 << 3)))), 1);
        v1044 = ((struct s_140141810_42 *)(*(ptr_u *)(v1042->f0x40_64 + ((uint64_t)(v1042->f0x3c_32 - 1) << 3))));
        v1044->f0xd8_32 = v1044->f0xd8_32 | 0x400;
        v1045 = *(uint32_u *)&local_1840[140];
        v1046 = v1045 + 1;
        *(uint32_u *)&local_1840[140] = v1046;
        *(ptr_u *)(local_18f8 + ((uint64_t)v1045 << 3) + 328) = v1044;
        sub_142734bb0(((struct s_141f128f0_407 *)(((void * (*)(FD_ANYARGS))sub_145b4a110)(*(uint64_u *)&g_14a9b3db0, (uint8_t)v1046))));
        sub_141c864b0();
        sub_1412ec470(346);
        sub_1412ec180(346, 0, 0);
        v1047 = ((struct s_141f128f0_952 *)(*(ptr_u *)(v1042->f0x2b0_64 + ((uint64_t)(v1042->f0x2ac_32 - 1) << 3))));
        v1048 = ((char *)((void *)v1047)) + 192;
        sub_141d3f6b0(((struct class_1461fd800 *)(v1048)));
        sub_14179e3c0(((struct s_14179e3c0_0 *)(v1047->f0x160_64)), ((struct class_1461fd800 *)(v1048)));
        v1047->f0x197_8 = 1;
        v1047->f0x195_8 = 0;
        sub_141d91ff0(((struct s_141d91ff0_0 *)(*(uint64_u *)(v1042->f0x2b0_64 + ((uint64_t)(v1042->f0x2ac_32 - 1) << 3)))), 500);
        v1049 = v1042->f0x2ac_32 - 1;
        v1050 = ((struct s_14050f200_1 *)(*(ptr_u *)(v1042->f0x2b0_64 + (v1049 << 3))));
        v1050->f0x19c_32 = 0;
        *(ptr_u *)(v1042->f0x440_64 + 88) = v1050;
        v1051 = ((struct s_1427252a0_424 *)(*(ptr_u *)(v1042->f0x40_64 + ((uint64_t)(v1042->f0x3c_32 - 1) << 3))));
        v1052 = (struct s_1427252a0_426 *)sub_144f2e340(((void *)(*(uint64_u *)(v1051->f0x80_64 + 32))), v1051->f0x88_32);
        v1053 = v1052->f0xf08_16;
        v1054 = (void *)v1052->f0xf00_64;
        if (v1053 != v1052->f0xf0a_16) {
            v1055 = v1053;
            v1056 = v1054;
        } else {
            v1056 = (void *)sub_144d9c140(8, ((uint64_t)v1053 << 3) + 32);
            if (v1053 != 0) {
                memcpy(v1056, v1054, (uint32_t)v1053 << 3);
            }
            if (v1054 != NULL) {
                sub_144d9c130(((uint64_t)(v1054)));
            }
            v1052->f0xf0a_16 = v1053 + 4;
            v1052->f0xf00_64 = (uint64_t)v1056;
            v1055 = v1052->f0xf08_16;
            v1049 = v1042->f0x2ac_32 - 1;
        }
        v1057 = *(uint64_u *)&local_18c1[1];
        v1052->f0xf08_16 = v1055 + 1;
        *(uint64_u *)(((char *)(v1056)) + ((uint64_t)(uint16_t)v1055 << 3)) = v1057;
        v1051->f0xf6_8 = 1;
        sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(v1042->f0x2b0_64 + (v1049 << 3)))), 1);
        v1058 = ((struct s_1427252a0_427 *)(*(ptr_u *)(v1042->f0x40_64 + ((uint64_t)(v1042->f0x3c_32 - 1) << 3))));
        v1058->f0xd8_32 = v1058->f0xd8_32 | 0x400;
        v1059 = *(uint32_u *)&local_1840[140];
        *(uint32_u *)&local_1840[140] = v1059 + 1;
        *(ptr_u *)(local_18f8 + ((uint64_t)v1059 << 3) + 328) = v1058;
        *(uint64_u *)&local_18c1[9] = ((uint64_u)(sub_1421c25a0(((struct s_140141730_0 *)(v1042)), 1, 0x253e20f8)));
        v1060 = *(uint32_u *)&local_1840[140];
        v1061 = *(ptr_u *)&local_18f8[32];
        *(uint64_u *)&local_18c1[1] = v1060;
        if (v1060 != 0) {
            *(uint64_u *)&local_18c1[1] = *(uint64_u *)&local_18c1[1] << 3;
            v1062 = 0;
            do {
                v1063 = *(uint64_u *)(local_18f8 + v1062 + 328);
                if (v1063 == 0) goto continue_b816;
                v1064 = ((struct s_1427252a0_428 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_18f8[40] + ((uint64_t)(*(uint32_u *)v1061 - 1) << 3))));
                v1065 = (struct s_1427252a0_430 *)sub_144f2e340(((void *)(*(uint64_u *)(v1064->f0x80_64 + 32))), v1064->f0x88_32);
                v1066 = v1065->f0xf08_16;
                v1067 = (void *)v1065->f0xf00_64;
                if (v1066 != v1065->f0xf0a_16) {
                    v1068 = v1066;
                    v1069 = v1067;
                } else {
                    v1069 = (void *)sub_144d9c140(8, ((uint64_t)v1066 << 3) + 32);
                    if (v1066 != 0) {
                        memcpy(v1069, v1067, (uint32_t)v1066 << 3);
                    }
                    if (v1067 != NULL) {
                        sub_144d9c130(((uint64_t)(v1067)));
                    }
                    v1061 = *(ptr_u *)&local_18f8[32];
                    v1065->f0xf0a_16 = v1066 + 4;
                    v1065->f0xf00_64 = (uint64_t)v1069;
                    v1068 = v1065->f0xf08_16;
                }
                v1065->f0xf08_16 = v1068 + 1;
                *(uint64_u *)(((char *)(v1069)) + ((uint64_t)(uint16_t)v1068 << 3)) = v1063;
                v1064->f0xf6_8 = 1;
            continue_b816:
                v1062 = v1062 + 8;
            } while (*(uint64_u *)&local_18c1[1] != v1062);
        }
        *(ptr_u *)local_888 = local_1510;
        *(ptr_u *)&local_888[8] = (void *)sub_142734bc0;
        *(ptr_u *)&local_888[16] = (void *)sub_140004380;
        *(ptr_u *)&local_888[24] = (void *)sub_140004380;
        v1070 = (struct s_141c86590_16 *)sub_141c86590(local_888, 0x8cbe2635, 0);
        sub_141c864b0();
        v1071 = ((struct s_1427252a0_431 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_18f8[40] + ((uint64_t)(*(uint32_u *)v1061 - 1) << 3))));
        v1072 = (struct s_1427252a0_433 *)sub_144f2e340(((void *)(*(uint64_u *)(v1071->f0x80_64 + 32))), v1071->f0x88_32);
        v1073 = v1072->f0xf08_16;
        v1074 = (void *)v1072->f0xf00_64;
        if (v1073 != v1072->f0xf0a_16) {
            v1075 = v1073;
            v1076 = *(uint64_u *)&local_18c1[9];
            v1077 = v1074;
        } else {
            v1077 = (void *)sub_144d9c140(8, ((uint64_t)v1073 << 3) + 32);
            if (v1073 != 0) {
                memcpy(v1077, v1074, (uint32_t)v1073 << 3);
            }
            v1076 = *(uint64_u *)&local_18c1[9];
            if (v1074 != NULL) {
                sub_144d9c130(((uint64_t)(v1074)));
            }
            v1072->f0xf0a_16 = v1073 + 4;
            v1072->f0xf00_64 = (uint64_t)v1077;
            v1075 = v1072->f0xf08_16;
        }
        v1072->f0xf08_16 = v1075 + 1;
        *(uint64_u *)(((char *)(v1077)) + ((uint64_t)(uint16_t)v1075 << 3)) = v1076;
        v1071->f0xf6_8 = 1;
        *(ptr_u *)local_8a8 = local_1510;
        *(ptr_u *)&local_8a8[8] = (void *)sub_142734bd0;
        *(ptr_u *)&local_8a8[16] = (void *)sub_140004380;
        *(ptr_u *)&local_8a8[24] = (void *)sub_140004380;
        *(uint64_u *)&local_18c1[25] = ((uint64_u)(sub_141c86590(local_8a8, 0x6af63eaa, 0)));
        sub_141c864b0();
        v1078 = ((struct s_1427252a0_434 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_18f8[40] + ((uint64_t)(*(uint32_u *)*(uint64_u *)&local_18f8[32] - 1) << 3))));
        v1079 = (struct s_1427252a0_436 *)sub_144f2e340(((void *)(*(uint64_u *)(v1078->f0x80_64 + 32))), v1078->f0x88_32);
        v1080 = v1079->f0xf08_16;
        v1081 = (void *)v1079->f0xf00_64;
        if (v1080 != v1079->f0xf0a_16) {
            v1082 = v1080;
            v1083 = v1081;
        } else {
            v1083 = (void *)sub_144d9c140(8, ((uint64_t)v1080 << 3) + 32);
            if (v1080 != 0) {
                memcpy(v1083, v1081, (uint32_t)v1080 << 3);
            }
            if (v1081 != NULL) {
                sub_144d9c130(((uint64_t)(v1081)));
            }
            v1079->f0xf0a_16 = v1080 + 4;
            v1079->f0xf00_64 = (uint64_t)v1083;
            v1082 = v1079->f0xf08_16;
        }
        v1079->f0xf08_16 = v1082 + 1;
        *(ptr_u *)(((char *)(v1083)) + ((uint64_t)(uint16_t)v1082 << 3)) = v1070;
        v1078->f0xf6_8 = 1;
        *(ptr_u *)local_8c8 = local_1510;
        *(ptr_u *)&local_8c8[8] = (void *)sub_140aff870;
        *(ptr_u *)&local_8c8[16] = (void *)sub_145955790;
        *(ptr_u *)&local_8c8[24] = (void *)sub_140004380;
        *(uint64_u *)&local_18c1[1] = ((uint64_u)(sub_141c86590(local_8c8, 0x97aaf355, 0)));
        sub_141c864b0();
        v1084 = *(ptr_u *)&local_18f8[32];
        v1085 = *(uint32_u *)v1084 - 1;
        v1086 = ((struct s_1427252a0_437 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_18f8[40] + (v1085 << 3))));
        v1087 = (struct s_1427252a0_439 *)sub_144f2e340(((void *)(*(uint64_u *)(v1086->f0x80_64 + 32))), v1086->f0x88_32);
        v1088 = v1087->f0xf08_16;
        v1089 = (void *)v1087->f0xf00_64;
        if (v1088 != v1087->f0xf0a_16) {
            v1090 = v1088;
            v1091 = v1089;
        } else {
            v1091 = (void *)sub_144d9c140(8, ((uint64_t)v1088 << 3) + 32);
            if (v1088 != 0) {
                memcpy(v1091, v1089, (uint32_t)v1088 << 3);
            }
            if (v1089 != NULL) {
                sub_144d9c130(((uint64_t)(v1089)));
            }
            v1084 = *(ptr_u *)&local_18f8[32];
            v1087->f0xf0a_16 = v1088 + 4;
            v1087->f0xf00_64 = (uint64_t)v1091;
            v1090 = v1087->f0xf08_16;
            v1085 = *(uint32_u *)v1084 - 1;
        }
        v1092 = *(uint64_u *)&local_18c1[25];
        v1093 = *(ptr_u *)&local_18f8[40];
        v1087->f0xf08_16 = v1090 + 1;
        *(uint64_u *)(((char *)(v1091)) + ((uint64_t)(uint16_t)v1090 << 3)) = v1092;
        v1086->f0xf6_8 = 1;
        v1094 = *(uint64_u *)(*(uint64_u *)v1093 + (v1085 << 3)) + 216;
        *(uint32_u *)v1094 = *(uint32_u *)v1094 | 0x400;
        sub_1412ec180(30, 1, 0);
        *(ptr_u *)local_8e8 = local_1510;
        *(ptr_u *)&local_8e8[8] = (void *)sub_140de7990;
        *(ptr_u *)&local_8e8[16] = (void *)sub_145955790;
        *(ptr_u *)&local_8e8[24] = (void *)sub_140004380;
        *(uint64_u *)&local_18c1[33] = ((uint64_u)(sub_141c86590(local_8e8, 0x36ac7d62, 0)));
        sub_141c864b0();
        v1095 = ((struct s_1427252a0_441 *)(*(ptr_u *)(*(uint64_u *)v1093 + ((uint64_t)(*(uint32_u *)v1084 - 1) << 3))));
        v1096 = (struct s_1427252a0_443 *)sub_144f2e340(((void *)(*(uint64_u *)(v1095->f0x80_64 + 32))), v1095->f0x88_32);
        v1097 = v1096->f0xf08_16;
        v1098 = (void *)v1096->f0xf00_64;
        if (v1097 != v1096->f0xf0a_16) {
            v1099 = v1097;
            v1100 = v1098;
        } else {
            v1100 = (void *)sub_144d9c140(8, ((uint64_t)v1097 << 3) + 32);
            if (v1097 != 0) {
                memcpy(v1100, v1098, (uint32_t)v1097 << 3);
            }
            if (v1098 != NULL) {
                sub_144d9c130(((uint64_t)(v1098)));
            }
            v1096->f0xf0a_16 = v1097 + 4;
            v1096->f0xf00_64 = (uint64_t)v1100;
            v1099 = v1096->f0xf08_16;
        }
        v1096->f0xf08_16 = v1099 + 1;
        *(ptr_u *)(((char *)(v1100)) + ((uint64_t)(uint16_t)v1099 << 3)) = v1070;
        v1095->f0xf6_8 = 1;
        *(ptr_u *)local_908 = local_1510;
        *(ptr_u *)&local_908[8] = (void *)sub_1407c0250;
        *(ptr_u *)&local_908[16] = (void *)sub_145955790;
        *(ptr_u *)&local_908[24] = (void *)sub_140004380;
        *(uint64_u *)&local_18c1[9] = ((uint64_u)(sub_141c86590(local_908, 0xe9b21b9d, 0)));
        sub_141c864b0();
        v1101 = *(uint32_u *)*(uint64_u *)&local_18f8[32] - 1;
        v1102 = ((struct s_140141730_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_18f8[40] + (v1101 << 3))));
        v1103 = (struct s_1427252a0_446 *)sub_144f2e340(((void *)(*(uint64_u *)(v1102->f0x80_64 + 32))), v1102->f0x88_32);
        v1104 = v1103->f0xf08_16;
        v1105 = (void *)v1103->f0xf00_64;
        if (v1104 != v1103->f0xf0a_16) {
            v1106 = v1104;
            v1107 = v1105;
        } else {
            v1107 = (void *)sub_144d9c140(8, ((uint64_t)v1104 << 3) + 32);
            if (v1104 != 0) {
                memcpy(v1107, v1105, (uint32_t)v1104 << 3);
            }
            if (v1105 != NULL) {
                sub_144d9c130(((uint64_t)(v1105)));
            }
            v1108 = *(ptr_u *)&local_18f8[32];
            v1103->f0xf0a_16 = v1104 + 4;
            v1103->f0xf00_64 = (uint64_t)v1107;
            v1106 = v1103->f0xf08_16;
            v1101 = *(uint32_u *)v1108 - 1;
        }
        v1109 = *(uint64_u *)&local_18c1[1];
        v1103->f0xf08_16 = v1106 + 1;
        *(uint64_u *)(((char *)(v1107)) + ((uint64_t)(uint16_t)v1106 << 3)) = v1109;
        v1110 = *(ptr_u *)&local_18f8[40];
        v1102->f0xf6_8 = 1;
        v1111 = ((struct s_1427252a0_447 *)(*(ptr_u *)(*(uint64_u *)v1110 + (v1101 << 3))));
        v1112 = (struct s_1427252a0_449 *)sub_144f2e340(((void *)(*(uint64_u *)(v1111->f0x80_64 + 32))), v1111->f0x88_32);
        v1113 = v1112->f0xf08_16;
        v1114 = (void *)v1112->f0xf00_64;
        if (v1113 != v1112->f0xf0a_16) {
            v1115 = v1113;
            v1116 = v1114;
        } else {
            v1116 = (void *)sub_144d9c140(8, ((uint64_t)v1113 << 3) + 32);
            if (v1113 != 0) {
                memcpy(v1116, v1114, (uint32_t)v1113 << 3);
            }
            if (v1114 != NULL) {
                sub_144d9c130(((uint64_t)(v1114)));
            }
            v1112->f0xf0a_16 = v1113 + 4;
            v1112->f0xf00_64 = (uint64_t)v1116;
            v1115 = v1112->f0xf08_16;
        }
        v1117 = *(uint64_u *)&local_18c1[33];
        v1112->f0xf08_16 = v1115 + 1;
        *(uint64_u *)(((char *)(v1116)) + ((uint64_t)(uint16_t)v1115 << 3)) = v1117;
        v1111->f0xf6_8 = 1;
        *(ptr_u *)local_928 = local_1510;
        *(ptr_u *)&local_928[8] = (void *)sub_1408de5d0;
        *(ptr_u *)&local_928[16] = (void *)sub_145955790;
        *(ptr_u *)&local_928[24] = (void *)sub_140004380;
        v1118 = (struct s_141c86590_16 *)sub_141c86590(local_928, 0x8ef66542, 0);
        sub_141c864b0();
        v1119 = ((struct s_1427252a0_450 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_18f8[40] + ((uint64_t)(*(uint32_u *)*(uint64_u *)&local_18f8[32] - 1) << 3))));
        v1120 = (struct s_1427252a0_452 *)sub_144f2e340(((void *)(*(uint64_u *)(v1119->f0x80_64 + 32))), v1119->f0x88_32);
        v1121 = v1120->f0xf08_16;
        v1122 = (void *)v1120->f0xf00_64;
        if (v1121 != v1120->f0xf0a_16) {
            v1123 = v1121;
            v1124 = v1122;
        } else {
            v1124 = (void *)sub_144d9c140(8, ((uint64_t)v1121 << 3) + 32);
            if (v1121 != 0) {
                memcpy(v1124, v1122, (uint32_t)v1121 << 3);
            }
            if (v1122 != NULL) {
                sub_144d9c130(((uint64_t)(v1122)));
            }
            v1120->f0xf0a_16 = v1121 + 4;
            v1120->f0xf00_64 = (uint64_t)v1124;
            v1123 = v1120->f0xf08_16;
        }
        v1125 = *(uint64_u *)&local_18c1[25];
        v1120->f0xf08_16 = v1123 + 1;
        *(uint64_u *)(((char *)(v1124)) + ((uint64_t)(uint16_t)v1123 << 3)) = v1125;
        v1119->f0xf6_8 = 1;
        *(ptr_u *)local_948 = local_1510;
        *(ptr_u *)&local_948[8] = (void *)sub_140c68df0;
        *(ptr_u *)&local_948[16] = (void *)sub_145955790;
        *(ptr_u *)&local_948[24] = (void *)sub_140004380;
        sub_141c86590(local_948, 0xe34c948f, 0);
        sub_141c864b0();
        v1126 = *(ptr_u *)&local_18f8[32];
        v1127 = *(uint32_u *)v1126 - 1;
        v1128 = ((struct s_1427252a0_453 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_18f8[40] + (v1127 << 3))));
        v1129 = (struct s_1427252a0_455 *)sub_144f2e340(((void *)(*(uint64_u *)(v1128->f0x80_64 + 32))), v1128->f0x88_32);
        v1130 = v1129->f0xf08_16;
        v1131 = (void *)v1129->f0xf00_64;
        if (v1130 != v1129->f0xf0a_16) {
            v1132 = v1130;
            v1133 = v1131;
        } else {
            v1133 = (void *)sub_144d9c140(8, ((uint64_t)v1130 << 3) + 32);
            if (v1130 != 0) {
                memcpy(v1133, v1131, (uint32_t)v1130 << 3);
            }
            if (v1131 != NULL) {
                sub_144d9c130(((uint64_t)(v1131)));
            }
            v1126 = *(ptr_u *)&local_18f8[32];
            v1129->f0xf0a_16 = v1130 + 4;
            v1129->f0xf00_64 = (uint64_t)v1133;
            v1132 = v1129->f0xf08_16;
            v1127 = *(uint32_u *)v1126 - 1;
        }
        v1134 = *(uint64_u *)&local_18c1[1];
        v1135 = *(ptr_u *)&local_18f8[40];
        v1129->f0xf08_16 = v1132 + 1;
        *(uint64_u *)(((char *)(v1133)) + ((uint64_t)(uint16_t)v1132 << 3)) = v1134;
        v1128->f0xf6_8 = 1;
        v1136 = *(uint64_u *)(*(uint64_u *)v1135 + (v1127 << 3)) + 216;
        *(uint32_u *)v1136 = *(uint32_u *)v1136 | 0x400;
        *(ptr_u *)local_968 = local_1510;
        *(ptr_u *)&local_968[8] = (void *)sub_14082d310;
        *(ptr_u *)&local_968[16] = (void *)sub_145955790;
        *(ptr_u *)&local_968[24] = (void *)sub_140004380;
        *(uint64_u *)&local_18c1[1] = ((uint64_u)(sub_141c86590(local_968, 0x2199527e, 0)));
        sub_141c864b0();
        v1137 = *(uint32_u *)v1126 - 1;
        v1138 = ((struct s_1427252a0_457 *)(*(ptr_u *)(*(uint64_u *)v1135 + (v1137 << 3))));
        v1139 = (struct s_1427252a0_459 *)sub_144f2e340(((void *)(*(uint64_u *)(v1138->f0x80_64 + 32))), v1138->f0x88_32);
        v1140 = v1139->f0xf08_16;
        v1141 = (void *)v1139->f0xf00_64;
        if (v1140 != v1139->f0xf0a_16) {
            v1142 = v1140;
            v1143 = v1141;
            v1144 = *(ptr_u *)&local_18f8[32];
        } else {
            v1143 = (void *)sub_144d9c140(8, ((uint64_t)v1140 << 3) + 32);
            if (v1140 != 0) {
                memcpy(v1143, v1141, (uint32_t)v1140 << 3);
            }
            if (v1141 != NULL) {
                sub_144d9c130(((uint64_t)(v1141)));
            }
            v1139->f0xf0a_16 = v1140 + 4;
            v1144 = *(ptr_u *)&local_18f8[32];
            v1139->f0xf00_64 = (uint64_t)v1143;
            v1142 = v1139->f0xf08_16;
            v1137 = *(uint32_u *)v1144 - 1;
        }
        v1145 = *(uint64_u *)&local_18c1[49];
        v1139->f0xf08_16 = v1142 + 1;
        *(uint64_u *)(((char *)(v1143)) + ((uint64_t)(uint16_t)v1142 << 3)) = v1145;
        v1146 = *(ptr_u *)&local_18f8[40];
        v1138->f0xf6_8 = 1;
        v1147 = ((struct s_1427252a0_460 *)(*(ptr_u *)(*(uint64_u *)v1146 + (v1137 << 3))));
        v1148 = (struct s_1427252a0_462 *)sub_144f2e340(((void *)(*(uint64_u *)(v1147->f0x80_64 + 32))), v1147->f0x88_32);
        v1149 = v1148->f0xf08_16;
        v1150 = (void *)v1148->f0xf00_64;
        if (v1149 != v1148->f0xf0a_16) {
            v1151 = v1149;
            v1152 = v1150;
        } else {
            v1152 = (void *)sub_144d9c140(8, ((uint64_t)v1149 << 3) + 32);
            if (v1149 != 0) {
                memcpy(v1152, v1150, (uint32_t)v1149 << 3);
            }
            if (v1150 != NULL) {
                sub_144d9c130(((uint64_t)(v1150)));
            }
            v1148->f0xf0a_16 = v1149 + 4;
            v1144 = *(ptr_u *)&local_18f8[32];
            v1148->f0xf00_64 = (uint64_t)v1152;
            v1151 = v1148->f0xf08_16;
            v1137 = *(uint32_u *)v1144 - 1;
        }
        v1153 = *(ptr_u *)&local_18f8[40];
        v1148->f0xf08_16 = v1151 + 1;
        *(ptr_u *)(((char *)(v1152)) + ((uint64_t)(uint16_t)v1151 << 3)) = v1118;
        v1147->f0xf6_8 = 1;
        v1154 = ((struct s_1427252a0_463 *)(*(ptr_u *)(*(uint64_u *)v1153 + (v1137 << 3))));
        v1155 = (struct s_1427252a0_465 *)sub_144f2e340(((void *)(*(uint64_u *)(v1154->f0x80_64 + 32))), v1154->f0x88_32);
        v1156 = v1155->f0xf08_16;
        v1157 = (void *)v1155->f0xf00_64;
        if (v1156 != v1155->f0xf0a_16) {
            v1158 = v1156;
            v1159 = v1157;
        } else {
            v1159 = (void *)sub_144d9c140(8, ((uint64_t)v1156 << 3) + 32);
            if (v1156 != 0) {
                memcpy(v1159, v1157, (uint32_t)v1156 << 3);
            }
            if (v1157 != NULL) {
                sub_144d9c130(((uint64_t)(v1157)));
            }
            v1144 = *(ptr_u *)&local_18f8[32];
            v1155->f0xf0a_16 = v1156 + 4;
            v1155->f0xf00_64 = (uint64_t)v1159;
            v1158 = v1155->f0xf08_16;
            v1137 = *(uint32_u *)v1144 - 1;
        }
        v1160 = *(uint64_u *)&local_18c1[9];
        v1161 = *(ptr_u *)&local_18f8[40];
        v1155->f0xf08_16 = v1158 + 1;
        *(uint64_u *)(((char *)(v1159)) + ((uint64_t)(uint16_t)v1158 << 3)) = v1160;
        v1154->f0xf6_8 = 1;
        v1162 = *(uint64_u *)(*(uint64_u *)v1161 + (v1137 << 3)) + 216;
        *(uint32_u *)v1162 = *(uint32_u *)v1162 | 0x400;
        *(ptr_u *)local_988 = local_1510;
        *(ptr_u *)&local_988[8] = (void *)sub_1403e3d30;
        *(ptr_u *)&local_988[16] = (void *)sub_145955790;
        *(ptr_u *)&local_988[24] = (void *)sub_140004380;
        *(uint64_u *)&local_18c1[41] = ((uint64_u)(sub_141c86590(local_988, 0x9e2dc577, 0)));
        sub_141c864b0();
        v1163 = *(uint32_u *)v1144 - 1;
        v1164 = ((struct s_1427252a0_467 *)(*(ptr_u *)(*(uint64_u *)v1161 + (v1163 << 3))));
        v1165 = (struct s_1427252a0_469 *)sub_144f2e340(((void *)(*(uint64_u *)(v1164->f0x80_64 + 32))), v1164->f0x88_32);
        v1166 = v1165->f0xf08_16;
        v1167 = (void *)v1165->f0xf00_64;
        if (v1166 != v1165->f0xf0a_16) {
            v1168 = v1166;
            v1169 = v1167;
            v1170 = *(ptr_u *)&local_18f8[32];
        } else {
            v1169 = (void *)sub_144d9c140(8, ((uint64_t)v1166 << 3) + 32);
            if (v1166 != 0) {
                memcpy(v1169, v1167, (uint32_t)v1166 << 3);
            }
            if (v1167 != NULL) {
                sub_144d9c130(((uint64_t)(v1167)));
            }
            v1165->f0xf0a_16 = v1166 + 4;
            v1170 = *(ptr_u *)&local_18f8[32];
            v1165->f0xf00_64 = (uint64_t)v1169;
            v1168 = v1165->f0xf08_16;
            v1163 = *(uint32_u *)v1170 - 1;
        }
        v1171 = *(ptr_u *)&local_18f8[40];
        v1165->f0xf08_16 = v1168 + 1;
        *(ptr_u *)(((char *)(v1169)) + ((uint64_t)(uint16_t)v1168 << 3)) = v1118;
        v1164->f0xf6_8 = 1;
        v1172 = ((struct s_1427252a0_470 *)(*(ptr_u *)(*(uint64_u *)v1171 + (v1163 << 3))));
        v1173 = (struct s_1427252a0_472 *)sub_144f2e340(((void *)(*(uint64_u *)(v1172->f0x80_64 + 32))), v1172->f0x88_32);
        v1174 = v1173->f0xf08_16;
        v1175 = (void *)v1173->f0xf00_64;
        if (v1174 != v1173->f0xf0a_16) {
            v1176 = v1174;
            v1177 = v1175;
        } else {
            v1177 = (void *)sub_144d9c140(8, ((uint64_t)v1174 << 3) + 32);
            if (v1174 != 0) {
                memcpy(v1177, v1175, (uint32_t)v1174 << 3);
            }
            if (v1175 != NULL) {
                sub_144d9c130(((uint64_t)(v1175)));
            }
            v1170 = *(ptr_u *)&local_18f8[32];
            v1173->f0xf0a_16 = v1174 + 4;
            v1173->f0xf00_64 = (uint64_t)v1177;
            v1176 = v1173->f0xf08_16;
            v1163 = *(uint32_u *)v1170 - 1;
        }
        v1178 = *(uint64_u *)&local_18c1[9];
        v1179 = *(ptr_u *)&local_18f8[40];
        v1173->f0xf08_16 = v1176 + 1;
        *(uint64_u *)(((char *)(v1177)) + ((uint64_t)(uint16_t)v1176 << 3)) = v1178;
        v1172->f0xf6_8 = 1;
        v1180 = *(uint64_u *)(*(uint64_u *)v1179 + (v1163 << 3)) + 216;
        *(uint32_u *)v1180 = *(uint32_u *)v1180 | 0x400;
        *(ptr_u *)local_9a8 = local_1510;
        *(ptr_u *)&local_9a8[8] = (void *)sub_14093db70;
        *(ptr_u *)&local_9a8[16] = (void *)sub_145955790;
        *(ptr_u *)&local_9a8[24] = (void *)sub_140004380;
        v1181 = (struct s_141c86590_16 *)sub_141c86590(local_9a8, 0x14dc0a8b, 0);
        v1182 = *(uint32_u *)v1170 - 1;
        v1183 = ((struct s_1427252a0_474 *)(*(ptr_u *)(*(uint64_u *)v1179 + (v1182 << 3))));
        v1184 = (struct s_1427252a0_476 *)sub_144f2e340(((void *)(*(uint64_u *)(v1183->f0x80_64 + 32))), v1183->f0x88_32);
        v1185 = v1184->f0xf08_16;
        v1186 = (void *)v1184->f0xf00_64;
        if (v1185 != v1184->f0xf0a_16) {
            v1187 = v1185;
            v1188 = v1186;
        } else {
            v1188 = (void *)sub_144d9c140(8, ((uint64_t)v1185 << 3) + 32);
            if (v1185 != 0) {
                memcpy(v1188, v1186, (uint32_t)v1185 << 3);
            }
            if (v1186 != NULL) {
                sub_144d9c130(((uint64_t)(v1186)));
            }
            v1189 = *(ptr_u *)&local_18f8[32];
            v1184->f0xf0a_16 = v1185 + 4;
            v1184->f0xf00_64 = (uint64_t)v1188;
            v1187 = v1184->f0xf08_16;
            v1182 = *(uint32_u *)v1189 - 1;
        }
        v1190 = *(uint64_u *)&local_18c1[25];
        v1184->f0xf08_16 = v1187 + 1;
        *(uint64_u *)(((char *)(v1188)) + ((uint64_t)(uint16_t)v1187 << 3)) = v1190;
        v1191 = *(ptr_u *)&local_18f8[40];
        v1183->f0xf6_8 = 1;
        v1192 = ((struct s_1427252a0_477 *)(*(ptr_u *)(*(uint64_u *)v1191 + (v1182 << 3))));
        v1193 = (struct s_1427252a0_479 *)sub_144f2e340(((void *)(*(uint64_u *)(v1192->f0x80_64 + 32))), v1192->f0x88_32);
        v1194 = v1193->f0xf08_16;
        v1195 = (void *)v1193->f0xf00_64;
        if (v1194 != v1193->f0xf0a_16) {
            v1196 = v1194;
            v1197 = v1195;
        } else {
            v1197 = (void *)sub_144d9c140(8, ((uint64_t)v1194 << 3) + 32);
            if (v1194 != 0) {
                memcpy(v1197, v1195, (uint32_t)v1194 << 3);
            }
            if (v1195 != NULL) {
                sub_144d9c130(((uint64_t)(v1195)));
            }
            v1198 = *(ptr_u *)&local_18f8[32];
            v1193->f0xf0a_16 = v1194 + 4;
            v1193->f0xf00_64 = (uint64_t)v1197;
            v1196 = v1193->f0xf08_16;
            v1182 = *(uint32_u *)v1198 - 1;
        }
        v1199 = *(uint64_u *)&local_18c1[9];
        v1193->f0xf08_16 = v1196 + 1;
        *(uint64_u *)(((char *)(v1197)) + ((uint64_t)(uint16_t)v1196 << 3)) = v1199;
        v1200 = *(ptr_u *)&local_18f8[40];
        v1192->f0xf6_8 = 1;
        v1201 = ((struct s_1427252a0_480 *)(*(ptr_u *)(*(uint64_u *)v1200 + (v1182 << 3))));
        v1202 = (struct s_1427252a0_482 *)sub_144f2e340(((void *)(*(uint64_u *)(v1201->f0x80_64 + 32))), v1201->f0x88_32);
        v1203 = v1202->f0xf08_16;
        v1204 = (void *)v1202->f0xf00_64;
        if (v1203 != v1202->f0xf0a_16) {
            v1205 = v1203;
            v1206 = v1204;
        } else {
            v1206 = (void *)sub_144d9c140(8, ((uint64_t)v1203 << 3) + 32);
            if (v1203 != 0) {
                memcpy(v1206, v1204, (uint32_t)v1203 << 3);
            }
            if (v1204 != NULL) {
                sub_144d9c130(((uint64_t)(v1204)));
            }
            v1207 = *(ptr_u *)&local_18f8[32];
            v1202->f0xf0a_16 = v1203 + 4;
            v1202->f0xf00_64 = (uint64_t)v1206;
            v1205 = v1202->f0xf08_16;
            v1182 = *(uint32_u *)v1207 - 1;
        }
        v1208 = *(uint64_u *)&local_18c1[33];
        v1202->f0xf08_16 = v1205 + 1;
        *(uint64_u *)(((char *)(v1206)) + ((uint64_t)(uint16_t)v1205 << 3)) = v1208;
        v1209 = *(ptr_u *)&local_18f8[40];
        v1201->f0xf6_8 = 1;
        v1210 = ((struct s_1427252a0_483 *)(*(ptr_u *)(*(uint64_u *)v1209 + (v1182 << 3))));
        v1211 = (struct s_1427252a0_485 *)sub_144f2e340(((void *)(*(uint64_u *)(v1210->f0x80_64 + 32))), v1210->f0x88_32);
        v1212 = v1211->f0xf08_16;
        v1213 = (void *)v1211->f0xf00_64;
        if (v1212 != v1211->f0xf0a_16) {
            v1214 = v1212;
            v1215 = v1213;
        } else {
            v1215 = (void *)sub_144d9c140(8, ((uint64_t)v1212 << 3) + 32);
            if (v1212 != 0) {
                memcpy(v1215, v1213, (uint32_t)v1212 << 3);
            }
            if (v1213 != NULL) {
                sub_144d9c130(((uint64_t)(v1213)));
            }
            v1216 = *(ptr_u *)&local_18f8[32];
            v1211->f0xf0a_16 = v1212 + 4;
            v1211->f0xf00_64 = (uint64_t)v1215;
            v1214 = v1211->f0xf08_16;
            v1182 = *(uint32_u *)v1216 - 1;
        }
        v1217 = *(uint64_u *)&local_18c1[1];
        v1211->f0xf08_16 = v1214 + 1;
        *(uint64_u *)(((char *)(v1215)) + ((uint64_t)(uint16_t)v1214 << 3)) = v1217;
        v1218 = *(ptr_u *)&local_18f8[40];
        v1210->f0xf6_8 = 1;
        v1219 = ((struct s_1427252a0_486 *)(*(ptr_u *)(*(uint64_u *)v1218 + (v1182 << 3))));
        v1220 = (struct s_1427252a0_488 *)sub_144f2e340(((void *)(*(uint64_u *)(v1219->f0x80_64 + 32))), v1219->f0x88_32);
        v1221 = v1220->f0xf08_16;
        v1222 = (void *)v1220->f0xf00_64;
        if (v1221 != v1220->f0xf0a_16) {
            v1223 = v1221;
            v1224 = v1222;
        } else {
            v1224 = (void *)sub_144d9c140(8, ((uint64_t)v1221 << 3) + 32);
            if (v1221 != 0) {
                memcpy(v1224, v1222, (uint32_t)v1221 << 3);
            }
            if (v1222 != NULL) {
                sub_144d9c130(((uint64_t)(v1222)));
            }
            v1220->f0xf0a_16 = v1221 + 4;
            v1220->f0xf00_64 = (uint64_t)v1224;
            v1223 = v1220->f0xf08_16;
        }
        v1225 = *(uint64_u *)&local_18c1[41];
        v1220->f0xf08_16 = v1223 + 1;
        *(uint64_u *)(((char *)(v1224)) + ((uint64_t)(uint16_t)v1223 << 3)) = v1225;
        v1219->f0xf6_8 = 1;
        sub_141c864b0();
        *(ptr_u *)local_9c8 = local_1510;
        *(ptr_u *)&local_9c8[8] = (void *)sub_1408c4ef0;
        *(ptr_u *)&local_9c8[16] = (void *)sub_145955790;
        *(ptr_u *)&local_9c8[24] = (void *)sub_140004380;
        v1226 = (struct s_141c86590_16 *)sub_141c86590(local_9c8, 0x9a2a69e6, 0);
        v1227 = *(ptr_u *)&local_18f8[32];
        v1228 = *(ptr_u *)&local_18f8[40];
        *(ptr_u *)&local_18c1[33] = v1226;
        v1229 = *(uint32_u *)v1227 - 1;
        v1230 = ((struct s_1427252a0_489 *)(*(ptr_u *)(*(uint64_u *)v1228 + (v1229 << 3))));
        v1231 = (struct s_1427252a0_491 *)sub_144f2e340(((void *)(*(uint64_u *)(v1230->f0x80_64 + 32))), v1230->f0x88_32);
        v1232 = v1231->f0xf08_16;
        v1233 = (void *)v1231->f0xf00_64;
        if (v1232 != v1231->f0xf0a_16) {
            v1234 = v1232;
            v1235 = v1233;
        } else {
            v1235 = (void *)sub_144d9c140(8, ((uint64_t)v1232 << 3) + 32);
            if (v1232 != 0) {
                memcpy(v1235, v1233, (uint32_t)v1232 << 3);
            }
            if (v1233 != NULL) {
                sub_144d9c130(((uint64_t)(v1233)));
            }
            v1236 = *(ptr_u *)&local_18f8[32];
            v1231->f0xf0a_16 = v1232 + 4;
            v1231->f0xf00_64 = (uint64_t)v1235;
            v1234 = v1231->f0xf08_16;
            v1229 = *(uint32_u *)v1236 - 1;
        }
        v1237 = *(uint64_u *)&local_18c1[25];
        v1231->f0xf08_16 = v1234 + 1;
        *(uint64_u *)(((char *)(v1235)) + ((uint64_t)(uint16_t)v1234 << 3)) = v1237;
        v1238 = *(ptr_u *)&local_18f8[40];
        v1230->f0xf6_8 = 1;
        v1239 = ((struct s_1427252a0_492 *)(*(ptr_u *)(*(uint64_u *)v1238 + (v1229 << 3))));
        v1240 = (struct s_1427252a0_494 *)sub_144f2e340(((void *)(*(uint64_u *)(v1239->f0x80_64 + 32))), v1239->f0x88_32);
        v1241 = v1240->f0xf08_16;
        v1242 = (void *)v1240->f0xf00_64;
        if (v1241 != v1240->f0xf0a_16) {
            v1243 = v1241;
            v1244 = v1242;
        } else {
            v1244 = (void *)sub_144d9c140(8, ((uint64_t)v1241 << 3) + 32);
            if (v1241 != 0) {
                memcpy(v1244, v1242, (uint32_t)v1241 << 3);
            }
            if (v1242 != NULL) {
                sub_144d9c130(((uint64_t)(v1242)));
            }
            v1240->f0xf0a_16 = v1241 + 4;
            v1240->f0xf00_64 = (uint64_t)v1244;
            v1243 = v1240->f0xf08_16;
        }
        v1245 = *(uint64_u *)&local_18c1[9];
        v1240->f0xf08_16 = v1243 + 1;
        *(uint64_u *)(((char *)(v1244)) + ((uint64_t)(uint16_t)v1243 << 3)) = v1245;
        v1239->f0xf6_8 = 1;
        sub_141c864b0();
        *(ptr_u *)local_9e8 = local_1510;
        *(ptr_u *)&local_9e8[8] = (void *)sub_1406e3c00;
        *(ptr_u *)&local_9e8[16] = (void *)sub_145955790;
        *(ptr_u *)&local_9e8[24] = (void *)sub_140004380;
        v1246 = (struct s_141c86590_16 *)sub_141c86590(local_9e8, 0xaa57a3d4, 0);
        v1247 = ((struct s_1427252a0_495 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_18f8[40] + ((uint64_t)(*(uint32_u *)*(uint64_u *)&local_18f8[32] - 1) << 3))));
        v1248 = (struct s_1427252a0_497 *)sub_144f2e340(((void *)(*(uint64_u *)(v1247->f0x80_64 + 32))), v1247->f0x88_32);
        v1249 = v1248->f0xf08_16;
        v1250 = (void *)v1248->f0xf00_64;
        *(ptr_u *)&local_18c1[49] = v1181;
        if (v1249 != v1248->f0xf0a_16) {
            v1251 = v1249;
            v1252 = v1250;
        } else {
            v1252 = (void *)sub_144d9c140(8, ((uint64_t)v1249 << 3) + 32);
            if (v1249 != 0) {
                memcpy(v1252, v1250, (uint32_t)v1249 << 3);
            }
            if (v1250 != NULL) {
                sub_144d9c130(((uint64_t)(v1250)));
            }
            v1248->f0xf0a_16 = v1249 + 4;
            v1248->f0xf00_64 = (uint64_t)v1252;
            v1251 = v1248->f0xf08_16;
        }
        v1253 = *(uint64_u *)&local_18c1[33];
        v1248->f0xf08_16 = v1251 + 1;
        *(uint64_u *)(((char *)(v1252)) + ((uint64_t)(uint16_t)v1251 << 3)) = v1253;
        v1247->f0xf6_8 = 1;
        sub_141c864b0();
        sub_1412ec180(15, 1, 0);
        *(ptr_u *)local_a08 = local_1510;
        *(ptr_u *)&local_a08[8] = (void *)sub_140ac6e70;
        *(ptr_u *)&local_a08[16] = (void *)sub_145955790;
        *(ptr_u *)&local_a08[24] = (void *)sub_140004380;
        v1254 = (struct s_141c86590_16 *)sub_141c86590(local_a08, 0xc2b2e33e, 0);
        v1255 = *(ptr_u *)&local_18f8[32];
        v1256 = *(ptr_u *)&local_18f8[40];
        *(ptr_u *)&local_18c1[73] = v1254;
        v1257 = *(uint32_u *)v1255 - 1;
        v1258 = ((struct s_1427252a0_498 *)(*(ptr_u *)(*(uint64_u *)v1256 + (v1257 << 3))));
        v1259 = (struct s_1427252a0_500 *)sub_144f2e340(((void *)(*(uint64_u *)(v1258->f0x80_64 + 32))), v1258->f0x88_32);
        v1260 = v1259->f0xf08_16;
        v1261 = (void *)v1259->f0xf00_64;
        if (v1260 != v1259->f0xf0a_16) {
            v1262 = v1260;
            v1263 = v1261;
        } else {
            v1263 = (void *)sub_144d9c140(8, ((uint64_t)v1260 << 3) + 32);
            if (v1260 != 0) {
                memcpy(v1263, v1261, (uint32_t)v1260 << 3);
            }
            if (v1261 != NULL) {
                sub_144d9c130(((uint64_t)(v1261)));
            }
            v1264 = *(ptr_u *)&local_18f8[32];
            v1259->f0xf0a_16 = v1260 + 4;
            v1259->f0xf00_64 = (uint64_t)v1263;
            v1262 = v1259->f0xf08_16;
            v1257 = *(uint32_u *)v1264 - 1;
        }
        v1265 = *(uint64_u *)&local_18c1[25];
        v1259->f0xf08_16 = v1262 + 1;
        *(uint64_u *)(((char *)(v1263)) + ((uint64_t)(uint16_t)v1262 << 3)) = v1265;
        v1266 = *(ptr_u *)&local_18f8[40];
        v1258->f0xf6_8 = 1;
        v1267 = ((struct s_1427252a0_501 *)(*(ptr_u *)(*(uint64_u *)v1266 + (v1257 << 3))));
        v1268 = (struct s_1427252a0_503 *)sub_144f2e340(((void *)(*(uint64_u *)(v1267->f0x80_64 + 32))), v1267->f0x88_32);
        v1269 = v1268->f0xf08_16;
        v1270 = (void *)v1268->f0xf00_64;
        if (v1269 != v1268->f0xf0a_16) {
            v1271 = v1269;
            v1272 = v1270;
        } else {
            v1272 = (void *)sub_144d9c140(8, ((uint64_t)v1269 << 3) + 32);
            if (v1269 != 0) {
                memcpy(v1272, v1270, (uint32_t)v1269 << 3);
            }
            if (v1270 != NULL) {
                sub_144d9c130(((uint64_t)(v1270)));
            }
            v1273 = *(ptr_u *)&local_18f8[32];
            v1268->f0xf0a_16 = v1269 + 4;
            v1268->f0xf00_64 = (uint64_t)v1272;
            v1271 = v1268->f0xf08_16;
            v1257 = *(uint32_u *)v1273 - 1;
        }
        v1274 = *(uint64_u *)&local_18c1[9];
        v1268->f0xf08_16 = v1271 + 1;
        *(uint64_u *)(((char *)(v1272)) + ((uint64_t)(uint16_t)v1271 << 3)) = v1274;
        v1275 = *(ptr_u *)&local_18f8[40];
        v1267->f0xf6_8 = 1;
        v1276 = ((struct s_1427252a0_504 *)(*(ptr_u *)(*(uint64_u *)v1275 + (v1257 << 3))));
        v1277 = (struct s_1427252a0_506 *)sub_144f2e340(((void *)(*(uint64_u *)(v1276->f0x80_64 + 32))), v1276->f0x88_32);
        v1278 = v1277->f0xf08_16;
        v1279 = (void *)v1277->f0xf00_64;
        if (v1278 != v1277->f0xf0a_16) {
            v1280 = v1278;
            v1281 = v1279;
        } else {
            v1281 = (void *)sub_144d9c140(8, ((uint64_t)v1278 << 3) + 32);
            if (v1278 != 0) {
                memcpy(v1281, v1279, (uint32_t)v1278 << 3);
            }
            if (v1279 != NULL) {
                sub_144d9c130(((uint64_t)(v1279)));
            }
            v1277->f0xf0a_16 = v1278 + 4;
            v1277->f0xf00_64 = (uint64_t)v1281;
            v1280 = v1277->f0xf08_16;
        }
        v1277->f0xf08_16 = v1280 + 1;
        *(ptr_u *)(((char *)(v1281)) + ((uint64_t)(uint16_t)v1280 << 3)) = v1246;
        v1276->f0xf6_8 = 1;
        sub_141c864b0();
        sub_1412ec180(30, 1, 0);
        *(ptr_u *)local_a28 = local_1510;
        *(ptr_u *)&local_a28[8] = (void *)sub_1408907d0;
        *(ptr_u *)&local_a28[16] = (void *)sub_145955790;
        *(ptr_u *)&local_a28[24] = (void *)sub_140004380;
        v1282 = (struct s_141c86590_16 *)sub_141c86590(local_a28, 0x22306180, 0);
        v1283 = *(ptr_u *)&local_18f8[32];
        v1284 = *(ptr_u *)&local_18f8[40];
        *(ptr_u *)&local_1840[272] = v1282;
        v1285 = *(uint32_u *)v1283 - 1;
        v1286 = ((struct s_1427252a0_507 *)(*(ptr_u *)(*(uint64_u *)v1284 + (v1285 << 3))));
        v1287 = (struct s_1427252a0_509 *)sub_144f2e340(((void *)(*(uint64_u *)(v1286->f0x80_64 + 32))), v1286->f0x88_32);
        v1288 = v1287->f0xf08_16;
        v1289 = (void *)v1287->f0xf00_64;
        if (v1288 != v1287->f0xf0a_16) {
            v1290 = v1288;
            v1291 = v1289;
        } else {
            v1291 = (void *)sub_144d9c140(8, ((uint64_t)v1288 << 3) + 32);
            if (v1288 != 0) {
                memcpy(v1291, v1289, (uint32_t)v1288 << 3);
            }
            if (v1289 != NULL) {
                sub_144d9c130(((uint64_t)(v1289)));
            }
            v1292 = *(ptr_u *)&local_18f8[32];
            v1287->f0xf0a_16 = v1288 + 4;
            v1287->f0xf00_64 = (uint64_t)v1291;
            v1290 = v1287->f0xf08_16;
            v1285 = *(uint32_u *)v1292 - 1;
        }
        v1293 = *(uint64_u *)&local_18c1[33];
        v1287->f0xf08_16 = v1290 + 1;
        *(uint64_u *)(((char *)(v1291)) + ((uint64_t)(uint16_t)v1290 << 3)) = v1293;
        v1294 = *(ptr_u *)&local_18f8[40];
        v1286->f0xf6_8 = 1;
        v1295 = ((struct s_1427252a0_510 *)(*(ptr_u *)(*(uint64_u *)v1294 + (v1285 << 3))));
        v1296 = (struct s_1427252a0_512 *)sub_144f2e340(((void *)(*(uint64_u *)(v1295->f0x80_64 + 32))), v1295->f0x88_32);
        v1297 = v1296->f0xf08_16;
        v1298 = (void *)v1296->f0xf00_64;
        if (v1297 != v1296->f0xf0a_16) {
            v1299 = v1297;
            v1300 = v1298;
        } else {
            v1300 = (void *)sub_144d9c140(8, ((uint64_t)v1297 << 3) + 32);
            if (v1297 != 0) {
                memcpy(v1300, v1298, (uint32_t)v1297 << 3);
            }
            if (v1298 != NULL) {
                sub_144d9c130(((uint64_t)(v1298)));
            }
            v1301 = *(ptr_u *)&local_18f8[32];
            v1296->f0xf0a_16 = v1297 + 4;
            v1296->f0xf00_64 = (uint64_t)v1300;
            v1299 = v1296->f0xf08_16;
            v1285 = *(uint32_u *)v1301 - 1;
        }
        v1302 = *(uint64_u *)&local_18c1[49];
        v1296->f0xf08_16 = v1299 + 1;
        *(uint64_u *)(((char *)(v1300)) + ((uint64_t)(uint16_t)v1299 << 3)) = v1302;
        v1303 = *(ptr_u *)&local_18f8[40];
        v1295->f0xf6_8 = 1;
        v1304 = ((struct s_1427252a0_513 *)(*(ptr_u *)(*(uint64_u *)v1303 + (v1285 << 3))));
        v1305 = (struct s_1427252a0_515 *)sub_144f2e340(((void *)(*(uint64_u *)(v1304->f0x80_64 + 32))), v1304->f0x88_32);
        v1306 = v1305->f0xf08_16;
        v1307 = (void *)v1305->f0xf00_64;
        if (v1306 != v1305->f0xf0a_16) {
            v1308 = v1306;
            v1309 = v1307;
        } else {
            v1309 = (void *)sub_144d9c140(8, ((uint64_t)v1306 << 3) + 32);
            if (v1306 != 0) {
                memcpy(v1309, v1307, (uint32_t)v1306 << 3);
            }
            if (v1307 != NULL) {
                sub_144d9c130(((uint64_t)(v1307)));
            }
            v1310 = *(ptr_u *)&local_18f8[32];
            v1305->f0xf0a_16 = v1306 + 4;
            v1305->f0xf00_64 = (uint64_t)v1309;
            v1308 = v1305->f0xf08_16;
            v1285 = *(uint32_u *)v1310 - 1;
        }
        v1311 = *(ptr_u *)&local_18f8[40];
        v1305->f0xf08_16 = v1308 + 1;
        *(ptr_u *)(((char *)(v1309)) + ((uint64_t)(uint16_t)v1308 << 3)) = v1246;
        v1304->f0xf6_8 = 1;
        v1312 = ((struct s_1427252a0_516 *)(*(ptr_u *)(*(uint64_u *)v1311 + (v1285 << 3))));
        v1313 = (struct s_1427252a0_518 *)sub_144f2e340(((void *)(*(uint64_u *)(v1312->f0x80_64 + 32))), v1312->f0x88_32);
        v1314 = v1313->f0xf08_16;
        v1315 = (void *)v1313->f0xf00_64;
        if (v1314 != v1313->f0xf0a_16) {
            v1316 = v1314;
            v1317 = v1315;
            v1318 = ((struct class_1462e3f50 *)(*(ptr_u *)&local_18c1[17]));
        } else {
            v1317 = (void *)sub_144d9c140(8, ((uint64_t)v1314 << 3) + 32);
            v1318 = ((struct class_1462e3f50 *)(*(ptr_u *)&local_18c1[17]));
            if (v1314 != 0) {
                memcpy(v1317, v1315, (uint32_t)v1314 << 3);
            }
            if (v1315 != NULL) {
                sub_144d9c130(((uint64_t)(v1315)));
            }
            v1313->f0xf0a_16 = v1314 + 4;
            v1313->f0xf00_64 = (uint64_t)v1317;
            v1316 = v1313->f0xf08_16;
        }
        v1319 = *(uint64_u *)&local_18c1[73];
        v1313->f0xf08_16 = v1316 + 1;
        *(uint64_u *)(((char *)(v1317)) + ((uint64_t)(uint16_t)v1316 << 3)) = v1319;
        v1312->f0xf6_8 = 1;
        sub_141c864b0();
        sub_142734c20();
        sub_141c864b0();
        v1320 = *(ptr_u *)&local_18f8[32];
        v1321 = *(ptr_u *)&local_18f8[40];
        v1322 = *(uint64_u *)(*(uint64_u *)v1321 + ((uint64_t)(*(uint32_u *)v1320 - 1) << 3));
        sub_141c864b0();
        sub_1412ec180(15, 1, 0);
        sub_1412ec180(97, 1, 0);
        sub_1412ec180(106, 1, 0);
        v1323 = ((struct s_1427252a0_519 *)(*(ptr_u *)(*(uint64_u *)v1321 + ((uint64_t)(*(uint32_u *)v1320 - 1) << 3))));
        v1324 = (struct s_1427252a0_521 *)sub_144f2e340(((void *)(*(uint64_u *)(v1323->f0x80_64 + 32))), v1323->f0x88_32);
        v1325 = v1324->f0xf08_16;
        v1326 = (void *)v1324->f0xf00_64;
        if (v1325 != v1324->f0xf0a_16) {
            v1327 = v1325;
            v1328 = v1326;
        } else {
            v1328 = (void *)sub_144d9c140(8, ((uint64_t)v1325 << 3) + 32);
            if (v1325 != 0) {
                memcpy(v1328, v1326, (uint32_t)v1325 << 3);
            }
            if (v1326 != NULL) {
                sub_144d9c130(((uint64_t)(v1326)));
            }
            v1324->f0xf0a_16 = v1325 + 4;
            v1324->f0xf00_64 = (uint64_t)v1328;
            v1327 = v1324->f0xf08_16;
        }
        v1329 = *(uint64_u *)&local_1840[272];
        v1324->f0xf08_16 = v1327 + 1;
        *(uint64_u *)(((char *)(v1328)) + ((uint64_t)(uint16_t)v1327 << 3)) = v1329;
        v1323->f0xf6_8 = 1;
        sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(v1318->f0x2b0_64 + ((uint64_t)(v1318->f0x2ac_32 - 1) << 3)))), 1);
        *(ptr_u *)local_a48 = local_1510;
        *(ptr_u *)&local_a48[8] = (void *)sub_140c9b750;
        *(ptr_u *)&local_a48[16] = (void *)sub_145955790;
        *(ptr_u *)&local_a48[24] = (void *)sub_140004380;
        *(uint64_u *)&local_18c1[33] = ((uint64_u)(sub_141c86590(local_a48, 0x33587fe5, 0)));
        if (v1322 != 0) {
            v1330 = ((struct s_1427252a0_522 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_18f8[40] + ((uint64_t)(*(uint32_u *)*(uint64_u *)&local_18f8[32] - 1) << 3))));
            v1331 = (struct s_1427252a0_524 *)sub_144f2e340(((void *)(*(uint64_u *)(v1330->f0x80_64 + 32))), v1330->f0x88_32);
            v1332 = v1331->f0xf08_16;
            v1333 = (void *)v1331->f0xf00_64;
            if (v1332 != v1331->f0xf0a_16) {
                v1334 = v1332;
                v1335 = v1333;
            } else {
                v1335 = (void *)sub_144d9c140(8, ((uint64_t)v1332 << 3) + 32);
                if (v1332 != 0) {
                    memcpy(v1335, v1333, (uint32_t)v1332 << 3);
                }
                if (v1333 != NULL) {
                    sub_144d9c130(((uint64_t)(v1333)));
                }
                v1331->f0xf0a_16 = v1332 + 4;
                v1331->f0xf00_64 = (uint64_t)v1335;
                v1334 = v1331->f0xf08_16;
            }
            v1331->f0xf08_16 = v1334 + 1;
            *(uint64_u *)(((char *)(v1335)) + ((uint64_t)(uint16_t)v1334 << 3)) = v1322;
            v1330->f0xf6_8 = 1;
        }
        sub_141c864b0();
        sub_1412ec180(15, 1, 0);
        sub_1412ec180(97, 1, 0);
        sub_1412ec180(106, 1, 0);
        *(ptr_u *)local_a68 = local_1510;
        *(ptr_u *)&local_a68[8] = (void *)sub_142734c30;
        *(ptr_u *)&local_a68[16] = (void *)sub_140004380;
        *(ptr_u *)&local_a68[24] = (void *)sub_140004380;
        v1336 = (struct s_141c86590_16 *)sub_141c86590(local_a68, 0x5aaa6c64, 0);
        sub_141c864b0();
        v1337 = *(uint32_u *)*(uint64_u *)&local_18f8[32] - 1;
        v1338 = ((struct s_1427252a0_525 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_18f8[40] + (v1337 << 3))));
        v1339 = (struct s_1427252a0_527 *)sub_144f2e340(((void *)(*(uint64_u *)(v1338->f0x80_64 + 32))), v1338->f0x88_32);
        v1340 = v1339->f0xf08_16;
        v1341 = (void *)v1339->f0xf00_64;
        if (v1340 != v1339->f0xf0a_16) {
            v1342 = v1340;
            v1343 = v1341;
        } else {
            v1343 = (void *)sub_144d9c140(8, ((uint64_t)v1340 << 3) + 32);
            if (v1340 != 0) {
                memcpy(v1343, v1341, (uint32_t)v1340 << 3);
            }
            if (v1341 != NULL) {
                sub_144d9c130(((uint64_t)(v1341)));
            }
            v1344 = *(ptr_u *)&local_18f8[32];
            v1339->f0xf0a_16 = v1340 + 4;
            v1339->f0xf00_64 = (uint64_t)v1343;
            v1342 = v1339->f0xf08_16;
            v1337 = *(uint32_u *)v1344 - 1;
        }
        v1345 = *(uint64_u *)&local_18c1[33];
        v1339->f0xf08_16 = v1342 + 1;
        *(uint64_u *)(((char *)(v1343)) + ((uint64_t)(uint16_t)v1342 << 3)) = v1345;
        v1346 = *(ptr_u *)&local_18f8[40];
        v1338->f0xf6_8 = 1;
        v1347 = ((struct s_1427252a0_528 *)(*(ptr_u *)(*(uint64_u *)v1346 + (v1337 << 3))));
        v1348 = (struct s_1427252a0_530 *)sub_144f2e340(((void *)(*(uint64_u *)(v1347->f0x80_64 + 32))), v1347->f0x88_32);
        v1349 = v1348->f0xf08_16;
        v1350 = (void *)v1348->f0xf00_64;
        if (v1349 != v1348->f0xf0a_16) {
            v1351 = v1349;
            v1352 = v1350;
        } else {
            v1352 = (void *)sub_144d9c140(8, ((uint64_t)v1349 << 3) + 32);
            if (v1349 != 0) {
                memcpy(v1352, v1350, (uint32_t)v1349 << 3);
            }
            if (v1350 != NULL) {
                sub_144d9c130(((uint64_t)(v1350)));
            }
            v1353 = *(ptr_u *)&local_18f8[32];
            v1348->f0xf0a_16 = v1349 + 4;
            v1348->f0xf00_64 = (uint64_t)v1352;
            v1351 = v1348->f0xf08_16;
            v1337 = *(uint32_u *)v1353 - 1;
        }
        v1354 = *(uint64_u *)&local_18c1[9];
        v1348->f0xf08_16 = v1351 + 1;
        *(uint64_u *)(((char *)(v1352)) + ((uint64_t)(uint16_t)v1351 << 3)) = v1354;
        v1355 = *(ptr_u *)&local_18f8[40];
        v1347->f0xf6_8 = 1;
        v1356 = ((struct s_1427252a0_531 *)(*(ptr_u *)(*(uint64_u *)v1355 + (v1337 << 3))));
        v1357 = (struct s_1427252a0_533 *)sub_144f2e340(((void *)(*(uint64_u *)(v1356->f0x80_64 + 32))), v1356->f0x88_32);
        v1358 = v1357->f0xf08_16;
        v1359 = (void *)v1357->f0xf00_64;
        if (v1358 != v1357->f0xf0a_16) {
            v1360 = v1358;
            v1361 = v1359;
        } else {
            v1361 = (void *)sub_144d9c140(8, ((uint64_t)v1358 << 3) + 32);
            if (v1358 != 0) {
                memcpy(v1361, v1359, (uint32_t)v1358 << 3);
            }
            if (v1359 != NULL) {
                sub_144d9c130(((uint64_t)(v1359)));
            }
            v1362 = *(ptr_u *)&local_18f8[32];
            v1357->f0xf0a_16 = v1358 + 4;
            v1357->f0xf00_64 = (uint64_t)v1361;
            v1360 = v1357->f0xf08_16;
            v1337 = *(uint32_u *)v1362 - 1;
        }
        v1363 = *(uint64_u *)&local_18c1[41];
        v1357->f0xf08_16 = v1360 + 1;
        *(uint64_u *)(((char *)(v1361)) + ((uint64_t)(uint16_t)v1360 << 3)) = v1363;
        v1364 = *(ptr_u *)&local_18f8[40];
        v1356->f0xf6_8 = 1;
        v1365 = ((struct s_1427252a0_534 *)(*(ptr_u *)(*(uint64_u *)v1364 + (v1337 << 3))));
        v1366 = (struct s_1427252a0_536 *)sub_144f2e340(((void *)(*(uint64_u *)(v1365->f0x80_64 + 32))), v1365->f0x88_32);
        v1367 = v1366->f0xf08_16;
        v1368 = (void *)v1366->f0xf00_64;
        if (v1367 != v1366->f0xf0a_16) {
            v1369 = v1367;
            v1370 = v1368;
        } else {
            v1370 = (void *)sub_144d9c140(8, ((uint64_t)v1367 << 3) + 32);
            if (v1367 != 0) {
                memcpy(v1370, v1368, (uint32_t)v1367 << 3);
            }
            if (v1368 != NULL) {
                sub_144d9c130(((uint64_t)(v1368)));
            }
            v1371 = *(ptr_u *)&local_18f8[32];
            v1366->f0xf0a_16 = v1367 + 4;
            v1366->f0xf00_64 = (uint64_t)v1370;
            v1369 = v1366->f0xf08_16;
            v1337 = *(uint32_u *)v1371 - 1;
        }
        v1372 = *(uint64_u *)&local_18c1[1];
        v1366->f0xf08_16 = v1369 + 1;
        *(uint64_u *)(((char *)(v1370)) + ((uint64_t)(uint16_t)v1369 << 3)) = v1372;
        v1373 = *(ptr_u *)&local_18f8[40];
        v1365->f0xf6_8 = 1;
        v1374 = ((struct s_1427252a0_537 *)(*(ptr_u *)(*(uint64_u *)v1373 + (v1337 << 3))));
        v1375 = (struct s_1427252a0_539 *)sub_144f2e340(((void *)(*(uint64_u *)(v1374->f0x80_64 + 32))), v1374->f0x88_32);
        v1376 = v1375->f0xf08_16;
        v1377 = (void *)v1375->f0xf00_64;
        if (v1376 != v1375->f0xf0a_16) {
            v1378 = v1376;
            v1379 = v1377;
        } else {
            v1379 = (void *)sub_144d9c140(8, ((uint64_t)v1376 << 3) + 32);
            if (v1376 != 0) {
                memcpy(v1379, v1377, (uint32_t)v1376 << 3);
            }
            if (v1377 != NULL) {
                sub_144d9c130(((uint64_t)(v1377)));
            }
            v1380 = *(ptr_u *)&local_18f8[32];
            v1375->f0xf0a_16 = v1376 + 4;
            v1375->f0xf00_64 = (uint64_t)v1379;
            v1378 = v1375->f0xf08_16;
            v1337 = *(uint32_u *)v1380 - 1;
        }
        v1381 = *(uint64_u *)&local_18c1[65];
        v1375->f0xf08_16 = v1378 + 1;
        *(uint64_u *)(((char *)(v1379)) + ((uint64_t)(uint16_t)v1378 << 3)) = v1381;
        v1382 = *(ptr_u *)&local_18f8[40];
        v1374->f0xf6_8 = 1;
        v1383 = ((struct s_1427252a0_540 *)(*(ptr_u *)(*(uint64_u *)v1382 + (v1337 << 3))));
        v1384 = (struct s_1427252a0_542 *)sub_144f2e340(((void *)(*(uint64_u *)(v1383->f0x80_64 + 32))), v1383->f0x88_32);
        v1385 = v1384->f0xf08_16;
        v1386 = (void *)v1384->f0xf00_64;
        if (v1385 != v1384->f0xf0a_16) {
            v1387 = v1385;
            v1388 = v1386;
            v1389 = ((struct class_1462e3f50 *)(*(ptr_u *)&local_18c1[17]));
        } else {
            v1388 = (void *)sub_144d9c140(8, ((uint64_t)v1385 << 3) + 32);
            v1389 = ((struct class_1462e3f50 *)(*(ptr_u *)&local_18c1[17]));
            if (v1385 != 0) {
                memcpy(v1388, v1386, (uint32_t)v1385 << 3);
            }
            if (v1386 != NULL) {
                sub_144d9c130(((uint64_t)(v1386)));
            }
            v1384->f0xf0a_16 = v1385 + 4;
            v1384->f0xf00_64 = (uint64_t)v1388;
            v1387 = v1384->f0xf08_16;
        }
        v1390 = *(uint64_u *)&local_18c1[81];
        v1384->f0xf08_16 = v1387 + 1;
        *(uint64_u *)(((char *)(v1388)) + ((uint64_t)(uint16_t)v1387 << 3)) = v1390;
        v1383->f0xf6_8 = 1;
        if (*(int32_u *)&g_1477bc260 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_1477bc260);
            if (*(uint32_u *)&g_1477bc260 == -1) {
                *(uint8_t *)&g_1477bc25c = 1;
                sub_1455db934(&g_1477bc260);
            }
        }
        v1391 = *(uint8_t *)&g_1477bc25c;
        *(ptr_u *)local_a88 = local_1510;
        *(ptr_u *)&local_a88[8] = (void *)sub_142734c40;
        *(ptr_u *)&local_a88[16] = (void *)sub_145955790;
        *(ptr_u *)&local_a88[24] = (void *)sub_140004380;
        *(uint64_u *)&local_18c1[1] = ((uint64_u)(sub_1421c3a50(v1391 << 3, local_a88, ((struct s_1421c3a50_2 *)(((char *)((void *)v1389)) + 3176)), 0xfdf34ec7)));
        sub_141c864b0();
        v1392 = v1389->f0x3c_32 - 1;
        v1393 = ((struct s_1427252a0_544 *)(*(ptr_u *)(v1389->f0x40_64 + (v1392 << 3))));
        v1394 = (struct s_1427252a0_546 *)sub_144f2e340(((void *)(*(uint64_u *)(v1393->f0x80_64 + 32))), v1393->f0x88_32);
        v1395 = v1394->f0xf08_16;
        v1396 = (void *)v1394->f0xf00_64;
        if (v1395 != v1394->f0xf0a_16) {
            v1397 = v1395;
            v1398 = v1396;
            v1399 = *(ptr_u *)&local_18f8[32];
        } else {
            v1398 = (void *)sub_144d9c140(8, ((uint64_t)v1395 << 3) + 32);
            if (v1395 != 0) {
                memcpy(v1398, v1396, (uint32_t)v1395 << 3);
            }
            if (v1396 != NULL) {
                sub_144d9c130(((uint64_t)(v1396)));
            }
            v1399 = *(ptr_u *)&local_18f8[32];
            v1394->f0xf0a_16 = v1395 + 4;
            v1394->f0xf00_64 = (uint64_t)v1398;
            v1397 = v1394->f0xf08_16;
            v1392 = *(uint32_u *)v1399 - 1;
        }
        v1400 = *(ptr_u *)&local_18f8[40];
        v1394->f0xf08_16 = v1397 + 1;
        *(ptr_u *)(((char *)(v1398)) + ((uint64_t)(uint16_t)v1397 << 3)) = v1336;
        v1393->f0xf6_8 = 1;
        v1401 = *(uint64_u *)(*(uint64_u *)v1400 + (v1392 << 3)) + 216;
        *(uint32_u *)v1401 = *(uint32_u *)v1401 | 0x400;
        sub_1412ec180(74, 1, 0);
        sub_1412ec180(107, 1, 0);
        sub_1412ec180(94, 1, 0);
        *(ptr_u *)local_aa8 = local_1510;
        *(ptr_u *)&local_aa8[8] = (void *)sub_14095c7d0;
        *(ptr_u *)&local_aa8[16] = (void *)sub_145955790;
        *(ptr_u *)&local_aa8[24] = (void *)sub_140004380;
        v1402 = (struct s_141c86590_16 *)sub_141c86590(local_aa8, 0x4a32b2f0, 0);
        v1403 = *(uint32_u *)v1399 - 1;
        v1404 = ((struct s_1427252a0_548 *)(*(ptr_u *)(*(uint64_u *)v1400 + (v1403 << 3))));
        v1405 = (struct s_1427252a0_550 *)sub_144f2e340(((void *)(*(uint64_u *)(v1404->f0x80_64 + 32))), v1404->f0x88_32);
        v1406 = v1405->f0xf08_16;
        v1407 = (void *)v1405->f0xf00_64;
        if (v1406 != v1405->f0xf0a_16) {
            v1408 = v1406;
            v1409 = v1407;
            v1410 = *(ptr_u *)&local_18f8[32];
        } else {
            v1409 = (void *)sub_144d9c140(8, ((uint64_t)v1406 << 3) + 32);
            if (v1406 != 0) {
                memcpy(v1409, v1407, (uint32_t)v1406 << 3);
            }
            if (v1407 != NULL) {
                sub_144d9c130(((uint64_t)(v1407)));
            }
            v1410 = *(ptr_u *)&local_18f8[32];
            v1405->f0xf0a_16 = v1406 + 4;
            v1405->f0xf00_64 = (uint64_t)v1409;
            v1408 = v1405->f0xf08_16;
            v1403 = *(uint32_u *)v1410 - 1;
        }
        v1411 = *(uint64_u *)&local_18c1[9];
        v1412 = *(ptr_u *)&local_18f8[40];
        v1405->f0xf08_16 = v1408 + 1;
        *(uint64_u *)(((char *)(v1409)) + ((uint64_t)(uint16_t)v1408 << 3)) = v1411;
        v1404->f0xf6_8 = 1;
        v1413 = *(uint64_u *)(*(uint64_u *)v1412 + (v1403 << 3)) + 216;
        *(uint32_u *)v1413 = *(uint32_u *)v1413 | 0x400;
        sub_141c864b0();
        sub_1412ec180(74, 1, 0);
        sub_1412ec180(106, 1, 0);
        sub_142734ca0();
        sub_141c864b0();
        v1414 = *(uint64_u *)(*(uint64_u *)v1412 + ((uint64_t)(*(uint32_u *)v1410 - 1) << 3));
        sub_141c864b0();
        v1415 = ((struct s_1427252a0_552 *)(*(ptr_u *)(*(uint64_u *)v1412 + ((uint64_t)(*(uint32_u *)v1410 - 1) << 3))));
        v1416 = (struct s_1427252a0_554 *)sub_144f2e340(((void *)(*(uint64_u *)(v1415->f0x80_64 + 32))), v1415->f0x88_32);
        v1417 = v1416->f0xf08_16;
        v1418 = (void *)v1416->f0xf00_64;
        if (v1417 != v1416->f0xf0a_16) {
            v1419 = v1417;
            v1420 = v1418;
        } else {
            v1420 = (void *)sub_144d9c140(8, ((uint64_t)v1417 << 3) + 32);
            if (v1417 != 0) {
                memcpy(v1420, v1418, (uint32_t)v1417 << 3);
            }
            if (v1418 != NULL) {
                sub_144d9c130(((uint64_t)(v1418)));
            }
            v1416->f0xf0a_16 = v1417 + 4;
            v1416->f0xf00_64 = (uint64_t)v1420;
            v1419 = v1416->f0xf08_16;
        }
        v1421 = ((struct class_1462e3f50 *)(*(ptr_u *)&local_18c1[17]));
        v1416->f0xf08_16 = v1419 + 1;
        *(ptr_u *)(((char *)(v1420)) + ((uint64_t)(uint16_t)v1419 << 3)) = v1402;
        v1415->f0xf6_8 = 1;
        sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(v1421->f0x2b0_64 + ((uint64_t)(v1421->f0x2ac_32 - 1) << 3)))), 1);
        *(ptr_u *)local_ac8 = local_1510;
        *(ptr_u *)&local_ac8[8] = (void *)sub_140953570;
        *(ptr_u *)&local_ac8[16] = (void *)sub_145955790;
        *(ptr_u *)&local_ac8[24] = (void *)sub_140004380;
        *(uint64_u *)&local_18c1[49] = ((uint64_u)(sub_141c86590(local_ac8, 0x5144f823, 0)));
        if (v1414 != 0) {
            v1422 = ((struct class_1462e3f50 *)(*(ptr_u *)&local_18c1[17]));
            v1423 = ((struct s_1427252a0_555 *)(*(ptr_u *)(v1422->f0x40_64 + ((uint64_t)(v1422->f0x3c_32 - 1) << 3))));
            v1424 = (struct s_1427252a0_557 *)sub_144f2e340(((void *)(*(uint64_u *)(v1423->f0x80_64 + 32))), v1423->f0x88_32);
            v1425 = v1424->f0xf08_16;
            v1426 = (void *)v1424->f0xf00_64;
            if (v1425 != v1424->f0xf0a_16) {
                v1427 = v1425;
                v1428 = v1426;
            } else {
                v1428 = (void *)sub_144d9c140(8, ((uint64_t)v1425 << 3) + 32);
                if (v1425 != 0) {
                    memcpy(v1428, v1426, (uint32_t)v1425 << 3);
                }
                if (v1426 != NULL) {
                    sub_144d9c130(((uint64_t)(v1426)));
                }
                v1424->f0xf0a_16 = v1425 + 4;
                v1424->f0xf00_64 = (uint64_t)v1428;
                v1427 = v1424->f0xf08_16;
            }
            v1424->f0xf08_16 = v1427 + 1;
            *(uint64_u *)(((char *)(v1428)) + ((uint64_t)(uint16_t)v1427 << 3)) = v1414;
            v1423->f0xf6_8 = 1;
        }
        sub_141c864b0();
        *(ptr_u *)local_ae8 = local_1510;
        *(ptr_u *)&local_ae8[8] = (void *)sub_142734cb0;
        *(ptr_u *)&local_ae8[16] = (void *)sub_140004380;
        *(ptr_u *)&local_ae8[24] = (void *)sub_140004380;
        v1429 = (struct s_141c86590_16 *)sub_141c86590(local_ae8, 0xe9e86c1d, 0);
        v1430 = *(ptr_u *)&local_18f8[32];
        *(ptr_u *)&local_18c1[65] = v1429;
        v1431 = *(uint32_u *)v1430 - 1;
        v1432 = ((struct s_1427252a0_558 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_18f8[40] + (v1431 << 3))));
        v1433 = (struct s_1427252a0_560 *)sub_144f2e340(((void *)(*(uint64_u *)(v1432->f0x80_64 + 32))), v1432->f0x88_32);
        v1434 = v1433->f0xf08_16;
        v1435 = (void *)v1433->f0xf00_64;
        if (v1434 != v1433->f0xf0a_16) {
            v1436 = v1434;
            v1437 = v1435;
        } else {
            v1437 = (void *)sub_144d9c140(8, ((uint64_t)v1434 << 3) + 32);
            if (v1434 != 0) {
                memcpy(v1437, v1435, (uint32_t)v1434 << 3);
            }
            if (v1435 != NULL) {
                sub_144d9c130(((uint64_t)(v1435)));
            }
            v1430 = *(ptr_u *)&local_18f8[32];
            v1433->f0xf0a_16 = v1434 + 4;
            v1433->f0xf00_64 = (uint64_t)v1437;
            v1436 = v1433->f0xf08_16;
            v1431 = *(uint32_u *)v1430 - 1;
        }
        v1438 = *(uint64_u *)&local_18c1[9];
        v1439 = *(ptr_u *)&local_18f8[40];
        v1433->f0xf08_16 = v1436 + 1;
        *(uint64_u *)(((char *)(v1437)) + ((uint64_t)(uint16_t)v1436 << 3)) = v1438;
        v1432->f0xf6_8 = 1;
        v1440 = *(uint64_u *)(*(uint64_u *)v1439 + (v1431 << 3)) + 216;
        v1441 = *(uint32_u *)v1440;
        *(uint32_u *)v1440 = (v1441 & 0xffffbbff) | 0x400;
        ((void (*)(FD_ANYARGS))sub_141c864b0)((uint8_t)v1441);
        *(ptr_u *)local_b08 = local_1510;
        *(ptr_u *)&local_b08[8] = (void *)sub_142734d30;
        *(ptr_u *)&local_b08[16] = (void *)sub_145955790;
        *(ptr_u *)&local_b08[24] = (void *)sub_140004380;
        sub_141c86590(local_b08, 0xcd51fee2, 0);
        v1442 = *(uint32_u *)v1430 - 1;
        v1443 = ((struct s_1427252a0_562 *)(*(ptr_u *)(*(uint64_u *)v1439 + (v1442 << 3))));
        v1444 = (struct s_1427252a0_564 *)sub_144f2e340(((void *)(*(uint64_u *)(v1443->f0x80_64 + 32))), v1443->f0x88_32);
        v1445 = v1444->f0xf08_16;
        v1446 = (void *)v1444->f0xf00_64;
        if (v1445 != v1444->f0xf0a_16) {
            v1447 = v1445;
            v1448 = v1446;
            v1449 = *(ptr_u *)&local_18f8[32];
        } else {
            v1448 = (void *)sub_144d9c140(8, ((uint64_t)v1445 << 3) + 32);
            if (v1445 != 0) {
                memcpy(v1448, v1446, (uint32_t)v1445 << 3);
            }
            if (v1446 != NULL) {
                sub_144d9c130(((uint64_t)(v1446)));
            }
            v1449 = *(ptr_u *)&local_18f8[32];
            v1444->f0xf0a_16 = v1445 + 4;
            v1444->f0xf00_64 = (uint64_t)v1448;
            v1447 = v1444->f0xf08_16;
            v1442 = *(uint32_u *)v1449 - 1;
        }
        v1450 = *(uint64_u *)&local_18c1[9];
        v1451 = *(ptr_u *)&local_18f8[40];
        v1444->f0xf08_16 = v1447 + 1;
        *(uint64_u *)(((char *)(v1448)) + ((uint64_t)(uint16_t)v1447 << 3)) = v1450;
        v1443->f0xf6_8 = 1;
        v1452 = *(uint64_u *)(*(uint64_u *)v1451 + (v1442 << 3)) + 216;
        *(uint32_u *)v1452 = *(uint32_u *)v1452 | 0x400;
        sub_141c864b0();
        sub_1412ec180(54, 1, 0);
        sub_1412ec180(96, 1, 0);
        *(ptr_u *)local_b28 = local_1510;
        *(ptr_u *)&local_b28[8] = (void *)sub_140a7c5b0;
        *(ptr_u *)&local_b28[16] = (void *)sub_145955790;
        *(ptr_u *)&local_b28[24] = (void *)sub_140004380;
        v1453 = (struct s_141c86590_16 *)sub_141c86590(local_b28, 0xeb6b3d9b, 0);
        v1454 = *(uint32_u *)v1449 - 1;
        v1455 = ((struct s_1427252a0_566 *)(*(ptr_u *)(*(uint64_u *)v1451 + (v1454 << 3))));
        v1456 = (struct s_1427252a0_568 *)sub_144f2e340(((void *)(*(uint64_u *)(v1455->f0x80_64 + 32))), v1455->f0x88_32);
        v1457 = v1456->f0xf08_16;
        v1458 = (void *)v1456->f0xf00_64;
        *(ptr_u *)&local_18c1[81] = v1453;
        if (v1457 != v1456->f0xf0a_16) {
            v1459 = v1457;
            v1460 = v1458;
            v1461 = *(ptr_u *)&local_18f8[32];
        } else {
            v1460 = (void *)sub_144d9c140(8, ((uint64_t)v1457 << 3) + 32);
            if (v1457 != 0) {
                memcpy(v1460, v1458, (uint32_t)v1457 << 3);
            }
            if (v1458 != NULL) {
                sub_144d9c130(((uint64_t)(v1458)));
            }
            v1461 = *(ptr_u *)&local_18f8[32];
            v1456->f0xf0a_16 = v1457 + 4;
            v1456->f0xf00_64 = (uint64_t)v1460;
            v1459 = v1456->f0xf08_16;
            v1454 = *(uint32_u *)v1461 - 1;
        }
        v1462 = *(uint64_u *)&local_18c1[9];
        v1463 = *(ptr_u *)&local_18f8[40];
        v1456->f0xf08_16 = v1459 + 1;
        *(uint64_u *)(((char *)(v1460)) + ((uint64_t)(uint16_t)v1459 << 3)) = v1462;
        v1455->f0xf6_8 = 1;
        v1464 = *(uint64_u *)(*(uint64_u *)v1463 + (v1454 << 3)) + 216;
        *(uint32_u *)v1464 = *(uint32_u *)v1464 | 0x400;
        sub_141c864b0();
        *(ptr_u *)local_b48 = local_1510;
        *(ptr_u *)&local_b48[8] = (void *)sub_140bee0b0;
        *(ptr_u *)&local_b48[16] = (void *)sub_145955790;
        *(ptr_u *)&local_b48[24] = (void *)sub_140004380;
        sub_141c86590(local_b48, 0x50c95358, 0);
        v1465 = *(uint32_u *)v1461 - 1;
        v1466 = ((struct s_1427252a0_570 *)(*(ptr_u *)(*(uint64_u *)v1463 + (v1465 << 3))));
        v1467 = (struct s_1427252a0_572 *)sub_144f2e340(((void *)(*(uint64_u *)(v1466->f0x80_64 + 32))), v1466->f0x88_32);
        v1468 = v1467->f0xf08_16;
        v1469 = (void *)v1467->f0xf00_64;
        if (v1468 != v1467->f0xf0a_16) {
            v1470 = v1468;
            v1471 = v1469;
            v1472 = *(uint64_u *)&local_18c1[57];
            v1473 = *(ptr_u *)&local_18f8[32];
        } else {
            v1471 = (void *)sub_144d9c140(8, ((uint64_t)v1468 << 3) + 32);
            v1472 = *(uint64_u *)&local_18c1[57];
            if (v1468 != 0) {
                memcpy(v1471, v1469, (uint32_t)v1468 << 3);
            }
            if (v1469 != NULL) {
                sub_144d9c130(((uint64_t)(v1469)));
            }
            v1467->f0xf0a_16 = v1468 + 4;
            v1473 = *(ptr_u *)&local_18f8[32];
            v1467->f0xf00_64 = (uint64_t)v1471;
            v1470 = v1467->f0xf08_16;
            v1465 = *(uint32_u *)v1473 - 1;
        }
        v1474 = *(uint64_u *)&local_18c1[9];
        v1467->f0xf08_16 = v1470 + 1;
        *(uint64_u *)(((char *)(v1471)) + ((uint64_t)(uint16_t)v1470 << 3)) = v1474;
        v1475 = *(ptr_u *)&local_18f8[40];
        v1466->f0xf6_8 = 1;
        v1476 = ((struct s_1427252a0_573 *)(*(ptr_u *)(*(uint64_u *)v1475 + (v1465 << 3))));
        v1477 = (struct s_1427252a0_575 *)sub_144f2e340(((void *)(*(uint64_u *)(v1476->f0x80_64 + 32))), v1476->f0x88_32);
        v1478 = v1477->f0xf08_16;
        v1479 = (void *)v1477->f0xf00_64;
        if (v1478 != v1477->f0xf0a_16) {
            v1480 = v1478;
            v1481 = v1479;
        } else {
            v1481 = (void *)sub_144d9c140(8, ((uint64_t)v1478 << 3) + 32);
            if (v1478 != 0) {
                memcpy(v1481, v1479, (uint32_t)v1478 << 3);
            }
            if (v1479 != NULL) {
                sub_144d9c130(((uint64_t)(v1479)));
            }
            v1477->f0xf0a_16 = v1478 + 4;
            v1473 = *(ptr_u *)&local_18f8[32];
            v1477->f0xf00_64 = (uint64_t)v1481;
            v1480 = v1477->f0xf08_16;
            v1465 = *(uint32_u *)v1473 - 1;
        }
        v1482 = *(ptr_u *)&local_18f8[40];
        v1477->f0xf08_16 = v1480 + 1;
        *(uint64_u *)(((char *)(v1481)) + ((uint64_t)(uint16_t)v1480 << 3)) = v1472;
        v1476->f0xf6_8 = 1;
        v1483 = ((struct s_1427252a0_576 *)(*(ptr_u *)(*(uint64_u *)v1482 + (v1465 << 3))));
        v1484 = (struct s_1427252a0_578 *)sub_144f2e340(((void *)(*(uint64_u *)(v1483->f0x80_64 + 32))), v1483->f0x88_32);
        v1485 = v1484->f0xf08_16;
        v1486 = (void *)v1484->f0xf00_64;
        if (v1485 != v1484->f0xf0a_16) {
            v1487 = v1485;
            v1488 = v1486;
        } else {
            v1488 = (void *)sub_144d9c140(8, ((uint64_t)v1485 << 3) + 32);
            if (v1485 != 0) {
                memcpy(v1488, v1486, (uint32_t)v1485 << 3);
            }
            if (v1486 != NULL) {
                sub_144d9c130(((uint64_t)(v1486)));
            }
            v1484->f0xf0a_16 = v1485 + 4;
            v1473 = *(ptr_u *)&local_18f8[32];
            v1484->f0xf00_64 = (uint64_t)v1488;
            v1487 = v1484->f0xf08_16;
            v1465 = *(uint32_u *)v1473 - 1;
        }
        v1489 = ((struct class_1462e3f50 *)(*(ptr_u *)&local_18c1[17]));
        v1484->f0xf08_16 = v1487 + 1;
        v1490 = *(uint64_u *)&local_18c1[1];
        *(uint64_u *)(((char *)(v1488)) + ((uint64_t)(uint16_t)v1487 << 3)) = v1490;
        v1483->f0xf6_8 = 1;
        v1491 = *(uint64_u *)(v1489->f0x40_64 + (v1465 << 3)) + 216;
        *(uint32_u *)v1491 = *(uint32_u *)v1491 | 0x400;
        sub_141c864b0();
        ((struct class_1462e3f50 *)(v1489))->sub_14596b5e0(((struct s_1405a6a00_1 *)(local_1510)), v1490);
        v1492 = *(uint32_u *)&local_1510[4];
        if (v1492 != 0) {
            v1493 = (uint64_t)v1492 << 3;
            v1494 = 0;
            for (;;) {
                v1495 = ((struct s_1427252a0_580 *)(*(ptr_u *)(local_18f8 + v1494 + 1008)));
                if (v1495->f0xdc_32 == 0x2c27af40) break;
                v1494 = v1494 + 8;
                if (v1493 == v1494) goto L_b1157;
            }
            v1496 = (struct s_1427252a0_582 *)sub_144f2e340(((void *)(*(uint64_u *)(v1495->f0x80_64 + 32))), v1495->f0x88_32);
            v1497 = v1496->f0xf08_16;
            v1498 = (void *)v1496->f0xf00_64;
            if (v1497 != v1496->f0xf0a_16) {
                v1499 = v1497;
                v1500 = v1498;
            } else {
                v1500 = (void *)sub_144d9c140(8, ((uint64_t)v1497 << 3) + 32);
                if (v1497 != 0) {
                    memcpy(v1500, v1498, (uint32_t)v1497 << 3);
                }
                if (v1498 != NULL) {
                    sub_144d9c130(((uint64_t)(v1498)));
                }
                v1496->f0xf0a_16 = v1497 + 4;
                v1496->f0xf00_64 = (uint64_t)v1500;
                v1499 = v1496->f0xf08_16;
            }
            v1501 = *(uint64_u *)&local_18c1[33];
            v1496->f0xf08_16 = v1499 + 1;
            v1473 = *(ptr_u *)&local_18f8[32];
            *(uint64_u *)(((char *)(v1500)) + ((uint64_t)(uint16_t)v1499 << 3)) = v1501;
            v1495->f0xf6_8 = 1;
        }
    L_b1157:
        *(uint64_u *)&local_18c1[41] = ((uint64_u)(sub_1421c25a0(((struct s_140141730_0 *)(v1489)), 1, 0xc8ee6662)));
        v1502 = *(uint32_u *)&local_1510[4];
        *(uint64_u *)&local_18c1[1] = v1502;
        if (v1502 != 0) {
            *(uint64_u *)&local_18c1[1] = *(uint64_u *)&local_18c1[1] << 3;
            v1503 = 0;
            do {
                v1504 = *(uint64_u *)(local_18f8 + v1503 + 1008);
                if (v1504 == 0) goto continue_b1168;
                v1505 = ((struct s_1427252a0_583 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_18f8[40] + ((uint64_t)(*(uint32_u *)v1473 - 1) << 3))));
                v1506 = (struct s_1427252a0_585 *)sub_144f2e340(((void *)(*(uint64_u *)(v1505->f0x80_64 + 32))), v1505->f0x88_32);
                v1507 = v1506->f0xf08_16;
                v1508 = (void *)v1506->f0xf00_64;
                if (v1507 != v1506->f0xf0a_16) {
                    v1509 = v1507;
                    v1510 = v1508;
                } else {
                    v1510 = (void *)sub_144d9c140(8, ((uint64_t)v1507 << 3) + 32);
                    if (v1507 != 0) {
                        memcpy(v1510, v1508, (uint32_t)v1507 << 3);
                    }
                    if (v1508 != NULL) {
                        sub_144d9c130(((uint64_t)(v1508)));
                    }
                    v1473 = *(ptr_u *)&local_18f8[32];
                    v1506->f0xf0a_16 = v1507 + 4;
                    v1506->f0xf00_64 = (uint64_t)v1510;
                    v1509 = v1506->f0xf08_16;
                }
                v1506->f0xf08_16 = v1509 + 1;
                *(uint64_u *)(((char *)(v1510)) + ((uint64_t)(uint16_t)v1509 << 3)) = v1504;
                v1505->f0xf6_8 = 1;
            continue_b1168:
                v1503 = v1503 + 8;
            } while (*(uint64_u *)&local_18c1[1] != v1503);
        }
        *(uint64_u *)&local_1840[280] = 16;
        *(ptr_u *)local_b68 = local_16a0;
        *(ptr_u *)&local_b68[8] = (void *)sub_142734da0;
        *(ptr_u *)&local_b68[16] = (void *)sub_145955790;
        *(ptr_u *)&local_b68[24] = (void *)sub_140004380;
        sub_141c86590(local_b68, 0x1d0030a1, 0);
        v1511 = *(uint32_u *)&local_1840[284];
        v1512 = *(uint64_u *)*(uint64_u *)&local_18f8[40] + ((uint64_t)(*(uint32_u *)v1473 - 1) << 3);
        v1513 = *(uint64_u *)v1512;
        *(uint32_u *)&local_1840[284] = v1511 + 1;
        *(uint64_u *)(local_18f8 + ((uint64_t)v1511 << 3) + 472) = v1513;
        v1514 = ((struct s_1427252a0_586 *)(*(ptr_u *)v1512));
        v1515 = (struct s_1427252a0_588 *)sub_144f2e340(((void *)(*(uint64_u *)(v1514->f0x80_64 + 32))), v1514->f0x88_32);
        v1516 = v1515->f0xf08_16;
        v1517 = (void *)v1515->f0xf00_64;
        if (v1516 != v1515->f0xf0a_16) {
            v1518 = v1516;
            v1519 = v1517;
        } else {
            v1519 = (void *)sub_144d9c140(8, ((uint64_t)v1516 << 3) + 32);
            if (v1516 != 0) {
                memcpy(v1519, v1517, (uint32_t)v1516 << 3);
            }
            if (v1517 != NULL) {
                sub_144d9c130(((uint64_t)(v1517)));
            }
            v1515->f0xf0a_16 = v1516 + 4;
            v1515->f0xf00_64 = (uint64_t)v1519;
            v1518 = v1515->f0xf08_16;
        }
        v1520 = *(uint64_u *)&local_18c1[41];
        v1515->f0xf08_16 = v1518 + 1;
        *(uint64_u *)(((char *)(v1519)) + ((uint64_t)(uint16_t)v1518 << 3)) = v1520;
        v1514->f0xf6_8 = 1;
        sub_141c864b0();
        *(ptr_u *)local_b88 = local_16a0;
        *(ptr_u *)&local_b88[8] = (void *)sub_142734df0;
        *(ptr_u *)&local_b88[16] = (void *)sub_140004380;
        *(ptr_u *)&local_b88[24] = (void *)sub_140004380;
        sub_141c86590(local_b88, 0xf59a36bd, 0);
        v1521 = *(uint32_u *)&local_1840[284];
        v1522 = *(uint64_u *)*(uint64_u *)&local_18f8[40] + ((uint64_t)(*(uint32_u *)*(uint64_u *)&local_18f8[32] - 1) << 3);
        v1523 = *(uint64_u *)v1522;
        *(uint32_u *)&local_1840[284] = v1521 + 1;
        *(uint64_u *)(local_18f8 + ((uint64_t)v1521 << 3) + 472) = v1523;
        v1524 = ((struct s_1427252a0_589 *)(*(ptr_u *)v1522));
        v1525 = (struct s_1427252a0_591 *)sub_144f2e340(((void *)(*(uint64_u *)(v1524->f0x80_64 + 32))), v1524->f0x88_32);
        v1526 = v1525->f0xf08_16;
        v1527 = (void *)v1525->f0xf00_64;
        if (v1526 != v1525->f0xf0a_16) {
            v1528 = v1526;
            v1529 = v1527;
            v1530 = ((struct class_1462e3f50 *)(*(ptr_u *)&local_18c1[17]));
        } else {
            v1529 = (void *)sub_144d9c140(8, ((uint64_t)v1526 << 3) + 32);
            v1530 = ((struct class_1462e3f50 *)(*(ptr_u *)&local_18c1[17]));
            if (v1526 != 0) {
                memcpy(v1529, v1527, (uint32_t)v1526 << 3);
            }
            if (v1527 != NULL) {
                sub_144d9c130(((uint64_t)(v1527)));
            }
            v1525->f0xf0a_16 = v1526 + 4;
            v1525->f0xf00_64 = (uint64_t)v1529;
            v1528 = v1525->f0xf08_16;
        }
        v1531 = *(uint64_u *)&local_18c1[41];
        v1525->f0xf08_16 = v1528 + 1;
        *(uint64_u *)(((char *)(v1529)) + ((uint64_t)(uint16_t)v1528 << 3)) = v1531;
        v1524->f0xf6_8 = 1;
        sub_141c864b0();
        if (*(int32_u *)&g_1477bc268 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_1477bc268);
            if (*(uint32_u *)&g_1477bc268 == -1) {
                *(uint8_t *)&g_1477bc264 = 1;
                sub_1455db934(&g_1477bc268);
            }
        }
        *(ptr_u *)local_ba8 = local_16a0;
        v1532 = *(uint8_t *)&g_1477bc264;
        *(ptr_u *)&local_ba8[8] = (void *)sub_142734e40;
        *(ptr_u *)&local_ba8[16] = (void *)sub_145955790;
        *(ptr_u *)&local_ba8[24] = (void *)sub_140004380;
        sub_1421c3a50(v1532 * 3, local_ba8, ((struct s_1421c3a50_2 *)(((char *)((void *)v1530)) + 3752)), 0xa6853191);
        v1533 = *(uint32_u *)&local_1840[284];
        v1534 = v1530->f0x40_64 + ((uint64_t)(v1530->f0x3c_32 - 1) << 3);
        v1535 = *(uint64_u *)v1534;
        *(uint32_u *)&local_1840[284] = v1533 + 1;
        *(uint64_u *)(local_18f8 + ((uint64_t)v1533 << 3) + 472) = v1535;
        v1536 = ((struct s_1427252a0_593 *)(*(ptr_u *)v1534));
        v1537 = (struct s_1427252a0_595 *)sub_144f2e340(((void *)(*(uint64_u *)(v1536->f0x80_64 + 32))), v1536->f0x88_32);
        v1538 = v1537->f0xf08_16;
        v1539 = (void *)v1537->f0xf00_64;
        if (v1538 != v1537->f0xf0a_16) {
            v1540 = v1538;
            v1541 = v1539;
        } else {
            v1541 = (void *)sub_144d9c140(8, ((uint64_t)v1538 << 3) + 32);
            if (v1538 != 0) {
                memcpy(v1541, v1539, (uint32_t)v1538 << 3);
            }
            if (v1539 != NULL) {
                sub_144d9c130(((uint64_t)(v1539)));
            }
            v1537->f0xf0a_16 = v1538 + 4;
            v1537->f0xf00_64 = (uint64_t)v1541;
            v1540 = v1537->f0xf08_16;
        }
        v1542 = *(uint64_u *)&local_18c1[25];
        v1537->f0xf08_16 = v1540 + 1;
        *(uint64_u *)(((char *)(v1541)) + ((uint64_t)(uint16_t)v1540 << 3)) = v1542;
        v1536->f0xf6_8 = 1;
        sub_141c864b0();
        *(ptr_u *)local_bc8 = local_16a0;
        *(ptr_u *)&local_bc8[8] = (void *)sub_1408c4f80;
        *(ptr_u *)&local_bc8[16] = (void *)sub_145955790;
        *(ptr_u *)&local_bc8[24] = (void *)sub_140004380;
        sub_141c86590(local_bc8, 0x814f8b4f, 0);
        v1543 = *(uint32_u *)&local_1840[284];
        v1544 = *(uint64_u *)*(uint64_u *)&local_18f8[40] + ((uint64_t)(*(uint32_u *)*(uint64_u *)&local_18f8[32] - 1) << 3);
        v1545 = *(uint64_u *)v1544;
        *(uint32_u *)&local_1840[284] = v1543 + 1;
        *(uint64_u *)(local_18f8 + ((uint64_t)v1543 << 3) + 472) = v1545;
        v1546 = ((struct s_1427252a0_596 *)(*(ptr_u *)v1544));
        v1547 = (struct s_1427252a0_598 *)sub_144f2e340(((void *)(*(uint64_u *)(v1546->f0x80_64 + 32))), v1546->f0x88_32);
        v1548 = v1547->f0xf08_16;
        v1549 = (void *)v1547->f0xf00_64;
        if (v1548 != v1547->f0xf0a_16) {
            v1550 = v1548;
            v1551 = v1549;
        } else {
            v1551 = (void *)sub_144d9c140(8, ((uint64_t)v1548 << 3) + 32);
            if (v1548 != 0) {
                memcpy(v1551, v1549, (uint32_t)v1548 << 3);
            }
            if (v1549 != NULL) {
                sub_144d9c130(((uint64_t)(v1549)));
            }
            v1547->f0xf0a_16 = v1548 + 4;
            v1547->f0xf00_64 = (uint64_t)v1551;
            v1550 = v1547->f0xf08_16;
        }
        v1552 = *(uint64_u *)&local_18c1[25];
        v1547->f0xf08_16 = v1550 + 1;
        *(uint64_u *)(((char *)(v1551)) + ((uint64_t)(uint16_t)v1550 << 3)) = v1552;
        v1546->f0xf6_8 = 1;
        sub_141c864b0();
        sub_1412ec180(94, 1, 0);
        *(ptr_u *)local_be8 = local_16a0;
        *(ptr_u *)&local_be8[8] = (void *)sub_142734e50;
        *(ptr_u *)&local_be8[16] = (void *)sub_140004380;
        *(ptr_u *)&local_be8[24] = (void *)sub_140004380;
        sub_141c86590(local_be8, 0xcdc1c0e6, 0);
        v1553 = *(uint32_u *)&local_1840[284];
        v1554 = *(uint32_u *)*(uint64_u *)&local_18f8[32] - 1;
        v1555 = *(uint64_u *)*(uint64_u *)&local_18f8[40] + (v1554 << 3);
        v1556 = *(uint64_u *)v1555;
        *(uint32_u *)&local_1840[284] = v1553 + 1;
        *(uint64_u *)(local_18f8 + ((uint64_t)v1553 << 3) + 472) = v1556;
        v1557 = ((struct s_1427252a0_599 *)(*(ptr_u *)v1555));
        v1558 = (struct s_1427252a0_601 *)sub_144f2e340(((void *)(*(uint64_u *)(v1557->f0x80_64 + 32))), v1557->f0x88_32);
        v1559 = v1558->f0xf08_16;
        v1560 = (void *)v1558->f0xf00_64;
        if (v1559 != v1558->f0xf0a_16) {
            v1561 = v1559;
            v1562 = v1560;
        } else {
            v1562 = (void *)sub_144d9c140(8, ((uint64_t)v1559 << 3) + 32);
            if (v1559 != 0) {
                memcpy(v1562, v1560, (uint32_t)v1559 << 3);
            }
            if (v1560 != NULL) {
                sub_144d9c130(((uint64_t)(v1560)));
            }
            v1563 = *(ptr_u *)&local_18f8[32];
            v1558->f0xf0a_16 = v1559 + 4;
            v1558->f0xf00_64 = (uint64_t)v1562;
            v1561 = v1558->f0xf08_16;
            v1554 = *(uint32_u *)v1563 - 1;
        }
        v1564 = *(uint64_u *)&local_18c1[25];
        v1558->f0xf08_16 = v1561 + 1;
        *(uint64_u *)(((char *)(v1562)) + ((uint64_t)(uint16_t)v1561 << 3)) = v1564;
        v1565 = *(ptr_u *)&local_18f8[40];
        v1557->f0xf6_8 = 1;
        v1566 = ((struct s_1427252a0_602 *)(*(ptr_u *)(*(uint64_u *)v1565 + (v1554 << 3))));
        v1567 = (struct s_1427252a0_604 *)sub_144f2e340(((void *)(*(uint64_u *)(v1566->f0x80_64 + 32))), v1566->f0x88_32);
        v1568 = v1567->f0xf08_16;
        v1569 = (void *)v1567->f0xf00_64;
        if (v1568 != v1567->f0xf0a_16) {
            v1570 = v1568;
            v1571 = v1569;
        } else {
            v1571 = (void *)sub_144d9c140(8, ((uint64_t)v1568 << 3) + 32);
            if (v1568 != 0) {
                memcpy(v1571, v1569, (uint32_t)v1568 << 3);
            }
            if (v1569 != NULL) {
                sub_144d9c130(((uint64_t)(v1569)));
            }
            v1572 = *(ptr_u *)&local_18f8[32];
            v1567->f0xf0a_16 = v1568 + 4;
            v1567->f0xf00_64 = (uint64_t)v1571;
            v1570 = v1567->f0xf08_16;
            v1554 = *(uint32_u *)v1572 - 1;
        }
        v1573 = *(uint64_u *)&local_18c1[9];
        v1567->f0xf08_16 = v1570 + 1;
        *(uint64_u *)(((char *)(v1571)) + ((uint64_t)(uint16_t)v1570 << 3)) = v1573;
        v1574 = *(ptr_u *)&local_18f8[40];
        v1566->f0xf6_8 = 1;
        v1575 = ((struct s_1427252a0_605 *)(*(ptr_u *)(*(uint64_u *)v1574 + (v1554 << 3))));
        v1576 = (struct s_1427252a0_607 *)sub_144f2e340(((void *)(*(uint64_u *)(v1575->f0x80_64 + 32))), v1575->f0x88_32);
        v1577 = v1576->f0xf08_16;
        v1578 = (void *)v1576->f0xf00_64;
        if (v1577 != v1576->f0xf0a_16) {
            v1579 = v1577;
            v1580 = *(uint64_u *)&local_18c1[33];
            v1581 = v1578;
        } else {
            v1581 = (void *)sub_144d9c140(8, ((uint64_t)v1577 << 3) + 32);
            v1580 = *(uint64_u *)&local_18c1[33];
            if (v1577 != 0) {
                memcpy(v1581, v1578, (uint32_t)v1577 << 3);
            }
            if (v1578 != NULL) {
                sub_144d9c130(((uint64_t)(v1578)));
            }
            v1576->f0xf0a_16 = v1577 + 4;
            v1576->f0xf00_64 = (uint64_t)v1581;
            v1579 = v1576->f0xf08_16;
        }
        v1576->f0xf08_16 = v1579 + 1;
        *(uint64_u *)(((char *)(v1581)) + ((uint64_t)(uint16_t)v1579 << 3)) = v1580;
        v1575->f0xf6_8 = 1;
        sub_141c864b0();
        sub_1412ec180(106, 1, 0);
        *(ptr_u *)local_c08 = local_16a0;
        *(ptr_u *)&local_c08[8] = (void *)sub_140317110;
        *(ptr_u *)&local_c08[16] = (void *)sub_145955790;
        *(ptr_u *)&local_c08[24] = (void *)sub_140004380;
        sub_141c86590(local_c08, 0xf06ee9e0, 0);
        v1582 = *(uint32_u *)&local_1840[284];
        v1583 = *(uint64_u *)*(uint64_u *)&local_18f8[40] + ((uint64_t)(*(uint32_u *)*(uint64_u *)&local_18f8[32] - 1) << 3);
        v1584 = *(uint64_u *)v1583;
        *(uint32_u *)&local_1840[284] = v1582 + 1;
        *(uint64_u *)(local_18f8 + ((uint64_t)v1582 << 3) + 472) = v1584;
        v1585 = ((struct s_140141730_0 *)(*(ptr_u *)v1583));
        v1586 = (struct s_1427252a0_610 *)sub_144f2e340(((void *)(*(uint64_u *)(v1585->f0x80_64 + 32))), v1585->f0x88_32);
        v1587 = v1586->f0xf08_16;
        v1588 = (void *)v1586->f0xf00_64;
        if (v1587 != v1586->f0xf0a_16) {
            v1589 = v1587;
            v1590 = v1588;
        } else {
            v1590 = (void *)sub_144d9c140(8, ((uint64_t)v1587 << 3) + 32);
            if (v1587 != 0) {
                memcpy(v1590, v1588, (uint32_t)v1587 << 3);
            }
            if (v1588 != NULL) {
                sub_144d9c130(((uint64_t)(v1588)));
            }
            v1586->f0xf0a_16 = v1587 + 4;
            v1586->f0xf00_64 = (uint64_t)v1590;
            v1589 = v1586->f0xf08_16;
        }
        v1586->f0xf08_16 = v1589 + 1;
        *(uint64_u *)(((char *)(v1590)) + ((uint64_t)(uint16_t)v1589 << 3)) = v1580;
        v1585->f0xf6_8 = 1;
        sub_141c864b0();
        *(ptr_u *)local_c28 = local_16a0;
        *(ptr_u *)&local_c28[8] = (void *)sub_140d86370;
        *(ptr_u *)&local_c28[16] = (void *)sub_145955790;
        *(ptr_u *)&local_c28[24] = (void *)sub_140004380;
        sub_141c86590(local_c28, 0xf84406ae, 0);
        v1591 = ((struct s_1427252a0_611 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_18f8[40] + ((uint64_t)(*(uint32_u *)*(uint64_u *)&local_18f8[32] - 1) << 3))));
        v1592 = (struct s_1427252a0_613 *)sub_144f2e340(((void *)(*(uint64_u *)(v1591->f0x80_64 + 32))), v1591->f0x88_32);
        v1593 = v1592->f0xf08_16;
        v1594 = (void *)v1592->f0xf00_64;
        if (v1593 != v1592->f0xf0a_16) {
            v1595 = v1593;
            v1596 = v1594;
        } else {
            v1596 = (void *)sub_144d9c140(8, ((uint64_t)v1593 << 3) + 32);
            if (v1593 != 0) {
                memcpy(v1596, v1594, (uint32_t)v1593 << 3);
            }
            if (v1594 != NULL) {
                sub_144d9c130(((uint64_t)(v1594)));
            }
            v1592->f0xf0a_16 = v1593 + 4;
            v1592->f0xf00_64 = (uint64_t)v1596;
            v1595 = v1592->f0xf08_16;
        }
        v1592->f0xf08_16 = v1595 + 1;
        *(uint64_u *)(((char *)(v1596)) + ((uint64_t)(uint16_t)v1595 << 3)) = v1580;
        v1591->f0xf6_8 = 1;
        sub_141c864b0();
        if (*(int32_u *)&g_1477bc270 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_1477bc270);
            if (*(uint32_u *)&g_1477bc270 == -1) {
                *(uint8_t *)&g_1477bc26c = 1;
                sub_1455db934(&g_1477bc270);
            }
        }
        *(ptr_u *)local_c48 = local_16a0;
        v1597 = *(uint8_t *)&g_1477bc26c;
        *(ptr_u *)&local_c48[8] = (void *)sub_142734e60;
        *(ptr_u *)&local_c48[16] = (void *)sub_145955790;
        *(ptr_u *)&local_c48[24] = (void *)sub_140004380;
        v1598 = (struct s_141c86590_16 *)sub_1421c3a50(v1597 * 3, local_c48, ((struct s_1421c3a50_2 *)(((char *)((void *)v1530)) + 3560)), 0xfd52dd26);
        v1599 = *(uint32_u *)&local_1840[284];
        v1600 = v1530->f0x40_64 + ((uint64_t)(v1530->f0x3c_32 - 1) << 3);
        v1601 = *(uint64_u *)v1600;
        *(uint32_u *)&local_1840[284] = v1599 + 1;
        *(uint64_u *)(local_18f8 + ((uint64_t)v1599 << 3) + 472) = v1601;
        v1602 = ((struct s_1427252a0_615 *)(*(ptr_u *)v1600));
        v1603 = (struct s_1427252a0_617 *)sub_144f2e340(((void *)(*(uint64_u *)(v1602->f0x80_64 + 32))), v1602->f0x88_32);
        v1604 = v1603->f0xf08_16;
        v1605 = (void *)v1603->f0xf00_64;
        if (v1604 != v1603->f0xf0a_16) {
            v1606 = v1604;
            v1607 = v1605;
        } else {
            v1607 = (void *)sub_144d9c140(8, ((uint64_t)v1604 << 3) + 32);
            if (v1604 != 0) {
                memcpy(v1607, v1605, (uint32_t)v1604 << 3);
            }
            if (v1605 != NULL) {
                sub_144d9c130(((uint64_t)(v1605)));
            }
            v1603->f0xf0a_16 = v1604 + 4;
            v1603->f0xf00_64 = (uint64_t)v1607;
            v1606 = v1603->f0xf08_16;
            v1580 = *(uint64_u *)&local_18c1[33];
        }
        v1603->f0xf08_16 = v1606 + 1;
        *(uint64_u *)(((char *)(v1607)) + ((uint64_t)(uint16_t)v1606 << 3)) = v1580;
        v1602->f0xf6_8 = 1;
        sub_141c864b0();
        *(ptr_u *)local_c68 = local_16a0;
        *(ptr_u *)&local_c68[8] = (void *)sub_1408c5010;
        *(ptr_u *)&local_c68[16] = (void *)sub_145955790;
        *(ptr_u *)&local_c68[24] = (void *)sub_140004380;
        sub_141c86590(local_c68, 0x9e483bb9, 0);
        v1608 = *(uint32_u *)&local_1840[284];
        v1609 = *(uint64_u *)*(uint64_u *)&local_18f8[40] + ((uint64_t)(*(uint32_u *)*(uint64_u *)&local_18f8[32] - 1) << 3);
        v1610 = *(uint64_u *)v1609;
        *(uint32_u *)&local_1840[284] = v1608 + 1;
        *(uint64_u *)(local_18f8 + ((uint64_t)v1608 << 3) + 472) = v1610;
        v1611 = ((struct s_1427252a0_618 *)(*(ptr_u *)v1609));
        v1612 = (struct s_1427252a0_620 *)sub_144f2e340(((void *)(*(uint64_u *)(v1611->f0x80_64 + 32))), v1611->f0x88_32);
        v1613 = v1612->f0xf08_16;
        v1614 = (void *)v1612->f0xf00_64;
        if (v1613 != v1612->f0xf0a_16) {
            v1615 = v1613;
            v1616 = v1614;
        } else {
            v1616 = (void *)sub_144d9c140(8, ((uint64_t)v1613 << 3) + 32);
            if (v1613 != 0) {
                memcpy(v1616, v1614, (uint32_t)v1613 << 3);
            }
            if (v1614 != NULL) {
                sub_144d9c130(((uint64_t)(v1614)));
            }
            v1612->f0xf0a_16 = v1613 + 4;
            v1612->f0xf00_64 = (uint64_t)v1616;
            v1615 = v1612->f0xf08_16;
            v1580 = *(uint64_u *)&local_18c1[33];
        }
        v1612->f0xf08_16 = v1615 + 1;
        *(ptr_u *)(((char *)(v1616)) + ((uint64_t)(uint16_t)v1615 << 3)) = v1598;
        v1611->f0xf6_8 = 1;
        sub_141c864b0();
        *(ptr_u *)local_c88 = local_16a0;
        *(ptr_u *)&local_c88[8] = (void *)sub_142734e70;
        *(ptr_u *)&local_c88[16] = (void *)sub_140004380;
        *(ptr_u *)&local_c88[24] = (void *)sub_140004380;
        sub_141c86590(local_c88, 0x1d3762aa, 0);
        v1617 = *(uint32_u *)&local_1840[284];
        v1618 = *(uint64_u *)*(uint64_u *)&local_18f8[40] + ((uint64_t)(*(uint32_u *)*(uint64_u *)&local_18f8[32] - 1) << 3);
        v1619 = *(uint64_u *)v1618;
        *(uint32_u *)&local_1840[284] = v1617 + 1;
        *(uint64_u *)(local_18f8 + ((uint64_t)v1617 << 3) + 472) = v1619;
        v1620 = ((struct s_1427252a0_621 *)(*(ptr_u *)v1618));
        v1621 = (struct s_1427252a0_623 *)sub_144f2e340(((void *)(*(uint64_u *)(v1620->f0x80_64 + 32))), v1620->f0x88_32);
        v1622 = v1621->f0xf08_16;
        v1623 = (void *)v1621->f0xf00_64;
        if (v1622 != v1621->f0xf0a_16) {
            v1624 = v1622;
            v1625 = v1623;
        } else {
            v1625 = (void *)sub_144d9c140(8, ((uint64_t)v1622 << 3) + 32);
            if (v1622 != 0) {
                memcpy(v1625, v1623, (uint32_t)v1622 << 3);
            }
            if (v1623 != NULL) {
                sub_144d9c130(((uint64_t)(v1623)));
            }
            v1621->f0xf0a_16 = v1622 + 4;
            v1621->f0xf00_64 = (uint64_t)v1625;
            v1624 = v1621->f0xf08_16;
        }
        v1621->f0xf08_16 = v1624 + 1;
        *(uint64_u *)(((char *)(v1625)) + ((uint64_t)(uint16_t)v1624 << 3)) = v1580;
        v1620->f0xf6_8 = 1;
        sub_141c864b0();
        *(ptr_u *)local_ca8 = local_16a0;
        *(ptr_u *)&local_ca8[8] = (void *)sub_1406c4850;
        *(ptr_u *)&local_ca8[16] = (void *)sub_145955790;
        *(ptr_u *)&local_ca8[24] = (void *)sub_140004380;
        *(uint64_u *)&local_18c1[25] = ((uint64_u)(sub_141c86590(local_ca8, 0x6b184111, 0)));
        sub_141c864b0();
        v1626 = *(uint32_u *)*(uint64_u *)&local_18f8[32] - 1;
        v1627 = ((struct s_1427252a0_624 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_18f8[40] + (v1626 << 3))));
        v1628 = (struct s_1427252a0_626 *)sub_144f2e340(((void *)(*(uint64_u *)(v1627->f0x80_64 + 32))), v1627->f0x88_32);
        v1629 = v1628->f0xf08_16;
        v1630 = (void *)v1628->f0xf00_64;
        if (v1629 != v1628->f0xf0a_16) {
            v1631 = v1629;
            v1632 = v1630;
        } else {
            v1632 = (void *)sub_144d9c140(8, ((uint64_t)v1629 << 3) + 32);
            if (v1629 != 0) {
                memcpy(v1632, v1630, (uint32_t)v1629 << 3);
            }
            if (v1630 != NULL) {
                sub_144d9c130(((uint64_t)(v1630)));
            }
            v1633 = *(ptr_u *)&local_18f8[32];
            v1628->f0xf0a_16 = v1629 + 4;
            v1628->f0xf00_64 = (uint64_t)v1632;
            v1631 = v1628->f0xf08_16;
            v1626 = *(uint32_u *)v1633 - 1;
        }
        v1634 = *(uint64_u *)&local_18c1[9];
        v1628->f0xf08_16 = v1631 + 1;
        *(uint64_u *)(((char *)(v1632)) + ((uint64_t)(uint16_t)v1631 << 3)) = v1634;
        v1635 = *(ptr_u *)&local_18f8[40];
        v1627->f0xf6_8 = 1;
        v1636 = ((struct s_1427252a0_627 *)(*(ptr_u *)(*(uint64_u *)v1635 + (v1626 << 3))));
        v1637 = (struct s_1427252a0_629 *)sub_144f2e340(((void *)(*(uint64_u *)(v1636->f0x80_64 + 32))), v1636->f0x88_32);
        v1638 = v1637->f0xf08_16;
        v1639 = (void *)v1637->f0xf00_64;
        if (v1638 != v1637->f0xf0a_16) {
            v1640 = v1638;
            v1641 = v1639;
        } else {
            v1641 = (void *)sub_144d9c140(8, ((uint64_t)v1638 << 3) + 32);
            if (v1638 != 0) {
                memcpy(v1641, v1639, (uint32_t)v1638 << 3);
            }
            if (v1639 != NULL) {
                sub_144d9c130(((uint64_t)(v1639)));
            }
            v1642 = *(ptr_u *)&local_18f8[32];
            v1637->f0xf0a_16 = v1638 + 4;
            v1637->f0xf00_64 = (uint64_t)v1641;
            v1640 = v1637->f0xf08_16;
            v1626 = *(uint32_u *)v1642 - 1;
        }
        v1643 = *(uint64_u *)&local_18c1[81];
        v1637->f0xf08_16 = v1640 + 1;
        *(uint64_u *)(((char *)(v1641)) + ((uint64_t)(uint16_t)v1640 << 3)) = v1643;
        v1644 = *(ptr_u *)&local_18f8[40];
        v1636->f0xf6_8 = 1;
        v1645 = ((struct s_1427252a0_630 *)(*(ptr_u *)(*(uint64_u *)v1644 + (v1626 << 3))));
        v1646 = (struct s_1427252a0_632 *)sub_144f2e340(((void *)(*(uint64_u *)(v1645->f0x80_64 + 32))), v1645->f0x88_32);
        v1647 = v1646->f0xf08_16;
        v1648 = (void *)v1646->f0xf00_64;
        if (v1647 != v1646->f0xf0a_16) {
            v1649 = v1647;
            v1650 = v1648;
        } else {
            v1650 = (void *)sub_144d9c140(8, ((uint64_t)v1647 << 3) + 32);
            if (v1647 != 0) {
                memcpy(v1650, v1648, (uint32_t)v1647 << 3);
            }
            if (v1648 != NULL) {
                sub_144d9c130(((uint64_t)(v1648)));
            }
            v1651 = *(ptr_u *)&local_18f8[32];
            v1646->f0xf0a_16 = v1647 + 4;
            v1646->f0xf00_64 = (uint64_t)v1650;
            v1649 = v1646->f0xf08_16;
            v1626 = *(uint32_u *)v1651 - 1;
        }
        v1652 = *(uint64_u *)&local_18c1[49];
        v1646->f0xf08_16 = v1649 + 1;
        *(uint64_u *)(((char *)(v1650)) + ((uint64_t)(uint16_t)v1649 << 3)) = v1652;
        v1653 = *(ptr_u *)&local_18f8[40];
        v1645->f0xf6_8 = 1;
        v1654 = ((struct s_1427252a0_633 *)(*(ptr_u *)(*(uint64_u *)v1653 + (v1626 << 3))));
        v1655 = (struct s_1427252a0_635 *)sub_144f2e340(((void *)(*(uint64_u *)(v1654->f0x80_64 + 32))), v1654->f0x88_32);
        v1656 = v1655->f0xf08_16;
        v1657 = (void *)v1655->f0xf00_64;
        if (v1656 != v1655->f0xf0a_16) {
            v1658 = v1656;
            v1659 = v1657;
        } else {
            v1659 = (void *)sub_144d9c140(8, ((uint64_t)v1656 << 3) + 32);
            if (v1656 != 0) {
                memcpy(v1659, v1657, (uint32_t)v1656 << 3);
            }
            if (v1657 != NULL) {
                sub_144d9c130(((uint64_t)(v1657)));
            }
            v1655->f0xf0a_16 = v1656 + 4;
            v1655->f0xf00_64 = (uint64_t)v1659;
            v1658 = v1655->f0xf08_16;
        }
        v1660 = *(uint64_u *)&local_18c1[65];
        v1655->f0xf08_16 = v1658 + 1;
        v1661 = *(ptr_u *)&local_18f8[32];
        *(uint64_u *)(((char *)(v1659)) + ((uint64_t)(uint16_t)v1658 << 3)) = v1660;
        v1654->f0xf6_8 = 1;
        v1662 = *(uint32_u *)&local_1840[284];
        *(uint64_u *)&local_18c1[1] = v1662;
        if (v1662 != 0) {
            *(uint64_u *)&local_18c1[1] = *(uint64_u *)&local_18c1[1] << 3;
            v1663 = 0;
            do {
                v1664 = *(uint64_u *)(local_18f8 + v1663 + 472);
                if (v1664 == 0) goto continue_b1294;
                v1665 = ((struct s_1427252a0_636 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_18f8[40] + ((uint64_t)(*(uint32_u *)v1661 - 1) << 3))));
                v1666 = (struct s_1427252a0_638 *)sub_144f2e340(((void *)(*(uint64_u *)(v1665->f0x80_64 + 32))), v1665->f0x88_32);
                v1667 = v1666->f0xf08_16;
                v1668 = (void *)v1666->f0xf00_64;
                if (v1667 != v1666->f0xf0a_16) {
                    v1669 = v1667;
                    v1670 = v1668;
                } else {
                    v1670 = (void *)sub_144d9c140(8, ((uint64_t)v1667 << 3) + 32);
                    if (v1667 != 0) {
                        memcpy(v1670, v1668, (uint32_t)v1667 << 3);
                    }
                    if (v1668 != NULL) {
                        sub_144d9c130(((uint64_t)(v1668)));
                    }
                    v1661 = *(ptr_u *)&local_18f8[32];
                    v1666->f0xf0a_16 = v1667 + 4;
                    v1666->f0xf00_64 = (uint64_t)v1670;
                    v1669 = v1666->f0xf08_16;
                }
                v1666->f0xf08_16 = v1669 + 1;
                *(uint64_u *)(((char *)(v1670)) + ((uint64_t)(uint16_t)v1669 << 3)) = v1664;
                v1665->f0xf6_8 = 1;
                v1530 = ((struct class_1462e3f50 *)(*(ptr_u *)&local_18c1[17]));
            continue_b1294:
                v1663 = v1663 + 8;
            } while (*(uint64_u *)&local_18c1[1] != v1663);
        }
        *(ptr_u *)local_cc8 = local_16a0;
        *(ptr_u *)&local_cc8[8] = (void *)sub_14031cc90;
        *(ptr_u *)&local_cc8[16] = (void *)sub_145955790;
        *(ptr_u *)&local_cc8[24] = (void *)sub_140004380;
        *(uint64_u *)&local_18c1[1] = ((uint64_u)(sub_141c86590(local_cc8, 0xfd630b1e, 0)));
        sub_141c864b0();
        v1671 = ((struct s_1427252a0_639 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_18f8[40] + ((uint64_t)(*(uint32_u *)v1661 - 1) << 3))));
        v1672 = (struct s_1427252a0_641 *)sub_144f2e340(((void *)(*(uint64_u *)(v1671->f0x80_64 + 32))), v1671->f0x88_32);
        v1673 = v1672->f0xf08_16;
        v1674 = (void *)v1672->f0xf00_64;
        if (v1673 != v1672->f0xf0a_16) {
            v1675 = v1673;
            v1676 = *(uint64_u *)&local_18c1[25];
            v1677 = v1674;
        } else {
            v1677 = (void *)sub_144d9c140(8, ((uint64_t)v1673 << 3) + 32);
            v1676 = *(uint64_u *)&local_18c1[25];
            if (v1673 != 0) {
                memcpy(v1677, v1674, (uint32_t)v1673 << 3);
            }
            if (v1674 != NULL) {
                sub_144d9c130(((uint64_t)(v1674)));
            }
            v1672->f0xf0a_16 = v1673 + 4;
            v1672->f0xf00_64 = (uint64_t)v1677;
            v1675 = v1672->f0xf08_16;
        }
        v1672->f0xf08_16 = v1675 + 1;
        *(uint64_u *)(((char *)(v1677)) + ((uint64_t)(uint16_t)v1675 << 3)) = v1676;
        v1671->f0xf6_8 = 1;
        *(ptr_u *)local_ce8 = local_16a0;
        *(ptr_u *)&local_ce8[8] = (void *)sub_1407aafc0;
        *(ptr_u *)&local_ce8[16] = (void *)sub_145955790;
        *(ptr_u *)&local_ce8[24] = (void *)sub_140004380;
        *(uint64_u *)&local_18c1[33] = ((uint64_u)(sub_141c86590(local_ce8, 0x5afdde15, 0)));
        sub_141c864b0();
        v1678 = ((struct s_1427252a0_642 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_18f8[40] + ((uint64_t)(*(uint32_u *)*(uint64_u *)&local_18f8[32] - 1) << 3))));
        v1679 = (struct s_1427252a0_644 *)sub_144f2e340(((void *)(*(uint64_u *)(v1678->f0x80_64 + 32))), v1678->f0x88_32);
        v1680 = v1679->f0xf08_16;
        v1681 = (void *)v1679->f0xf00_64;
        if (v1680 != v1679->f0xf0a_16) {
            v1682 = v1680;
            v1683 = v1681;
        } else {
            v1683 = (void *)sub_144d9c140(8, ((uint64_t)v1680 << 3) + 32);
            if (v1680 != 0) {
                memcpy(v1683, v1681, (uint32_t)v1680 << 3);
            }
            if (v1681 != NULL) {
                sub_144d9c130(((uint64_t)(v1681)));
            }
            v1679->f0xf0a_16 = v1680 + 4;
            v1679->f0xf00_64 = (uint64_t)v1683;
            v1682 = v1679->f0xf08_16;
        }
        v1679->f0xf08_16 = v1682 + 1;
        *(uint64_u *)(((char *)(v1683)) + ((uint64_t)(uint16_t)v1682 << 3)) = v1676;
        v1678->f0xf6_8 = 1;
        *(ptr_u *)local_d08 = local_16a0;
        *(ptr_u *)&local_d08[8] = (void *)sub_140d318a0;
        *(ptr_u *)&local_d08[16] = (void *)sub_145955790;
        *(ptr_u *)&local_d08[24] = (void *)sub_140004380;
        *(uint64_u *)&local_18c1[9] = ((uint64_u)(sub_141c86590(local_d08, 0xd2571934, 0)));
        sub_141c864b0();
        v1684 = ((struct s_1427252a0_645 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_18f8[40] + ((uint64_t)(*(uint32_u *)*(uint64_u *)&local_18f8[32] - 1) << 3))));
        v1685 = (struct s_1427252a0_647 *)sub_144f2e340(((void *)(*(uint64_u *)(v1684->f0x80_64 + 32))), v1684->f0x88_32);
        v1686 = v1685->f0xf08_16;
        v1687 = (void *)v1685->f0xf00_64;
        if (v1686 != v1685->f0xf0a_16) {
            v1688 = v1686;
            v1689 = v1687;
        } else {
            v1689 = (void *)sub_144d9c140(8, ((uint64_t)v1686 << 3) + 32);
            if (v1686 != 0) {
                memcpy(v1689, v1687, (uint32_t)v1686 << 3);
            }
            if (v1687 != NULL) {
                sub_144d9c130(((uint64_t)(v1687)));
            }
            v1685->f0xf0a_16 = v1686 + 4;
            v1685->f0xf00_64 = (uint64_t)v1689;
            v1688 = v1685->f0xf08_16;
        }
        v1685->f0xf08_16 = v1688 + 1;
        *(uint64_u *)(((char *)(v1689)) + ((uint64_t)(uint16_t)v1688 << 3)) = v1676;
        v1684->f0xf6_8 = 1;
        if (*(int32_u *)&g_1477bc278 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_1477bc278);
            if (*(uint32_u *)&g_1477bc278 == -1) {
                *(uint8_t *)&g_1477bc274 = 1;
                sub_1455db934(&g_1477bc278);
            }
        }
        v1690 = *(uint8_t *)&g_1477bc274;
        *(ptr_u *)local_d28 = local_16a0;
        *(ptr_u *)&local_d28[8] = (void *)sub_142734e80;
        *(ptr_u *)&local_d28[16] = (void *)sub_145955790;
        *(ptr_u *)&local_d28[24] = (void *)sub_140004380;
        v1691 = (struct s_141c86590_16 *)sub_1421c3a50(v1690 << 3, local_d28, ((struct s_1421c3a50_2 *)(((char *)((void *)v1530)) + 2984)), 0x9e079fc7);
        sub_141c864b0();
        v1692 = v1530->f0x3c_32 - 1;
        v1693 = ((struct s_1427252a0_649 *)(*(ptr_u *)(v1530->f0x40_64 + (v1692 << 3))));
        v1694 = (struct s_1427252a0_651 *)sub_144f2e340(((void *)(*(uint64_u *)(v1693->f0x80_64 + 32))), v1693->f0x88_32);
        v1695 = v1694->f0xf08_16;
        v1696 = (void *)v1694->f0xf00_64;
        if (v1695 != v1694->f0xf0a_16) {
            v1697 = v1695;
            v1698 = v1696;
        } else {
            v1698 = (void *)sub_144d9c140(8, ((uint64_t)v1695 << 3) + 32);
            if (v1695 != 0) {
                memcpy(v1698, v1696, (uint32_t)v1695 << 3);
            }
            if (v1696 != NULL) {
                sub_144d9c130(((uint64_t)(v1696)));
            }
            v1699 = *(ptr_u *)&local_18f8[32];
            v1694->f0xf0a_16 = v1695 + 4;
            v1694->f0xf00_64 = (uint64_t)v1698;
            v1697 = v1694->f0xf08_16;
            v1692 = *(uint32_u *)v1699 - 1;
        }
        v1700 = *(uint64_u *)&local_18c1[1];
        v1694->f0xf08_16 = v1697 + 1;
        *(uint64_u *)(((char *)(v1698)) + ((uint64_t)(uint16_t)v1697 << 3)) = v1700;
        v1701 = *(ptr_u *)&local_18f8[40];
        v1693->f0xf6_8 = 1;
        v1702 = ((struct s_1427252a0_652 *)(*(ptr_u *)(*(uint64_u *)v1701 + (v1692 << 3))));
        v1703 = (struct s_1427252a0_654 *)sub_144f2e340(((void *)(*(uint64_u *)(v1702->f0x80_64 + 32))), v1702->f0x88_32);
        v1704 = v1703->f0xf08_16;
        v1705 = (void *)v1703->f0xf00_64;
        if (v1704 != v1703->f0xf0a_16) {
            v1706 = v1704;
            v1707 = v1705;
        } else {
            v1707 = (void *)sub_144d9c140(8, ((uint64_t)v1704 << 3) + 32);
            if (v1704 != 0) {
                memcpy(v1707, v1705, (uint32_t)v1704 << 3);
            }
            if (v1705 != NULL) {
                sub_144d9c130(((uint64_t)(v1705)));
            }
            v1708 = *(ptr_u *)&local_18f8[32];
            v1703->f0xf0a_16 = v1704 + 4;
            v1703->f0xf00_64 = (uint64_t)v1707;
            v1706 = v1703->f0xf08_16;
            v1692 = *(uint32_u *)v1708 - 1;
        }
        v1709 = *(uint64_u *)&local_18c1[33];
        v1703->f0xf08_16 = v1706 + 1;
        *(uint64_u *)(((char *)(v1707)) + ((uint64_t)(uint16_t)v1706 << 3)) = v1709;
        v1710 = *(ptr_u *)&local_18f8[40];
        v1702->f0xf6_8 = 1;
        v1711 = ((struct s_1427252a0_655 *)(*(ptr_u *)(*(uint64_u *)v1710 + (v1692 << 3))));
        v1712 = (struct s_1427252a0_657 *)sub_144f2e340(((void *)(*(uint64_u *)(v1711->f0x80_64 + 32))), v1711->f0x88_32);
        v1713 = v1712->f0xf08_16;
        v1714 = (void *)v1712->f0xf00_64;
        if (v1713 != v1712->f0xf0a_16) {
            v1715 = v1713;
            v1716 = *(uint64_u *)&local_18c1[9];
            v1717 = v1714;
        } else {
            v1717 = (void *)sub_144d9c140(8, ((uint64_t)v1713 << 3) + 32);
            v1716 = *(uint64_u *)&local_18c1[9];
            if (v1713 != 0) {
                memcpy(v1717, v1714, (uint32_t)v1713 << 3);
            }
            if (v1714 != NULL) {
                sub_144d9c130(((uint64_t)(v1714)));
            }
            v1712->f0xf0a_16 = v1713 + 4;
            v1712->f0xf00_64 = (uint64_t)v1717;
            v1715 = v1712->f0xf08_16;
        }
        v1712->f0xf08_16 = v1715 + 1;
        *(uint64_u *)(((char *)(v1717)) + ((uint64_t)(uint16_t)v1715 << 3)) = v1716;
        v1711->f0xf6_8 = 1;
        sub_1412ec180(80, 1, 0);
        sub_1412ec180(106, 1, 0);
        *(ptr_u *)local_d48 = local_16a0;
        *(ptr_u *)&local_d48[8] = (void *)sub_1409c9240;
        *(ptr_u *)&local_d48[16] = (void *)sub_145955790;
        *(ptr_u *)&local_d48[24] = (void *)sub_140004380;
        v1718 = (struct s_141c86590_16 *)sub_141c86590(local_d48, 0x5859ac8d, 0);
        sub_141c864b0();
        v1719 = ((struct s_1427252a0_658 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_18f8[40] + ((uint64_t)(*(uint32_u *)*(uint64_u *)&local_18f8[32] - 1) << 3))));
        v1720 = (struct s_1427252a0_660 *)sub_144f2e340(((void *)(*(uint64_u *)(v1719->f0x80_64 + 32))), v1719->f0x88_32);
        v1721 = v1720->f0xf08_16;
        v1722 = (void *)v1720->f0xf00_64;
        if (v1721 != v1720->f0xf0a_16) {
            v1723 = v1721;
            v1724 = v1722;
        } else {
            v1724 = (void *)sub_144d9c140(8, ((uint64_t)v1721 << 3) + 32);
            if (v1721 != 0) {
                memcpy(v1724, v1722, (uint32_t)v1721 << 3);
            }
            if (v1722 != NULL) {
                sub_144d9c130(((uint64_t)(v1722)));
            }
            v1720->f0xf0a_16 = v1721 + 4;
            v1720->f0xf00_64 = (uint64_t)v1724;
            v1723 = v1720->f0xf08_16;
        }
        v1720->f0xf08_16 = v1723 + 1;
        *(ptr_u *)(((char *)(v1724)) + ((uint64_t)(uint16_t)v1723 << 3)) = v1691;
        v1719->f0xf6_8 = 1;
        *(ptr_u *)local_d68 = local_18c1;
        *(ptr_u *)&local_d68[8] = (void *)sub_142734e90;
        *(uint64_u *)local_16a0 = 32;
        *(uint64_u *)local_1840 = 16;
        *(ptr_u *)&local_d68[16] = (void *)sub_140004380;
        *(ptr_u *)&local_d68[24] = (void *)sub_140004380;
        sub_141c86590(local_d68, 0xc924fce9, 0);
        sub_141c864b0();
        v1725 = *(ptr_u *)&local_18f8[32];
        v1726 = *(uint32_u *)v1725 - 1;
        v1727 = ((struct s_1427252a0_661 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_18f8[40] + (v1726 << 3))));
        v1728 = (struct s_1427252a0_663 *)sub_144f2e340(((void *)(*(uint64_u *)(v1727->f0x80_64 + 32))), v1727->f0x88_32);
        v1729 = v1728->f0xf08_16;
        v1730 = (void *)v1728->f0xf00_64;
        if (v1729 != v1728->f0xf0a_16) {
            v1731 = v1729;
            v1732 = v1730;
        } else {
            v1732 = (void *)sub_144d9c140(8, ((uint64_t)v1729 << 3) + 32);
            if (v1729 != 0) {
                memcpy(v1732, v1730, (uint32_t)v1729 << 3);
            }
            if (v1730 != NULL) {
                sub_144d9c130(((uint64_t)(v1730)));
            }
            v1728->f0xf0a_16 = v1729 + 4;
            v1725 = *(ptr_u *)&local_18f8[32];
            v1728->f0xf00_64 = (uint64_t)v1732;
            v1731 = v1728->f0xf08_16;
            v1726 = *(uint32_u *)v1725 - 1;
        }
        v1733 = *(ptr_u *)&local_18f8[40];
        v1728->f0xf08_16 = v1731 + 1;
        *(ptr_u *)(((char *)(v1732)) + ((uint64_t)(uint16_t)v1731 << 3)) = v1718;
        v1727->f0xf6_8 = 1;
        v1734 = *(uint32_u *)&local_1840[4];
        v1735 = v1734 + 1;
        v1736 = *(uint64_u *)v1733 + (v1726 << 3);
        v1737 = *(uint64_u *)v1736;
        *(uint32_u *)&local_1840[4] = v1735;
        *(uint64_u *)(local_18f8 + ((uint64_t)v1734 << 3) + 192) = v1737;
        v1738 = ((struct s_1427252a0_664 *)(*(ptr_u *)v1736));
        v1738->f0xd8_32 = v1738->f0xd8_32 | 0x400;
        v1739 = (struct s_1427252a0_665 *)v1738->f0xe8_64;
        if (v1739 != NULL) {
            v1740 = v1739->f0x60_64;
            if (v1740 != 0) {
                ((fn_t)v1740)(((uint64_t)v1739 + 15) & 0xfffffffffffffff0, v1734, v1735);
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v1739, 104);
        }
        v1741 = (struct s_1427252a0_665 *)sub_144f97130(104);
        if (v1741 != NULL) {
            v1741->f0x50_64 = (uint64_t)sub_142734f00;
            v1741->f0x58_64 = (uint64_t)sub_145955790;
            v1741->f0x60_64 = (uint64_t)sub_140004380;
        }
        v1738->f0xe8_64 = (uint64_t)v1741;
        *(ptr_u *)local_d88 = local_18c1;
        *(ptr_u *)&local_d88[8] = (void *)sub_142734f20;
        *(ptr_u *)&local_d88[16] = (void *)sub_145955790;
        *(ptr_u *)&local_d88[24] = (void *)sub_140004380;
        sub_141c86590(local_d88, 0x471c2786, 0);
        sub_141c864b0();
        v1742 = *(uint32_u *)v1725 - 1;
        v1743 = ((struct s_1427252a0_666 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_18f8[40] + (v1742 << 3))));
        v1744 = (struct s_1427252a0_668 *)sub_144f2e340(((void *)(*(uint64_u *)(v1743->f0x80_64 + 32))), v1743->f0x88_32);
        v1745 = v1744->f0xf08_16;
        v1746 = (void *)v1744->f0xf00_64;
        if (v1745 != v1744->f0xf0a_16) {
            v1747 = v1745;
            v1748 = v1746;
        } else {
            v1748 = (void *)sub_144d9c140(8, ((uint64_t)v1745 << 3) + 32);
            if (v1745 != 0) {
                memcpy(v1748, v1746, (uint32_t)v1745 << 3);
            }
            if (v1746 != NULL) {
                sub_144d9c130(((uint64_t)(v1746)));
            }
            v1744->f0xf0a_16 = v1745 + 4;
            v1725 = *(ptr_u *)&local_18f8[32];
            v1744->f0xf00_64 = (uint64_t)v1748;
            v1747 = v1744->f0xf08_16;
            v1742 = *(uint32_u *)v1725 - 1;
        }
        v1749 = *(ptr_u *)&local_18f8[40];
        v1744->f0xf08_16 = v1747 + 1;
        *(ptr_u *)(((char *)(v1748)) + ((uint64_t)(uint16_t)v1747 << 3)) = v1718;
        v1743->f0xf6_8 = 1;
        v1750 = *(uint32_u *)&local_1840[4];
        v1751 = v1750 + 1;
        v1752 = *(uint64_u *)v1749 + (v1742 << 3);
        v1753 = *(uint64_u *)v1752;
        *(uint32_u *)&local_1840[4] = v1751;
        *(uint64_u *)(local_18f8 + ((uint64_t)v1750 << 3) + 192) = v1753;
        v1754 = ((struct s_1427252a0_669 *)(*(ptr_u *)v1752));
        v1754->f0xd8_32 = v1754->f0xd8_32 | 0x400;
        v1755 = (struct s_1427252a0_670 *)v1754->f0xe8_64;
        if (v1755 != NULL) {
            v1756 = v1755->f0x60_64;
            if (v1756 != 0) {
                ((fn_t)v1756)(((uint64_t)v1755 + 15) & 0xfffffffffffffff0, v1750, v1751);
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v1755, 104);
        }
        v1757 = (struct s_1427252a0_670 *)sub_144f97130(104);
        if (v1757 != NULL) {
            v1757->f0x50_64 = (uint64_t)sub_141fa56c0;
            v1757->f0x58_64 = (uint64_t)sub_140004380;
            v1757->f0x60_64 = (uint64_t)sub_140004380;
        }
        v1754->f0xe8_64 = (uint64_t)v1757;
        *(ptr_u *)local_da8 = local_18c1;
        *(ptr_u *)&local_da8[8] = (void *)sub_142734f90;
        *(ptr_u *)&local_da8[16] = (void *)sub_145955790;
        *(ptr_u *)&local_da8[24] = (void *)sub_140004380;
        sub_141c86590(local_da8, 0xa34c145a, 0);
        sub_141c864b0();
        v1758 = *(uint32_u *)v1725 - 1;
        v1759 = ((struct s_1427252a0_671 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_18f8[40] + (v1758 << 3))));
        v1760 = (struct s_1427252a0_673 *)sub_144f2e340(((void *)(*(uint64_u *)(v1759->f0x80_64 + 32))), v1759->f0x88_32);
        v1761 = v1760->f0xf08_16;
        v1762 = (void *)v1760->f0xf00_64;
        if (v1761 != v1760->f0xf0a_16) {
            v1763 = v1761;
            v1764 = v1762;
        } else {
            v1764 = (void *)sub_144d9c140(8, ((uint64_t)v1761 << 3) + 32);
            if (v1761 != 0) {
                memcpy(v1764, v1762, (uint32_t)v1761 << 3);
            }
            if (v1762 != NULL) {
                sub_144d9c130(((uint64_t)(v1762)));
            }
            v1760->f0xf0a_16 = v1761 + 4;
            v1725 = *(ptr_u *)&local_18f8[32];
            v1760->f0xf00_64 = (uint64_t)v1764;
            v1763 = v1760->f0xf08_16;
            v1758 = *(uint32_u *)v1725 - 1;
        }
        v1765 = *(ptr_u *)&local_18f8[40];
        v1760->f0xf08_16 = v1763 + 1;
        *(ptr_u *)(((char *)(v1764)) + ((uint64_t)(uint16_t)v1763 << 3)) = v1718;
        v1759->f0xf6_8 = 1;
        v1766 = *(uint32_u *)&local_1840[4];
        v1767 = v1766 + 1;
        v1768 = *(uint64_u *)v1765 + (v1758 << 3);
        v1769 = *(uint64_u *)v1768;
        *(uint32_u *)&local_1840[4] = v1767;
        *(uint64_u *)(local_18f8 + ((uint64_t)v1766 << 3) + 192) = v1769;
        v1770 = ((struct s_1427252a0_674 *)(*(ptr_u *)v1768));
        v1770->f0xd8_32 = v1770->f0xd8_32 | 0x400;
        v1771 = (struct s_1427252a0_675 *)v1770->f0xe8_64;
        if (v1771 != NULL) {
            v1772 = v1771->f0x60_64;
            if (v1772 != 0) {
                ((fn_t)v1772)(((uint64_t)v1771 + 15) & 0xfffffffffffffff0, v1766, v1767);
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v1771, 104);
        }
        v1773 = (struct s_1427252a0_675 *)sub_144f97130(104);
        if (v1773 != NULL) {
            v1773->f0x50_64 = (uint64_t)sub_141fa56e0;
            v1773->f0x58_64 = (uint64_t)sub_140004380;
            v1773->f0x60_64 = (uint64_t)sub_140004380;
        }
        v1770->f0xe8_64 = (uint64_t)v1773;
        *(ptr_u *)local_dc8 = local_18c1;
        *(ptr_u *)&local_dc8[8] = (void *)sub_140697e50;
        *(ptr_u *)&local_dc8[16] = (void *)sub_145955790;
        *(ptr_u *)&local_dc8[24] = (void *)sub_140004380;
        sub_141c86590(local_dc8, 0xdead365b, 0);
        sub_141c864b0();
        v1774 = *(uint32_u *)v1725 - 1;
        v1775 = ((struct s_1427252a0_676 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_18f8[40] + (v1774 << 3))));
        v1776 = (struct s_1427252a0_678 *)sub_144f2e340(((void *)(*(uint64_u *)(v1775->f0x80_64 + 32))), v1775->f0x88_32);
        v1777 = v1776->f0xf08_16;
        v1778 = (void *)v1776->f0xf00_64;
        if (v1777 != v1776->f0xf0a_16) {
            v1779 = v1777;
            v1780 = v1778;
        } else {
            v1780 = (void *)sub_144d9c140(8, ((uint64_t)v1777 << 3) + 32);
            if (v1777 != 0) {
                memcpy(v1780, v1778, (uint32_t)v1777 << 3);
            }
            if (v1778 != NULL) {
                sub_144d9c130(((uint64_t)(v1778)));
            }
            v1776->f0xf0a_16 = v1777 + 4;
            v1725 = *(ptr_u *)&local_18f8[32];
            v1776->f0xf00_64 = (uint64_t)v1780;
            v1779 = v1776->f0xf08_16;
            v1774 = *(uint32_u *)v1725 - 1;
        }
        v1781 = *(ptr_u *)&local_18f8[40];
        v1776->f0xf08_16 = v1779 + 1;
        *(ptr_u *)(((char *)(v1780)) + ((uint64_t)(uint16_t)v1779 << 3)) = v1718;
        v1775->f0xf6_8 = 1;
        v1782 = *(uint32_u *)&local_1840[4];
        v1783 = v1782 + 1;
        v1784 = *(uint64_u *)v1781 + (v1774 << 3);
        v1785 = *(uint64_u *)v1784;
        *(uint32_u *)&local_1840[4] = v1783;
        *(uint64_u *)(local_18f8 + ((uint64_t)v1782 << 3) + 192) = v1785;
        v1786 = ((struct s_1427252a0_679 *)(*(ptr_u *)v1784));
        v1786->f0xd8_32 = v1786->f0xd8_32 | 0x400;
        v1787 = (struct s_1427252a0_680 *)v1786->f0xe8_64;
        if (v1787 != NULL) {
            v1788 = v1787->f0x60_64;
            if (v1788 != 0) {
                ((fn_t)v1788)(((uint64_t)v1787 + 15) & 0xfffffffffffffff0, v1782, v1783);
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v1787, 104);
        }
        v1789 = (struct s_1427252a0_680 *)sub_144f97130(104);
        if (v1789 != NULL) {
            v1789->f0x50_64 = (uint64_t)sub_141fa5700;
            v1789->f0x58_64 = (uint64_t)sub_140004380;
            v1789->f0x60_64 = (uint64_t)sub_140004380;
        }
        v1786->f0xe8_64 = (uint64_t)v1789;
        *(ptr_u *)local_de8 = local_18c1;
        *(ptr_u *)&local_de8[8] = (void *)sub_14082b4c0;
        *(ptr_u *)&local_de8[16] = (void *)sub_145955790;
        *(ptr_u *)&local_de8[24] = (void *)sub_140004380;
        sub_141c86590(local_de8, 0xef11ff1a, 0);
        sub_141c864b0();
        v1790 = *(uint32_u *)v1725 - 1;
        v1791 = ((struct s_1427252a0_681 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_18f8[40] + (v1790 << 3))));
        v1792 = (struct s_1427252a0_683 *)sub_144f2e340(((void *)(*(uint64_u *)(v1791->f0x80_64 + 32))), v1791->f0x88_32);
        v1793 = v1792->f0xf08_16;
        v1794 = (void *)v1792->f0xf00_64;
        if (v1793 != v1792->f0xf0a_16) {
            v1795 = v1793;
            v1796 = v1794;
        } else {
            v1796 = (void *)sub_144d9c140(8, ((uint64_t)v1793 << 3) + 32);
            if (v1793 != 0) {
                memcpy(v1796, v1794, (uint32_t)v1793 << 3);
            }
            if (v1794 != NULL) {
                sub_144d9c130(((uint64_t)(v1794)));
            }
            v1792->f0xf0a_16 = v1793 + 4;
            v1725 = *(ptr_u *)&local_18f8[32];
            v1792->f0xf00_64 = (uint64_t)v1796;
            v1795 = v1792->f0xf08_16;
            v1790 = *(uint32_u *)v1725 - 1;
        }
        v1797 = *(ptr_u *)&local_18f8[40];
        v1792->f0xf08_16 = v1795 + 1;
        *(ptr_u *)(((char *)(v1796)) + ((uint64_t)(uint16_t)v1795 << 3)) = v1718;
        v1791->f0xf6_8 = 1;
        v1798 = *(uint32_u *)&local_1840[4];
        v1799 = v1798 + 1;
        v1800 = *(uint64_u *)v1797 + (v1790 << 3);
        v1801 = *(uint64_u *)v1800;
        *(uint32_u *)&local_1840[4] = v1799;
        *(uint64_u *)(local_18f8 + ((uint64_t)v1798 << 3) + 192) = v1801;
        v1802 = ((struct s_1427252a0_684 *)(*(ptr_u *)v1800));
        v1802->f0xd8_32 = v1802->f0xd8_32 | 0x400;
        v1803 = (struct s_1427252a0_685 *)v1802->f0xe8_64;
        if (v1803 != NULL) {
            v1804 = v1803->f0x60_64;
            if (v1804 != 0) {
                ((fn_t)v1804)(((uint64_t)v1803 + 15) & 0xfffffffffffffff0, v1798, v1799);
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v1803, 104);
        }
        v1805 = (struct s_1427252a0_685 *)sub_144f97130(104);
        if (v1805 != NULL) {
            v1805->f0x50_64 = (uint64_t)sub_141fa5720;
            v1805->f0x58_64 = (uint64_t)sub_140004380;
            v1805->f0x60_64 = (uint64_t)sub_140004380;
        }
        v1802->f0xe8_64 = (uint64_t)v1805;
        sub_1412ec180(76, 1, 0);
        sub_1412ec180(79, 1, 0);
        *(ptr_u *)local_e08 = local_18c1;
        *(ptr_u *)&local_e08[8] = (void *)sub_140ed2620;
        *(ptr_u *)&local_e08[16] = (void *)sub_145955790;
        *(ptr_u *)&local_e08[24] = (void *)sub_140004380;
        sub_141c86590(local_e08, 0xe5d46c71, 0);
        sub_141c864b0();
        v1806 = *(uint32_u *)v1725 - 1;
        v1807 = ((struct s_1427252a0_686 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_18f8[40] + (v1806 << 3))));
        v1808 = (struct s_1427252a0_688 *)sub_144f2e340(((void *)(*(uint64_u *)(v1807->f0x80_64 + 32))), v1807->f0x88_32);
        v1809 = v1808->f0xf08_16;
        v1810 = (void *)v1808->f0xf00_64;
        if (v1809 != v1808->f0xf0a_16) {
            v1811 = v1809;
            v1812 = v1810;
        } else {
            v1812 = (void *)sub_144d9c140(8, ((uint64_t)v1809 << 3) + 32);
            if (v1809 != 0) {
                memcpy(v1812, v1810, (uint32_t)v1809 << 3);
            }
            if (v1810 != NULL) {
                sub_144d9c130(((uint64_t)(v1810)));
            }
            v1808->f0xf0a_16 = v1809 + 4;
            v1725 = *(ptr_u *)&local_18f8[32];
            v1808->f0xf00_64 = (uint64_t)v1812;
            v1811 = v1808->f0xf08_16;
            v1806 = *(uint32_u *)v1725 - 1;
        }
        v1813 = *(ptr_u *)&local_18f8[40];
        v1808->f0xf08_16 = v1811 + 1;
        *(ptr_u *)(((char *)(v1812)) + ((uint64_t)(uint16_t)v1811 << 3)) = v1718;
        v1807->f0xf6_8 = 1;
        v1814 = *(uint32_u *)&local_1840[4];
        v1815 = v1814 + 1;
        v1816 = *(uint64_u *)v1813 + (v1806 << 3);
        v1817 = *(uint64_u *)v1816;
        *(uint32_u *)&local_1840[4] = v1815;
        *(uint64_u *)(local_18f8 + ((uint64_t)v1814 << 3) + 192) = v1817;
        v1818 = ((struct s_1427252a0_689 *)(*(ptr_u *)v1816));
        v1818->f0xd8_32 = v1818->f0xd8_32 | 0x400;
        v1819 = (struct s_1427252a0_690 *)v1818->f0xe8_64;
        if (v1819 != NULL) {
            v1820 = v1819->f0x60_64;
            if (v1820 != 0) {
                ((fn_t)v1820)(((uint64_t)v1819 + 15) & 0xfffffffffffffff0, v1814, v1815);
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v1819, 104);
        }
        v1821 = (struct s_1427252a0_690 *)sub_144f97130(104);
        if (v1821 != NULL) {
            v1821->f0x50_64 = (uint64_t)sub_141fa5740;
            v1821->f0x58_64 = (uint64_t)sub_140004380;
            v1821->f0x60_64 = (uint64_t)sub_140004380;
        }
        v1818->f0xe8_64 = (uint64_t)v1821;
        *(ptr_u *)local_e28 = local_18c1;
        *(ptr_u *)&local_e28[8] = (void *)sub_141100f60;
        *(ptr_u *)&local_e28[16] = (void *)sub_145955790;
        *(ptr_u *)&local_e28[24] = (void *)sub_140004380;
        sub_141c86590(local_e28, 0x33175678, 0);
        sub_141c864b0();
        v1822 = *(uint32_u *)v1725 - 1;
        v1823 = ((struct s_1427252a0_691 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_18f8[40] + (v1822 << 3))));
        v1824 = (struct s_1427252a0_693 *)sub_144f2e340(((void *)(*(uint64_u *)(v1823->f0x80_64 + 32))), v1823->f0x88_32);
        v1825 = v1824->f0xf08_16;
        v1826 = (void *)v1824->f0xf00_64;
        if (v1825 != v1824->f0xf0a_16) {
            v1827 = v1825;
            v1828 = v1826;
        } else {
            v1828 = (void *)sub_144d9c140(8, ((uint64_t)v1825 << 3) + 32);
            if (v1825 != 0) {
                memcpy(v1828, v1826, (uint32_t)v1825 << 3);
            }
            if (v1826 != NULL) {
                sub_144d9c130(((uint64_t)(v1826)));
            }
            v1824->f0xf0a_16 = v1825 + 4;
            v1725 = *(ptr_u *)&local_18f8[32];
            v1824->f0xf00_64 = (uint64_t)v1828;
            v1827 = v1824->f0xf08_16;
            v1822 = *(uint32_u *)v1725 - 1;
        }
        v1829 = *(ptr_u *)&local_18f8[40];
        v1824->f0xf08_16 = v1827 + 1;
        *(ptr_u *)(((char *)(v1828)) + ((uint64_t)(uint16_t)v1827 << 3)) = v1718;
        v1823->f0xf6_8 = 1;
        v1830 = *(uint32_u *)&local_1840[4];
        v1831 = v1830 + 1;
        v1832 = *(uint64_u *)v1829 + (v1822 << 3);
        v1833 = *(uint64_u *)v1832;
        *(uint32_u *)&local_1840[4] = v1831;
        *(uint64_u *)(local_18f8 + ((uint64_t)v1830 << 3) + 192) = v1833;
        v1834 = ((struct s_1427252a0_694 *)(*(ptr_u *)v1832));
        v1834->f0xd8_32 = v1834->f0xd8_32 | 0x400;
        v1835 = (struct s_1427252a0_695 *)v1834->f0xe8_64;
        if (v1835 != NULL) {
            v1836 = v1835->f0x60_64;
            if (v1836 != 0) {
                ((fn_t)v1836)(((uint64_t)v1835 + 15) & 0xfffffffffffffff0, v1830, v1831);
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v1835, 104);
        }
        v1837 = (struct s_1427252a0_695 *)sub_144f97130(104);
        if (v1837 != NULL) {
            v1837->f0x50_64 = (uint64_t)sub_141fa5760;
            v1837->f0x58_64 = (uint64_t)sub_140004380;
            v1837->f0x60_64 = (uint64_t)sub_140004380;
        }
        v1834->f0xe8_64 = (uint64_t)v1837;
        *(ptr_u *)local_e48 = local_18c1;
        *(ptr_u *)&local_e48[8] = (void *)sub_142735000;
        *(ptr_u *)&local_e48[16] = (void *)sub_145955790;
        *(ptr_u *)&local_e48[24] = (void *)sub_140004380;
        sub_141c86590(local_e48, 0x2c12526f, 0);
        sub_141c864b0();
        v1838 = *(uint32_u *)v1725 - 1;
        v1839 = ((struct s_1427252a0_696 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_18f8[40] + (v1838 << 3))));
        v1840 = (struct s_1427252a0_698 *)sub_144f2e340(((void *)(*(uint64_u *)(v1839->f0x80_64 + 32))), v1839->f0x88_32);
        v1841 = v1840->f0xf08_16;
        v1842 = (void *)v1840->f0xf00_64;
        if (v1841 != v1840->f0xf0a_16) {
            v1843 = v1841;
            v1844 = v1842;
        } else {
            v1844 = (void *)sub_144d9c140(8, ((uint64_t)v1841 << 3) + 32);
            if (v1841 != 0) {
                memcpy(v1844, v1842, (uint32_t)v1841 << 3);
            }
            if (v1842 != NULL) {
                sub_144d9c130(((uint64_t)(v1842)));
            }
            v1840->f0xf0a_16 = v1841 + 4;
            v1725 = *(ptr_u *)&local_18f8[32];
            v1840->f0xf00_64 = (uint64_t)v1844;
            v1843 = v1840->f0xf08_16;
            v1838 = *(uint32_u *)v1725 - 1;
        }
        v1845 = *(ptr_u *)&local_18f8[40];
        v1840->f0xf08_16 = v1843 + 1;
        *(ptr_u *)(((char *)(v1844)) + ((uint64_t)(uint16_t)v1843 << 3)) = v1718;
        v1839->f0xf6_8 = 1;
        v1846 = *(uint32_u *)&local_1840[4];
        v1847 = v1846 + 1;
        v1848 = *(uint64_u *)v1845 + (v1838 << 3);
        v1849 = *(uint64_u *)v1848;
        *(uint32_u *)&local_1840[4] = v1847;
        *(uint64_u *)(local_18f8 + ((uint64_t)v1846 << 3) + 192) = v1849;
        v1850 = ((struct s_1427252a0_699 *)(*(ptr_u *)v1848));
        v1850->f0xd8_32 = v1850->f0xd8_32 | 0x400;
        v1851 = (struct s_1427252a0_700 *)v1850->f0xe8_64;
        if (v1851 != NULL) {
            v1852 = v1851->f0x60_64;
            if (v1852 != 0) {
                ((fn_t)v1852)(((uint64_t)v1851 + 15) & 0xfffffffffffffff0, v1846, v1847);
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v1851, 104);
        }
        v1853 = (struct s_1427252a0_700 *)sub_144f97130(104);
        if (v1853 != NULL) {
            v1853->f0x50_64 = (uint64_t)sub_141fa5780;
            v1853->f0x58_64 = (uint64_t)sub_140004380;
            v1853->f0x60_64 = (uint64_t)sub_140004380;
        }
        v1850->f0xe8_64 = (uint64_t)v1853;
        *(ptr_u *)local_e68 = local_18c1;
        *(ptr_u *)&local_e68[8] = (void *)sub_142735070;
        *(ptr_u *)&local_e68[16] = (void *)sub_145955790;
        *(ptr_u *)&local_e68[24] = (void *)sub_140004380;
        sub_141c86590(local_e68, 0xb363cafd, 0);
        sub_141c864b0();
        v1854 = *(uint32_u *)v1725 - 1;
        v1855 = ((struct s_1427252a0_701 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_18f8[40] + (v1854 << 3))));
        v1856 = (struct s_1427252a0_703 *)sub_144f2e340(((void *)(*(uint64_u *)(v1855->f0x80_64 + 32))), v1855->f0x88_32);
        v1857 = v1856->f0xf08_16;
        v1858 = (void *)v1856->f0xf00_64;
        if (v1857 != v1856->f0xf0a_16) {
            v1859 = v1857;
            v1860 = v1858;
        } else {
            v1860 = (void *)sub_144d9c140(8, ((uint64_t)v1857 << 3) + 32);
            if (v1857 != 0) {
                memcpy(v1860, v1858, (uint32_t)v1857 << 3);
            }
            if (v1858 != NULL) {
                sub_144d9c130(((uint64_t)(v1858)));
            }
            v1856->f0xf0a_16 = v1857 + 4;
            v1725 = *(ptr_u *)&local_18f8[32];
            v1856->f0xf00_64 = (uint64_t)v1860;
            v1859 = v1856->f0xf08_16;
            v1854 = *(uint32_u *)v1725 - 1;
        }
        v1861 = *(ptr_u *)&local_18f8[40];
        v1856->f0xf08_16 = v1859 + 1;
        *(ptr_u *)(((char *)(v1860)) + ((uint64_t)(uint16_t)v1859 << 3)) = v1718;
        v1855->f0xf6_8 = 1;
        v1862 = *(uint32_u *)&local_1840[4];
        v1863 = v1862 + 1;
        v1864 = *(uint64_u *)v1861 + (v1854 << 3);
        v1865 = *(uint64_u *)v1864;
        *(uint32_u *)&local_1840[4] = v1863;
        *(uint64_u *)(local_18f8 + ((uint64_t)v1862 << 3) + 192) = v1865;
        v1866 = ((struct s_1427252a0_704 *)(*(ptr_u *)v1864));
        v1866->f0xd8_32 = v1866->f0xd8_32 | 0x400;
        v1867 = (struct s_1427252a0_705 *)v1866->f0xe8_64;
        if (v1867 != NULL) {
            v1868 = v1867->f0x60_64;
            if (v1868 != 0) {
                ((fn_t)v1868)(((uint64_t)v1867 + 15) & 0xfffffffffffffff0, v1862, v1863);
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v1867, 104);
        }
        v1869 = (struct s_1427252a0_705 *)sub_144f97130(104);
        if (v1869 != NULL) {
            v1869->f0x50_64 = (uint64_t)sub_141fa57a0;
            v1869->f0x58_64 = (uint64_t)sub_140004380;
            v1869->f0x60_64 = (uint64_t)sub_140004380;
        }
        v1866->f0xe8_64 = (uint64_t)v1869;
        *(ptr_u *)local_e88 = local_18c1;
        *(ptr_u *)&local_e88[8] = (void *)sub_1427350e0;
        *(ptr_u *)&local_e88[16] = (void *)sub_145955790;
        *(ptr_u *)&local_e88[24] = (void *)sub_140004380;
        sub_141c86590(local_e88, 0xb1dd6d3f, 0);
        sub_141c864b0();
        v1870 = *(uint32_u *)v1725 - 1;
        v1871 = ((struct s_1427252a0_706 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_18f8[40] + (v1870 << 3))));
        v1872 = (struct s_1427252a0_708 *)sub_144f2e340(((void *)(*(uint64_u *)(v1871->f0x80_64 + 32))), v1871->f0x88_32);
        v1873 = v1872->f0xf08_16;
        v1874 = (void *)v1872->f0xf00_64;
        if (v1873 != v1872->f0xf0a_16) {
            v1875 = v1873;
            v1876 = v1874;
        } else {
            v1876 = (void *)sub_144d9c140(8, ((uint64_t)v1873 << 3) + 32);
            if (v1873 != 0) {
                memcpy(v1876, v1874, (uint32_t)v1873 << 3);
            }
            if (v1874 != NULL) {
                sub_144d9c130(((uint64_t)(v1874)));
            }
            v1872->f0xf0a_16 = v1873 + 4;
            v1725 = *(ptr_u *)&local_18f8[32];
            v1872->f0xf00_64 = (uint64_t)v1876;
            v1875 = v1872->f0xf08_16;
            v1870 = *(uint32_u *)v1725 - 1;
        }
        v1877 = *(ptr_u *)&local_18f8[40];
        v1872->f0xf08_16 = v1875 + 1;
        *(ptr_u *)(((char *)(v1876)) + ((uint64_t)(uint16_t)v1875 << 3)) = v1718;
        v1871->f0xf6_8 = 1;
        v1878 = *(uint32_u *)&local_1840[4];
        v1879 = v1878 + 1;
        v1880 = *(uint64_u *)v1877 + (v1870 << 3);
        v1881 = *(uint64_u *)v1880;
        *(uint32_u *)&local_1840[4] = v1879;
        *(uint64_u *)(local_18f8 + ((uint64_t)v1878 << 3) + 192) = v1881;
        v1882 = ((struct s_1427252a0_709 *)(*(ptr_u *)v1880));
        v1882->f0xd8_32 = v1882->f0xd8_32 | 0x400;
        v1883 = (struct s_1427252a0_710 *)v1882->f0xe8_64;
        if (v1883 != NULL) {
            v1884 = v1883->f0x60_64;
            if (v1884 != 0) {
                ((fn_t)v1884)(((uint64_t)v1883 + 15) & 0xfffffffffffffff0, v1878, v1879);
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v1883, 104);
        }
        v1885 = (struct s_1427252a0_710 *)sub_144f97130(104);
        if (v1885 != NULL) {
            v1885->f0x50_64 = (uint64_t)sub_141fa57c0;
            v1885->f0x58_64 = (uint64_t)sub_140004380;
            v1885->f0x60_64 = (uint64_t)sub_140004380;
        }
        v1882->f0xe8_64 = (uint64_t)v1885;
        sub_1412ec180(94, 1, 0);
        sub_1412ec180(107, 1, 0);
        *(ptr_u *)local_ea8 = local_18c1;
        *(ptr_u *)&local_ea8[8] = (void *)sub_140f9ca90;
        *(ptr_u *)&local_ea8[16] = (void *)sub_145955790;
        *(ptr_u *)&local_ea8[24] = (void *)sub_140004380;
        sub_141c86590(local_ea8, 0x7509b497, 0);
        sub_141c864b0();
        v1886 = *(uint32_u *)v1725 - 1;
        v1887 = ((struct s_1427252a0_711 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_18f8[40] + (v1886 << 3))));
        v1888 = (struct s_1427252a0_713 *)sub_144f2e340(((void *)(*(uint64_u *)(v1887->f0x80_64 + 32))), v1887->f0x88_32);
        v1889 = v1888->f0xf08_16;
        v1890 = (void *)v1888->f0xf00_64;
        if (v1889 != v1888->f0xf0a_16) {
            v1891 = v1889;
            v1892 = v1890;
        } else {
            v1892 = (void *)sub_144d9c140(8, ((uint64_t)v1889 << 3) + 32);
            if (v1889 != 0) {
                memcpy(v1892, v1890, (uint32_t)v1889 << 3);
            }
            if (v1890 != NULL) {
                sub_144d9c130(((uint64_t)(v1890)));
            }
            v1888->f0xf0a_16 = v1889 + 4;
            v1725 = *(ptr_u *)&local_18f8[32];
            v1888->f0xf00_64 = (uint64_t)v1892;
            v1891 = v1888->f0xf08_16;
            v1886 = *(uint32_u *)v1725 - 1;
        }
        v1893 = *(ptr_u *)&local_18f8[40];
        v1888->f0xf08_16 = v1891 + 1;
        *(ptr_u *)(((char *)(v1892)) + ((uint64_t)(uint16_t)v1891 << 3)) = v1718;
        v1887->f0xf6_8 = 1;
        v1894 = *(uint32_u *)&local_1840[4];
        v1895 = v1894 + 1;
        v1896 = *(uint64_u *)v1893 + (v1886 << 3);
        v1897 = *(uint64_u *)v1896;
        *(uint32_u *)&local_1840[4] = v1895;
        *(uint64_u *)(local_18f8 + ((uint64_t)v1894 << 3) + 192) = v1897;
        v1898 = ((struct s_1427252a0_714 *)(*(ptr_u *)v1896));
        v1898->f0xd8_32 = v1898->f0xd8_32 | 0x400;
        v1899 = (struct s_1427252a0_715 *)v1898->f0xe8_64;
        if (v1899 != NULL) {
            v1900 = v1899->f0x60_64;
            if (v1900 != 0) {
                ((fn_t)v1900)(((uint64_t)v1899 + 15) & 0xfffffffffffffff0, v1894, v1895);
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v1899, 104);
        }
        *(ptr_u *)&local_18c1[57] = v1718;
        v1901 = (struct s_1427252a0_715 *)sub_144f97130(104);
        if (v1901 != NULL) {
            v1901->f0x50_64 = (uint64_t)sub_141fa57e0;
            v1901->f0x58_64 = (uint64_t)sub_140004380;
            v1901->f0x60_64 = (uint64_t)sub_140004380;
        }
        v1898->f0xe8_64 = (uint64_t)v1901;
        sub_1412ec180(94, 1, 0);
        *(ptr_u *)local_ec8 = local_18c1;
        *(ptr_u *)&local_ec8[8] = (void *)sub_140fd77c0;
        *(ptr_u *)&local_ec8[16] = (void *)sub_145955790;
        *(ptr_u *)&local_ec8[24] = (void *)sub_140004380;
        *(uint64_u *)&local_18c1[9] = ((uint64_u)(sub_141c86590(local_ec8, 0xb0290b2a, 0)));
        sub_141c864b0();
        v1902 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)&local_18f8[40] + ((uint64_t)(*(uint32_u *)v1725 - 1) << 3));
        v1903 = *(uint32_u *)&local_16a0[4];
        *(uint32_u *)&local_16a0[4] = v1903 + 1;
        *(uint64_u *)(local_18f8 + ((uint64_t)v1903 << 3) + 608) = v1902;
        v1904 = *(uint32_u *)&local_1840[4];
        *(uint64_u *)&local_18c1[1] = v1904;
        if (v1904 != 0) {
            *(uint64_u *)&local_18c1[1] = *(uint64_u *)&local_18c1[1] << 3;
            v1905 = 0;
            do {
                v1906 = *(uint64_u *)(local_18f8 + v1905 + 192);
                if (v1906 == 0) goto continue_b1499;
                v1907 = ((struct s_1427252a0_716 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_18f8[40] + ((uint64_t)(*(uint32_u *)v1725 - 1) << 3))));
                v1908 = (struct s_1427252a0_718 *)sub_144f2e340(((void *)(*(uint64_u *)(v1907->f0x80_64 + 32))), v1907->f0x88_32);
                v1909 = v1908->f0xf08_16;
                v1910 = (void *)v1908->f0xf00_64;
                if (v1909 != v1908->f0xf0a_16) {
                    v1911 = v1909;
                    v1912 = v1910;
                } else {
                    v1912 = (void *)sub_144d9c140(8, ((uint64_t)v1909 << 3) + 32);
                    if (v1909 != 0) {
                        memcpy(v1912, v1910, (uint32_t)v1909 << 3);
                    }
                    if (v1910 != NULL) {
                        sub_144d9c130(((uint64_t)(v1910)));
                    }
                    v1725 = *(ptr_u *)&local_18f8[32];
                    v1908->f0xf0a_16 = v1909 + 4;
                    v1908->f0xf00_64 = (uint64_t)v1912;
                    v1911 = v1908->f0xf08_16;
                }
                v1908->f0xf08_16 = v1911 + 1;
                *(uint64_u *)(((char *)(v1912)) + ((uint64_t)(uint16_t)v1911 << 3)) = v1906;
                v1907->f0xf6_8 = 1;
            continue_b1499:
                v1905 = v1905 + 8;
            } while (*(uint64_u *)&local_18c1[1] != v1905);
        }
        sub_1412ec180(74, 1, 0);
        *(ptr_u *)local_ee8 = local_18c1;
        *(ptr_u *)&local_ee8[8] = (void *)sub_142735150;
        *(ptr_u *)&local_ee8[16] = (void *)sub_140004380;
        *(ptr_u *)&local_ee8[24] = (void *)sub_140004380;
        v1913 = (struct s_141c86590_16 *)sub_141c86590(local_ee8, 0x46ec81d8, 0);
        sub_141c864b0();
        v1914 = *(uint32_u *)&local_16a0[4];
        v1915 = *(uint64_u *)*(uint64_u *)&local_18f8[40] + ((uint64_t)(*(uint32_u *)v1725 - 1) << 3);
        v1916 = *(uint64_u *)v1915;
        *(uint32_u *)&local_16a0[4] = v1914 + 1;
        *(uint64_u *)(local_18f8 + ((uint64_t)v1914 << 3) + 608) = v1916;
        v1917 = ((struct s_1427252a0_719 *)(*(ptr_u *)v1915));
        v1918 = (struct s_1427252a0_721 *)sub_144f2e340(((void *)(*(uint64_u *)(v1917->f0x80_64 + 32))), v1917->f0x88_32);
        v1919 = v1918->f0xf08_16;
        v1920 = (void *)v1918->f0xf00_64;
        if (v1919 != v1918->f0xf0a_16) {
            v1921 = v1919;
            v1922 = v1920;
            v1923 = ((struct class_1462e3f50 *)(*(ptr_u *)&local_18c1[17]));
        } else {
            v1922 = (void *)sub_144d9c140(8, ((uint64_t)v1919 << 3) + 32);
            v1923 = ((struct class_1462e3f50 *)(*(ptr_u *)&local_18c1[17]));
            if (v1919 != 0) {
                memcpy(v1922, v1920, (uint32_t)v1919 << 3);
            }
            if (v1920 != NULL) {
                sub_144d9c130(((uint64_t)(v1920)));
            }
            v1918->f0xf0a_16 = v1919 + 4;
            v1918->f0xf00_64 = (uint64_t)v1922;
            v1921 = v1918->f0xf08_16;
        }
        v1924 = *(uint64_u *)&local_18c1[9];
        v1918->f0xf08_16 = v1921 + 1;
        *(uint64_u *)(((char *)(v1922)) + ((uint64_t)(uint16_t)v1921 << 3)) = v1924;
        v1917->f0xf6_8 = 1;
        *(ptr_u *)local_f08 = local_18c1;
        *(ptr_u *)&local_f08[8] = (void *)sub_140c126c0;
        *(ptr_u *)&local_f08[16] = (void *)sub_145955790;
        *(ptr_u *)&local_f08[24] = (void *)sub_140004380;
        sub_141c86590(local_f08, 0xa8d4a120, 0);
        sub_141c864b0();
        v1925 = *(uint32_u *)&local_16a0[4];
        v1926 = *(uint64_u *)*(uint64_u *)&local_18f8[40] + ((uint64_t)(*(uint32_u *)*(uint64_u *)&local_18f8[32] - 1) << 3);
        v1927 = *(uint64_u *)v1926;
        *(uint32_u *)&local_16a0[4] = v1925 + 1;
        *(uint64_u *)(local_18f8 + ((uint64_t)v1925 << 3) + 608) = v1927;
        v1928 = ((struct s_1427252a0_722 *)(*(ptr_u *)v1926));
        v1928->f0xd8_32 = v1928->f0xd8_32 & 0xffffbfff;
        v1929 = (struct s_1427252a0_724 *)sub_144f2e340(((void *)(*(uint64_u *)(v1928->f0x80_64 + 32))), v1928->f0x88_32);
        v1930 = v1929->f0xf08_16;
        v1931 = (void *)v1929->f0xf00_64;
        if (v1930 != v1929->f0xf0a_16) {
            v1932 = v1930;
            v1933 = v1931;
        } else {
            v1933 = (void *)sub_144d9c140(8, ((uint64_t)v1930 << 3) + 32);
            if (v1930 != 0) {
                memcpy(v1933, v1931, (uint32_t)v1930 << 3);
            }
            if (v1931 != NULL) {
                sub_144d9c130(((uint64_t)(v1931)));
            }
            v1929->f0xf0a_16 = v1930 + 4;
            v1929->f0xf00_64 = (uint64_t)v1933;
            v1932 = v1929->f0xf08_16;
        }
        v1929->f0xf08_16 = v1932 + 1;
        *(ptr_u *)(((char *)(v1933)) + ((uint64_t)(uint16_t)v1932 << 3)) = v1913;
        v1928->f0xf6_8 = 1;
        *(ptr_u *)local_f28 = local_18c1;
        *(ptr_u *)&local_f28[8] = (void *)sub_141fa5800;
        *(ptr_u *)&local_f28[16] = (void *)sub_145955790;
        *(ptr_u *)&local_f28[24] = (void *)sub_140004380;
        sub_141c86590(local_f28, 0x874db44a, 0);
        sub_141c864b0();
        v1934 = *(uint32_u *)&local_16a0[4];
        v1935 = *(uint64_u *)*(uint64_u *)&local_18f8[40] + ((uint64_t)(*(uint32_u *)*(uint64_u *)&local_18f8[32] - 1) << 3);
        v1936 = *(uint64_u *)v1935;
        *(uint32_u *)&local_16a0[4] = v1934 + 1;
        *(uint64_u *)(local_18f8 + ((uint64_t)v1934 << 3) + 608) = v1936;
        v1937 = ((struct s_1427252a0_725 *)(*(ptr_u *)v1935));
        v1937->f0xd8_32 = v1937->f0xd8_32 & 0xffffbfff;
        v1938 = (struct s_1427252a0_727 *)sub_144f2e340(((void *)(*(uint64_u *)(v1937->f0x80_64 + 32))), v1937->f0x88_32);
        v1939 = v1938->f0xf08_16;
        v1940 = (void *)v1938->f0xf00_64;
        if (v1939 != v1938->f0xf0a_16) {
            v1941 = v1939;
            v1942 = v1940;
        } else {
            v1942 = (void *)sub_144d9c140(8, ((uint64_t)v1939 << 3) + 32);
            if (v1939 != 0) {
                memcpy(v1942, v1940, (uint32_t)v1939 << 3);
            }
            if (v1940 != NULL) {
                sub_144d9c130(((uint64_t)(v1940)));
            }
            v1938->f0xf0a_16 = v1939 + 4;
            v1938->f0xf00_64 = (uint64_t)v1942;
            v1941 = v1938->f0xf08_16;
        }
        v1943 = *(uint64_u *)&local_18c1[9];
        v1938->f0xf08_16 = v1941 + 1;
        *(uint64_u *)(((char *)(v1942)) + ((uint64_t)(uint16_t)v1941 << 3)) = v1943;
        v1937->f0xf6_8 = 1;
        *(ptr_u *)local_f48 = local_18c1;
        *(ptr_u *)&local_f48[8] = (void *)sub_141fa5820;
        *(ptr_u *)&local_f48[16] = (void *)sub_145955790;
        *(ptr_u *)&local_f48[24] = (void *)sub_140004380;
        sub_141c86590(local_f48, 0x4999e2d, 0);
        sub_141c864b0();
        v1944 = *(uint32_u *)&local_16a0[4];
        v1945 = *(uint64_u *)*(uint64_u *)&local_18f8[40] + ((uint64_t)(*(uint32_u *)*(uint64_u *)&local_18f8[32] - 1) << 3);
        v1946 = *(uint64_u *)v1945;
        *(uint32_u *)&local_16a0[4] = v1944 + 1;
        *(uint64_u *)(local_18f8 + ((uint64_t)v1944 << 3) + 608) = v1946;
        v1947 = ((struct s_1427252a0_728 *)(*(ptr_u *)v1945));
        v1947->f0xd8_32 = v1947->f0xd8_32 & 0xffffbfff;
        v1948 = (struct s_1427252a0_730 *)sub_144f2e340(((void *)(*(uint64_u *)(v1947->f0x80_64 + 32))), v1947->f0x88_32);
        v1949 = v1948->f0xf08_16;
        v1950 = (void *)v1948->f0xf00_64;
        if (v1949 != v1948->f0xf0a_16) {
            v1951 = v1949;
            v1952 = v1950;
        } else {
            v1952 = (void *)sub_144d9c140(8, ((uint64_t)v1949 << 3) + 32);
            if (v1949 != 0) {
                memcpy(v1952, v1950, (uint32_t)v1949 << 3);
            }
            if (v1950 != NULL) {
                sub_144d9c130(((uint64_t)(v1950)));
            }
            v1948->f0xf0a_16 = v1949 + 4;
            v1948->f0xf00_64 = (uint64_t)v1952;
            v1951 = v1948->f0xf08_16;
        }
        v1953 = *(uint64_u *)&local_18c1[9];
        v1948->f0xf08_16 = v1951 + 1;
        *(uint64_u *)(((char *)(v1952)) + ((uint64_t)(uint16_t)v1951 << 3)) = v1953;
        v1947->f0xf6_8 = 1;
        *(ptr_u *)local_f68 = local_18c1;
        *(ptr_u *)&local_f68[8] = (void *)sub_141fa5840;
        *(ptr_u *)&local_f68[16] = (void *)sub_145955790;
        *(ptr_u *)&local_f68[24] = (void *)sub_140004380;
        sub_141c86590(local_f68, 0xe2059c61, 0);
        sub_141c864b0();
        v1954 = *(uint32_u *)&local_16a0[4];
        v1955 = *(uint64_u *)*(uint64_u *)&local_18f8[40] + ((uint64_t)(*(uint32_u *)*(uint64_u *)&local_18f8[32] - 1) << 3);
        v1956 = *(uint64_u *)v1955;
        *(uint32_u *)&local_16a0[4] = v1954 + 1;
        *(uint64_u *)(local_18f8 + ((uint64_t)v1954 << 3) + 608) = v1956;
        v1957 = ((struct s_1427252a0_731 *)(*(ptr_u *)v1955));
        v1957->f0xd8_32 = v1957->f0xd8_32 & 0xffffbfff;
        v1958 = (struct s_1427252a0_733 *)sub_144f2e340(((void *)(*(uint64_u *)(v1957->f0x80_64 + 32))), v1957->f0x88_32);
        v1959 = v1958->f0xf08_16;
        v1960 = (void *)v1958->f0xf00_64;
        if (v1959 != v1958->f0xf0a_16) {
            v1961 = v1959;
            v1962 = v1960;
        } else {
            v1962 = (void *)sub_144d9c140(8, ((uint64_t)v1959 << 3) + 32);
            if (v1959 != 0) {
                memcpy(v1962, v1960, (uint32_t)v1959 << 3);
            }
            if (v1960 != NULL) {
                sub_144d9c130(((uint64_t)(v1960)));
            }
            v1958->f0xf0a_16 = v1959 + 4;
            v1958->f0xf00_64 = (uint64_t)v1962;
            v1961 = v1958->f0xf08_16;
        }
        v1963 = *(uint64_u *)&local_18c1[9];
        v1958->f0xf08_16 = v1961 + 1;
        *(uint64_u *)(((char *)(v1962)) + ((uint64_t)(uint16_t)v1961 << 3)) = v1963;
        v1957->f0xf6_8 = 1;
        *(ptr_u *)local_f88 = local_18c1;
        *(ptr_u *)&local_f88[8] = (void *)sub_14110e820;
        *(ptr_u *)&local_f88[16] = (void *)sub_145955790;
        *(ptr_u *)&local_f88[24] = (void *)sub_140004380;
        sub_141c86590(local_f88, 0x206115b, 0);
        sub_141c864b0();
        v1964 = *(uint32_u *)&local_16a0[4];
        v1965 = *(uint64_u *)*(uint64_u *)&local_18f8[40] + ((uint64_t)(*(uint32_u *)*(uint64_u *)&local_18f8[32] - 1) << 3);
        v1966 = *(uint64_u *)v1965;
        *(uint32_u *)&local_16a0[4] = v1964 + 1;
        *(uint64_u *)(local_18f8 + ((uint64_t)v1964 << 3) + 608) = v1966;
        v1967 = ((struct s_1427252a0_734 *)(*(ptr_u *)v1965));
        v1967->f0xd8_32 = v1967->f0xd8_32 & 0xffffbfff;
        v1968 = (struct s_1427252a0_736 *)sub_144f2e340(((void *)(*(uint64_u *)(v1967->f0x80_64 + 32))), v1967->f0x88_32);
        v1969 = v1968->f0xf08_16;
        v1970 = (void *)v1968->f0xf00_64;
        if (v1969 != v1968->f0xf0a_16) {
            v1971 = v1969;
            v1972 = v1970;
        } else {
            v1972 = (void *)sub_144d9c140(8, ((uint64_t)v1969 << 3) + 32);
            if (v1969 != 0) {
                memcpy(v1972, v1970, (uint32_t)v1969 << 3);
            }
            if (v1970 != NULL) {
                sub_144d9c130(((uint64_t)(v1970)));
            }
            v1968->f0xf0a_16 = v1969 + 4;
            v1968->f0xf00_64 = (uint64_t)v1972;
            v1971 = v1968->f0xf08_16;
        }
        v1973 = *(uint64_u *)&local_18c1[9];
        v1968->f0xf08_16 = v1971 + 1;
        *(uint64_u *)(((char *)(v1972)) + ((uint64_t)(uint16_t)v1971 << 3)) = v1973;
        v1967->f0xf6_8 = 1;
        *(ptr_u *)local_fa8 = local_18c1;
        *(ptr_u *)&local_fa8[8] = (void *)sub_1409addc0;
        *(ptr_u *)&local_fa8[16] = (void *)sub_145955790;
        *(ptr_u *)&local_fa8[24] = (void *)sub_140004380;
        sub_141c86590(local_fa8, 0x5455612, 0);
        sub_141c864b0();
        v1974 = *(uint32_u *)&local_16a0[4];
        v1975 = *(uint64_u *)*(uint64_u *)&local_18f8[40] + ((uint64_t)(*(uint32_u *)*(uint64_u *)&local_18f8[32] - 1) << 3);
        v1976 = *(uint64_u *)v1975;
        *(uint32_u *)&local_16a0[4] = v1974 + 1;
        *(uint64_u *)(local_18f8 + ((uint64_t)v1974 << 3) + 608) = v1976;
        v1977 = ((struct s_1427252a0_737 *)(*(ptr_u *)v1975));
        v1978 = (struct s_1427252a0_739 *)sub_144f2e340(((void *)(*(uint64_u *)(v1977->f0x80_64 + 32))), v1977->f0x88_32);
        v1979 = v1978->f0xf08_16;
        v1980 = (void *)v1978->f0xf00_64;
        if (v1979 != v1978->f0xf0a_16) {
            v1981 = v1979;
            v1982 = v1980;
        } else {
            v1982 = (void *)sub_144d9c140(8, ((uint64_t)v1979 << 3) + 32);
            if (v1979 != 0) {
                memcpy(v1982, v1980, (uint32_t)v1979 << 3);
            }
            if (v1980 != NULL) {
                sub_144d9c130(((uint64_t)(v1980)));
            }
            v1978->f0xf0a_16 = v1979 + 4;
            v1978->f0xf00_64 = (uint64_t)v1982;
            v1981 = v1978->f0xf08_16;
        }
        v1983 = *(uint64_u *)&local_18c1[9];
        v1978->f0xf08_16 = v1981 + 1;
        *(uint64_u *)(((char *)(v1982)) + ((uint64_t)(uint16_t)v1981 << 3)) = v1983;
        v1977->f0xf6_8 = 1;
        *(ptr_u *)local_fc8 = local_18c1;
        *(ptr_u *)&local_fc8[8] = (void *)sub_142735160;
        *(ptr_u *)&local_fc8[16] = (void *)sub_145955790;
        *(ptr_u *)&local_fc8[24] = (void *)sub_140004380;
        sub_141c86590(local_fc8, 0xf22b025e, 0);
        sub_141c864b0();
        v1984 = *(uint32_u *)&local_16a0[4];
        v1985 = *(uint64_u *)*(uint64_u *)&local_18f8[40] + ((uint64_t)(*(uint32_u *)*(uint64_u *)&local_18f8[32] - 1) << 3);
        v1986 = *(uint64_u *)v1985;
        *(uint32_u *)&local_16a0[4] = v1984 + 1;
        *(uint64_u *)(local_18f8 + ((uint64_t)v1984 << 3) + 608) = v1986;
        v1987 = ((struct s_1427252a0_740 *)(*(ptr_u *)v1985));
        v1988 = (struct s_1427252a0_742 *)sub_144f2e340(((void *)(*(uint64_u *)(v1987->f0x80_64 + 32))), v1987->f0x88_32);
        v1989 = v1988->f0xf08_16;
        v1990 = (void *)v1988->f0xf00_64;
        if (v1989 != v1988->f0xf0a_16) {
            v1991 = v1989;
            v1992 = v1990;
        } else {
            v1992 = (void *)sub_144d9c140(8, ((uint64_t)v1989 << 3) + 32);
            if (v1989 != 0) {
                memcpy(v1992, v1990, (uint32_t)v1989 << 3);
            }
            if (v1990 != NULL) {
                sub_144d9c130(((uint64_t)(v1990)));
            }
            v1988->f0xf0a_16 = v1989 + 4;
            v1988->f0xf00_64 = (uint64_t)v1992;
            v1991 = v1988->f0xf08_16;
        }
        v1993 = *(uint64_u *)&local_18c1[9];
        v1988->f0xf08_16 = v1991 + 1;
        *(uint64_u *)(((char *)(v1992)) + ((uint64_t)(uint16_t)v1991 << 3)) = v1993;
        v1987->f0xf6_8 = 1;
        *(ptr_u *)local_fe8 = local_18c1;
        *(ptr_u *)&local_fe8[8] = (void *)sub_140ef8160;
        *(ptr_u *)&local_fe8[16] = (void *)sub_145955790;
        *(ptr_u *)&local_fe8[24] = (void *)sub_140004380;
        sub_141c86590(local_fe8, 0x9ca80bd5, 0);
        sub_141c864b0();
        v1994 = *(ptr_u *)&local_18f8[32];
        v1995 = *(uint32_u *)&local_16a0[4];
        v1996 = *(uint32_u *)v1994 - 1;
        v1997 = *(uint64_u *)*(uint64_u *)&local_18f8[40] + (v1996 << 3);
        v1998 = *(uint64_u *)v1997;
        *(uint32_u *)&local_16a0[4] = v1995 + 1;
        *(uint64_u *)(local_18f8 + ((uint64_t)v1995 << 3) + 608) = v1998;
        v1999 = ((struct s_1427252a0_743 *)(*(ptr_u *)v1997));
        v2000 = (struct s_1427252a0_745 *)sub_144f2e340(((void *)(*(uint64_u *)(v1999->f0x80_64 + 32))), v1999->f0x88_32);
        v2001 = v2000->f0xf08_16;
        v2002 = (void *)v2000->f0xf00_64;
        if (v2001 != v2000->f0xf0a_16) {
            v2003 = v2001;
            v2004 = v2002;
        } else {
            v2004 = (void *)sub_144d9c140(8, ((uint64_t)v2001 << 3) + 32);
            if (v2001 != 0) {
                memcpy(v2004, v2002, (uint32_t)v2001 << 3);
            }
            if (v2002 != NULL) {
                sub_144d9c130(((uint64_t)(v2002)));
            }
            v1994 = *(ptr_u *)&local_18f8[32];
            v2000->f0xf0a_16 = v2001 + 4;
            v2000->f0xf00_64 = (uint64_t)v2004;
            v2003 = v2000->f0xf08_16;
            v1996 = *(uint32_u *)v1994 - 1;
        }
        v2005 = *(uint64_u *)&local_18c1[9];
        v2006 = *(ptr_u *)&local_18f8[40];
        v2000->f0xf08_16 = v2003 + 1;
        *(uint64_u *)(((char *)(v2004)) + ((uint64_t)(uint16_t)v2003 << 3)) = v2005;
        v1999->f0xf6_8 = 1;
        v2007 = *(uint64_u *)(*(uint64_u *)v2006 + (v1996 << 3)) + 216;
        *(uint32_u *)v2007 = *(uint32_u *)v2007 & 0xffffbfff;
        *(ptr_u *)local_1008 = local_18c1;
        *(ptr_u *)&local_1008[8] = (void *)sub_1427351a0;
        *(ptr_u *)&local_1008[16] = (void *)sub_145955790;
        *(ptr_u *)&local_1008[24] = (void *)sub_140004380;
        sub_141c86590(local_1008, 0x2f6400dc, 0);
        sub_141c864b0();
        v2008 = *(uint32_u *)v1994;
        v2009 = *(uint32_u *)&local_16a0[4];
        v2010 = *(uint64_u *)v2006 + ((uint64_t)(v2008 - 1) << 3);
        v2011 = *(uint64_u *)v2010;
        *(uint32_u *)&local_16a0[4] = v2009 + 1;
        *(uint64_u *)(local_18f8 + ((uint64_t)v2009 << 3) + 608) = v2011;
        v2012 = ((struct s_1427252a0_747 *)(*(ptr_u *)v2010));
        v2013 = (struct s_1427252a0_749 *)sub_144f2e340(((void *)(*(uint64_u *)(v2012->f0x80_64 + 32))), v2012->f0x88_32);
        v2014 = v2013->f0xf08_16;
        v2015 = (void *)v2013->f0xf00_64;
        if (v2014 != v2013->f0xf0a_16) {
            v2016 = v2014;
            v2017 = v2015;
            v2018 = v2008;
        } else {
            v2017 = (void *)sub_144d9c140(8, ((uint64_t)v2014 << 3) + 32);
            if (v2014 != 0) {
                memcpy(v2017, v2015, (uint32_t)v2014 << 3);
            }
            if (v2015 != NULL) {
                sub_144d9c130(((uint64_t)(v2015)));
            }
            v2019 = *(ptr_u *)&local_18f8[32];
            v2013->f0xf0a_16 = v2014 + 4;
            v2013->f0xf00_64 = (uint64_t)v2017;
            v2016 = v2013->f0xf08_16;
            v2018 = *(uint32_u *)v2019;
        }
        v2020 = *(uint64_u *)&local_18c1[9];
        v2013->f0xf08_16 = v2016 + 1;
        *(uint64_u *)(((char *)(v2017)) + ((uint64_t)(uint16_t)v2016 << 3)) = v2020;
        v2012->f0xf6_8 = 1;
        v1923->f0x1114_32 = v2018;
        *(uint64_u *)&local_18c1[9] = ((uint64_u)(sub_141d07dd0(((struct s_140141730_0 *)(v1923)), 0x50dc4625)));
        *(ptr_u *)local_1028 = local_1840;
        *(ptr_u *)&local_1028[8] = (void *)sub_140c07190;
        *(ptr_u *)&local_1028[16] = (void *)sub_145955790;
        *(ptr_u *)&local_1028[24] = (void *)sub_140004380;
        *(uint64_u *)&local_18c1[49] = ((uint64_u)(sub_141c86590(local_1028, 0xb7a2a855, 0)));
        sub_141c864b0();
        v2021 = ((struct s_1427252a0_750 *)(*(ptr_u *)(v1923->f0x40_64 + ((uint64_t)(v1923->f0x3c_32 - 1) << 3))));
        v2022 = (struct s_1427252a0_752 *)sub_144f2e340(((void *)(*(uint64_u *)(v2021->f0x80_64 + 32))), v2021->f0x88_32);
        v2023 = v2022->f0xf08_16;
        v2024 = (void *)v2022->f0xf00_64;
        if (v2023 != v2022->f0xf0a_16) {
            v2025 = v2023;
            v2026 = v2024;
        } else {
            v2026 = (void *)sub_144d9c140(8, ((uint64_t)v2023 << 3) + 32);
            if (v2023 != 0) {
                memcpy(v2026, v2024, (uint32_t)v2023 << 3);
            }
            if (v2024 != NULL) {
                sub_144d9c130(((uint64_t)(v2024)));
            }
            v2022->f0xf0a_16 = v2023 + 4;
            v2022->f0xf00_64 = (uint64_t)v2026;
            v2025 = v2022->f0xf08_16;
        }
        v2027 = *(uint64_u *)&local_18c1[9];
        v2022->f0xf08_16 = v2025 + 1;
        v2028 = *(ptr_u *)&local_18f8[32];
        *(uint64_u *)(((char *)(v2026)) + ((uint64_t)(uint16_t)v2025 << 3)) = v2027;
        v2021->f0xf6_8 = 1;
        v2029 = *(uint32_u *)&local_16a0[4];
        *(uint64_u *)&local_18c1[1] = v2029;
        if (v2029 != 0) {
            *(uint64_u *)&local_18c1[1] = *(uint64_u *)&local_18c1[1] << 3;
            v2030 = 0;
            do {
                v2031 = *(uint64_u *)(local_18f8 + v2030 + 608);
                if (v2031 == 0) goto continue_b1588;
                v2032 = ((struct s_140141730_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_18f8[40] + ((uint64_t)(*(uint32_u *)v2028 - 1) << 3))));
                v2033 = (struct s_1427252a0_755 *)sub_144f2e340(((void *)(*(uint64_u *)(v2032->f0x80_64 + 32))), v2032->f0x88_32);
                v2034 = v2033->f0xf08_16;
                v2035 = (void *)v2033->f0xf00_64;
                if (v2034 != v2033->f0xf0a_16) {
                    v2036 = v2034;
                    v2037 = v2035;
                } else {
                    v2037 = (void *)sub_144d9c140(8, ((uint64_t)v2034 << 3) + 32);
                    if (v2034 != 0) {
                        memcpy(v2037, v2035, (uint32_t)v2034 << 3);
                    }
                    if (v2035 != NULL) {
                        sub_144d9c130(((uint64_t)(v2035)));
                    }
                    v2028 = *(ptr_u *)&local_18f8[32];
                    v2033->f0xf0a_16 = v2034 + 4;
                    v2033->f0xf00_64 = (uint64_t)v2037;
                    v2036 = v2033->f0xf08_16;
                }
                v2033->f0xf08_16 = v2036 + 1;
                *(uint64_u *)(((char *)(v2037)) + ((uint64_t)(uint16_t)v2036 << 3)) = v2031;
                v2032->f0xf6_8 = 1;
            continue_b1588:
                v2030 = v2030 + 8;
            } while (*(uint64_u *)&local_18c1[1] != v2030);
        }
        v2038 = *(ptr_u *)&local_18f8[40];
        v2039 = *(uint64_u *)(*(uint64_u *)v2038 + ((uint64_t)(*(uint32_u *)v2028 - 1) << 3)) + 216;
        *(uint32_u *)v2039 = *(uint32_u *)v2039 & 0xffffbfff;
        *(ptr_u *)local_1048 = local_1840;
        *(ptr_u *)&local_1048[8] = (void *)sub_140f25170;
        *(ptr_u *)&local_1048[16] = (void *)sub_145955790;
        *(ptr_u *)&local_1048[24] = (void *)sub_140004380;
        sub_141c86590(local_1048, 0x265e820, 0);
        v2040 = *(uint32_u *)v2028 - 1;
        v2041 = ((struct s_1427252a0_757 *)(*(ptr_u *)(*(uint64_u *)v2038 + (v2040 << 3))));
        v2042 = (struct s_1427252a0_759 *)sub_144f2e340(((void *)(*(uint64_u *)(v2041->f0x80_64 + 32))), v2041->f0x88_32);
        v2043 = v2042->f0xf08_16;
        v2044 = (void *)v2042->f0xf00_64;
        if (v2043 != v2042->f0xf0a_16) {
            v2045 = v2043;
            v2046 = v2044;
            v2047 = *(ptr_u *)&local_18f8[32];
        } else {
            v2046 = (void *)sub_144d9c140(8, ((uint64_t)v2043 << 3) + 32);
            if (v2043 != 0) {
                memcpy(v2046, v2044, (uint32_t)v2043 << 3);
            }
            if (v2044 != NULL) {
                sub_144d9c130(((uint64_t)(v2044)));
            }
            v2042->f0xf0a_16 = v2043 + 4;
            v2047 = *(ptr_u *)&local_18f8[32];
            v2042->f0xf00_64 = (uint64_t)v2046;
            v2045 = v2042->f0xf08_16;
            v2040 = *(uint32_u *)v2047 - 1;
        }
        v2048 = *(uint64_u *)&local_18c1[9];
        v2042->f0xf08_16 = v2045 + 1;
        *(uint64_u *)(((char *)(v2046)) + ((uint64_t)(uint16_t)v2045 << 3)) = v2048;
        v2049 = *(ptr_u *)&local_18f8[40];
        v2041->f0xf6_8 = 1;
        v2050 = *(uint64_u *)(*(uint64_u *)v2049 + (v2040 << 3)) + 232;
        v2051 = ((struct s_141ecb340_72 *)(*(ptr_u *)v2050));
        if (v2051 != NULL) {
            v2052 = v2051->f0x60_64;
            if (v2052 != 0) {
                ((fn_t)v2052)(((uint64_t)v2051 + 15) & 0xfffffffffffffff0);
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v2051, 104);
        }
        v2053 = (struct s_1427252a0_761 *)sub_144f97130(104);
        if (v2053 != NULL) {
            v2053->f0x50_64 = (uint64_t)sub_1427351b0;
            v2053->f0x58_64 = (uint64_t)sub_145955790;
            v2053->f0x60_64 = (uint64_t)sub_140004380;
        }
        *(ptr_u *)v2050 = v2053;
        *(ptr_u *)local_1068 = local_1840;
        *(ptr_u *)&local_1068[8] = (void *)sub_1405db320;
        *(ptr_u *)&local_1068[16] = (void *)sub_145955790;
        *(ptr_u *)&local_1068[24] = (void *)sub_140004380;
        *(uint64_u *)&local_18c1[65] = ((uint64_u)(sub_141c86590(local_1068, 0x927b4637, 0)));
        sub_141c864b0();
        v2054 = *(uint32_u *)v2047 - 1;
        v2055 = ((struct s_1427252a0_762 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_18f8[40] + (v2054 << 3))));
        v2056 = (struct s_1427252a0_764 *)sub_144f2e340(((void *)(*(uint64_u *)(v2055->f0x80_64 + 32))), v2055->f0x88_32);
        v2057 = v2056->f0xf08_16;
        v2058 = (void *)v2056->f0xf00_64;
        if (v2057 != v2056->f0xf0a_16) {
            v2059 = v2057;
            v2060 = v2058;
        } else {
            v2060 = (void *)sub_144d9c140(8, ((uint64_t)v2057 << 3) + 32);
            if (v2057 != 0) {
                memcpy(v2060, v2058, (uint32_t)v2057 << 3);
            }
            if (v2058 != NULL) {
                sub_144d9c130(((uint64_t)(v2058)));
            }
            v2061 = *(ptr_u *)&local_18f8[32];
            v2056->f0xf0a_16 = v2057 + 4;
            v2056->f0xf00_64 = (uint64_t)v2060;
            v2059 = v2056->f0xf08_16;
            v2054 = *(uint32_u *)v2061 - 1;
        }
        v2062 = *(uint64_u *)&local_18c1[57];
        v2056->f0xf08_16 = v2059 + 1;
        *(uint64_u *)(((char *)(v2060)) + ((uint64_t)(uint16_t)v2059 << 3)) = v2062;
        v2063 = *(ptr_u *)&local_18f8[40];
        v2055->f0xf6_8 = 1;
        v2064 = ((struct s_1427252a0_765 *)(*(ptr_u *)(*(uint64_u *)v2063 + (v2054 << 3))));
        v2065 = (struct s_1427252a0_767 *)sub_144f2e340(((void *)(*(uint64_u *)(v2064->f0x80_64 + 32))), v2064->f0x88_32);
        v2066 = v2065->f0xf08_16;
        v2067 = (void *)v2065->f0xf00_64;
        if (v2066 != v2065->f0xf0a_16) {
            v2068 = v2066;
            v2069 = *(uint64_u *)&local_18c1[49];
            v2070 = v2067;
        } else {
            v2070 = (void *)sub_144d9c140(8, ((uint64_t)v2066 << 3) + 32);
            v2069 = *(uint64_u *)&local_18c1[49];
            if (v2066 != 0) {
                memcpy(v2070, v2067, (uint32_t)v2066 << 3);
            }
            if (v2067 != NULL) {
                sub_144d9c130(((uint64_t)(v2067)));
            }
            v2065->f0xf0a_16 = v2066 + 4;
            v2065->f0xf00_64 = (uint64_t)v2070;
            v2068 = v2065->f0xf08_16;
        }
        v2065->f0xf08_16 = v2068 + 1;
        v2071 = *(ptr_u *)&local_18f8[32];
        *(uint64_u *)(((char *)(v2070)) + ((uint64_t)(uint16_t)v2068 << 3)) = v2069;
        v2064->f0xf6_8 = 1;
        v2072 = *(uint32_u *)&local_16a0[4];
        *(uint64_u *)&local_18c1[1] = v2072;
        if (v2072 != 0) {
            *(uint64_u *)&local_18c1[1] = *(uint64_u *)&local_18c1[1] << 3;
            v2073 = 0;
            do {
                v2074 = *(uint64_u *)(local_18f8 + v2073 + 608);
                if (v2074 == 0) goto continue_b1627;
                v2075 = ((struct s_1427252a0_768 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_18f8[40] + ((uint64_t)(*(uint32_u *)v2071 - 1) << 3))));
                v2076 = (struct s_1427252a0_770 *)sub_144f2e340(((void *)(*(uint64_u *)(v2075->f0x80_64 + 32))), v2075->f0x88_32);
                v2077 = v2076->f0xf08_16;
                v2078 = (void *)v2076->f0xf00_64;
                if (v2077 != v2076->f0xf0a_16) {
                    v2079 = v2077;
                    v2080 = v2078;
                } else {
                    v2080 = (void *)sub_144d9c140(8, ((uint64_t)v2077 << 3) + 32);
                    if (v2077 != 0) {
                        memcpy(v2080, v2078, (uint32_t)v2077 << 3);
                    }
                    if (v2078 != NULL) {
                        sub_144d9c130(((uint64_t)(v2078)));
                    }
                    v2071 = *(ptr_u *)&local_18f8[32];
                    v2076->f0xf0a_16 = v2077 + 4;
                    v2076->f0xf00_64 = (uint64_t)v2080;
                    v2079 = v2076->f0xf08_16;
                }
                v2076->f0xf08_16 = v2079 + 1;
                *(uint64_u *)(((char *)(v2080)) + ((uint64_t)(uint16_t)v2079 << 3)) = v2074;
                v2075->f0xf6_8 = 1;
            continue_b1627:
                v2073 = v2073 + 8;
            } while (*(uint64_u *)&local_18c1[1] != v2073);
        }
        if (*(int32_u *)&g_1477bc280 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_1477bc280);
            if (*(uint32_u *)&g_1477bc280 == -1) {
                *(uint8_t *)&g_1477bc27c = 1;
                sub_1455db934(&g_1477bc280);
            }
        }
        v2081 = *(uint8_t *)&g_1477bc27c;
        v2082 = ((struct class_1462e3f50 *)(*(ptr_u *)&local_18c1[17]));
        *(ptr_u *)local_1088 = local_1840;
        *(ptr_u *)&local_1088[8] = (void *)sub_1427351c0;
        *(ptr_u *)&local_1088[16] = (void *)sub_140004380;
        *(ptr_u *)&local_1088[24] = (void *)sub_140004380;
        v2083 = (struct s_141c86590_16 *)sub_1421c3a50(v2081 << 3, local_1088, ((struct s_1421c3a50_2 *)(((char *)((void *)v2082)) + 3368)), 0xe2ff6911);
        sub_141c864b0();
        v2084 = ((struct s_1427252a0_772 *)(*(ptr_u *)(v2082->f0x40_64 + ((uint64_t)(v2082->f0x3c_32 - 1) << 3))));
        v2085 = (struct s_1427252a0_774 *)sub_144f2e340(((void *)(*(uint64_u *)(v2084->f0x80_64 + 32))), v2084->f0x88_32);
        v2086 = v2085->f0xf08_16;
        v2087 = (void *)v2085->f0xf00_64;
        if (v2086 != v2085->f0xf0a_16) {
            v2088 = v2086;
            v2089 = v2087;
        } else {
            v2089 = (void *)sub_144d9c140(8, ((uint64_t)v2086 << 3) + 32);
            if (v2086 != 0) {
                memcpy(v2089, v2087, (uint32_t)v2086 << 3);
            }
            if (v2087 != NULL) {
                sub_144d9c130(((uint64_t)(v2087)));
            }
            v2085->f0xf0a_16 = v2086 + 4;
            v2085->f0xf00_64 = (uint64_t)v2089;
            v2088 = v2085->f0xf08_16;
        }
        v2090 = *(uint64_u *)&local_18c1[65];
        v2085->f0xf08_16 = v2088 + 1;
        *(uint64_u *)(((char *)(v2089)) + ((uint64_t)(uint16_t)v2088 << 3)) = v2090;
        v2084->f0xf6_8 = 1;
        *(ptr_u *)local_10a8 = local_1840;
        *(ptr_u *)&local_10a8[8] = (void *)sub_1404f9ff0;
        *(ptr_u *)&local_10a8[16] = (void *)sub_145955790;
        *(ptr_u *)&local_10a8[24] = (void *)sub_140004380;
        v2091 = (struct s_141c86590_16 *)sub_141c86590(local_10a8, 0x451e056a, 0);
        sub_141c864b0();
        v2092 = ((struct s_1427252a0_775 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_18f8[40] + ((uint64_t)(*(uint32_u *)*(uint64_u *)&local_18f8[32] - 1) << 3))));
        v2093 = (struct s_1427252a0_777 *)sub_144f2e340(((void *)(*(uint64_u *)(v2092->f0x80_64 + 32))), v2092->f0x88_32);
        v2094 = v2093->f0xf08_16;
        v2095 = (void *)v2093->f0xf00_64;
        if (v2094 != v2093->f0xf0a_16) {
            v2096 = v2094;
            v2097 = v2095;
        } else {
            v2097 = (void *)sub_144d9c140(8, ((uint64_t)v2094 << 3) + 32);
            if (v2094 != 0) {
                memcpy(v2097, v2095, (uint32_t)v2094 << 3);
            }
            if (v2095 != NULL) {
                sub_144d9c130(((uint64_t)(v2095)));
            }
            v2093->f0xf0a_16 = v2094 + 4;
            v2093->f0xf00_64 = (uint64_t)v2097;
            v2096 = v2093->f0xf08_16;
            v2082 = ((struct class_1462e3f50 *)(*(ptr_u *)&local_18c1[17]));
        }
        v2093->f0xf08_16 = v2096 + 1;
        *(ptr_u *)(((char *)(v2097)) + ((uint64_t)(uint16_t)v2096 << 3)) = v2083;
        v2092->f0xf6_8 = 1;
        *(ptr_u *)local_10c8 = local_1840;
        *(ptr_u *)&local_10c8[8] = (void *)sub_1427351d0;
        *(ptr_u *)&local_10c8[16] = (void *)sub_140004380;
        *(ptr_u *)&local_10c8[24] = (void *)sub_140004380;
        sub_141c86590(local_10c8, 0x45f38a2a, 0);
        sub_141c864b0();
        v2098 = *(uint32_u *)*(uint64_u *)&local_18f8[32];
        v2099 = ((struct s_1427252a0_778 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_18f8[40] + ((uint64_t)(v2098 - 1) << 3))));
        v2100 = (struct s_1427252a0_780 *)sub_144f2e340(((void *)(*(uint64_u *)(v2099->f0x80_64 + 32))), v2099->f0x88_32);
        v2101 = v2100->f0xf08_16;
        v2102 = (void *)v2100->f0xf00_64;
        if (v2101 != v2100->f0xf0a_16) {
            v2103 = v2101;
            v2104 = v2102;
            v2105 = v2098;
        } else {
            v2104 = (void *)sub_144d9c140(8, ((uint64_t)v2101 << 3) + 32);
            if (v2101 != 0) {
                memcpy(v2104, v2102, (uint32_t)v2101 << 3);
            }
            if (v2102 != NULL) {
                sub_144d9c130(((uint64_t)(v2102)));
            }
            v2106 = *(ptr_u *)&local_18f8[32];
            v2100->f0xf0a_16 = v2101 + 4;
            v2100->f0xf00_64 = (uint64_t)v2104;
            v2103 = v2100->f0xf08_16;
            v2105 = *(uint32_u *)v2106;
        }
        v2100->f0xf08_16 = v2103 + 1;
        *(ptr_u *)(((char *)(v2104)) + ((uint64_t)(uint16_t)v2103 << 3)) = v2091;
        v2099->f0xf6_8 = 1;
        v2082->f0x1110_32 = v2105;
        v2107 = (struct s_141d07dd0_16 *)sub_141d07dd0(((struct s_140141730_0 *)(v2082)), 0xb3278a81);
        sub_1427351e0();
        sub_141c864b0();
        *(uint64_u *)&local_18c1[1] = *(uint64_u *)(v2082->f0x40_64 + ((uint64_t)(v2082->f0x3c_32 - 1) << 3));
        sub_141c864b0();
        v2108 = v2082->f0x3c_32 - 1;
        v2109 = ((struct s_1427252a0_781 *)(*(ptr_u *)(v2082->f0x40_64 + (v2108 << 3))));
        v2110 = (struct s_1427252a0_783 *)sub_144f2e340(((void *)(*(uint64_u *)(v2109->f0x80_64 + 32))), v2109->f0x88_32);
        v2111 = v2110->f0xf08_16;
        v2112 = (void *)v2110->f0xf00_64;
        if (v2111 != v2110->f0xf0a_16) {
            v2113 = v2111;
            v2114 = v2112;
        } else {
            v2114 = (void *)sub_144d9c140(8, ((uint64_t)v2111 << 3) + 32);
            if (v2111 != 0) {
                memcpy(v2114, v2112, (uint32_t)v2111 << 3);
            }
            if (v2112 != NULL) {
                sub_144d9c130(((uint64_t)(v2112)));
            }
            v2115 = *(ptr_u *)&local_18f8[32];
            v2110->f0xf0a_16 = v2111 + 4;
            v2110->f0xf00_64 = (uint64_t)v2114;
            v2113 = v2110->f0xf08_16;
            v2108 = *(uint32_u *)v2115 - 1;
        }
        v2116 = *(ptr_u *)&local_18f8[40];
        *(ptr_u *)&local_18c1[49] = v2107;
        v2110->f0xf08_16 = v2113 + 1;
        *(ptr_u *)(((char *)(v2114)) + ((uint64_t)(uint16_t)v2113 << 3)) = v2107;
        v2109->f0xf6_8 = 1;
        v2117 = ((struct s_1427252a0_784 *)(*(ptr_u *)(*(uint64_u *)v2116 + (v2108 << 3))));
        v2118 = (struct s_1427252a0_786 *)sub_144f2e340(((void *)(*(uint64_u *)(v2117->f0x80_64 + 32))), v2117->f0x88_32);
        v2119 = v2118->f0xf08_16;
        v2120 = (void *)v2118->f0xf00_64;
        if (v2119 != v2118->f0xf0a_16) {
            v2121 = v2119;
            v2122 = v2120;
            v2123 = ((struct class_1462e3f50 *)(*(ptr_u *)&local_18c1[17]));
        } else {
            v2122 = (void *)sub_144d9c140(8, ((uint64_t)v2119 << 3) + 32);
            v2123 = ((struct class_1462e3f50 *)(*(ptr_u *)&local_18c1[17]));
            if (v2119 != 0) {
                memcpy(v2122, v2120, (uint32_t)v2119 << 3);
            }
            if (v2120 != NULL) {
                sub_144d9c130(((uint64_t)(v2120)));
            }
            v2118->f0xf0a_16 = v2119 + 4;
            v2118->f0xf00_64 = (uint64_t)v2122;
            v2121 = v2118->f0xf08_16;
        }
        v2124 = *(uint64_u *)&local_18c1[41];
        v2118->f0xf08_16 = v2121 + 1;
        *(uint64_u *)(((char *)(v2122)) + ((uint64_t)(uint16_t)v2121 << 3)) = v2124;
        v2117->f0xf6_8 = 1;
        sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(v2123->f0x2b0_64 + ((uint64_t)(v2123->f0x2ac_32 - 1) << 3)))), 1);
        sub_1427351f0();
        sub_141c864b0();
        *(uint64_u *)&local_18c1[57] = *(uint64_u *)(v2123->f0x40_64 + ((uint64_t)(v2123->f0x3c_32 - 1) << 3));
        sub_141c864b0();
        v2125 = v2123->f0x3c_32;
        v2126 = v2125 - 1;
        v2127 = ((struct s_1427252a0_787 *)(*(ptr_u *)(v2123->f0x40_64 + (v2126 << 3))));
        v2128 = (struct s_1427252a0_789 *)sub_144f2e340(((void *)(*(uint64_u *)(v2127->f0x80_64 + 32))), v2127->f0x88_32);
        v2129 = v2128->f0xf08_16;
        v2130 = (void *)v2128->f0xf00_64;
        if (v2129 != v2128->f0xf0a_16) {
            v2131 = v2129;
            v2132 = v2130;
            v2133 = v2125;
        } else {
            v2132 = (void *)sub_144d9c140(8, ((uint64_t)v2129 << 3) + 32);
            if (v2129 != 0) {
                memcpy(v2132, v2130, (uint32_t)v2129 << 3);
            }
            if (v2130 != NULL) {
                sub_144d9c130(((uint64_t)(v2130)));
            }
            v2134 = *(ptr_u *)&local_18f8[32];
            v2128->f0xf0a_16 = v2129 + 4;
            v2128->f0xf00_64 = (uint64_t)v2132;
            v2135 = *(uint32_u *)v2134;
            v2131 = v2128->f0xf08_16;
            v2126 = v2135 - 1;
            v2133 = v2135;
        }
        v2136 = *(uint64_u *)&local_18c1[49];
        v2128->f0xf08_16 = v2131 + 1;
        *(uint64_u *)(((char *)(v2132)) + ((uint64_t)(uint16_t)v2131 << 3)) = v2136;
        v2137 = *(ptr_u *)&local_18f8[40];
        v2127->f0xf6_8 = 1;
        v2138 = ((struct s_1427252a0_790 *)(*(ptr_u *)(*(uint64_u *)v2137 + (v2126 << 3))));
        v2139 = (struct s_1427252a0_792 *)sub_144f2e340(((void *)(*(uint64_u *)(v2138->f0x80_64 + 32))), v2138->f0x88_32);
        v2140 = v2139->f0xf08_16;
        v2141 = (void *)v2139->f0xf00_64;
        if (v2140 != v2139->f0xf0a_16) {
            v2142 = v2140;
            v2143 = v2141;
            v2144 = *(uint64_u *)&local_18c1[25];
        } else {
            v2143 = (void *)sub_144d9c140(8, ((uint64_t)v2140 << 3) + 32);
            v2144 = *(uint64_u *)&local_18c1[25];
            if (v2140 != 0) {
                memcpy(v2143, v2141, (uint32_t)v2140 << 3);
            }
            if (v2141 != NULL) {
                sub_144d9c130(((uint64_t)(v2141)));
            }
            v2145 = *(ptr_u *)&local_18f8[32];
            v2139->f0xf0a_16 = v2140 + 4;
            v2139->f0xf00_64 = (uint64_t)v2143;
            v2142 = v2139->f0xf08_16;
            v2133 = *(uint32_u *)v2145;
        }
        v2146 = *(uint64_u *)&local_18c1[1];
        v2147 = *(uint64_u *)&local_18c1[41];
        v2139->f0xf08_16 = v2142 + 1;
        *(uint64_u *)(((char *)(v2143)) + ((uint64_t)(uint16_t)v2142 << 3)) = v2147;
        v2138->f0xf6_8 = 1;
        if (v2146 != 0) {
            v2148 = ((struct s_1427252a0_793 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_18f8[40] + ((uint64_t)(uint32_t)(v2133 - 1) << 3))));
            v2149 = (struct s_1427252a0_795 *)sub_144f2e340(((void *)(*(uint64_u *)(v2148->f0x80_64 + 32))), v2148->f0x88_32);
            v2150 = v2149->f0xf08_16;
            v2151 = (void *)v2149->f0xf00_64;
            if (v2150 != v2149->f0xf0a_16) {
                v2152 = v2150;
                v2153 = v2151;
            } else {
                v2153 = (void *)sub_144d9c140(8, ((uint64_t)v2150 << 3) + 32);
                if (v2150 != 0) {
                    memcpy(v2153, v2151, (uint32_t)v2150 << 3);
                }
                if (v2151 != NULL) {
                    sub_144d9c130(((uint64_t)(v2151)));
                }
                v2154 = *(ptr_u *)&local_18f8[32];
                v2149->f0xf0a_16 = v2150 + 4;
                v2149->f0xf00_64 = (uint64_t)v2153;
                v2152 = v2149->f0xf08_16;
                v2133 = *(uint32_u *)v2154;
            }
            v2155 = *(uint64_u *)&local_18c1[1];
            v2149->f0xf08_16 = v2152 + 1;
            *(uint64_u *)(((char *)(v2153)) + ((uint64_t)(uint16_t)v2152 << 3)) = v2155;
            v2148->f0xf6_8 = 1;
        }
        v2156 = (uint32_t)v2133 - 1;
        v2157 = ((struct s_1427252a0_796 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_18f8[40] + (v2156 << 3))));
        v2158 = (struct s_1427252a0_798 *)sub_144f2e340(((void *)(*(uint64_u *)(v2157->f0x80_64 + 32))), v2157->f0x88_32);
        v2159 = v2158->f0xf08_16;
        v2160 = (void *)v2158->f0xf00_64;
        if (v2159 != v2158->f0xf0a_16) {
            v2161 = v2159;
            v2162 = v2160;
        } else {
            v2162 = (void *)sub_144d9c140(8, ((uint64_t)v2159 << 3) + 32);
            if (v2159 != 0) {
                memcpy(v2162, v2160, (uint32_t)v2159 << 3);
            }
            if (v2160 != NULL) {
                sub_144d9c130(((uint64_t)(v2160)));
            }
            v2163 = *(ptr_u *)&local_18f8[32];
            v2158->f0xf0a_16 = v2159 + 4;
            v2158->f0xf00_64 = (uint64_t)v2162;
            v2161 = v2158->f0xf08_16;
            v2156 = *(uint32_u *)v2163 - 1;
        }
        v2164 = *(ptr_u *)&local_18f8[40];
        v2158->f0xf08_16 = v2161 + 1;
        *(uint64_u *)(((char *)(v2162)) + ((uint64_t)(uint16_t)v2161 << 3)) = v2144;
        v2157->f0xf6_8 = 1;
        v2165 = ((struct s_1427252a0_799 *)(*(ptr_u *)(*(uint64_u *)v2164 + (v2156 << 3))));
        v2166 = (struct s_1427252a0_801 *)sub_144f2e340(((void *)(*(uint64_u *)(v2165->f0x80_64 + 32))), v2165->f0x88_32);
        v2167 = v2166->f0xf08_16;
        v2168 = (void *)v2166->f0xf00_64;
        if (v2167 != v2166->f0xf0a_16) {
            v2169 = v2167;
            v2170 = v2168;
            v2171 = ((struct class_1462e3f50 *)(*(ptr_u *)&local_18c1[17]));
            v2172 = *(uint64_u *)&local_18c1[57];
        } else {
            v2170 = (void *)sub_144d9c140(8, ((uint64_t)v2167 << 3) + 32);
            v2171 = ((struct class_1462e3f50 *)(*(ptr_u *)&local_18c1[17]));
            v2172 = *(uint64_u *)&local_18c1[57];
            if (v2167 != 0) {
                memcpy(v2170, v2168, (uint32_t)v2167 << 3);
            }
            if (v2168 != NULL) {
                sub_144d9c130(((uint64_t)(v2168)));
            }
            v2166->f0xf0a_16 = v2167 + 4;
            v2166->f0xf00_64 = (uint64_t)v2170;
            v2169 = v2166->f0xf08_16;
        }
        v2173 = *(uint64_u *)&local_18c1[33];
        v2166->f0xf08_16 = v2169 + 1;
        *(uint64_u *)(((char *)(v2170)) + ((uint64_t)(uint16_t)v2169 << 3)) = v2173;
        v2165->f0xf6_8 = 1;
        sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(v2171->f0x2b0_64 + ((uint64_t)(v2171->f0x2ac_32 - 1) << 3)))), 1);
        v2174 = *(uint64_u *)(v2171->f0x40_64 + ((uint64_t)(v2171->f0x3c_32 - 1) << 3)) + 216;
        *(uint32_u *)v2174 = *(uint32_u *)v2174 & 0xffffbfff;
        *(ptr_u *)local_10e8 = local_1840;
        *(ptr_u *)&local_10e8[8] = (void *)sub_142735200;
        *(ptr_u *)&local_10e8[16] = (void *)sub_140004380;
        *(ptr_u *)&local_10e8[24] = (void *)sub_140004380;
        sub_141c86590(local_10e8, 0xfa67da30, 0);
        sub_141c864b0();
        v2175 = v2171->f0x3c_32;
        if (v2172 == 0) {
            v2176 = v2175;
        } else {
            v2177 = ((struct s_1427252a0_803 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_18f8[40] + ((uint64_t)(v2175 - 1) << 3))));
            v2178 = (struct s_1427252a0_805 *)sub_144f2e340(((void *)(*(uint64_u *)(v2177->f0x80_64 + 32))), v2177->f0x88_32);
            v2179 = v2178->f0xf08_16;
            v2180 = (void *)v2178->f0xf00_64;
            if (v2179 != v2178->f0xf0a_16) {
                v2181 = v2179;
                v2182 = v2180;
                v2176 = v2175;
            } else {
                v2182 = (void *)sub_144d9c140(8, ((uint64_t)v2179 << 3) + 32);
                if (v2179 != 0) {
                    memcpy(v2182, v2180, (uint32_t)v2179 << 3);
                }
                if (v2180 != NULL) {
                    sub_144d9c130(((uint64_t)(v2180)));
                }
                v2183 = *(ptr_u *)&local_18f8[32];
                v2178->f0xf0a_16 = v2179 + 4;
                v2178->f0xf00_64 = (uint64_t)v2182;
                v2181 = v2178->f0xf08_16;
                v2176 = *(uint32_u *)v2183;
            }
            v2178->f0xf08_16 = v2181 + 1;
            *(uint64_u *)(((char *)(v2182)) + ((uint64_t)(uint16_t)v2181 << 3)) = v2172;
            v2177->f0xf6_8 = 1;
        }
        v2184 = *(ptr_u *)&local_18f8[32];
        v2185 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)&local_18f8[40] + ((uint64_t)(v2176 - 1) << 3)) + 232;
        v2186 = ((struct s_141ed3b20_60 *)(*(ptr_u *)v2185));
        if (v2186 != NULL) {
            v2187 = v2186->f0x60_64;
            if (v2187 != 0) {
                ((fn_t)v2187)(((uint64_t)v2186 + 15) & 0xfffffffffffffff0);
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v2186, 104);
        }
        v2188 = (struct s_1427252a0_807 *)sub_144f97130(104);
        if (v2188 != NULL) {
            v2188->f0x50_64 = (uint64_t)sub_142735210;
            v2188->f0x58_64 = (uint64_t)sub_140004380;
            v2188->f0x60_64 = (uint64_t)sub_140004380;
        }
        *(ptr_u *)v2185 = v2188;
        v2189 = *(ptr_u *)&local_18f8[40];
        v2190 = *(uint64_u *)(*(uint64_u *)v2189 + ((uint64_t)(*(uint32_u *)v2184 - 1) << 3)) + 216;
        *(uint32_u *)v2190 = *(uint32_u *)v2190 & 0xffffbfff;
        *(ptr_u *)local_1108 = local_1840;
        *(ptr_u *)&local_1108[8] = (void *)sub_140d5b7c0;
        *(ptr_u *)&local_1108[16] = (void *)sub_145955790;
        *(ptr_u *)&local_1108[24] = (void *)sub_140004380;
        sub_141c86590(local_1108, 0x207ac10f, 0);
        sub_141c864b0();
        v2191 = *(uint32_u *)v2184 - 1;
        v2192 = ((struct s_1427252a0_809 *)(*(ptr_u *)(*(uint64_u *)v2189 + (v2191 << 3))));
        v2193 = (struct s_1427252a0_811 *)sub_144f2e340(((void *)(*(uint64_u *)(v2192->f0x80_64 + 32))), v2192->f0x88_32);
        v2194 = v2193->f0xf08_16;
        v2195 = (void *)v2193->f0xf00_64;
        if (v2194 != v2193->f0xf0a_16) {
            v2196 = v2194;
            v2197 = v2195;
        } else {
            v2197 = (void *)sub_144d9c140(8, ((uint64_t)v2194 << 3) + 32);
            if (v2194 != 0) {
                memcpy(v2197, v2195, (uint32_t)v2194 << 3);
            }
            if (v2195 != NULL) {
                sub_144d9c130(((uint64_t)(v2195)));
            }
            v2198 = *(ptr_u *)&local_18f8[32];
            v2193->f0xf0a_16 = v2194 + 4;
            v2193->f0xf00_64 = (uint64_t)v2197;
            v2196 = v2193->f0xf08_16;
            v2191 = *(uint32_u *)v2198 - 1;
        }
        v2199 = *(uint64_u *)&local_18c1[9];
        v2193->f0xf08_16 = v2196 + 1;
        *(uint64_u *)(((char *)(v2197)) + ((uint64_t)(uint16_t)v2196 << 3)) = v2199;
        v2200 = *(ptr_u *)&local_18f8[40];
        v2192->f0xf6_8 = 1;
        v2201 = ((struct s_1427252a0_812 *)(*(ptr_u *)(*(uint64_u *)v2200 + (v2191 << 3))));
        v2202 = (struct s_1427252a0_814 *)sub_144f2e340(((void *)(*(uint64_u *)(v2201->f0x80_64 + 32))), v2201->f0x88_32);
        v2203 = v2202->f0xf08_16;
        v2204 = (void *)v2202->f0xf00_64;
        if (v2203 != v2202->f0xf0a_16) {
            v2205 = v2203;
            v2206 = v2204;
        } else {
            v2206 = (void *)sub_144d9c140(8, ((uint64_t)v2203 << 3) + 32);
            if (v2203 != 0) {
                memcpy(v2206, v2204, (uint32_t)v2203 << 3);
            }
            if (v2204 != NULL) {
                sub_144d9c130(((uint64_t)(v2204)));
            }
            v2207 = *(ptr_u *)&local_18f8[32];
            v2202->f0xf0a_16 = v2203 + 4;
            v2202->f0xf00_64 = (uint64_t)v2206;
            v2205 = v2202->f0xf08_16;
            v2191 = *(uint32_u *)v2207 - 1;
        }
        v2208 = *(uint64_u *)&local_18c1[41];
        v2202->f0xf08_16 = v2205 + 1;
        *(uint64_u *)(((char *)(v2206)) + ((uint64_t)(uint16_t)v2205 << 3)) = v2208;
        v2209 = *(ptr_u *)&local_18f8[40];
        v2201->f0xf6_8 = 1;
        v2210 = *(uint64_u *)(*(uint64_u *)v2209 + (v2191 << 3)) + 232;
        v2211 = ((struct s_141ed3b20_60 *)(*(ptr_u *)v2210));
        if (v2211 != NULL) {
            v2212 = v2211->f0x60_64;
            if (v2212 != 0) {
                ((fn_t)v2212)(((uint64_t)v2211 + 15) & 0xfffffffffffffff0);
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v2211, 104);
        }
        v2213 = (struct s_1427252a0_816 *)sub_144f97130(104);
        if (v2213 != NULL) {
            v2213->f0x50_64 = (uint64_t)sub_142735230;
            v2213->f0x58_64 = (uint64_t)sub_140004380;
            v2213->f0x60_64 = (uint64_t)sub_140004380;
        }
        *(ptr_u *)v2210 = v2213;
        v2214 = v2171->f0x3c_32;
        v2215 = *(uint64_u *)(v2171->f0x40_64 + ((uint64_t)(v2214 - 1) << 3)) + 216;
        *(uint32_u *)v2215 = *(uint32_u *)v2215 & 0xffffbfff;
        v2171->f0x1138_32 = v2214;
        sub_1421c2730(((struct s_140141730_0 *)(v2171)), ((struct class_146186550 *)(v2171)), 0x3330d37b);
        v2216 = v2171->f0x111c_32;
        v2217 = v2171->f0x3c_32;
        if (v2216 < v2217) {
            v2218 = v2217 - (uint64_t)v2216;
            v2219 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
            v2220 = (v2218 + 3) & 0xfffffffffffffffc;
            v2221 = zext256_64(v2218 - 1);
            v2222 = v_shuffle64x4(v2221, v2221, 0, 0, 0, 0);
            v2223 = *(uint64_u *)*(uint64_u *)&local_18f8[40] + ((uint64_t)v2216 << 3) + 24;
            v2224 = trunc128_256(v2222) ^ u128(0x8000000000000000, 0x8000000000000000);
            v2225 = xor256(v2222, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v2226 = 0;
            do {
                v2227 = v_shuffle64x4(zext256_64(v2226), zext256_64(v2226), 0, 0, 0, 0);
                if (((uint8_t)~(uint32_t)v_sgt64x2(trunc128_256(v2227) ^ u128(0x8000000000000000, 0x8000000000000000), v2224) & 1) != 0) {
                    *(uint8_t *)(*(uint64_u *)(v2223 + (v2226 << 3) - 24) + 115) = 0;
                }
                v2228 = or256(v2227, v256(0x3, 0x2, 0x1, 0x0));
                v2229 = v_sgt64x2(trunc128_256(v2228) ^ u128(0x8000000000000000, 0x8000000000000000), v2224);
                if (((uint8_t)((v_shuffle32x4(v2229, v2229, 2, 2, 2, 2) ^ v2219) >> 32) & 1) != 0) {
                    *(uint8_t *)(*(uint64_u *)(v2223 + (v2226 << 3) - 16) + 115) = 0;
                }
                v2230 = v_sgt64x4(xor256(v2228, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v2225);
                v2231 = extract64_256(v2230, 128);
                if (((uint8_t)((v_shuffle64x2(v2231, v2231, 0, 0) ^ v2219) >> 64) & 1) != 0) {
                    *(uint8_t *)(*(uint64_u *)(v2223 + (v2226 << 3) - 8) + 115) = 0;
                }
                if (((uint8_t)((v_shuffle32x4(extract128_256(v2230, 128), extract128_256(v2230, 128), 2, 2, 2, 2) ^ v2219) >> 96) & 1) != 0) {
                    *(uint8_t *)(*(uint64_u *)(v2223 + (v2226 << 3)) + 115) = 0;
                }
                v2226 = v2226 + 4;
            } while (v2220 != v2226);
        }
        sub_140141810(((struct s_140141730_0 *)(v2171)));
        sub_140141710();
        return;
    continue_1427252e3:
        Sleep(5);
    }
}

void sub_142734910(struct s_14179e3c0_0 *a1)
{
    sub_142741760(a1); return;
}

int8_t sub_142734920(void)
{
    return *(uint8_t *)&g_14aa56578;
}

int8_t sub_142734930(void)
{
    return *(uint8_t *)&g_14aa56448;
}

int8_t sub_142734940(void)
{
    return *(uint8_t *)&g_14aa56658;
}

int8_t sub_142734950(void)
{
    sub_140a78230();
    return 1;
}

int8_t sub_142734960(void)
{
    sub_140b43a90();
    return 1;
}

void sub_142734970(uint64_t a1, uint32_t a2)
{
    sub_1403e2150(a2); return;
}

int8_t sub_142734980(void)
{
    sub_1407ebb80();
    return 1;
}

int32_t sub_142734990(uint64_t a1, uint32_t a2)
{
    return sub_14244ca10(a2);
}

void sub_1427349a0(struct s_142740eb0_0 *a1)
{
    sub_142740eb0(a1); return;
}

void sub_1427349b0(struct s_142740660_0 *a1)
{
    sub_142740660(a1); return;
}

void sub_1427349c0(struct s_14273fd70_0 *a1)
{
    sub_14273fd70(a1); return;
}

void sub_1427349d0(struct s_14273f480_0 *a1)
{
    sub_14273f480(a1); return;
}

void sub_1427349e0(struct s_14273eb10_0 *a1)
{
    sub_14273eb10(a1); return;
}

void sub_1427349f0(struct s_14273e1a0_0 *a1)
{
    sub_14273e1a0(a1); return;
}

int8_t sub_142734a00(void)
{
    uint8_t local_1038[48];
    uint8_t local_1008[4096];

    __chkstk();
    sub_144e52aa0(((struct s_1400ca9a0_35 *)(local_1038)), *(uint32_u *)(*(uint64_u *)&g_149f13f20 + 4392), ((uint64_t)(local_1008)), 4096);
    sub_145044530(((struct class_1461ddc20 *)(&g_14aa56540)));
    sub_144e529a0(((struct s_1400ca9a0_35 *)(local_1038)));
    return 1;
}

void sub_142734a60(struct s_14179e3c0_0 *a1)
{
    sub_14273d900(a1); return;
}

int8_t sub_142734a70(void)
{
    uint8_t local_1038[48];
    uint8_t local_1008[4096];

    __chkstk();
    sub_144e52aa0(((struct s_1400ca9a0_35 *)(local_1038)), *(uint32_u *)(*(uint64_u *)&g_149f13f20 + 4392), ((uint64_t)(local_1008)), 4096);
    sub_145044530(((struct class_1461ddc20 *)(&g_14aa56620)));
    sub_144e529a0(((struct s_1400ca9a0_35 *)(local_1038)));
    return 1;
}

void sub_142734ad0(struct s_14273cf50_0 *a1)
{
    sub_14273cf50(a1); return;
}

int8_t sub_142734ae0(void)
{
    uint8_t local_1038[48];
    uint8_t local_1008[4096];

    __chkstk();
    sub_144e52aa0(((struct s_1400ca9a0_35 *)(local_1038)), *(uint32_u *)(*(uint64_u *)&g_149f13f20 + 4392), ((uint64_t)(local_1008)), 4096);
    sub_145044530(((struct class_1461ddc20 *)(&g_14aa56410)));
    sub_144e529a0(((struct s_1400ca9a0_35 *)(local_1038)));
    return 1;
}

void sub_142734b40(struct s_14273c640_0 *a1)
{
    sub_14273c640(a1); return;
}

void sub_142734b50(struct s_14273bcf0_0 *a1)
{
    sub_14273bcf0(a1); return;
}

void sub_142734b60(struct s_14273b3a0_0 *a1)
{
    sub_14273b3a0(a1); return;
}

void sub_142734b70(struct s_14273a9d0_0 *a1)
{
    sub_14273a9d0(a1); return;
}

void sub_142734b80(struct s_14273a0b0_0 *a1)
{
    sub_14273a0b0(a1); return;
}

void sub_142734b90(struct s_1427397c0_0 *a1)
{
    sub_1427397c0(a1); return;
}

void sub_142734ba0(struct s_142738ed0_0 *a1)
{
    sub_142738ed0(a1); return;
}

void sub_142734bb0(struct s_142738560_0 *a1)
{
    sub_142738560(a1); return;
}

int8_t sub_142734bc0(void)
{
    sub_1403a8080();
    return 1;
}

int8_t sub_142734bd0(void)
{
    uint8_t local_1038[48];
    uint8_t local_1008[4096];

    __chkstk();
    sub_144e52aa0(((struct s_1400ca9a0_35 *)(local_1038)), *(uint32_u *)(*(uint64_u *)&g_149f13f20 + 4392), ((uint64_t)(local_1008)), 4096);
    sub_1411d3e10();
    sub_144e529a0(((struct s_1400ca9a0_35 *)(local_1038)));
    return 1;
}

void sub_142734c20(void)
{
    sub_142737ce0(); return;
}

int8_t sub_142734c30(void)
{
    sub_140aa0e50();
    return 1;
}

void sub_142734c40(uint64_t a1, uint32_t a2)
{
    uint8_t local_1048[48];
    uint8_t local_1018[4104];

    __chkstk();
    sub_144e52aa0(((struct s_1400ca9a0_35 *)(local_1048)), *(uint32_u *)(*(uint64_u *)&g_149f13f20 + 4392), ((uint64_t)(local_1018)), 4096);
    sub_14055ed20((uint32_t)*(uint8_t *)&g_1477bc25c << 3, a2);
    sub_144e529a0(((struct s_1400ca9a0_35 *)(local_1048)));
    return;
}

void sub_142734ca0(void)
{
    sub_142737460(); return;
}

int8_t sub_142734cb0(void)
{
    uint8_t local_1049;
    uint8_t local_1048[48];
    uint8_t local_1018[4096];

    __chkstk();
    sub_144e52aa0(((struct s_1400ca9a0_35 *)(local_1048)), *(uint32_u *)(*(uint64_u *)&g_149f13f20 + 4392), ((uint64_t)(local_1018)), 4096);
    sub_144e52970(&local_1049, 0);
    ((struct class_146682ca0 *)((struct class_146682ca0 *)&g_14aa46bb0))->vf5(*(uint32_u *)&g_14aa31a7c);
    sub_1450d8d70(((struct class_1465a9450 *)(&g_14aa46bb0)));
    sub_144e52950(local_1049);
    sub_144e529a0(((struct s_1400ca9a0_35 *)(local_1048)));
    return 1;
}

int8_t sub_142734d30(void)
{
    struct class_146627820 *v1;
    struct class_146627820 *v2;
    uint8_t local_4038[48];
    uint8_t local_4008[16384];

    __chkstk();
    sub_144e52aa0(((struct s_1400ca9a0_35 *)(local_4038)), *(uint32_u *)(*(uint64_u *)&g_149f13f20 + 4392), ((uint64_t)(local_4008)), 0x4000);
    v1 = ((struct class_146627820 *)(*(ptr_u *)&g_14ab73228));
    v1->vt->vf5(v1, *(uint32_u *)&g_14aa31a7c);
    v2 = ((struct class_146627820 *)(*(ptr_u *)&g_14ab73228));
    v2->vt->vf6(v2, *(uint32_u *)&g_14aa31a7c);
    sub_144e529a0(((struct s_1400ca9a0_35 *)(local_4038)));
    return 1;
}

int8_t sub_142734da0(void)
{
    uint8_t local_1038[48];
    uint8_t local_1008[4096];

    __chkstk();
    sub_144e52aa0(((struct s_1400ca9a0_35 *)(local_1038)), *(uint32_u *)(*(uint64_u *)&g_149f13f20 + 4392), ((uint64_t)(local_1008)), 4096);
    sub_140358c00();
    sub_144e529a0(((struct s_1400ca9a0_35 *)(local_1038)));
    return 1;
}

int8_t sub_142734df0(void)
{
    uint8_t local_1038[48];
    uint8_t local_1008[4096];

    __chkstk();
    sub_144e52aa0(((struct s_1400ca9a0_35 *)(local_1038)), *(uint32_u *)(*(uint64_u *)&g_149f13f20 + 4392), ((uint64_t)(local_1008)), 4096);
    sub_140e80d00();
    sub_144e529a0(((struct s_1400ca9a0_35 *)(local_1038)));
    return 1;
}

void sub_142734e40(uint64_t a1, uint32_t a2)
{
    sub_1427364e0(a2); return;
}

int8_t sub_142734e50(void)
{
    sub_142736460();
    return 1;
}

void sub_142734e60(uint64_t a1, uint32_t a2)
{
    sub_1427363d0(a2); return;
}

int8_t sub_142734e70(void)
{
    sub_142736350();
    return 1;
}

void sub_142734e80(void)
{
    uint64_t rdx;
    uint32_t v1;

    v1 = (uint32_t)*(uint8_t *)&g_1477bc274 << 3;
    if (*(uint8_t *)&g_14aa31c54 != 1) {
        return;
    }
    sub_1405d09f0(v1, rdx, *(uint32_u *)&g_149f13f40); return;
}

int8_t sub_142734e90(void)
{
    uint8_t local_8049;
    uint8_t local_8048[48];
    uint8_t local_8018[32776];

    __chkstk();
    sub_144e52aa0(((struct s_1400ca9a0_35 *)(local_8048)), *(uint32_u *)(*(uint64_u *)&g_149f13f20 + 4392), ((uint64_t)(local_8018)), 0x8000);
    sub_144e52970(&local_8049, 0);
    sub_14244cee0();
    sub_144e52950(local_8049);
    sub_144e529a0(((struct s_1400ca9a0_35 *)(local_8048)));
    return 1;
}

int8_t sub_142734f00(void)
{
    bool v1;

    v1 = (uint16_t)sub_14522ebd0(0xc1278dd4) != 0;
    return v1;
}

int8_t sub_142734f20(void)
{
    uint8_t local_8049;
    uint8_t local_8048[48];
    uint8_t local_8018[32776];

    __chkstk();
    sub_144e52aa0(((struct s_1400ca9a0_35 *)(local_8048)), *(uint32_u *)(*(uint64_u *)&g_149f13f20 + 4392), ((uint64_t)(local_8018)), 0x8000);
    sub_144e52970(&local_8049, 0);
    sub_142457010();
    sub_144e52950(local_8049);
    sub_144e529a0(((struct s_1400ca9a0_35 *)(local_8048)));
    return 1;
}

int8_t sub_142734f90(void)
{
    uint8_t local_8049;
    uint8_t local_8048[48];
    uint8_t local_8018[32776];

    __chkstk();
    sub_144e52aa0(((struct s_1400ca9a0_35 *)(local_8048)), *(uint32_u *)(*(uint64_u *)&g_149f13f20 + 4392), ((uint64_t)(local_8018)), 0x8000);
    sub_144e52970(&local_8049, 0);
    sub_145440f10();
    sub_144e52950(local_8049);
    sub_144e529a0(((struct s_1400ca9a0_35 *)(local_8048)));
    return 1;
}

int8_t sub_142735000(void)
{
    uint8_t local_8049;
    uint8_t local_8048[48];
    uint8_t local_8018[32776];

    __chkstk();
    sub_144e52aa0(((struct s_1400ca9a0_35 *)(local_8048)), *(uint32_u *)(*(uint64_u *)&g_149f13f20 + 4392), ((uint64_t)(local_8018)), 0x8000);
    sub_144e52970(&local_8049, 0);
    sub_144551bc0();
    sub_144e52950(local_8049);
    sub_144e529a0(((struct s_1400ca9a0_35 *)(local_8048)));
    return 1;
}

int8_t sub_142735070(void)
{
    uint8_t local_8049;
    uint8_t local_8048[48];
    uint8_t local_8018[32776];

    __chkstk();
    sub_144e52aa0(((struct s_1400ca9a0_35 *)(local_8048)), *(uint32_u *)(*(uint64_u *)&g_149f13f20 + 4392), ((uint64_t)(local_8018)), 0x8000);
    sub_144e52970(&local_8049, 0);
    sub_144554400();
    sub_144e52950(local_8049);
    sub_144e529a0(((struct s_1400ca9a0_35 *)(local_8048)));
    return 1;
}

int8_t sub_1427350e0(void)
{
    uint8_t local_8049;
    uint8_t local_8048[48];
    uint8_t local_8018[32776];

    __chkstk();
    sub_144e52aa0(((struct s_1400ca9a0_35 *)(local_8048)), *(uint32_u *)(*(uint64_u *)&g_149f13f20 + 4392), ((uint64_t)(local_8018)), 0x8000);
    sub_144e52970(&local_8049, 0);
    sub_141776ef0();
    sub_144e52950(local_8049);
    sub_144e529a0(((struct s_1400ca9a0_35 *)(local_8048)));
    return 1;
}

int8_t sub_142735150(void)
{
    sub_1412a73d0();
    return 1;
}

int8_t sub_142735160(void)
{
    sub_140e445a0();
    sub_141f724c0();
    sub_14461b290();
    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_14ab7ef50 + 352))(&g_14ab7ef50);
    sub_145421340();
    return 1;
}

int8_t sub_1427351a0(void)
{
    sub_14089a2c0();
    return 1;
}

int8_t sub_1427351b0(void)
{
    return *(uint8_t *)&g_149e2abd1;
}

void sub_1427351c0(uint64_t a1, uint32_t a2)
{
    sub_140604510((uint32_t)*(uint8_t *)&g_1477bc27c << 3, a2); return;
}

int8_t sub_1427351d0(void)
{
    sub_1403e1490();
    return 1;
}

void sub_1427351e0(void)
{
    sub_142735ad0(); return;
}

void sub_1427351f0(void)
{
    sub_142735250(); return;
}

int8_t sub_142735200(void)
{
    sub_144dd2550();
    return 1;
}

int8_t sub_142735210(void)
{
    struct s_142735210_32 *v1;

    v1 = ((struct s_140003340_34 *)(*(ptr_u *)&g_149e2ff60));
    if (v1 == NULL) {
        return 0;
    }
    return v1->f0x10_32 != 0;
}

int8_t sub_142735230(void)
{
    struct s_142735230_32 *v1;

    v1 = ((struct s_140003340_34 *)(*(ptr_u *)&g_1499fc8f8));
    if (v1 == NULL) {
        return 0;
    }
    return v1->f0x10_32 != 0;
}

void sub_142735250(void)
{
    struct class_1461fd800 *v1;
    struct s_142735250_32 *v2;
    int32_t v3;
    void *v4;
    uint64_t local_38;
    uint8_t local_28[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499fc910));
    v1->f0x160_64 = (uint64_t)&g_1477bc2a8;
    v1->f0x168_32 = v2->f0xc_32;
    v3 = v1->f0x98_32;
    v1->f0x98_32 = v3 + 1;
    v4 = ((char *)((void *)v1)) + ((int64_t)v3 << 4);
    *(ptr_u *)(((char *)(v4)) + 80) = (void *)&g_1477bc2a8;
    *(ptr_u *)(((char *)(v4)) + 72) = (void *)sub_142735310;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(&g_1477bc2a8)), v1);
    v1->f0x180_32 = 0;
    *(ptr_u *)local_28 = &local_38;
    *(ptr_u *)&local_28[8] = (void *)sub_142735350;
    local_38 = (uint64_t)v1;
    *(ptr_u *)&local_28[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_28, 0x566ba5b0);
    return;
}

int8_t sub_142735310(struct s_142735310_0 *a1, uint16_t a2)
{
    struct s_142735310_32 *v1;
    uint8_t v2;
    uint32_t v3, v4;

    v1 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_1499fc910));
    if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)a2 << 2)) & v1->f0x30_32) != 0 || v1->f0x0_64 == 0) {
        v2 = 0;
    } else {
        v3 = a2;
        v4 = *(uint32_u *)(a1->f0x10_64 + ((uint64_t)(v3 >> 5) << 2));
        v2 = !((v4 >> (v3 & 0x1f)) & 1);
    }
    return v2;
}

int32_t sub_142735350(void *a1)
{
    uint64_t rdi;
    struct s_142735350_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_142735350_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_142735350_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_142735350_35 *v27;

    v1 = ((struct s_14013fff0_0 *)(*(ptr_u *)a1));
    sub_145003180(v1, 0);
    if (v1->f0x17c_32 != *(uint32_u *)(v1->f0x158_64 + 4)) {
        sub_14500f790(v1);
        v1->f0x17c_32 = *(uint32_u *)(v1->f0x158_64 + 4);
    }
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1->f0x18c_16 == 0 && v1->f0x174_32 == 0), 0)) {
        return v2;
    }
    sub_1453c3ab0(v1);
    v3 = (struct s_142735350_34 *)v1->f0x138_64;
    if (v3 != NULL) {
        ((fn_t)v3->f0x50_64)(((uint64_t)v3 + 15) & 0xfffffffffffffff0);
    }
    v4 = v1->f0x114_32;
    if (v4 != 1) {
        v5 = 1;
        if (v4 == 0 && v1->f0xe0_64 != 0) {
            v5 = v1->f0x150_64 == 0;
        }
    } else {
        v5 = 0;
    }
    v6 = v1->f0x18c_16;
    v7 = v1->f0x18e_16 + (uint32_t)v6;
    if (v7 < 2) {
        v8 = ((uint64_t)v7 & 0xffffffffffffff00) | ((v7 != 1) | (v1->f0x150_64 == 0));
    } else {
        v8 = 0;
    }
    if ((v5 | (uint8_t)v8) == 0) {
        v9 = (struct s_142735350_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_1427355e0;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v12 = (struct s_142735350_36 *)v1->f0xe0_64;
        v9->f0x40_64 = (uint64_t)sub_140004380;
        v13 = v12->f0x88_64;
        v14 = (void *)(((uint64_t)v12 + 87) & 0xfffffffffffffff0);
        if (v13 != 0) {
            ((fn_t)v13)(v14, sub_1408d04c0);
        }
        if (v14 != NULL) {
            *(ptr_u *)v14 = v1;
        }
        v12->f0x78_64 = (uint64_t)sub_1421ded30;
        v12->f0x80_64 = (uint64_t)sub_1401167b0;
        v12->f0x88_64 = (uint64_t)sub_140004380;
        v15 = (struct s_14256fe80_0 *)v1->f0x150_64;
        if (v15 == NULL) {
            return sub_144e6a3a0(v1, 0, 0xffffffff);
        }
        sub_14256fe80(v15, (uint32_t)(int16_t)v1->f0x192_16, 0);
        v2 = 0;
    } else {
        v16 = v1->f0x20_16;
        if (v6 != 0) {
            v17 = v1->f0x18a_16;
            v18 = 0;
            v19 = v6;
            do {
                v20 = v17 + 1;
                v21 = (uint32_t)(v20 >= v16 ? 0 : v20);
                if (*(uint16_u *)(v1->f0x18_64 + ((uint64_t)(uint32_t)v17 << 5) + 8) != 0) {
                    sub_142735970(v1, v17);
                    v19 = v1->f0x18c_16;
                }
                v22 = v18 + 1;
                v17 = v21;
                v18 = v22;
            } while (v18 < v19);
        }
        v23 = v1->f0x2c_32;
        if (v23 >= 1) {
            v24 = (int64_t)v23 << 5;
            v25 = 0;
            v26 = v16;
            do {
                if (*(uint16_u *)(v1->f0x30_64 + v25 + 8) != 0) {
                    sub_142735970(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_142735350_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_1427355e0(struct s_1427355e0_0 *a1, struct s_1427355e0_1 *a2)
{
    struct s_1427355e0_32 *v1;
    int32_t v2, v3, v8, v34;
    void *v4, *v12, *v17, *v38, *v43;
    bool v5, v26, v31;
    uint64_t v6, v9, v14, v28, v32, v35, v40, v45;
    uint16_t v7, v11, v16, v29, v33, v37, v42;
    struct s_1427355e0_34 *v10;
    struct s_144e7eea0_0 *v13, *v18, *v39, *v44;
    struct s_1427355e0_33 *v15;
    uint32_t v19, v20, v21, v22, v23, v24, v25, v27, v30, v46;
    struct s_1427355e0_36 *v36;
    struct s_1427355e0_35 *v41;
    uint16_t local_58;
    uint8_t local_56[22];

    v1 = (struct s_1427355e0_32 *)a1->f0x8_64;
    v2 = a2->f0x20_32;
    v3 = v1->f0x20_16;
    v4 = ((char *)((void *)v1)) + 24;
    *(ptr_u *)&local_56[14] = ((char *)((void *)v1)) + 48;
    *(ptr_u *)&local_56[6] = v4;
    v5 = v2 < v3;
    v6 = *(uint64_u *)(v5 ? (uint64_t)v4 : (uint64_t)&v1->f0x30_64) + ((uint64_t)(uint32_t)(v2 - (v2 >= v3 ? v3 : 0)) << 5);
    v7 = *(uint16_u *)(v6 + 8);
    if (v7 != 0) {
        v8 = v1->f0x110_32;
        *(uint32_u *)&local_56[2] = v8;
        if (v8 > 4) {
            v9 = 0;
            do {
                v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499fc910));
                v11 = *(uint16_u *)(*(uint64_u *)v6 + (v9 << 1));
                *(uint16_u *)local_56 = v11;
                if ((~*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & v10->f0x30_32) == 0) {
                    v12 = (void *)v10->f0x0_64;
                    if (v12 != NULL) {
                        sub_14524cb80(((struct s_14524cb80_0 *)(((char *)(v12)) + v11 * v10->f0x8_32)));
                    }
                }
                v13 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                if (v13 != NULL) {
                    sub_144e7eea0(v13, (uint32_t)(int16_t)v1->f0x192_16, local_56, 1);
                }
                v9 = v9 + 1;
            } while (v7 != v9);
        } else {
            v14 = 0;
            v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499fc910));
            do {
                v16 = *(uint16_u *)(*(uint64_u *)v6 + (v14 << 1));
                if ((~*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) & v15->f0x30_32) != 0) goto continue_b6;
                v17 = (void *)v15->f0x0_64;
                if (v17 != NULL) {
                    sub_14524cb80(((struct s_14524cb80_0 *)(((char *)(v17)) + v16 * v15->f0x8_32)));
                    v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499fc910));
                }
            continue_b6:
                v14 = v14 + 1;
            } while (v7 != v14);
        }
        v18 = (struct s_144e7eea0_0 *)v1->f0x150_64;
        if (((v18 != NULL) & (*(int32_u *)&local_56[2] < 5)) != 0) {
            sub_144e7eea0(v18, (uint32_t)(int16_t)v1->f0x192_16, ((void *)(*(uint64_u *)v6)), v7);
        }
    }
    if (!v5) {
        *(uint16_u *)(v1->f0x30_64 + ((uint64_t)(v2 - (uint32_t)v1->f0x20_16) << 5) + 8) = 0;
    }
    if (__builtin_expect(!!(v1->f0x114_32 != 0), 0)) {
        return;
    }
    if (v1->f0xe0_64 == 0) {
        return;
    }
    if (v1->f0x150_64 == 0) {
        return;
    }
    for (;;) {
        if (v1->f0x1a4_32 == v1->f0x1a8_32) {
            v1->f0x1c0_32 = 0;
            if (v1->f0x1a4_32 == v1->f0x1a8_32) break;
            v19 = atomic_cas32((uint64_t)&v1->f0x1c0_32, 0, 1);
            if (-v19 != 0) break;
        } else {
            v20 = v1->f0x1a0_32;
            v21 = v20 - 1;
            do {
                v22 = v1->f0x1a4_32;
                v23 = v22 + 1;
                v24 = *(uint32_u *)(v1->f0x1b0_64 + ((uint64_t)(v22 & v21) << 2));
                if (v24 != v23) continue;
                v25 = atomic_cas32((uint64_t)&v1->f0x1a4_32, v22, v23);
                v26 = v22 == v25;
                v27 = v26 ? (uint64_t)v22 : (uint64_t)v25;
                if (!v26) continue;
                v28 = v27 & v21;
                v29 = *(uint16_u *)(v1->f0x1b8_64 + (v28 << 1));
                *(uint32_u *)(v1->f0x1b0_64 + (v28 << 2)) = v22 + v20;
                v30 = v1->f0x20_32;
                v31 = (uint16_t)v30 > v29;
                v32 = *(uint64_u *)(v31 ? *(uint64_u *)&local_56[6] : *(uint64_u *)&local_56[14]) + ((uint64_t)(v29 - (uint32_t)(uint16_t)(v31 ? 0 : v30)) << 5);
                v33 = *(uint16_u *)(v32 + 8);
                if (v33 != 0) {
                    v34 = v1->f0x110_32;
                    if (__builtin_expect(!!(v34 > 4), 0)) {
                        v35 = 0;
                        do {
                            v36 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499fc910));
                            v37 = *(uint16_u *)(*(uint64_u *)v32 + (v35 << 1));
                            local_58 = v37;
                            if ((~*(uint32_u *)(v36->f0x28_64 + ((uint64_t)v37 << 2)) & v36->f0x30_32) == 0) {
                                v38 = (void *)v36->f0x0_64;
                                if (v38 != NULL) {
                                    sub_14524cb80(((struct s_14524cb80_0 *)(((char *)(v38)) + v37 * v36->f0x8_32)));
                                }
                            }
                            v39 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                            if (v39 != NULL) {
                                sub_144e7eea0(v39, (uint32_t)(int16_t)v1->f0x192_16, &local_58, 1);
                            }
                            v35 = v35 + 1;
                        } while (v33 != v35);
                    } else {
                        v40 = 0;
                        v41 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499fc910));
                        do {
                            v42 = *(uint16_u *)(*(uint64_u *)v32 + (v40 << 1));
                            if ((~*(uint32_u *)(v41->f0x28_64 + ((uint64_t)v42 << 2)) & v41->f0x30_32) != 0) goto continue_b33;
                            v43 = (void *)v41->f0x0_64;
                            if (v43 != NULL) {
                                sub_14524cb80(((struct s_14524cb80_0 *)(((char *)(v43)) + v42 * v41->f0x8_32)));
                                v41 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499fc910));
                            }
                        continue_b33:
                            v40 = v40 + 1;
                        } while (v33 != v40);
                    }
                    v44 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                    if (__builtin_expect(!!(((v34 < 5) & (v44 != NULL)) != 0), 0)) {
                        sub_144e7eea0(v44, (uint32_t)(int16_t)v1->f0x192_16, ((void *)(*(uint64_u *)v32)), v33);
                    }
                }
                if (!v31) {
                    *(uint16_u *)(v1->f0x30_64 + ((uint64_t)(v29 - (uint32_t)v1->f0x20_16) << 5) + 8) = 0;
                }
                v45 = v1->f0xe0_64 + 160;
                v46 = atomic_add32(v45, 0xffffffff);
                break;
            } while (v23 <= v24);
        }
    }
    return;
}

void sub_142735970(struct s_142735970_0 *a1, int32_t a2)
{
    int32_t v1, v5;
    bool v2;
    uint64_t v3, v6, v11;
    uint16_t v4, v8, v13;
    struct s_142735970_33 *v7;
    void *v9, *v14;
    struct s_144e7eea0_0 *v10, *v15;
    struct s_142735970_32 *v12;
    uint8_t local_46[6];

    v1 = a1->f0x20_16;
    v2 = v1 > a2;
    v3 = *(uint64_u *)(v2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(uint32_t)(a2 - (v1 <= a2 ? v1 : 0)) << 5);
    v4 = *(uint16_u *)(v3 + 8);
    if (v4 != 0) {
        v5 = a1->f0x110_32;
        *(uint32_u *)&local_46[2] = v5;
        if (v5 > 4) {
            v6 = 0;
            do {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499fc910));
                v8 = *(uint16_u *)(*(uint64_u *)v3 + (v6 << 1));
                *(uint16_u *)local_46 = v8;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
                    v9 = (void *)v7->f0x0_64;
                    if (v9 != NULL) {
                        sub_14524cb80(((struct s_14524cb80_0 *)(((char *)(v9)) + v8 * v7->f0x8_32)));
                    }
                }
                v10 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (v10 != NULL) {
                    sub_144e7eea0(v10, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
                }
                v6 = v6 + 1;
            } while (v4 != v6);
        } else {
            v11 = 0;
            v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499fc910));
            do {
                v13 = *(uint16_u *)(*(uint64_u *)v3 + (v11 << 1));
                if ((~*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & v12->f0x30_32) != 0) goto continue_b6;
                v14 = (void *)v12->f0x0_64;
                if (v14 != NULL) {
                    sub_14524cb80(((struct s_14524cb80_0 *)(((char *)(v14)) + v13 * v12->f0x8_32)));
                    v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499fc910));
                }
            continue_b6:
                v11 = v11 + 1;
            } while (v4 != v11);
        }
        v15 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        if (((v15 != NULL) & (*(int32_u *)&local_46[2] < 5)) != 0) {
            sub_144e7eea0(v15, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v3)), v4);
        }
    }
    if (!v2) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

void sub_142735ad0(void)
{
    struct class_1461fd800 *v1;
    struct s_142735ad0_32 *v2;
    int32_t v3;
    void *v4;
    uint64_t local_38;
    uint8_t local_28[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_147894bc0));
    v1->f0x160_64 = (uint64_t)&g_1477bc288;
    v1->f0x168_32 = v2->f0xc_32;
    v3 = v1->f0x98_32;
    v1->f0x98_32 = v3 + 1;
    v4 = ((char *)((void *)v1)) + ((int64_t)v3 << 4);
    *(ptr_u *)(((char *)(v4)) + 80) = (void *)&g_1477bc288;
    *(ptr_u *)(((char *)(v4)) + 72) = (void *)sub_142735b90;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(&g_1477bc288)), v1);
    v1->f0x180_32 = 0;
    *(ptr_u *)local_28 = &local_38;
    *(ptr_u *)&local_28[8] = (void *)sub_142735bd0;
    local_38 = (uint64_t)v1;
    *(ptr_u *)&local_28[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_28, 0xdd2f5a3c);
    return;
}

int8_t sub_142735b90(struct s_142735b90_0 *a1, uint16_t a2)
{
    struct s_142735b90_32 *v1;
    uint8_t v2;
    uint32_t v3, v4;

    v1 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_147894bc0));
    if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)a2 << 2)) & v1->f0x30_32) != 0 || v1->f0x0_64 == 0) {
        v2 = 0;
    } else {
        v3 = a2;
        v4 = *(uint32_u *)(a1->f0x10_64 + ((uint64_t)(v3 >> 5) << 2));
        v2 = !((v4 >> (v3 & 0x1f)) & 1);
    }
    return v2;
}

int32_t sub_142735bd0(void *a1)
{
    uint64_t rdi;
    struct s_142735bd0_32 *v1;
    uint32_t v2, v4, v7, v20, v24, v28;
    struct s_142735bd0_34 *v3;
    uint8_t v5, v8;
    uint16_t v6, v18, v21;
    uint64_t v9, v10, v12, v15, v26, v27;
    struct s_142735bd0_36 *v11, *v14;
    void *v13, *v16;
    struct s_14256fe80_0 *v17;
    int64_t v19, v23;
    int32_t v22, v25;
    struct s_142735bd0_35 *v29;

    v1 = ((struct s_14013fff0_0 *)(*(ptr_u *)a1));
    sub_145003180(v1, 0);
    if (v1->f0x17c_32 != *(uint32_u *)(v1->f0x158_64 + 4)) {
        sub_14500f790(v1);
        v1->f0x17c_32 = *(uint32_u *)(v1->f0x158_64 + 4);
    }
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1->f0x18c_16 == 0 && v1->f0x174_32 == 0), 0)) {
        return v2;
    }
    sub_1453c3ab0(v1);
    v3 = (struct s_142735bd0_34 *)v1->f0x138_64;
    if (v3 != NULL) {
        ((fn_t)v3->f0x50_64)(((uint64_t)v3 + 15) & 0xfffffffffffffff0);
    }
    v4 = v1->f0x114_32;
    if (v4 != 1) {
        v5 = 1;
        if (v4 == 0 && v1->f0xe0_64 != 0) {
            v5 = v1->f0x150_64 == 0;
        }
    } else {
        v5 = 0;
    }
    v6 = v1->f0x18c_16;
    v7 = v1->f0x18e_16 + (uint32_t)v6;
    if (v7 < 2) {
        v8 = v1->f0x150_64 == 0;
        v10 = (__clobbered_r8 & 0xffffffffffffff00) | v8;
        v9 = ((uint64_t)v7 & 0xffffffffffffff00) | ((v7 != 1) | v8);
    } else {
        v9 = 0;
        v10 = __clobbered_r8;
    }
    if ((v5 | (uint8_t)v9) == 0) {
        v11 = (struct s_142735bd0_36 *)v1->f0xe0_64;
        v12 = v11->f0x40_64;
        v13 = (void *)(((uint64_t)v11 + 15) & 0xfffffffffffffff0);
        if (v12 != 0) {
            ((fn_t)v12)(v13, v9);
        }
        if (v13 != NULL) {
            *(ptr_u *)(((char *)(v13)) + 8) = v1;
        }
        v11->f0x30_64 = (uint64_t)sub_142735e60;
        v11->f0x38_64 = (uint64_t)sub_1408d04c0;
        v14 = (struct s_142735bd0_36 *)v1->f0xe0_64;
        v11->f0x40_64 = (uint64_t)sub_140004380;
        v15 = v14->f0x88_64;
        v16 = (void *)(((uint64_t)v14 + 87) & 0xfffffffffffffff0);
        if (v15 != 0) {
            ((fn_t)v15)(v16, sub_1408d04c0);
        }
        if (v16 != NULL) {
            *(ptr_u *)v16 = v1;
        }
        v14->f0x78_64 = (uint64_t)sub_1421ded30;
        v14->f0x80_64 = (uint64_t)sub_1401167b0;
        v14->f0x88_64 = (uint64_t)sub_140004380;
        v17 = (struct s_14256fe80_0 *)v1->f0x150_64;
        if (v17 == NULL) {
            return sub_144e6a3a0(v1, 0, 0xffffffff);
        }
        sub_14256fe80(v17, (uint32_t)(int16_t)v1->f0x192_16, 0);
        v2 = 0;
    } else {
        v18 = v1->f0x20_16;
        if (v6 != 0) {
            v19 = v1->f0x18a_16;
            v20 = 0;
            v21 = v6;
            do {
                v22 = v19 + 1;
                v23 = (uint32_t)(v22 >= v18 ? 0 : v22);
                v10 = (uint64_t)(uint32_t)v19 << 5;
                if (*(uint16_u *)(v1->f0x18_64 + v10 + 8) != 0) {
                    sub_1427361f0(v1, v19, v10, __noarg);
                    v21 = v1->f0x18c_16;
                    v10 = __clobbered_r8;
                }
                v24 = v20 + 1;
                v19 = v23;
                v20 = v24;
            } while (v20 < v21);
        }
        v25 = v1->f0x2c_32;
        if (v25 >= 1) {
            v26 = (int64_t)v25 << 5;
            v27 = 0;
            v28 = v18;
            do {
                if (*(uint16_u *)(v1->f0x30_64 + v27 + 8) != 0) {
                    sub_1427361f0(v1, v28, v10, __noarg);
                    v10 = __clobbered_r8;
                }
                v27 = v27 + 32;
                v28 = v28 + 1;
            } while (v26 != v27);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v29 = (struct s_142735bd0_35 *)v1->f0x140_64;
        if (v29 != NULL) {
            ((fn_t)v29->f0x50_64)(((uint64_t)v29 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_142735e60(struct s_142735e60_0 *a1, struct s_142735e60_1 *a2, uint64_t a3, uint64_t a4)
{
    struct s_142735e60_32 *v1;
    int32_t v2, v3, v8, v36;
    void *v4, *v12, *v17, *v41, *v47;
    bool v5, v27, v33;
    uint64_t v6, v9, v14, v18, v29, v30, v34, v37, v38, v43, v45, v48, v50;
    uint16_t v7, v11, v16, v31, v35, v40, v46;
    struct s_142735e60_34 *v10;
    struct s_144e7eea0_0 *v13, *v19, *v42, *v49;
    struct s_142735e60_33 *v15;
    uint32_t v20, v21, v22, v23, v24, v25, v26, v28, v32, v51;
    struct s_142735e60_36 *v39;
    struct s_142735e60_35 *v44;
    uint16_t local_58;
    uint8_t local_56[22];

    v1 = (struct s_142735e60_32 *)a1->f0x8_64;
    v2 = a2->f0x20_32;
    v3 = v1->f0x20_16;
    v4 = ((char *)((void *)v1)) + 24;
    *(ptr_u *)&local_56[14] = ((char *)((void *)v1)) + 48;
    *(ptr_u *)&local_56[6] = v4;
    v5 = v2 < v3;
    v6 = *(uint64_u *)(v5 ? (uint64_t)v4 : (uint64_t)&v1->f0x30_64) + ((uint64_t)(uint32_t)(v2 - (v2 >= v3 ? v3 : 0)) << 5);
    v7 = *(uint16_u *)(v6 + 8);
    if (v7 != 0) {
        v8 = v1->f0x110_32;
        *(uint32_u *)&local_56[2] = v8;
        if (v8 > 4) {
            v9 = 0;
            do {
                v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_147894bc0));
                v11 = *(uint16_u *)(*(uint64_u *)v6 + (v9 << 1));
                *(uint16_u *)local_56 = v11;
                if ((~*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & v10->f0x30_32) == 0) {
                    v12 = (void *)v10->f0x0_64;
                    if (v12 != NULL) {
                        sub_142449400(((struct s_1424296c0_0 *)(((char *)(v12)) + v11 * v10->f0x8_32)), v10, a3, a4);
                        a3 = __clobbered_r8;
                        a4 = __clobbered_r9;
                    }
                }
                v13 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                if (__builtin_expect(!!(v13 != NULL), 0)) {
                    sub_144e7eea0(v13, (uint32_t)(int16_t)v1->f0x192_16, local_56, 1);
                    a3 = __clobbered_r8;
                    a4 = __clobbered_r9;
                }
                v9 = v9 + 1;
            } while (v7 != v9);
        } else {
            v14 = 0;
            v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_147894bc0));
            do {
                v16 = *(uint16_u *)(*(uint64_u *)v6 + (v14 << 1));
                if ((~*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) & v15->f0x30_32) != 0) goto continue_b6;
                v17 = (void *)v15->f0x0_64;
                if (v17 != NULL) {
                    v18 = v16 * v15->f0x8_32;
                    sub_142449400(((struct s_1424296c0_0 *)(((char *)(v17)) + v18)), ((void *)(v18)), a3, a4);
                    v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_147894bc0));
                    a3 = __clobbered_r8;
                    a4 = __clobbered_r9;
                }
            continue_b6:
                v14 = v14 + 1;
            } while (v7 != v14);
        }
        v19 = (struct s_144e7eea0_0 *)v1->f0x150_64;
        if (((v19 != NULL) & (*(int32_u *)&local_56[2] < 5)) != 0) {
            sub_144e7eea0(v19, (uint32_t)(int16_t)v1->f0x192_16, ((void *)(*(uint64_u *)v6)), v7);
        }
    }
    if (!v5) {
        *(uint16_u *)(v1->f0x30_64 + ((uint64_t)(v2 - (uint32_t)v1->f0x20_16) << 5) + 8) = 0;
    }
    if (__builtin_expect(!!(v1->f0x114_32 != 0), 0)) {
        return;
    }
    if (v1->f0xe0_64 == 0) {
        return;
    }
    if (v1->f0x150_64 == 0) {
        return;
    }
    for (;;) {
        if (v1->f0x1a4_32 == v1->f0x1a8_32) {
            v1->f0x1c0_32 = 0;
            if (v1->f0x1a4_32 == v1->f0x1a8_32) break;
            v20 = atomic_cas32((uint64_t)&v1->f0x1c0_32, 0, 1);
            if (-v20 != 0) break;
        } else {
            v21 = v1->f0x1a0_32;
            v22 = v21 - 1;
            do {
                v23 = v1->f0x1a4_32;
                v24 = v23 + 1;
                v25 = *(uint32_u *)(v1->f0x1b0_64 + ((uint64_t)(v23 & v22) << 2));
                if (v25 != v24) continue;
                v26 = atomic_cas32((uint64_t)&v1->f0x1a4_32, v23, v24);
                v27 = v23 == v26;
                v28 = v27 ? (uint64_t)v23 : (uint64_t)v26;
                if (!v27) continue;
                v29 = v1->f0x1b0_64;
                v30 = v28 & v22;
                v31 = *(uint16_u *)(v1->f0x1b8_64 + (v30 << 1));
                *(uint32_u *)(v29 + (v30 << 2)) = v23 + v21;
                v32 = v1->f0x20_32;
                v33 = (uint16_t)v32 > v31;
                v34 = *(uint64_u *)(v33 ? *(uint64_u *)&local_56[6] : *(uint64_u *)&local_56[14]) + ((uint64_t)(v31 - (uint32_t)(uint16_t)(v33 ? 0 : v32)) << 5);
                v35 = *(uint16_u *)(v34 + 8);
                if (v35 != 0) {
                    v36 = v1->f0x110_32;
                    if (__builtin_expect(!!(v36 > 4), 0)) {
                        v37 = 0;
                        v38 = v22;
                        do {
                            v39 = ((struct s_140001440_34 *)(*(ptr_u *)&g_147894bc0));
                            v40 = *(uint16_u *)(*(uint64_u *)v34 + (v37 << 1));
                            local_58 = v40;
                            if ((~*(uint32_u *)(v39->f0x28_64 + ((uint64_t)v40 << 2)) & v39->f0x30_32) == 0) {
                                v41 = (void *)v39->f0x0_64;
                                if (v41 != NULL) {
                                    sub_142449400(((struct s_1424296c0_0 *)(((char *)(v41)) + v40 * v39->f0x8_32)), v39, v38, v29);
                                    v38 = __clobbered_r8;
                                    v29 = __clobbered_r9;
                                }
                            }
                            v42 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                            if (v42 != NULL) {
                                sub_144e7eea0(v42, (uint32_t)(int16_t)v1->f0x192_16, &local_58, 1);
                                v38 = __clobbered_r8;
                                v29 = __clobbered_r9;
                            }
                            v37 = v37 + 1;
                        } while (v35 != v37);
                    } else {
                        v43 = 0;
                        v44 = ((struct s_140001440_34 *)(*(ptr_u *)&g_147894bc0));
                        v45 = v22;
                        do {
                            v46 = *(uint16_u *)(*(uint64_u *)v34 + (v43 << 1));
                            if ((~*(uint32_u *)(v44->f0x28_64 + ((uint64_t)v46 << 2)) & v44->f0x30_32) != 0) goto continue_b33;
                            v47 = (void *)v44->f0x0_64;
                            if (__builtin_expect(!!(v47 != NULL), 0)) {
                                v48 = v46 * v44->f0x8_32;
                                sub_142449400(((struct s_1424296c0_0 *)(((char *)(v47)) + v48)), ((void *)(v48)), v45, v29);
                                v44 = ((struct s_140001440_34 *)(*(ptr_u *)&g_147894bc0));
                                v45 = __clobbered_r8;
                                v29 = __clobbered_r9;
                            }
                        continue_b33:
                            v43 = v43 + 1;
                        } while (v35 != v43);
                    }
                    v49 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                    if (__builtin_expect(!!(((v36 < 5) & (v49 != NULL)) != 0), 1)) {
                        sub_144e7eea0(v49, (uint32_t)(int16_t)v1->f0x192_16, ((void *)(*(uint64_u *)v34)), v35);
                    }
                }
                if (!v33) {
                    *(uint16_u *)(v1->f0x30_64 + ((uint64_t)(v31 - (uint32_t)v1->f0x20_16) << 5) + 8) = 0;
                }
                v50 = v1->f0xe0_64 + 160;
                v51 = atomic_add32(v50, 0xffffffff);
                break;
            } while (v24 <= v25);
        }
    }
    return;
}

void sub_1427361f0(struct s_1427361f0_0 *a1, int32_t a2, uint64_t a3, uint64_t a4)
{
    int32_t v1, v5;
    bool v2;
    uint64_t v3, v6, v11, v15;
    uint16_t v4, v8, v13;
    struct s_1427361f0_33 *v7;
    void *v9, *v14;
    struct s_144e7eea0_0 *v10, *v16;
    struct s_1427361f0_32 *v12;
    uint8_t local_46[6];

    v1 = a1->f0x20_16;
    v2 = v1 > a2;
    v3 = *(uint64_u *)(v2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(uint32_t)(a2 - (v1 <= a2 ? v1 : 0)) << 5);
    v4 = *(uint16_u *)(v3 + 8);
    if (v4 != 0) {
        v5 = a1->f0x110_32;
        *(uint32_u *)&local_46[2] = v5;
        if (!(v5 > 4)) {
            v11 = 0;
            v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_147894bc0));
            do {
                v13 = *(uint16_u *)(*(uint64_u *)v3 + (v11 << 1));
                if ((~*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & v12->f0x30_32) != 0) goto continue_b6;
                v14 = (void *)v12->f0x0_64;
                if (v14 != NULL) {
                    v15 = v13 * v12->f0x8_32;
                    sub_142449400(((struct s_1424296c0_0 *)(((char *)(v14)) + v15)), ((void *)(v15)), a3, a4);
                    v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_147894bc0));
                    a3 = __clobbered_r8;
                    a4 = __clobbered_r9;
                }
            continue_b6:
                v11 = v11 + 1;
            } while (v4 != v11);
        } else {
            v6 = 0;
            do {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_147894bc0));
                v8 = *(uint16_u *)(*(uint64_u *)v3 + (v6 << 1));
                *(uint16_u *)local_46 = v8;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
                    v9 = (void *)v7->f0x0_64;
                    if (v9 != NULL) {
                        sub_142449400(((struct s_1424296c0_0 *)(((char *)(v9)) + v8 * v7->f0x8_32)), v7, a3, a4);
                        a3 = __clobbered_r8;
                        a4 = __clobbered_r9;
                    }
                }
                v10 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (__builtin_expect(!!(v10 != NULL), 0)) {
                    sub_144e7eea0(v10, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
                    a3 = __clobbered_r8;
                    a4 = __clobbered_r9;
                }
                v6 = v6 + 1;
            } while (v4 != v6);
        }
        v16 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        if (((v16 != NULL) & (*(int32_u *)&local_46[2] < 5)) != 0) {
            sub_144e7eea0(v16, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v3)), v4);
        }
    }
    if (__builtin_expect(!!(!v2), 1)) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

void sub_142736350(void)
{
    uint8_t local_1048[4104];
    uint8_t local_40[48];

    if (*(uint8_t *)&g_14abbe2e0 == 0) {
        if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 == 0) {
            __chkstk();
            sub_144e52aa0(((struct s_1400ca9a0_35 *)(local_40)), *(uint32_u *)(*(uint64_u *)&g_149f13f20 + 4392), ((uint64_t)(local_1048)), 4096);
            sub_140605a10();
            sub_144e529a0(((struct s_1400ca9a0_35 *)(local_40)));
        }
    }
    return;
}

void sub_1427363d0(uint32_t a1)
{
    uint8_t local_1048[4096];
    uint8_t local_48[48];

    if (*(uint8_t *)&g_14abbe2e0 == 0) {
        if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 == 0) {
            __chkstk();
            sub_144e52aa0(((struct s_1400ca9a0_35 *)(local_48)), *(uint32_u *)(*(uint64_u *)&g_149f13f20 + 4392), ((uint64_t)(local_1048)), 4096);
            sub_144877250((uint64_t)*(uint8_t *)&g_1477bc26c * 3, a1);
            sub_144e529a0(((struct s_1400ca9a0_35 *)(local_48)));
        }
    }
    return;
}

void sub_142736460(void)
{
    uint8_t local_1048[4104];
    uint8_t local_40[48];

    if (*(uint8_t *)&g_14abbe2e0 == 0) {
        if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 == 0) {
            __chkstk();
            sub_144e52aa0(((struct s_1400ca9a0_35 *)(local_40)), *(uint32_u *)(*(uint64_u *)&g_149f13f20 + 4392), ((uint64_t)(local_1048)), 4096);
            sub_144878ac0();
            sub_144e529a0(((struct s_1400ca9a0_35 *)(local_40)));
        }
    }
    return;
}

void sub_1427364e0(uint32_t a1)
{
    uint8_t local_1048[4096];
    uint8_t local_48[48];

    if (*(uint8_t *)&g_14abbe2e0 == 0) {
        if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 == 0) {
            __chkstk();
            sub_144e52aa0(((struct s_1400ca9a0_35 *)(local_48)), *(uint32_u *)(*(uint64_u *)&g_149f13f20 + 4392), ((uint64_t)(local_1048)), 4096);
            sub_145252210((uint64_t)*(uint8_t *)&g_1477bc264 * 3, a1);
            sub_144e529a0(((struct s_1400ca9a0_35 *)(local_48)));
        }
    }
    return;
}

int8_t sub_142736570(void)
{
    struct class_1461ddc20 *v1;
    uint8_t local_8039;
    uint8_t local_8038[48];
    uint8_t local_8008[32768];

    __chkstk();
    sub_144e52aa0(((struct s_1400ca9a0_35 *)(local_8038)), *(uint32_u *)(*(uint64_u *)&g_149f13f20 + 4392), ((uint64_t)(local_8008)), 0x8000);
    sub_144e52970(&local_8039, 0);
    v1 = ((struct class_1461ddc20 *)(*(ptr_u *)&g_149fd6820));
    if (v1 != NULL) {
        if (*(uint8_t *)&g_14abbe2e0 == 0) {
            if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 == 0) {
                if ((uint8_t)sub_144f862d0() == 0) {
                    v1->vt->vf6(v1, 0);
                }
            }
        }
    }
    sub_1451a5f90();
    sub_144e52950(local_8039);
    sub_144e529a0(((struct s_1400ca9a0_35 *)(local_8038)));
    return 1;
}

int8_t sub_142736610(void)
{
    uint64_t v1;
    struct s_1404f7c30_0 *v2;
    uint8_t v3;

    v1 = sub_144f1c5f0(0xe132841);
    if ((uint16_t)v1 == 0) {
        v2 = ((struct s_1404f7c30_0 *)(*(ptr_u *)&g_149fd6820));
        if (v2 != NULL) {
            return sub_1404f7c30(((struct class_1461ddc20 *)(v2)));
        }
        v3 = 0;
    } else {
        v3 = 1;
    }
    return v3;
}

int8_t sub_142736650(void)
{
    struct class_1461ddc20 *v1;
    uint8_t local_8039;
    uint8_t local_8038[48];
    uint8_t local_8008[32768];

    __chkstk();
    sub_144e52aa0(((struct s_1400ca9a0_35 *)(local_8038)), *(uint32_u *)(*(uint64_u *)&g_149f13f20 + 4392), ((uint64_t)(local_8008)), 0x8000);
    sub_144e52970(&local_8039, 0);
    v1 = ((struct class_1461ddc20 *)(*(ptr_u *)&g_149e58258));
    if (v1 != NULL) {
        if (*(uint8_t *)&g_14abbe2e0 == 0) {
            if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 == 0) {
                if ((uint8_t)sub_144f862d0() == 0) {
                    v1->vt->vf6(v1, 0);
                }
            }
        }
    }
    sub_14546c9c0();
    sub_144e52950(local_8039);
    sub_144e529a0(((struct s_1400ca9a0_35 *)(local_8038)));
    return 1;
}

int8_t sub_1427366f0(void)
{
    uint8_t local_8049;
    uint8_t local_8048[48];
    uint8_t local_8018[32776];

    __chkstk();
    sub_144e52aa0(((struct s_1400ca9a0_35 *)(local_8048)), *(uint32_u *)(*(uint64_u *)&g_149f13f20 + 4392), ((uint64_t)(local_8018)), 0x8000);
    sub_144e52970(&local_8049, 0);
    sub_14522ea30();
    sub_144e52950(local_8049);
    sub_144e529a0(((struct s_1400ca9a0_35 *)(local_8048)));
    return 1;
}

int8_t sub_142736760(void)
{
    uint8_t local_8049;
    uint8_t local_8048[48];
    uint8_t local_8018[32776];

    __chkstk();
    sub_144e52aa0(((struct s_1400ca9a0_35 *)(local_8048)), *(uint32_u *)(*(uint64_u *)&g_149f13f20 + 4392), ((uint64_t)(local_8018)), 0x8000);
    sub_144e52970(&local_8049, 0);
    sub_142457140();
    sub_144e52950(local_8049);
    sub_144e529a0(((struct s_1400ca9a0_35 *)(local_8048)));
    return 1;
}

int8_t sub_1427367d0(void)
{
    struct class_1461ddc20 *v1;
    uint8_t local_8039;
    uint8_t local_8038[48];
    uint8_t local_8008[32768];

    __chkstk();
    sub_144e52aa0(((struct s_1400ca9a0_35 *)(local_8038)), *(uint32_u *)(*(uint64_u *)&g_149f13f20 + 4392), ((uint64_t)(local_8008)), 0x8000);
    sub_144e52970(&local_8039, 0);
    v1 = ((struct class_1461ddc20 *)(*(ptr_u *)&g_1492549e8));
    if (v1 != NULL) {
        if (*(uint8_t *)&g_14abbe2e0 == 0) {
            if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 == 0) {
                if ((uint8_t)sub_144f862d0() == 0) {
                    v1->vt->vf6(v1, 0);
                }
            }
        }
    }
    sub_141f73f70();
    sub_144e52950(local_8039);
    sub_144e529a0(((struct s_1400ca9a0_35 *)(local_8038)));
    return 1;
}

int8_t sub_142736870(void)
{
    struct class_1461ddc20 *v1;
    uint8_t local_8039;
    uint8_t local_8038[48];
    uint8_t local_8008[32768];

    __chkstk();
    sub_144e52aa0(((struct s_1400ca9a0_35 *)(local_8038)), *(uint32_u *)(*(uint64_u *)&g_149f13f20 + 4392), ((uint64_t)(local_8008)), 0x8000);
    sub_144e52970(&local_8039, 0);
    v1 = ((struct class_1461ddc20 *)(*(ptr_u *)&g_149fd6818));
    if (v1 != NULL) {
        if (*(uint8_t *)&g_14abbe2e0 == 0) {
            if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 == 0) {
                if ((uint8_t)sub_144f862d0() == 0) {
                    v1->vt->vf6(v1, 0);
                }
            }
        }
    }
    sub_1454d0d70();
    sub_144e52950(local_8039);
    sub_144e529a0(((struct s_1400ca9a0_35 *)(local_8038)));
    return 1;
}

int8_t sub_142736910(void)
{
    uint8_t local_8049;
    uint8_t local_8048[48];
    uint8_t local_8018[32776];

    __chkstk();
    sub_144e52aa0(((struct s_1400ca9a0_35 *)(local_8048)), *(uint32_u *)(*(uint64_u *)&g_149f13f20 + 4392), ((uint64_t)(local_8018)), 0x8000);
    sub_144e52970(&local_8049, 0);
    sub_141502140();
    sub_144e52950(local_8049);
    sub_144e529a0(((struct s_1400ca9a0_35 *)(local_8048)));
    return 1;
}

int8_t sub_142736980(void)
{
    uint8_t local_8049;
    uint8_t local_8048[48];
    uint8_t local_8018[32776];

    __chkstk();
    sub_144e52aa0(((struct s_1400ca9a0_35 *)(local_8048)), *(uint32_u *)(*(uint64_u *)&g_149f13f20 + 4392), ((uint64_t)(local_8018)), 0x8000);
    sub_144e52970(&local_8049, 0);
    sub_14524bb80();
    sub_144e52950(local_8049);
    sub_144e529a0(((struct s_1400ca9a0_35 *)(local_8048)));
    return 1;
}

int8_t sub_1427369f0(void)
{
    uint8_t local_8049;
    uint8_t local_8048[48];
    uint8_t local_8018[32776];

    __chkstk();
    sub_144e52aa0(((struct s_1400ca9a0_35 *)(local_8048)), *(uint32_u *)(*(uint64_u *)&g_149f13f20 + 4392), ((uint64_t)(local_8018)), 0x8000);
    sub_144e52970(&local_8049, 0);
    sub_1410fcaa0();
    sub_144e52950(local_8049);
    sub_144e529a0(((struct s_1400ca9a0_35 *)(local_8048)));
    return 1;
}

int8_t sub_142736a60(void)
{
    struct class_1461ddc20 *v1;
    uint8_t local_8039;
    uint8_t local_8038[48];
    uint8_t local_8008[32768];

    __chkstk();
    sub_144e52aa0(((struct s_1400ca9a0_35 *)(local_8038)), *(uint32_u *)(*(uint64_u *)&g_149f13f20 + 4392), ((uint64_t)(local_8008)), 0x8000);
    sub_144e52970(&local_8039, 0);
    v1 = ((struct class_1461ddc20 *)(*(ptr_u *)&g_1499f9c10));
    if (v1 != NULL) {
        if (*(uint8_t *)&g_14abbe2e0 == 0) {
            if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 == 0) {
                if ((uint8_t)sub_144f862d0() == 0) {
                    v1->vt->vf6(v1, 0);
                }
            }
        }
    }
    sub_141586880();
    sub_144e52950(local_8039);
    sub_144e529a0(((struct s_1400ca9a0_35 *)(local_8038)));
    return 1;
}

int8_t sub_142736b00(void)
{
    uint8_t local_8049;
    uint8_t local_8048[48];
    uint8_t local_8018[32776];

    __chkstk();
    sub_144e52aa0(((struct s_1400ca9a0_35 *)(local_8048)), *(uint32_u *)(*(uint64_u *)&g_149f13f20 + 4392), ((uint64_t)(local_8018)), 0x8000);
    sub_144e52970(&local_8049, 0);
    sub_14413a5b0();
    sub_144e52950(local_8049);
    sub_144e529a0(((struct s_1400ca9a0_35 *)(local_8048)));
    return 1;
}

int8_t sub_142736b70(void)
{
    uint8_t local_8049;
    uint8_t local_8048[48];
    uint8_t local_8018[32776];

    __chkstk();
    sub_144e52aa0(((struct s_1400ca9a0_35 *)(local_8048)), *(uint32_u *)(*(uint64_u *)&g_149f13f20 + 4392), ((uint64_t)(local_8018)), 0x8000);
    sub_144e52970(&local_8049, 0);
    sub_140d26440();
    sub_144e52950(local_8049);
    sub_144e529a0(((struct s_1400ca9a0_35 *)(local_8048)));
    return 1;
}

int8_t sub_142736be0(void)
{
    uint8_t local_8049;
    uint8_t local_8048[48];
    uint8_t local_8018[32776];

    __chkstk();
    sub_144e52aa0(((struct s_1400ca9a0_35 *)(local_8048)), *(uint32_u *)(*(uint64_u *)&g_149f13f20 + 4392), ((uint64_t)(local_8018)), 0x8000);
    sub_144e52970(&local_8049, 0);
    sub_141631330();
    sub_144e52950(local_8049);
    sub_144e529a0(((struct s_1400ca9a0_35 *)(local_8048)));
    return 1;
}

int8_t sub_142736c50(void)
{
    uint8_t local_8049;
    uint8_t local_8048[48];
    uint8_t local_8018[32776];

    __chkstk();
    sub_144e52aa0(((struct s_1400ca9a0_35 *)(local_8048)), *(uint32_u *)(*(uint64_u *)&g_149f13f20 + 4392), ((uint64_t)(local_8018)), 0x8000);
    sub_144e52970(&local_8049, 0);
    sub_1412af080();
    sub_144e52950(local_8049);
    sub_144e529a0(((struct s_1400ca9a0_35 *)(local_8048)));
    return 1;
}

int8_t sub_142736cc0(void)
{
    uint8_t local_8049;
    uint8_t local_8048[48];
    uint8_t local_8018[32776];

    __chkstk();
    sub_144e52aa0(((struct s_1400ca9a0_35 *)(local_8048)), *(uint32_u *)(*(uint64_u *)&g_149f13f20 + 4392), ((uint64_t)(local_8018)), 0x8000);
    sub_144e52970(&local_8049, 0);
    sub_144551960();
    sub_144e52950(local_8049);
    sub_144e529a0(((struct s_1400ca9a0_35 *)(local_8048)));
    return 1;
}

int8_t sub_142736d30(void)
{
    uint8_t local_8049;
    uint8_t local_8048[48];
    uint8_t local_8018[32776];

    __chkstk();
    sub_144e52aa0(((struct s_1400ca9a0_35 *)(local_8048)), *(uint32_u *)(*(uint64_u *)&g_149f13f20 + 4392), ((uint64_t)(local_8018)), 0x8000);
    sub_144e52970(&local_8049, 0);
    sub_144551a90();
    sub_144e52950(local_8049);
    sub_144e529a0(((struct s_1400ca9a0_35 *)(local_8048)));
    return 1;
}

int8_t sub_142736da0(void)
{
    uint8_t local_8049;
    uint8_t local_8048[48];
    uint8_t local_8018[32776];

    __chkstk();
    sub_144e52aa0(((struct s_1400ca9a0_35 *)(local_8048)), *(uint32_u *)(*(uint64_u *)&g_149f13f20 + 4392), ((uint64_t)(local_8018)), 0x8000);
    sub_144e52970(&local_8049, 0);
    sub_140f9c5c0();
    sub_144e52950(local_8049);
    sub_144e529a0(((struct s_1400ca9a0_35 *)(local_8048)));
    return 1;
}

int8_t sub_142736e10(void)
{
    uint8_t local_8049;
    uint8_t local_8048[48];
    uint8_t local_8018[32776];

    __chkstk();
    sub_144e52aa0(((struct s_1400ca9a0_35 *)(local_8048)), *(uint32_u *)(*(uint64_u *)&g_149f13f20 + 4392), ((uint64_t)(local_8018)), 0x8000);
    sub_144e52970(&local_8049, 0);
    sub_1417144f0();
    sub_144e52950(local_8049);
    sub_144e529a0(((struct s_1400ca9a0_35 *)(local_8048)));
    return 1;
}

int8_t sub_142736e80(void)
{
    uint8_t local_8049;
    uint8_t local_8048[48];
    uint8_t local_8018[32776];

    __chkstk();
    sub_144e52aa0(((struct s_1400ca9a0_35 *)(local_8048)), *(uint32_u *)(*(uint64_u *)&g_149f13f20 + 4392), ((uint64_t)(local_8018)), 0x8000);
    sub_144e52970(&local_8049, 0);
    sub_144553ac0();
    sub_144e52950(local_8049);
    sub_144e529a0(((struct s_1400ca9a0_35 *)(local_8048)));
    return 1;
}

int8_t sub_142736ef0(void)
{
    uint8_t local_8049;
    uint8_t local_8048[48];
    uint8_t local_8018[32776];

    __chkstk();
    sub_144e52aa0(((struct s_1400ca9a0_35 *)(local_8048)), *(uint32_u *)(*(uint64_u *)&g_149f13f20 + 4392), ((uint64_t)(local_8018)), 0x8000);
    sub_144e52970(&local_8049, 0);
    sub_144553df0();
    sub_144e52950(local_8049);
    sub_144e529a0(((struct s_1400ca9a0_35 *)(local_8048)));
    return 1;
}

int8_t sub_142736f60(void)
{
    uint8_t local_8049;
    uint8_t local_8048[48];
    uint8_t local_8018[32776];

    __chkstk();
    sub_144e52aa0(((struct s_1400ca9a0_35 *)(local_8048)), *(uint32_u *)(*(uint64_u *)&g_149f13f20 + 4392), ((uint64_t)(local_8018)), 0x8000);
    sub_144e52970(&local_8049, 0);
    sub_1445542d0();
    sub_144e52950(local_8049);
    sub_144e529a0(((struct s_1400ca9a0_35 *)(local_8048)));
    return 1;
}

int8_t sub_142736fd0(void)
{
    uint8_t local_8049;
    uint8_t local_8048[48];
    uint8_t local_8018[32776];

    __chkstk();
    sub_144e52aa0(((struct s_1400ca9a0_35 *)(local_8048)), *(uint32_u *)(*(uint64_u *)&g_149f13f20 + 4392), ((uint64_t)(local_8018)), 0x8000);
    sub_144e52970(&local_8049, 0);
    sub_144554530();
    sub_144e52950(local_8049);
    sub_144e529a0(((struct s_1400ca9a0_35 *)(local_8048)));
    return 1;
}

int8_t sub_142737040(void)
{
    uint8_t local_8049;
    uint8_t local_8048[48];
    uint8_t local_8018[32776];

    __chkstk();
    sub_144e52aa0(((struct s_1400ca9a0_35 *)(local_8048)), *(uint32_u *)(*(uint64_u *)&g_149f13f20 + 4392), ((uint64_t)(local_8018)), 0x8000);
    sub_144e52970(&local_8049, 0);
    sub_144554890();
    sub_144e52950(local_8049);
    sub_144e529a0(((struct s_1400ca9a0_35 *)(local_8048)));
    return 1;
}

int8_t sub_1427370b0(void)
{
    uint8_t local_8049;
    uint8_t local_8048[48];
    uint8_t local_8018[32776];

    __chkstk();
    sub_144e52aa0(((struct s_1400ca9a0_35 *)(local_8048)), *(uint32_u *)(*(uint64_u *)&g_149f13f20 + 4392), ((uint64_t)(local_8018)), 0x8000);
    sub_144e52970(&local_8049, 0);
    sub_140e87bd0();
    sub_144e52950(local_8049);
    sub_144e529a0(((struct s_1400ca9a0_35 *)(local_8048)));
    return 1;
}

int8_t sub_142737120(void)
{
    uint8_t local_8049;
    uint8_t local_8048[48];
    uint8_t local_8018[32776];

    __chkstk();
    sub_144e52aa0(((struct s_1400ca9a0_35 *)(local_8048)), *(uint32_u *)(*(uint64_u *)&g_149f13f20 + 4392), ((uint64_t)(local_8018)), 0x8000);
    sub_144e52970(&local_8049, 0);
    sub_1454403d0();
    sub_144e52950(local_8049);
    sub_144e529a0(((struct s_1400ca9a0_35 *)(local_8048)));
    return 1;
}

int8_t sub_142737190(void)
{
    uint8_t local_8049;
    uint8_t local_8048[48];
    uint8_t local_8018[32776];

    __chkstk();
    sub_144e52aa0(((struct s_1400ca9a0_35 *)(local_8048)), *(uint32_u *)(*(uint64_u *)&g_149f13f20 + 4392), ((uint64_t)(local_8018)), 0x8000);
    sub_144e52970(&local_8049, 0);
    sub_144555430();
    sub_144e52950(local_8049);
    sub_144e529a0(((struct s_1400ca9a0_35 *)(local_8048)));
    return 1;
}

int8_t sub_142737200(void)
{
    uint8_t local_8049;
    uint8_t local_8048[48];
    uint8_t local_8018[32776];

    __chkstk();
    sub_144e52aa0(((struct s_1400ca9a0_35 *)(local_8048)), *(uint32_u *)(*(uint64_u *)&g_149f13f20 + 4392), ((uint64_t)(local_8018)), 0x8000);
    sub_144e52970(&local_8049, 0);
    sub_141951620();
    sub_144e52950(local_8049);
    sub_144e529a0(((struct s_1400ca9a0_35 *)(local_8048)));
    return 1;
}

int8_t sub_142737270(void)
{
    struct class_1461ddc20 *v1;
    uint8_t local_8039;
    uint8_t local_8038[48];
    uint8_t local_8008[32768];

    __chkstk();
    sub_144e52aa0(((struct s_1400ca9a0_35 *)(local_8038)), *(uint32_u *)(*(uint64_u *)&g_149f13f20 + 4392), ((uint64_t)(local_8008)), 0x8000);
    sub_144e52970(&local_8039, 0);
    v1 = ((struct class_1461ddc20 *)(*(ptr_u *)&g_149e2cf10));
    if (v1 != NULL) {
        if (*(uint8_t *)&g_14abbe2e0 == 0) {
            if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 == 0) {
                if ((uint8_t)sub_144f862d0() == 0) {
                    v1->vt->vf6(v1, 0);
                }
            }
        }
    }
    sub_145495ac0();
    sub_144e52950(local_8039);
    sub_144e529a0(((struct s_1400ca9a0_35 *)(local_8038)));
    return 1;
}

int8_t sub_142737310(void)
{
    uint8_t local_8049;
    uint8_t local_8048[48];
    uint8_t local_8018[32776];

    __chkstk();
    sub_144e52aa0(((struct s_1400ca9a0_35 *)(local_8048)), *(uint32_u *)(*(uint64_u *)&g_149f13f20 + 4392), ((uint64_t)(local_8018)), 0x8000);
    sub_144e52970(&local_8049, 0);
    sub_141190920();
    sub_144e52950(local_8049);
    sub_144e529a0(((struct s_1400ca9a0_35 *)(local_8048)));
    return 1;
}

int8_t sub_142737380(void)
{
    uint8_t local_8049;
    uint8_t local_8048[48];
    uint8_t local_8018[32776];

    __chkstk();
    sub_144e52aa0(((struct s_1400ca9a0_35 *)(local_8048)), *(uint32_u *)(*(uint64_u *)&g_149f13f20 + 4392), ((uint64_t)(local_8018)), 0x8000);
    sub_144e52970(&local_8049, 0);
    sub_1454dc510();
    sub_144e52950(local_8049);
    sub_144e529a0(((struct s_1400ca9a0_35 *)(local_8048)));
    return 1;
}

int8_t sub_1427373f0(void)
{
    uint8_t local_8049;
    uint8_t local_8048[48];
    uint8_t local_8018[32776];

    __chkstk();
    sub_144e52aa0(((struct s_1400ca9a0_35 *)(local_8048)), *(uint32_u *)(*(uint64_u *)&g_149f13f20 + 4392), ((uint64_t)(local_8018)), 0x8000);
    sub_144e52970(&local_8049, 0);
    sub_141691420();
    sub_144e52950(local_8049);
    sub_144e529a0(((struct s_1400ca9a0_35 *)(local_8048)));
    return 1;
}

void sub_142737460(void)
{
    struct class_1461fd800 *v1;
    struct s_142737460_32 *v2;
    int32_t v3;
    void *v4;
    uint64_t local_38;
    uint8_t local_28[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_149dbbd78));
    v1->f0x160_64 = (uint64_t)&g_149d17620;
    v1->f0x168_32 = v2->f0xc_32;
    v3 = v1->f0x98_32;
    v1->f0x98_32 = v3 + 1;
    v4 = ((char *)((void *)v1)) + ((int64_t)v3 << 4);
    *(ptr_u *)(((char *)(v4)) + 80) = (void *)&g_149d17620;
    *(ptr_u *)(((char *)(v4)) + 72) = (void *)sub_142737520;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(&g_149d17620)), v1);
    v1->f0x180_32 = 0;
    *(ptr_u *)local_28 = &local_38;
    *(ptr_u *)&local_28[8] = (void *)sub_142737560;
    local_38 = (uint64_t)v1;
    *(ptr_u *)&local_28[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_28, 0x9350491e);
    return;
}

int8_t sub_142737520(struct s_142737520_0 *a1, uint16_t a2)
{
    struct s_142737520_32 *v1;
    uint8_t v2;
    uint32_t v3, v4;

    v1 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_149dbbd78));
    if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)a2 << 2)) & v1->f0x30_32) != 0 || v1->f0x0_64 == 0) {
        v2 = 0;
    } else {
        v3 = a2;
        v4 = *(uint32_u *)(a1->f0x10_64 + ((uint64_t)(v3 >> 5) << 2));
        v2 = !((v4 >> (v3 & 0x1f)) & 1);
    }
    return v2;
}

int32_t sub_142737560(void *a1)
{
    uint64_t rdi;
    struct s_142737560_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_142737560_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_142737560_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_142737560_35 *v27;

    v1 = ((struct s_14013fff0_0 *)(*(ptr_u *)a1));
    sub_145003180(v1, 0);
    if (v1->f0x17c_32 != *(uint32_u *)(v1->f0x158_64 + 4)) {
        sub_14500f790(v1);
        v1->f0x17c_32 = *(uint32_u *)(v1->f0x158_64 + 4);
    }
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1->f0x18c_16 == 0 && v1->f0x174_32 == 0), 0)) {
        return v2;
    }
    sub_1453c3ab0(v1);
    v3 = (struct s_142737560_34 *)v1->f0x138_64;
    if (v3 != NULL) {
        ((fn_t)v3->f0x50_64)(((uint64_t)v3 + 15) & 0xfffffffffffffff0);
    }
    v4 = v1->f0x114_32;
    if (v4 != 1) {
        v5 = 1;
        if (v4 == 0 && v1->f0xe0_64 != 0) {
            v5 = v1->f0x150_64 == 0;
        }
    } else {
        v5 = 0;
    }
    v6 = v1->f0x18c_16;
    v7 = v1->f0x18e_16 + (uint32_t)v6;
    if (v7 < 2) {
        v8 = ((uint64_t)v7 & 0xffffffffffffff00) | ((v7 != 1) | (v1->f0x150_64 == 0));
    } else {
        v8 = 0;
    }
    if ((v5 | (uint8_t)v8) == 0) {
        v9 = (struct s_142737560_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_1427377f0;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v12 = (struct s_142737560_36 *)v1->f0xe0_64;
        v9->f0x40_64 = (uint64_t)sub_140004380;
        v13 = v12->f0x88_64;
        v14 = (void *)(((uint64_t)v12 + 87) & 0xfffffffffffffff0);
        if (v13 != 0) {
            ((fn_t)v13)(v14, sub_1408d04c0);
        }
        if (v14 != NULL) {
            *(ptr_u *)v14 = v1;
        }
        v12->f0x78_64 = (uint64_t)sub_1421ded30;
        v12->f0x80_64 = (uint64_t)sub_1401167b0;
        v12->f0x88_64 = (uint64_t)sub_140004380;
        v15 = (struct s_14256fe80_0 *)v1->f0x150_64;
        if (v15 == NULL) {
            return sub_144e6a3a0(v1, 0, 0xffffffff);
        }
        sub_14256fe80(v15, (uint32_t)(int16_t)v1->f0x192_16, 0);
        v2 = 0;
    } else {
        v16 = v1->f0x20_16;
        if (v6 != 0) {
            v17 = v1->f0x18a_16;
            v18 = 0;
            v19 = v6;
            do {
                v20 = v17 + 1;
                v21 = (uint32_t)(v20 >= v16 ? 0 : v20);
                if (*(uint16_u *)(v1->f0x18_64 + ((uint64_t)(uint32_t)v17 << 5) + 8) != 0) {
                    sub_142737b80(v1, v17);
                    v19 = v1->f0x18c_16;
                }
                v22 = v18 + 1;
                v17 = v21;
                v18 = v22;
            } while (v18 < v19);
        }
        v23 = v1->f0x2c_32;
        if (v23 >= 1) {
            v24 = (int64_t)v23 << 5;
            v25 = 0;
            v26 = v16;
            do {
                if (*(uint16_u *)(v1->f0x30_64 + v25 + 8) != 0) {
                    sub_142737b80(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_142737560_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_1427377f0(struct s_1427377f0_0 *a1, struct s_1427377f0_1 *a2)
{
    struct s_1427377f0_32 *v1;
    int32_t v2, v3, v8, v34;
    void *v4, *v12, *v17, *v38, *v43;
    bool v5, v26, v31;
    uint64_t v6, v9, v14, v28, v32, v35, v40, v45;
    uint16_t v7, v11, v16, v29, v33, v37, v42;
    struct s_1427377f0_34 *v10;
    struct s_144e7eea0_0 *v13, *v18, *v39, *v44;
    struct s_1427377f0_33 *v15;
    uint32_t v19, v20, v21, v22, v23, v24, v25, v27, v30, v46;
    struct s_1427377f0_36 *v36;
    struct s_1427377f0_35 *v41;
    uint16_t local_58;
    uint8_t local_56[22];

    v1 = (struct s_1427377f0_32 *)a1->f0x8_64;
    v2 = a2->f0x20_32;
    v3 = v1->f0x20_16;
    v4 = ((char *)((void *)v1)) + 24;
    *(ptr_u *)&local_56[14] = ((char *)((void *)v1)) + 48;
    *(ptr_u *)&local_56[6] = v4;
    v5 = v2 < v3;
    v6 = *(uint64_u *)(v5 ? (uint64_t)v4 : (uint64_t)&v1->f0x30_64) + ((uint64_t)(uint32_t)(v2 - (v2 >= v3 ? v3 : 0)) << 5);
    v7 = *(uint16_u *)(v6 + 8);
    if (v7 != 0) {
        v8 = v1->f0x110_32;
        *(uint32_u *)&local_56[2] = v8;
        if (v8 > 4) {
            v9 = 0;
            do {
                v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149dbbd78));
                v11 = *(uint16_u *)(*(uint64_u *)v6 + (v9 << 1));
                *(uint16_u *)local_56 = v11;
                if ((~*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & v10->f0x30_32) == 0) {
                    v12 = (void *)v10->f0x0_64;
                    if (v12 != NULL) {
                        sub_14093eb90(((struct s_140372fc0_0 *)(((char *)(v12)) + v11 * v10->f0x8_32)));
                    }
                }
                v13 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                if (v13 != NULL) {
                    sub_144e7eea0(v13, (uint32_t)(int16_t)v1->f0x192_16, local_56, 1);
                }
                v9 = v9 + 1;
            } while (v7 != v9);
        } else {
            v14 = 0;
            v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149dbbd78));
            do {
                v16 = *(uint16_u *)(*(uint64_u *)v6 + (v14 << 1));
                if ((~*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) & v15->f0x30_32) != 0) goto continue_b6;
                v17 = (void *)v15->f0x0_64;
                if (v17 != NULL) {
                    sub_14093eb90(((struct s_140372fc0_0 *)(((char *)(v17)) + v16 * v15->f0x8_32)));
                    v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149dbbd78));
                }
            continue_b6:
                v14 = v14 + 1;
            } while (v7 != v14);
        }
        v18 = (struct s_144e7eea0_0 *)v1->f0x150_64;
        if (((v18 != NULL) & (*(int32_u *)&local_56[2] < 5)) != 0) {
            sub_144e7eea0(v18, (uint32_t)(int16_t)v1->f0x192_16, ((void *)(*(uint64_u *)v6)), v7);
        }
    }
    if (!v5) {
        *(uint16_u *)(v1->f0x30_64 + ((uint64_t)(v2 - (uint32_t)v1->f0x20_16) << 5) + 8) = 0;
    }
    if (__builtin_expect(!!(v1->f0x114_32 != 0), 0)) {
        return;
    }
    if (v1->f0xe0_64 == 0) {
        return;
    }
    if (v1->f0x150_64 == 0) {
        return;
    }
    for (;;) {
        if (v1->f0x1a4_32 == v1->f0x1a8_32) {
            v1->f0x1c0_32 = 0;
            if (v1->f0x1a4_32 == v1->f0x1a8_32) break;
            v19 = atomic_cas32((uint64_t)&v1->f0x1c0_32, 0, 1);
            if (-v19 != 0) break;
        } else {
            v20 = v1->f0x1a0_32;
            v21 = v20 - 1;
            do {
                v22 = v1->f0x1a4_32;
                v23 = v22 + 1;
                v24 = *(uint32_u *)(v1->f0x1b0_64 + ((uint64_t)(v22 & v21) << 2));
                if (v24 != v23) continue;
                v25 = atomic_cas32((uint64_t)&v1->f0x1a4_32, v22, v23);
                v26 = v22 == v25;
                v27 = v26 ? (uint64_t)v22 : (uint64_t)v25;
                if (!v26) continue;
                v28 = v27 & v21;
                v29 = *(uint16_u *)(v1->f0x1b8_64 + (v28 << 1));
                *(uint32_u *)(v1->f0x1b0_64 + (v28 << 2)) = v22 + v20;
                v30 = v1->f0x20_32;
                v31 = (uint16_t)v30 > v29;
                v32 = *(uint64_u *)(v31 ? *(uint64_u *)&local_56[6] : *(uint64_u *)&local_56[14]) + ((uint64_t)(v29 - (uint32_t)(uint16_t)(v31 ? 0 : v30)) << 5);
                v33 = *(uint16_u *)(v32 + 8);
                if (v33 != 0) {
                    v34 = v1->f0x110_32;
                    if (__builtin_expect(!!(v34 > 4), 0)) {
                        v35 = 0;
                        do {
                            v36 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149dbbd78));
                            v37 = *(uint16_u *)(*(uint64_u *)v32 + (v35 << 1));
                            local_58 = v37;
                            if ((~*(uint32_u *)(v36->f0x28_64 + ((uint64_t)v37 << 2)) & v36->f0x30_32) == 0) {
                                v38 = (void *)v36->f0x0_64;
                                if (v38 != NULL) {
                                    sub_14093eb90(((struct s_140372fc0_0 *)(((char *)(v38)) + v37 * v36->f0x8_32)));
                                }
                            }
                            v39 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                            if (v39 != NULL) {
                                sub_144e7eea0(v39, (uint32_t)(int16_t)v1->f0x192_16, &local_58, 1);
                            }
                            v35 = v35 + 1;
                        } while (v33 != v35);
                    } else {
                        v40 = 0;
                        v41 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149dbbd78));
                        do {
                            v42 = *(uint16_u *)(*(uint64_u *)v32 + (v40 << 1));
                            if ((~*(uint32_u *)(v41->f0x28_64 + ((uint64_t)v42 << 2)) & v41->f0x30_32) != 0) goto continue_b33;
                            v43 = (void *)v41->f0x0_64;
                            if (v43 != NULL) {
                                sub_14093eb90(((struct s_140372fc0_0 *)(((char *)(v43)) + v42 * v41->f0x8_32)));
                                v41 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149dbbd78));
                            }
                        continue_b33:
                            v40 = v40 + 1;
                        } while (v33 != v40);
                    }
                    v44 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                    if (__builtin_expect(!!(((v34 < 5) & (v44 != NULL)) != 0), 0)) {
                        sub_144e7eea0(v44, (uint32_t)(int16_t)v1->f0x192_16, ((void *)(*(uint64_u *)v32)), v33);
                    }
                }
                if (!v31) {
                    *(uint16_u *)(v1->f0x30_64 + ((uint64_t)(v29 - (uint32_t)v1->f0x20_16) << 5) + 8) = 0;
                }
                v45 = v1->f0xe0_64 + 160;
                v46 = atomic_add32(v45, 0xffffffff);
                break;
            } while (v23 <= v24);
        }
    }
    return;
}

void sub_142737b80(struct s_142737b80_0 *a1, int32_t a2)
{
    int32_t v1, v5;
    bool v2;
    uint64_t v3, v6, v11;
    uint16_t v4, v8, v13;
    struct s_142737b80_33 *v7;
    void *v9, *v14;
    struct s_144e7eea0_0 *v10, *v15;
    struct s_142737b80_32 *v12;
    uint8_t local_46[6];

    v1 = a1->f0x20_16;
    v2 = v1 > a2;
    v3 = *(uint64_u *)(v2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(uint32_t)(a2 - (v1 <= a2 ? v1 : 0)) << 5);
    v4 = *(uint16_u *)(v3 + 8);
    if (v4 != 0) {
        v5 = a1->f0x110_32;
        *(uint32_u *)&local_46[2] = v5;
        if (v5 > 4) {
            v6 = 0;
            do {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149dbbd78));
                v8 = *(uint16_u *)(*(uint64_u *)v3 + (v6 << 1));
                *(uint16_u *)local_46 = v8;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
                    v9 = (void *)v7->f0x0_64;
                    if (v9 != NULL) {
                        sub_14093eb90(((struct s_140372fc0_0 *)(((char *)(v9)) + v8 * v7->f0x8_32)));
                    }
                }
                v10 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (v10 != NULL) {
                    sub_144e7eea0(v10, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
                }
                v6 = v6 + 1;
            } while (v4 != v6);
        } else {
            v11 = 0;
            v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149dbbd78));
            do {
                v13 = *(uint16_u *)(*(uint64_u *)v3 + (v11 << 1));
                if ((~*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & v12->f0x30_32) != 0) goto continue_b6;
                v14 = (void *)v12->f0x0_64;
                if (v14 != NULL) {
                    sub_14093eb90(((struct s_140372fc0_0 *)(((char *)(v14)) + v13 * v12->f0x8_32)));
                    v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149dbbd78));
                }
            continue_b6:
                v11 = v11 + 1;
            } while (v4 != v11);
        }
        v15 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        if (((v15 != NULL) & (*(int32_u *)&local_46[2] < 5)) != 0) {
            sub_144e7eea0(v15, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v3)), v4);
        }
    }
    if (!v2) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

void sub_142737ce0(void)
{
    struct class_1461fd800 *v1;
    struct s_142737ce0_32 *v2;
    int32_t v3;
    void *v4;
    uint64_t local_38;
    uint8_t local_28[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_149e72050));
    v1->f0x160_64 = (uint64_t)&g_149e71490;
    v1->f0x168_32 = v2->f0xc_32;
    v3 = v1->f0x98_32;
    v1->f0x98_32 = v3 + 1;
    v4 = ((char *)((void *)v1)) + ((int64_t)v3 << 4);
    *(ptr_u *)(((char *)(v4)) + 80) = (void *)&g_149e71490;
    *(ptr_u *)(((char *)(v4)) + 72) = (void *)sub_142737da0;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(&g_149e71490)), v1);
    v1->f0x180_32 = 0;
    *(ptr_u *)local_28 = &local_38;
    *(ptr_u *)&local_28[8] = (void *)sub_142737de0;
    local_38 = (uint64_t)v1;
    *(ptr_u *)&local_28[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_28, 0x80a8be9c);
    return;
}

int8_t sub_142737da0(struct s_142737da0_0 *a1, uint16_t a2)
{
    struct s_142737da0_32 *v1;
    uint8_t v2;
    uint32_t v3, v4;

    v1 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_149e72050));
    if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)a2 << 2)) & v1->f0x30_32) != 0 || v1->f0x0_64 == 0) {
        v2 = 0;
    } else {
        v3 = a2;
        v4 = *(uint32_u *)(a1->f0x10_64 + ((uint64_t)(v3 >> 5) << 2));
        v2 = !((v4 >> (v3 & 0x1f)) & 1);
    }
    return v2;
}

int32_t sub_142737de0(void *a1)
{
    uint64_t rdi;
    struct s_142737de0_32 *v1;
    uint32_t v2, v4, v7, v20, v24, v28;
    struct s_142737de0_34 *v3;
    uint8_t v5, v8;
    uint16_t v6, v18, v21;
    uint64_t v9, v10, v12, v15, v26, v27;
    struct s_142737de0_36 *v11, *v14;
    void *v13, *v16;
    struct s_14256fe80_0 *v17;
    int64_t v19, v23;
    int32_t v22, v25;
    struct s_142737de0_35 *v29;

    v1 = ((struct s_14013fff0_0 *)(*(ptr_u *)a1));
    sub_145003180(v1, 0);
    if (v1->f0x17c_32 != *(uint32_u *)(v1->f0x158_64 + 4)) {
        sub_14500f790(v1);
        v1->f0x17c_32 = *(uint32_u *)(v1->f0x158_64 + 4);
    }
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1->f0x18c_16 == 0 && v1->f0x174_32 == 0), 0)) {
        return v2;
    }
    sub_1453c3ab0(v1);
    v3 = (struct s_142737de0_34 *)v1->f0x138_64;
    if (v3 != NULL) {
        ((fn_t)v3->f0x50_64)(((uint64_t)v3 + 15) & 0xfffffffffffffff0);
    }
    v4 = v1->f0x114_32;
    if (v4 != 1) {
        v5 = 1;
        if (v4 == 0 && v1->f0xe0_64 != 0) {
            v5 = v1->f0x150_64 == 0;
        }
    } else {
        v5 = 0;
    }
    v6 = v1->f0x18c_16;
    v7 = v1->f0x18e_16 + (uint32_t)v6;
    if (v7 < 2) {
        v8 = v1->f0x150_64 == 0;
        v9 = ((uint64_t)v7 & 0xffffffffffffff00) | ((v7 != 1) | v8);
        v10 = (__clobbered_r8 & 0xffffffffffffff00) | v8;
    } else {
        v9 = 0;
        v10 = __clobbered_r8;
    }
    if ((v5 | (uint8_t)v9) == 0) {
        v11 = (struct s_142737de0_36 *)v1->f0xe0_64;
        v12 = v11->f0x40_64;
        v13 = (void *)(((uint64_t)v11 + 15) & 0xfffffffffffffff0);
        if (v12 != 0) {
            ((fn_t)v12)(v13, v9);
        }
        if (v13 != NULL) {
            *(ptr_u *)(((char *)(v13)) + 8) = v1;
        }
        v11->f0x30_64 = (uint64_t)sub_142738070;
        v11->f0x38_64 = (uint64_t)sub_1408d04c0;
        v14 = (struct s_142737de0_36 *)v1->f0xe0_64;
        v11->f0x40_64 = (uint64_t)sub_140004380;
        v15 = v14->f0x88_64;
        v16 = (void *)(((uint64_t)v14 + 87) & 0xfffffffffffffff0);
        if (v15 != 0) {
            ((fn_t)v15)(v16, sub_1408d04c0);
        }
        if (v16 != NULL) {
            *(ptr_u *)v16 = v1;
        }
        v14->f0x78_64 = (uint64_t)sub_1421ded30;
        v14->f0x80_64 = (uint64_t)sub_1401167b0;
        v14->f0x88_64 = (uint64_t)sub_140004380;
        v17 = (struct s_14256fe80_0 *)v1->f0x150_64;
        if (v17 == NULL) {
            return sub_144e6a3a0(v1, 0, 0xffffffff);
        }
        sub_14256fe80(v17, (uint32_t)(int16_t)v1->f0x192_16, 0);
        v2 = 0;
    } else {
        v18 = v1->f0x20_16;
        if (v6 != 0) {
            v19 = v1->f0x18a_16;
            v20 = 0;
            v21 = v6;
            do {
                v22 = v19 + 1;
                v23 = (uint32_t)(v22 >= v18 ? 0 : v22);
                v10 = (uint64_t)(uint32_t)v19 << 5;
                if (*(uint16_u *)(v1->f0x18_64 + v10 + 8) != 0) {
                    sub_142738400(v1, v19, v10, __noarg);
                    v21 = v1->f0x18c_16;
                    v10 = __clobbered_r8;
                }
                v24 = v20 + 1;
                v19 = v23;
                v20 = v24;
            } while (v20 < v21);
        }
        v25 = v1->f0x2c_32;
        if (v25 >= 1) {
            v26 = (int64_t)v25 << 5;
            v27 = 0;
            v28 = v18;
            do {
                if (*(uint16_u *)(v1->f0x30_64 + v27 + 8) != 0) {
                    sub_142738400(v1, v28, v10, __noarg);
                    v10 = __clobbered_r8;
                }
                v27 = v27 + 32;
                v28 = v28 + 1;
            } while (v26 != v27);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v29 = (struct s_142737de0_35 *)v1->f0x140_64;
        if (v29 != NULL) {
            ((fn_t)v29->f0x50_64)(((uint64_t)v29 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_142738070(struct s_142738070_0 *a1, struct s_142738070_1 *a2, uint64_t a3, uint128_t a4)
{
    struct s_142738070_32 *v1;
    int32_t v2, v3, v8, v35;
    void *v4, *v12, *v17, *v40, *v46;
    bool v5, v27, v32;
    uint64_t v6, v9, v14, v29, v33, v36, v37, v42, v44, v49;
    int16_t v7, v11, v16, v30, v34, v39, v45;
    struct s_142738070_34 *v10;
    struct s_144e7eea0_0 *v13, *v19, *v41, *v48;
    struct s_142738070_33 *v15;
    int32_t v18, v20, v21, v22, v23, v24, v25, v26, v28, v31, v47, v50;
    struct s_142738070_36 *v38;
    struct s_142738070_35 *v43;
    uint16_t local_58;
    uint8_t local_56[22];

    v1 = (struct s_142738070_32 *)a1->f0x8_64;
    v2 = a2->f0x20_32;
    v3 = v1->f0x20_16;
    v4 = ((char *)((void *)v1)) + 24;
    *(ptr_u *)&local_56[14] = ((char *)((void *)v1)) + 48;
    *(ptr_u *)&local_56[6] = v4;
    v5 = v2 < v3;
    v6 = *(uint64_u *)(v5 ? (uint64_t)v4 : (uint64_t)&v1->f0x30_64) + ((uint64_t)(uint32_t)(v2 - (v2 >= v3 ? v3 : 0)) << 5);
    v7 = *(uint16_u *)(v6 + 8);
    if (__builtin_expect(!!(v7 != 0), 1)) {
        v8 = v1->f0x110_32;
        *(uint32_u *)&local_56[2] = v8;
        if (__builtin_expect(!!(v8 > 4), 0)) {
            v9 = 0;
            do {
                v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149e72050));
                v11 = *(uint16_u *)(*(uint64_u *)v6 + (v9 << 1));
                *(uint16_u *)local_56 = v11;
                if (__builtin_expect(!!((~*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & v10->f0x30_32) == 0), 1)) {
                    v12 = (void *)v10->f0x0_64;
                    if (__builtin_expect(!!(v12 != NULL), 1)) {
                        sub_144e528e0(((struct s_14003ef50_0 *)(((char *)(v12)) + v11 * v10->f0x8_32)), v10, a3, a4);
                        a4 = __clobbered_xmm3;
                        a3 = __clobbered_r8;
                    }
                }
                v13 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                if (v13 != NULL) {
                    sub_144e7eea0(v13, (uint32_t)(int16_t)v1->f0x192_16, local_56, 1);
                    a3 = __clobbered_r8;
                    a4 = __clobbered_xmm3;
                }
                v9 = v9 + 1;
            } while (v7 != v9);
        } else {
            v14 = 0;
            v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149e72050));
            do {
                v16 = *(uint16_u *)(*(uint64_u *)v6 + (v14 << 1));
                if ((~*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) & v15->f0x30_32) != 0) goto continue_b6;
                v17 = (void *)v15->f0x0_64;
                if (__builtin_expect(!!(v17 != NULL), 0)) {
                    v18 = v16 * v15->f0x8_32;
                    sub_144e528e0(((struct s_14003ef50_0 *)(((char *)(v17)) + v18)), ((void *)((uint8_t)v18)), a3, a4);
                    v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149e72050));
                    a3 = __clobbered_r8;
                    a4 = __clobbered_xmm3;
                }
            continue_b6:
                v14 = v14 + 1;
            } while (v7 != v14);
        }
        v19 = (struct s_144e7eea0_0 *)v1->f0x150_64;
        if (((v19 != NULL) & (*(int32_u *)&local_56[2] < 5)) != 0) {
            sub_144e7eea0(v19, (uint32_t)(int16_t)v1->f0x192_16, ((void *)(*(uint64_u *)v6)), v7);
            a4 = __clobbered_xmm3;
        }
    }
    if (!v5) {
        *(uint16_u *)(v1->f0x30_64 + ((uint64_t)(v2 - (uint32_t)v1->f0x20_16) << 5) + 8) = 0;
    }
    if (__builtin_expect(!!(v1->f0x114_32 != 0), 0)) {
        return;
    }
    if (v1->f0xe0_64 == 0) {
        return;
    }
    if (v1->f0x150_64 == 0) {
        return;
    }
    for (;;) {
        if (v1->f0x1a4_32 == v1->f0x1a8_32) {
            v1->f0x1c0_32 = 0;
            if (v1->f0x1a4_32 == v1->f0x1a8_32) break;
            v20 = atomic_cas32((uint64_t)&v1->f0x1c0_32, 0, 1);
            if (-v20 != 0) break;
        } else {
            v21 = v1->f0x1a0_32;
            v22 = v21 - 1;
            do {
                v23 = v1->f0x1a4_32;
                v24 = v23 + 1;
                v25 = *(uint32_u *)(v1->f0x1b0_64 + ((uint64_t)(v23 & v22) << 2));
                if (v25 != v24) continue;
                v26 = atomic_cas32((uint64_t)&v1->f0x1a4_32, v23, v24);
                v27 = v23 == v26;
                v28 = v27 ? (uint64_t)v23 : (uint64_t)v26;
                if (!v27) continue;
                v29 = v28 & v22;
                v30 = *(uint16_u *)(v1->f0x1b8_64 + (v29 << 1));
                *(uint32_u *)(v1->f0x1b0_64 + (v29 << 2)) = v23 + v21;
                v31 = v1->f0x20_32;
                v32 = (uint16_t)v31 > v30;
                v33 = *(uint64_u *)(v32 ? *(uint64_u *)&local_56[6] : *(uint64_u *)&local_56[14]) + ((uint64_t)(v30 - (uint32_t)(uint16_t)(v32 ? 0 : v31)) << 5);
                v34 = *(uint16_u *)(v33 + 8);
                if (v34 != 0) {
                    v35 = v1->f0x110_32;
                    if (__builtin_expect(!!(v35 > 4), 0)) {
                        v36 = 0;
                        v37 = v22;
                        do {
                            v38 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149e72050));
                            v39 = *(uint16_u *)(*(uint64_u *)v33 + (v36 << 1));
                            local_58 = v39;
                            if ((~*(uint32_u *)(v38->f0x28_64 + ((uint64_t)v39 << 2)) & v38->f0x30_32) == 0) {
                                v40 = (void *)v38->f0x0_64;
                                if (v40 != NULL) {
                                    sub_144e528e0(((struct s_14003ef50_0 *)(((char *)(v40)) + v39 * v38->f0x8_32)), v38, v37, a4);
                                    a4 = __clobbered_xmm3;
                                    v37 = __clobbered_r8;
                                }
                            }
                            v41 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                            if (v41 != NULL) {
                                sub_144e7eea0(v41, (uint32_t)(int16_t)v1->f0x192_16, &local_58, 1);
                                v37 = __clobbered_r8;
                                a4 = __clobbered_xmm3;
                            }
                            v36 = v36 + 1;
                        } while (v34 != v36);
                    } else {
                        v42 = 0;
                        v43 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149e72050));
                        v44 = v22;
                        do {
                            v45 = *(uint16_u *)(*(uint64_u *)v33 + (v42 << 1));
                            if ((~*(uint32_u *)(v43->f0x28_64 + ((uint64_t)v45 << 2)) & v43->f0x30_32) != 0) goto continue_b33;
                            v46 = (void *)v43->f0x0_64;
                            if (__builtin_expect(!!(v46 != NULL), 0)) {
                                v47 = v45 * v43->f0x8_32;
                                sub_144e528e0(((struct s_14003ef50_0 *)(((char *)(v46)) + v47)), ((void *)((uint8_t)v47)), v44, a4);
                                v43 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149e72050));
                                v44 = __clobbered_r8;
                                a4 = __clobbered_xmm3;
                            }
                        continue_b33:
                            v42 = v42 + 1;
                        } while (v34 != v42);
                    }
                    v48 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                    if (__builtin_expect(!!(((v35 < 5) & (v48 != NULL)) != 0), 1)) {
                        sub_144e7eea0(v48, (uint32_t)(int16_t)v1->f0x192_16, ((void *)(*(uint64_u *)v33)), v34);
                        a4 = __clobbered_xmm3;
                    }
                }
                if (!v32) {
                    *(uint16_u *)(v1->f0x30_64 + ((uint64_t)(v30 - (uint32_t)v1->f0x20_16) << 5) + 8) = 0;
                }
                v49 = v1->f0xe0_64 + 160;
                v50 = atomic_add32(v49, 0xffffffff);
                break;
            } while (v24 <= v25);
        }
    }
    return;
}

void sub_142738400(struct s_142738400_0 *a1, int32_t a2, uint64_t a3, uint128_t a4)
{
    int32_t v1, v5;
    bool v2;
    uint64_t v3, v6, v11;
    uint16_t v4, v8, v13;
    struct s_142738400_33 *v7;
    void *v9, *v14;
    struct s_144e7eea0_0 *v10, *v16;
    struct s_142738400_32 *v12;
    uint32_t v15;
    uint8_t local_46[6];

    v1 = a1->f0x20_16;
    v2 = v1 > a2;
    v3 = *(uint64_u *)(v2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(uint32_t)(a2 - (v1 <= a2 ? v1 : 0)) << 5);
    v4 = *(uint16_u *)(v3 + 8);
    if (v4 != 0) {
        v5 = a1->f0x110_32;
        *(uint32_u *)&local_46[2] = v5;
        if (v5 > 4) {
            v6 = 0;
            do {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149e72050));
                v8 = *(uint16_u *)(*(uint64_u *)v3 + (v6 << 1));
                *(uint16_u *)local_46 = v8;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
                    v9 = (void *)v7->f0x0_64;
                    if (v9 != NULL) {
                        sub_144e528e0(((struct s_14003ef50_0 *)(((char *)(v9)) + v8 * v7->f0x8_32)), v7, a3, a4);
                        a4 = __clobbered_xmm3;
                        a3 = __clobbered_r8;
                    }
                }
                v10 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (__builtin_expect(!!(v10 != NULL), 0)) {
                    sub_144e7eea0(v10, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
                    a3 = __clobbered_r8;
                    a4 = __clobbered_xmm3;
                }
                v6 = v6 + 1;
            } while (v4 != v6);
        } else {
            v11 = 0;
            v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149e72050));
            do {
                v13 = *(uint16_u *)(*(uint64_u *)v3 + (v11 << 1));
                if ((~*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & v12->f0x30_32) != 0) goto continue_b6;
                v14 = (void *)v12->f0x0_64;
                if (__builtin_expect(!!(v14 != NULL), 0)) {
                    v15 = v13 * v12->f0x8_32;
                    sub_144e528e0(((struct s_14003ef50_0 *)(((char *)(v14)) + v15)), ((void *)((uint8_t)v15)), a3, a4);
                    v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149e72050));
                    a3 = __clobbered_r8;
                    a4 = __clobbered_xmm3;
                }
            continue_b6:
                v11 = v11 + 1;
            } while (v4 != v11);
        }
        v16 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        if (((v16 != NULL) & (*(int32_u *)&local_46[2] < 5)) != 0) {
            sub_144e7eea0(v16, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v3)), v4);
        }
    }
    if (!v2) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

void sub_142738560(struct s_142738560_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_14179e3c0_0 *v2;
    struct s_142738560_32 *v3;
    int32_t v4;
    void *v5;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = (struct s_14179e3c0_0 *)a1->f0x18_64;
    v3 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499ab368));
    v1->f0x160_64 = (uint64_t)v2;
    v1->f0x168_32 = v3->f0xc_32;
    v4 = v1->f0x98_32;
    v1->f0x98_32 = v4 + 1;
    v5 = ((char *)((void *)v1)) + ((int64_t)v4 << 4);
    *(ptr_u *)(((char *)(v5)) + 80) = a1;
    *(ptr_u *)(((char *)(v5)) + 72) = (void *)sub_142738630;
    sub_14179e3c0(v2, v1);
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)a1)) + 40)), v1);
    v1->f0x180_32 = 4;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_1427386b0;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0xacac32f5);
    return;
}
