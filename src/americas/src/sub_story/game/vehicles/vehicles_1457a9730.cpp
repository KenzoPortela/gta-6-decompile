#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a9730.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400054d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005570.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_140136120.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/renderer/renderer_140164010.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a67a0.h"
#include "americas/src/sub_story/game/script/script_1402ad250.h"
#include "americas/src/sub_story/game/weapons/weapons_1403099a0.h"
#include "americas/src/sub_story/game/streaming/streaming_14030ad90.h"
#include "americas/src/sub_story/game/text/text_140428560.h"
#include "americas/src/sub_story/game/task/ai_140556310.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/audio/audio_1406352c0.h"
#include "americas/src/sub_story/game/peds/peds_140656c70.h"
#include "americas/src/sub_story/game/system/system_14066ecb0.h"
#include "americas/src/sub_story/game/network/network_1406d6ca0.h"
#include "americas/src/sub_story/game/network/network_1407421e0.h"
#include "americas/src/sub_story/game/peds/peds_1408064a0.h"
#include "americas/src/sub_story/game/camera/camera_14080b2a0.h"
#include "americas/src/sub_story/game/script/script_14087d240.h"
#include "americas/src/sub_story/game/scene/scene_140987b30.h"
#include "americas/src/sub_story/game/scene/scene_1409934b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1409ce280.h"
#include "americas/src/sub_story/game/weapons/weapons_1409f0fb0.h"
#include "americas/src/sub_story/game/control/control_140a16500.h"
#include "americas/src/sub_story/game/camera/camera_140a4db30.h"
#include "americas/src/sub_story/game/system/system_140abe2f0.h"
#include "americas/src/sub_story/game/task/ai_140aca100.h"
#include "americas/src/sub_story/game/task/ai_140bcfdd0.h"
#include "americas/src/sub_story/game/peds/peds_140c38cc0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c709e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c714b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c758a0.h"
#include "americas/src/sub_story/game/peds/peds_140c7bd70.h"
#include "americas/src/sub_story/game/peds/peds_140ca6fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb9ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce7e50.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce8180.h"
#include "americas/src/sub_story/game/peds/peds_140de50d0.h"
#include "americas/src/sub_story/game/weapons/weapons_140e4b640.h"
#include "americas/src/sub_story/game/system/system_140faf770.h"
#include "americas/src/sub_story/game/peds/peds_140fca020.h"
#include "americas/src/sub_story/game/control/control_141035960.h"
#include "americas/src/sub_story/game/scene/scene_141085ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c2720.h"
#include "americas/src/sub_story/game/audio/audio_1411647c0.h"
#include "americas/src/sub_story/game/physics/physics_141238120.h"
#include "americas/src/sub_story/game/scene/scene_14129ad60.h"
#include "americas/src/sub_story/game/frontend/frontend_14129b6b0.h"
#include "americas/src/sub_story/game/audio/audio_14129d560.h"
#include "americas/src/sub_story/game/task/ai_1412fcaa0.h"
#include "americas/src/sub_story/game/weapons/weapons_1412ff120.h"
#include "americas/src/sub_story/game/peds/peds_141308710.h"
#include "americas/src/sub_story/game/audio/audio_141346d90.h"
#include "americas/src/sub_story/game/animation/animation_14135e9a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413c68d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413db550.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f4c20.h"
#include "americas/src/sub_story/game/scene/scene_14150e630.h"
#include "americas/src/sub_story/game/text/text_14152d470.h"
#include "americas/src/sub_story/game/task/ai_1415347d0.h"
#include "americas/src/sub_story/game/task/ai_14154fb00.h"
#include "americas/src/sub_story/game/network/network_141564100.h"
#include "americas/src/sub_story/game/task/ai_141670270.h"
#include "americas/src/sub_story/game/script/script_1416a84d0.h"
#include "americas/src/sub_story/game/script/script_1416a9050.h"
#include "americas/src/sub_story/game/animation/animation_1416aa610.h"
#include "americas/src/sub_story/game/physics/physics_1416aa7e0.h"
#include "americas/src/sub_story/game/physics/physics_1416aaad0.h"
#include "americas/src/sub_story/game/physics/physics_1416aab20.h"
#include "americas/src/sub_story/game/physics/physics_1416ab030.h"
#include "americas/src/sub_story/game/physics/physics_1416ab230.h"
#include "americas/src/sub_story/game/physics/physics_1416ab2c0.h"
#include "americas/src/sub_story/game/physics/physics_1416ab650.h"
#include "americas/src/sub_story/game/physics/physics_1416ab6c0.h"
#include "americas/src/sub_story/game/physics/physics_1416ab760.h"
#include "americas/src/sub_story/game/physics/physics_1416ab860.h"
#include "americas/src/sub_story/game/task/ai_1416abb80.h"
#include "americas/src/sub_story/game/physics/physics_1416abcb0.h"
#include "americas/src/sub_story/game/physics/physics_1416abde0.h"
#include "americas/src/sub_story/game/animation/animation_1416abfa0.h"
#include "americas/src/sub_story/game/streaming/streaming_1416ac030.h"
#include "americas/src/sub_story/game/physics/physics_1416ac720.h"
#include "americas/src/sub_story/game/physics/physics_1416ac800.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#include "americas/src/sub_story/game/physics/physics_1416ac860.h"
#include "americas/src/sub_story/game/physics/physics_1416aca60.h"
#include "americas/src/sub_story/game/task/ai_1416ad0c0.h"
#include "americas/src/sub_story/game/physics/physics_1416ad3e0.h"
#include "americas/src/sub_story/game/task/ai_1417369b0.h"
#include "americas/src/sub_story/game/system/system_14175b960.h"
#include "americas/src/sub_story/game/streaming/streaming_1417c7ef0.h"
#include "americas/src/sub_story/game/peds/peds_1418056d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141806390.h"
#include "americas/src/sub_story/game/network/network_141876640.h"
#include "americas/src/sub_story/game/network/network_141912220.h"
#include "americas/src/sub_story/game/script/script_14196f770.h"
#include "americas/src/sub_story/game/control/control_141975370.h"
#include "americas/src/sub_story/game/renderer/renderer_141993520.h"
#include "americas/src/sub_story/game/audio/audio_1419a1760.h"
#include "americas/src/sub_story/game/renderer/renderer_1419b1b30.h"
#include "americas/src/sub_story/game/animation/animation_1419c0dc0.h"
#include "americas/src/sub_story/game/streaming/streaming_1419cadd0.h"
#include "americas/src/sub_story/game/peds/peds_141a04070.h"
#include "americas/src/sub_story/game/audio/audio_141a415c0.h"
#include "americas/src/sub_story/game/network/network_141a60080.h"
#include "americas/src/sub_story/game/network/network_141a600d0.h"
#include "americas/src/sub_story/game/network/network_141a673e0.h"
#include "americas/src/sub_story/game/peds/peds_141a7be30.h"
#include "americas/src/sub_story/game/vfx/vfx_141af08c0.h"
#include "americas/src/sub_story/game/vfx/vfx_141af1590.h"
#include "americas/src/sub_story/game/vfx/vfx_141af20b0.h"
#include "americas/src/sub_story/game/network/network_141b32fa0.h"
#include "americas/src/sub_story/game/weapons/weapons_141b93010.h"
#include "americas/src/sub_story/game/text/text_141be5da0.h"
#include "americas/src/sub_story/game/text/text_141bfd1d0.h"
#include "americas/src/sub_story/game/audio/audio_141cbba10.h"
#include "americas/src/sub_story/game/audio/audio_141ceac60.h"
#include "americas/src/sub_story/game/weapons/weapons_141d16950.h"
#include "americas/src/sub_story/game/weapons/weapons_141d17c30.h"
#include "americas/src/sub_story/game/weapons/weapons_141d1b280.h"
#include "americas/src/sub_story/game/scene/scene_141d253c0.h"
#include "americas/src/sub_story/game/network/network_141d29ab0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d46430.h"
#include "americas/src/sub_story/game/weapons/weapons_141d46c40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4c030.h"
#include "americas/src/sub_story/game/animation/animation_141d58090.h"
#include "americas/src/sub_story/game/animation/animation_141d5ad50.h"
#include "americas/src/sub_story/game/animation/animation_141d5c620.h"
#include "americas/src/sub_story/game/network/network_141d67490.h"
#include "americas/src/sub_story/game/system/system_141d679b0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d908f0.h"
#include "americas/src/sub_story/game/scene/scene_141dab0a0.h"
#include "americas/src/sub_story/game/scene/scene_141dadaa0.h"
#include "americas/src/sub_story/game/animation/animation_141fc3940.h"
#include "americas/src/sub_story/game/animation/animation_141fc3a60.h"
#include "americas/src/sub_story/game/audio/audio_141fd2440.h"
#include "americas/src/sub_story/game/streaming/streaming_1420030c0.h"
#include "americas/src/sub_story/game/audio/audio_14204b410.h"
#include "americas/src/sub_story/game/scene/scene_1420ec090.h"
#include "americas/src/sub_story/game/physics/physics_1420eea00.h"
#include "americas/src/sub_story/game/animation/animation_1423ce130.h"
#include "americas/src/sub_story/game/renderer/renderer_1423ce560.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a0c50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c2120.h"
#include "americas/src/sub_story/game/renderer/renderer_1425cb130.h"
#include "americas/src/sub_story/game/system/system_1428c4de0.h"
#include "americas/src/sub_story/game/streaming/streaming_142992f20.h"
#include "americas/src/sub_story/game/streaming/streaming_142ad4950.h"
#include "americas/src/sub_story/game/streaming/streaming_142ad6d50.h"
#include "americas/src/sub_story/game/streaming/streaming_142ad6f30.h"
#include "americas/src/sub_story/game/streaming/streaming_142ad7940.h"
#include "americas/src/sub_story/game/peds/peds_142ad7aa0.h"
#include "americas/src/sub_story/game/frontend/frontend_142ad7c80.h"
#include "americas/src/sub_story/game/frontend/frontend_142ad7dc0.h"
#include "americas/src/sub_story/game/frontend/frontend_142ad7e10.h"
#include "americas/src/sub_story/game/animation/animation_142ad8030.h"
#include "americas/src/sub_story/game/animation/animation_142ad8080.h"
#include "americas/src/sub_story/game/frontend/frontend_142ad8140.h"
#include "americas/src/sub_story/game/frontend/frontend_142ad81c0.h"
#include "americas/src/sub_story/game/task/ai_142ad81f0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ae8290.h"
#include "americas/src/sub_story/game/streaming/streaming_142ae82f0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ae8480.h"
#include "americas/src/sub_story/game/streaming/streaming_142ae84d0.h"
#include "americas/src/sub_story/game/animation/animation_142baedf0.h"
#include "americas/src/sub_story/game/animation/animation_142baee70.h"
#include "americas/src/sub_story/game/animation/animation_142baeea0.h"
#include "americas/src/sub_story/game/animation/animation_142baef10.h"
#include "americas/src/sub_story/game/weapons/weapons_142baf120.h"
#include "americas/src/sub_story/game/animation/animation_142baf1f0.h"
#include "americas/src/sub_story/game/animation/animation_142baf380.h"
#include "americas/src/sub_story/game/animation/animation_142baf3b0.h"
#include "americas/src/sub_story/game/animation/animation_142baf430.h"
#include "americas/src/sub_story/game/animation/animation_142baf4a0.h"
#include "americas/src/sub_story/game/renderer/renderer_142bb1b80.h"
#include "americas/src/sub_story/game/renderer/renderer_142bb1bc0.h"
#include "americas/src/sub_story/game/physics/physics_142bc1ed0.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf1790.h"
#include "americas/src/sub_story/game/scene/scene_142c1e100.h"
#include "americas/src/sub_story/game/peds/peds_142c1e210.h"
#include "americas/src/sub_story/game/peds/peds_142c1e260.h"
#include "americas/src/sub_story/game/renderer/renderer_142c1e330.h"
#include "americas/src/sub_story/game/task/ai_142c1e6e0.h"
#include "americas/src/sub_story/game/task/ai_142c1e720.h"
#include "americas/src/sub_story/game/streaming/streaming_142c1f340.h"
#include "americas/src/sub_story/game/peds/peds_142cc1950.h"
#include "americas/src/sub_story/game/physics/physics_142cc9080.h"
#include "americas/src/sub_story/game/animation/animation_142ce8040.h"
#include "americas/src/sub_story/game/audio/audio_142cec690.h"
#include "americas/src/sub_story/game/audio/audio_142ced4e0.h"
#include "americas/src/sub_story/game/text/text_142d242c0.h"
#include "americas/src/sub_story/game/text/text_142d24450.h"
#include "americas/src/sub_story/game/task/ai_142d2b080.h"
#include "americas/src/sub_story/game/peds/peds_142d33d80.h"
#include "americas/src/sub_story/game/task/ai_142d36840.h"
#include "americas/src/sub_story/game/task/ai_142d37380.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e0d690.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e0d740.h"
#include "americas/src/sub_story/game/frontend/frontend_142e0d7c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e5d140.h"
#include "americas/src/sub_story/game/renderer/renderer_142e5d1d0.h"
#include "americas/src/sub_story/game/renderer/renderer_142e5d230.h"
#include "americas/src/sub_story/game/frontend/frontend_14317c720.h"
#include "americas/src/sub_story/game/animation/animation_1431ba580.h"
#include "americas/src/sub_story/game/animation/animation_1431ba660.h"
#include "americas/src/sub_story/game/scene/scene_1431c23c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1431c33c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1431c4600.h"
#include "americas/src/sub_story/game/frontend/frontend_1431c4cc0.h"
#include "americas/src/sub_story/game/streaming/streaming_143336cf0.h"
#include "americas/src/sub_story/game/streaming/streaming_143336d20.h"
#include "americas/src/sub_story/game/streaming/streaming_143336dd0.h"
#include "americas/src/sub_story/game/streaming/streaming_143336e60.h"
#include "americas/src/sub_story/game/streaming/streaming_143336f20.h"
#include "americas/src/sub_story/game/streaming/streaming_1433371d0.h"
#include "americas/src/sub_story/game/streaming/streaming_143337240.h"
#include "americas/src/sub_story/game/weapons/weapons_143601ef0.h"
#include "americas/src/sub_story/game/animation/animation_143601f80.h"
#include "americas/src/sub_story/game/text/text_143610ed0.h"
#include "americas/src/sub_story/game/system/system_143611610.h"
#include "americas/src/sub_story/game/camera/camera_143630830.h"
#include "americas/src/sub_story/game/renderer/renderer_143632880.h"
#include "americas/src/sub_story/game/camera/camera_143632b60.h"
#include "americas/src/sub_story/game/peds/peds_143632e50.h"
#include "americas/src/sub_story/game/streaming/streaming_143640370.h"
#include "americas/src/sub_story/game/script/script_143643320.h"
#include "americas/src/sub_story/game/script/script_143643790.h"
#include "americas/src/sub_story/game/script/script_143645600.h"
#include "americas/src/sub_story/game/script/script_143649020.h"
#include "americas/src/sub_story/game/script/script_143649e30.h"
#include "americas/src/sub_story/game/script/script_14364a850.h"
#include "americas/src/sub_story/game/script/script_14364aba0.h"
#include "americas/src/sub_story/game/script/script_14364abd0.h"
#include "americas/src/sub_story/game/vfx/vfx_14364c880.h"
#include "americas/src/sub_story/game/system/system_14364e250.h"
#include "americas/src/sub_story/game/streaming/streaming_1436504e0.h"
#include "americas/src/sub_story/game/streaming/streaming_143650660.h"
#include "americas/src/sub_story/game/streaming/streaming_143651120.h"
#include "americas/src/sub_story/game/stats/stats_143682150.h"
#include "americas/src/sub_story/game/stats/stats_143682230.h"
#include "americas/src/sub_story/game/renderer/renderer_1437339f0.h"
#include "americas/src/sub_story/game/stats/stats_143738710.h"
#include "americas/src/sub_story/game/renderer/renderer_143780b00.h"
#include "americas/src/sub_story/game/renderer/renderer_143780dd0.h"
#include "americas/src/sub_story/game/system/system_1437899a0.h"
#include "americas/src/sub_story/game/system/system_143789ca0.h"
#include "americas/src/sub_story/game/audio/audio_143796700.h"
#include "americas/src/sub_story/game/streaming/streaming_1437a18d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1437a1900.h"
#include "americas/src/sub_story/game/streaming/streaming_1437a1d50.h"
#include "americas/src/sub_story/game/camera/camera_143865780.h"
#include "americas/src/sub_story/game/scene/scene_143cee200.h"
#include "americas/src/sub_story/game/scene/scene_143cee430.h"
#include "americas/src/sub_story/game/scene/scene_143cee500.h"
#include "americas/src/sub_story/game/frontend/frontend_143e270c0.h"
#include "americas/src/sub_story/game/frontend/frontend_143e270f0.h"
#include "americas/src/sub_story/game/frontend/frontend_143e27470.h"
#include "americas/src/sub_story/game/frontend/frontend_143e280b0.h"
#include "americas/src/sub_story/game/frontend/frontend_143e280f0.h"
#include "americas/src/sub_story/game/frontend/frontend_143e28650.h"
#include "americas/src/sub_story/game/frontend/frontend_143e28690.h"
#include "americas/src/sub_story/game/frontend/frontend_143e28aa0.h"
#include "americas/src/sub_story/game/frontend/frontend_143e28ae0.h"
#include "americas/src/sub_story/game/frontend/frontend_143e297b0.h"
#include "americas/src/sub_story/game/frontend/frontend_143e297f0.h"
#include "americas/src/sub_story/game/frontend/frontend_143e2a570.h"
#include "americas/src/sub_story/game/frontend/frontend_143e2aa90.h"
#include "americas/src/sub_story/game/frontend/frontend_143e2aad0.h"
#include "americas/src/sub_story/game/frontend/frontend_143e2b7d0.h"
#include "americas/src/sub_story/game/frontend/frontend_143e2b830.h"
#include "americas/src/sub_story/game/frontend/frontend_143e2bf60.h"
#include "americas/src/sub_story/game/frontend/frontend_143e2bfa0.h"
#include "americas/src/sub_story/game/stats/stats_143e2cf00.h"
#include "americas/src/sub_story/game/animation/animation_143e2cf30.h"
#include "americas/src/sub_story/game/text/text_143e2dc00.h"
#include "americas/src/sub_story/game/scene/scene_143e2f9e0.h"
#include "americas/src/sub_story/game/scene/scene_143e2fa20.h"
#include "americas/src/sub_story/game/stats/stats_143e2fe10.h"
#include "americas/src/sub_story/game/system/system_143e2fe50.h"
#include "americas/src/sub_story/game/system/system_143e30800.h"
#include "americas/src/sub_story/game/system/system_143e30840.h"
#include "americas/src/sub_story/game/system/system_143e316c0.h"
#include "americas/src/sub_story/game/scene/scene_143e52ff0.h"
#include "americas/src/sub_story/game/weapons/weapons_14421e980.h"
#include "americas/src/sub_story/game/weapons/weapons_144253960.h"
#include "americas/src/sub_story/game/audio/audio_144279cb0.h"
#include "americas/src/sub_story/game/peds/peds_1442bbac0.h"
#include "americas/src/sub_story/game/peds/peds_1442c0ee0.h"
#include "americas/src/sub_story/game/peds/peds_1442f70a0.h"
#include "americas/src/sub_story/game/peds/peds_1442f7240.h"
#include "americas/src/sub_story/game/renderer/renderer_14430df00.h"
#include "americas/src/sub_story/game/peds/peds_14432b490.h"
#include "americas/src/sub_story/game/peds/peds_14432c170.h"
#include "americas/src/sub_story/game/text/text_14432cf40.h"
#include "americas/src/sub_story/game/streaming/streaming_1443e8880.h"
#include "americas/src/sub_story/game/network/network_1445ff9a0.h"
#include "americas/src/sub_story/game/task/ai_1446009b0.h"
#include "americas/src/sub_story/game/task/ai_144600a20.h"
#include "americas/src/sub_story/game/weapons/weapons_1446029d0.h"
#include "americas/src/sub_story/game/weapons/weapons_144602a70.h"
#include "americas/src/sub_story/game/system/system_144603de0.h"
#include "americas/src/sub_story/game/system/system_144603ef0.h"
#include "americas/src/sub_story/game/weapons/weapons_1446044a0.h"
#include "americas/src/sub_story/game/text/text_144604710.h"
#include "americas/src/sub_story/game/renderer/renderer_144604a10.h"
#include "americas/src/sub_story/game/renderer/renderer_144604ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_144614fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_144615030.h"
#include "americas/src/sub_story/game/renderer/renderer_1446150b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1446152c0.h"
#include "americas/src/sub_story/game/frontend/frontend_144615440.h"
#include "americas/src/sub_story/game/frontend/frontend_1446154b0.h"
#include "americas/src/sub_story/game/scene/scene_1446155c0.h"
#include "americas/src/sub_story/game/animation/animation_1446164c0.h"
#include "americas/src/sub_story/game/peds/peds_144618120.h"
#include "americas/src/sub_story/game/peds/peds_144618160.h"
#include "americas/src/sub_story/game/peds/peds_144618ae0.h"
#include "americas/src/sub_story/game/peds/peds_144618d60.h"
#include "americas/src/sub_story/game/audio/audio_144619060.h"
#include "americas/src/sub_story/game/renderer/renderer_144619c20.h"
#include "americas/src/sub_story/game/network/network_144619ee0.h"
#include "americas/src/sub_story/game/physics/physics_1448b7d30.h"
#include "americas/src/sub_story/game/physics/physics_1448b83a0.h"
#include "americas/src/sub_story/game/peds/peds_1448b8e60.h"
#include "americas/src/sub_story/game/physics/physics_1448bc370.h"
#include "americas/src/sub_story/game/streaming/streaming_1448c34d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1448c3960.h"
#include "americas/src/sub_story/game/renderer/renderer_1448c5490.h"
#include "americas/src/sub_story/game/task/ai_1448c6320.h"
#include "americas/src/sub_story/game/renderer/renderer_1448c7a20.h"
#include "americas/src/sub_story/game/renderer/renderer_1448c7a70.h"
#include "americas/src/sub_story/game/renderer/renderer_1448c7c50.h"
#include "americas/src/sub_story/game/scene/scene_1448c8b20.h"
#include "americas/src/sub_story/game/scene/scene_1448c8cc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1448c8d80.h"
#include "americas/src/sub_story/game/peds/peds_1448c8db0.h"
#include "americas/src/sub_story/game/network/network_1448cf7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1448d67a0.h"
#include "americas/src/sub_story/game/animation/animation_1449504e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ca1ee0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ca1f10.h"
#include "americas/src/sub_story/game/network/network_144ca85c0.h"
#include "americas/src/sub_story/game/text/text_144ca9080.h"
#include "americas/src/sub_story/game/text/text_144ca90b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144cae760.h"
#include "americas/src/sub_story/game/renderer/renderer_144cb1060.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144fc2960.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14552ad10.h"
#include "americas/src/sub_story/game/renderer/renderer_145770e60.h"
#include "americas/src/sub_story/game/frontend/frontend_1457988c0.h"
#include "americas/src/sub_story/game/frontend/frontend_145799eb0.h"
#include "americas/src/sub_story/game/frontend/frontend_145799ee0.h"
#include "americas/src/sub_story/game/streaming/streaming_14579a9b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14579b2d0.h"
#include "americas/src/sub_story/game/stats/stats_14579c140.h"
#include "americas/src/sub_story/game/streaming/streaming_14579ca10.h"
#include "americas/src/sub_story/game/vfx/vfx_14579ceb0.h"
#include "americas/src/sub_story/game/vfx/vfx_14579cfd0.h"
#include "americas/src/sub_story/game/weapons/weapons_14579d360.h"
#include "americas/src/sub_story/game/network/network_14579e940.h"
#include "americas/src/sub_story/game/text/text_1457a1470.h"
#include "americas/src/sub_story/game/renderer/renderer_1457a21c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a75a0.h"
#include "americas/src/sub_story/game/vfx/vfx_1457a7ac0.h"
#include "americas/src/sub_story/game/weapons/weapons_1457a9180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457b4da0.h"
#include "americas/src/sub_story/game/frontend/frontend_145b801c0.h"

struct class_146202ad0 *class_146202ad0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_146202ad0_vtbl *)((void *)&g_146202ad0));
    this->f0x2c_32 = 0;
    v1 = this->f0x30_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    sub_1457a97a0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 24)));
    sub_1457aaaa0(((struct s_1409ce280_0 *)(((char *)((void *)this)) + 8)));
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

void sub_1457a97a0(struct s_1457a97a0_0 *a1)
{
    void *v1, *v5, *v6;
    uint32_t v2;
    uint64_t v3, v4, v7;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            *(uint32_u *)(((char *)(v5)) + 12) = 0;
            v6 = ((char *)(v5)) + 16;
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            *(uint32_u *)(((char *)(v5)) + 8) = 0;
            *(uint64_u *)v6 = 0;
            v4 = v4 + 24;
        } while (v3 != v4);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

void class_1463256d8::dtor()
{
    uint16_t v1, v4;
    uint64_t v2, v3;
    void *v5;

    this->vt = ((struct class_1463256d8_vtbl *)((void *)&g_1463256d8));
    v1 = this->f0x10_16;
    if (v1 == 0) {
        if (this->f0x12_16 != 0) {
            v2 = this->f0x8_64;
            if (v2 != 0) {
                sub_144d9c130(v2); return;
            }
        }
        return;
    }
    v3 = 0;
    v4 = v1;
    for (;;) {
        v5 = *(ptr_u *)(this->f0x8_64 + (v3 << 3));
        if (v5 != NULL) {
            VCALL(v5, 0)(v5, 1);
            v4 = this->f0x10_16;
        }
        v3 = v3 + 1;
        if (v3 >= v4) break;
    }
    if (this->f0x12_16 != 0) {
        v2 = this->f0x8_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}

void class_146323500::dtor()
{
    uint16_t v1, v4;
    uint64_t v2, v3;
    void *v5;

    this->vt = ((struct class_146323500_vtbl *)((void *)&g_146323500));
    v1 = this->f0x10_16;
    if (v1 == 0) {
        if (this->f0x12_16 != 0) {
            v2 = this->f0x8_64;
            if (v2 != 0) {
                sub_144d9c130(v2); return;
            }
        }
        return;
    }
    v3 = 0;
    v4 = v1;
    for (;;) {
        v5 = *(ptr_u *)(this->f0x8_64 + (v3 << 3));
        if (v5 != NULL) {
            VCALL(v5, 0)(v5, 1);
            v4 = this->f0x10_16;
        }
        v3 = v3 + 1;
        if (v3 >= v4) break;
    }
    if (this->f0x12_16 != 0) {
        v2 = this->f0x8_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}

void class_14634a6a8::dtor()
{
    uint16_t v1, v4;
    uint64_t v2, v3;
    void *v5;

    this->vt = ((struct class_14634a6a8_vtbl *)((void *)&g_14634a6a8));
    v1 = this->f0x20_16;
    if (v1 == 0) {
        if (this->f0x22_16 != 0) {
            v2 = this->f0x18_64;
            if (v2 != 0) {
                sub_144d9c130(v2); return;
            }
        }
        return;
    }
    v3 = 0;
    v4 = v1;
    for (;;) {
        v5 = *(ptr_u *)(this->f0x18_64 + (v3 << 3));
        if (v5 != NULL) {
            VCALL(v5, 0)(v5, 1);
            v4 = this->f0x20_16;
        }
        v3 = v3 + 1;
        if (v3 >= v4) break;
    }
    if (this->f0x22_16 != 0) {
        v2 = this->f0x18_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}

void class_14634ddf0::dtor()
{
    uint16_t v1, v4;
    uint64_t v2, v3;
    void *v5;

    this->vt = ((struct class_14634ddf0_vtbl *)((void *)&g_14634ddf0));
    v1 = this->f0x10_16;
    if (v1 == 0) {
        if (this->f0x12_16 != 0) {
            v2 = this->f0x8_64;
            if (v2 != 0) {
                sub_144d9c130(v2); return;
            }
        }
        return;
    }
    v3 = 0;
    v4 = v1;
    for (;;) {
        v5 = *(ptr_u *)(this->f0x8_64 + (v3 << 3));
        if (v5 != NULL) {
            VCALL(v5, 0)(v5, 1);
            v4 = this->f0x10_16;
        }
        v3 = v3 + 1;
        if (v3 >= v4) break;
    }
    if (this->f0x12_16 != 0) {
        v2 = this->f0x8_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}

void class_14634dbb0::dtor()
{
    uint16_t v1, v4;
    uint64_t v2, v3;
    void *v5;

    this->vt = ((struct class_14634dbb0_vtbl *)((void *)&g_14634dbb0));
    v1 = this->f0x10_16;
    if (v1 == 0) {
        if (this->f0x12_16 != 0) {
            v2 = this->f0x8_64;
            if (v2 != 0) {
                sub_144d9c130(v2); return;
            }
        }
        return;
    }
    v3 = 0;
    v4 = v1;
    for (;;) {
        v5 = *(ptr_u *)(this->f0x8_64 + (v3 << 3));
        if (v5 != NULL) {
            VCALL(v5, 0)(v5, 1);
            v4 = this->f0x10_16;
        }
        v3 = v3 + 1;
        if (v3 >= v4) break;
    }
    if (this->f0x12_16 != 0) {
        v2 = this->f0x8_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}

void class_146369f90::dtor()
{
    uint16_t v1, v4;
    uint64_t v2, v3, v5;

    this->vt = ((struct class_146369f90_vtbl *)((void *)&g_146369f90));
    v1 = this->f0x30_16;
    if (v1 == 0) {
        if (this->f0x32_16 != 0) {
            v2 = this->f0x28_64;
            if (v2 != 0) {
                sub_144d9c130(v2); return;
            }
        }
        return;
    }
    v3 = 0;
    v4 = v1;
    for (;;) {
        v5 = *(uint64_u *)(this->f0x28_64 + (v3 << 3));
        if (v5 != 0) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 20);
            v4 = this->f0x30_16;
        }
        v3 = v3 + 1;
        if (v3 >= v4) break;
    }
    if (this->f0x32_16 != 0) {
        v2 = this->f0x28_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}

void class_146369e50::dtor()
{
    uint16_t v1, v4;
    uint64_t v2, v3, v5;

    this->vt = ((struct class_146369e50_vtbl *)((void *)&g_146369e50));
    v1 = this->f0x30_16;
    if (v1 == 0) {
        if (this->f0x32_16 != 0) {
            v2 = this->f0x28_64;
            if (v2 != 0) {
                sub_144d9c130(v2); return;
            }
        }
        return;
    }
    v3 = 0;
    v4 = v1;
    for (;;) {
        v5 = *(uint64_u *)(this->f0x28_64 + (v3 << 3));
        if (v5 != 0) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 20);
            v4 = this->f0x30_16;
        }
        v3 = v3 + 1;
        if (v3 >= v4) break;
    }
    if (this->f0x32_16 != 0) {
        v2 = this->f0x28_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}

void class_146369d10::dtor()
{
    uint16_t v1, v4;
    uint64_t v2, v3, v5;

    this->vt = ((struct class_146369d10_vtbl *)((void *)&g_146369d10));
    v1 = this->f0x30_16;
    if (v1 == 0) {
        if (this->f0x32_16 != 0) {
            v2 = this->f0x28_64;
            if (v2 != 0) {
                sub_144d9c130(v2); return;
            }
        }
        return;
    }
    v3 = 0;
    v4 = v1;
    for (;;) {
        v5 = *(uint64_u *)(this->f0x28_64 + (v3 << 3));
        if (v5 != 0) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 20);
            v4 = this->f0x30_16;
        }
        v3 = v3 + 1;
        if (v3 >= v4) break;
    }
    if (this->f0x32_16 != 0) {
        v2 = this->f0x28_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}

void class_1463d6ed0::dtor()
{
    uint16_t v1, v4;
    uint64_t v2, v3;
    void *v5;

    this->vt = ((struct class_1463d6ed0_vtbl *)((void *)&g_1463d6ed0));
    v1 = this->f0x18_16;
    if (v1 == 0) {
        if (this->f0x1a_16 != 0) {
            v2 = this->f0x10_64;
            if (v2 != 0) {
                sub_144d9c130(v2); return;
            }
        }
        return;
    }
    v3 = 0;
    v4 = v1;
    for (;;) {
        v5 = *(ptr_u *)(this->f0x10_64 + (v3 << 3));
        if (v5 != NULL) {
            VCALL(v5, 0)(v5, 1);
            v4 = this->f0x18_16;
        }
        v3 = v3 + 1;
        if (v3 >= v4) break;
    }
    if (this->f0x1a_16 != 0) {
        v2 = this->f0x10_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}

void class_1463d5590::dtor()
{
    uint16_t v1, v4;
    uint64_t v2, v3;
    void *v5;

    this->vt = ((struct class_1463d5590_vtbl *)((void *)&g_1463d5590));
    v1 = this->f0x20_16;
    if (v1 == 0) {
        if (this->f0x22_16 != 0) {
            v2 = this->f0x18_64;
            if (v2 != 0) {
                sub_144d9c130(v2); return;
            }
        }
        return;
    }
    v3 = 0;
    v4 = v1;
    for (;;) {
        v5 = *(ptr_u *)(this->f0x18_64 + (v3 << 3));
        if (v5 != NULL) {
            VCALL(v5, 0)(v5, 1);
            v4 = this->f0x20_16;
        }
        v3 = v3 + 1;
        if (v3 >= v4) break;
    }
    if (this->f0x22_16 != 0) {
        v2 = this->f0x18_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}

void class_1463f8280::dtor()
{
    uint16_t v1, v4;
    uint64_t v2, v3;
    void *v5;

    this->vt = ((struct class_1463f8280_vtbl *)((void *)&g_1463f8280));
    v1 = this->f0x10_16;
    if (v1 == 0) {
        if (this->f0x12_16 != 0) {
            v2 = this->f0x8_64;
            if (v2 != 0) {
                sub_144d9c130(v2); return;
            }
        }
        return;
    }
    v3 = 0;
    v4 = v1;
    for (;;) {
        v5 = *(ptr_u *)(this->f0x8_64 + (v3 << 3));
        if (v5 != NULL) {
            VCALL(v5, 0)(v5, 1);
            v4 = this->f0x10_16;
        }
        v3 = v3 + 1;
        if (v3 >= v4) break;
    }
    if (this->f0x12_16 != 0) {
        v2 = this->f0x8_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}

void class_1463f8250::dtor()
{
    uint16_t v1, v4;
    uint64_t v2, v3;
    void *v5;

    this->vt = ((struct class_1463f8250_vtbl *)((void *)&g_1463f8250));
    v1 = this->f0x10_16;
    if (v1 == 0) {
        if (this->f0x12_16 != 0) {
            v2 = this->f0x8_64;
            if (v2 != 0) {
                sub_144d9c130(v2); return;
            }
        }
        return;
    }
    v3 = 0;
    v4 = v1;
    for (;;) {
        v5 = *(ptr_u *)(this->f0x8_64 + (v3 << 3));
        if (v5 != NULL) {
            VCALL(v5, 0)(v5, 1);
            v4 = this->f0x10_16;
        }
        v3 = v3 + 1;
        if (v3 >= v4) break;
    }
    if (this->f0x12_16 != 0) {
        v2 = this->f0x8_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}

void class_1464789b0::dtor()
{
    uint16_t v1, v4;
    uint64_t v2, v3;
    void *v5;

    this->vt = ((struct class_1464789b0_vtbl *)((void *)&g_1464789b0));
    v1 = this->f0x10_16;
    if (v1 == 0) {
        if (this->f0x12_16 != 0) {
            v2 = this->f0x8_64;
            if (v2 != 0) {
                sub_144d9c130(v2); return;
            }
        }
        return;
    }
    v3 = 0;
    v4 = v1;
    for (;;) {
        v5 = *(ptr_u *)(this->f0x8_64 + (v3 << 3));
        if (v5 != NULL) {
            VCALL(v5, 0)(v5, 1);
            v4 = this->f0x10_16;
        }
        v3 = v3 + 1;
        if (v3 >= v4) break;
    }
    if (this->f0x12_16 != 0) {
        v2 = this->f0x8_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}

void class_14647e810::dtor()
{
    uint16_t v1, v4;
    uint64_t v2, v3;
    void *v5;

    this->vt = ((struct class_14647e810_vtbl *)((void *)&g_14647e810));
    v1 = this->f0x20_16;
    if (v1 == 0) {
        if (this->f0x22_16 != 0) {
            v2 = this->f0x18_64;
            if (v2 != 0) {
                sub_144d9c130(v2); return;
            }
        }
        return;
    }
    v3 = 0;
    v4 = v1;
    for (;;) {
        v5 = *(ptr_u *)(this->f0x18_64 + (v3 << 3));
        if (v5 != NULL) {
            VCALL(v5, 0)(v5, 1);
            v4 = this->f0x20_16;
        }
        v3 = v3 + 1;
        if (v3 >= v4) break;
    }
    if (this->f0x22_16 != 0) {
        v2 = this->f0x18_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}

void sub_1457a9e60(struct s_1457a9e60_0 *a1)
{
    struct s_143643370_0 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (struct s_143643370_0 *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 6);
        do {
            sub_143643370(v1);
            v1 = ((struct s_143643370_0 *)(((char *)((void *)v1)) + 72));
            v3 = v3 - 72;
        } while (v3 != 0);
        v1 = (struct s_143643370_0 *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

void class_14647d400::dtor()
{
    uint16_t v1, v4;
    uint64_t v2, v3;
    void *v5;

    this->vt = ((struct class_14647d400_vtbl *)((void *)&g_14647d400));
    v1 = this->f0x10_16;
    if (v1 == 0) {
        if (this->f0x12_16 != 0) {
            v2 = this->f0x8_64;
            if (v2 != 0) {
                sub_144d9c130(v2); return;
            }
        }
        return;
    }
    v3 = 0;
    v4 = v1;
    for (;;) {
        v5 = *(ptr_u *)(this->f0x8_64 + (v3 << 3));
        if (v5 != NULL) {
            VCALL(v5, 0)(v5, 1);
            v4 = this->f0x10_16;
        }
        v3 = v3 + 1;
        if (v3 >= v4) break;
    }
    if (this->f0x12_16 != 0) {
        v2 = this->f0x8_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}

void class_14647d190::dtor()
{
    uint16_t v1, v4;
    uint64_t v2, v3;
    void *v5;

    this->vt = ((struct class_14647d190_vtbl *)((void *)&g_14647d190));
    v1 = this->f0x10_16;
    if (v1 == 0) {
        if (this->f0x12_16 != 0) {
            v2 = this->f0x8_64;
            if (v2 != 0) {
                sub_144d9c130(v2); return;
            }
        }
        return;
    }
    v3 = 0;
    v4 = v1;
    for (;;) {
        v5 = *(ptr_u *)(this->f0x8_64 + (v3 << 3));
        if (v5 != NULL) {
            VCALL(v5, 0)(v5, 1);
            v4 = this->f0x10_16;
        }
        v3 = v3 + 1;
        if (v3 >= v4) break;
    }
    if (this->f0x12_16 != 0) {
        v2 = this->f0x8_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}

void class_14647d170::dtor()
{
    uint16_t v1, v4;
    uint64_t v2, v3;
    void *v5;

    this->vt = ((struct class_14647d170_vtbl *)((void *)&g_14647d170));
    v1 = this->f0x10_16;
    if (v1 == 0) {
        if (this->f0x12_16 != 0) {
            v2 = this->f0x8_64;
            if (v2 != 0) {
                sub_144d9c130(v2); return;
            }
        }
        return;
    }
    v3 = 0;
    v4 = v1;
    for (;;) {
        v5 = *(ptr_u *)(this->f0x8_64 + (v3 << 3));
        if (v5 != NULL) {
            VCALL(v5, 0)(v5, 1);
            v4 = this->f0x10_16;
        }
        v3 = v3 + 1;
        if (v3 >= v4) break;
    }
    if (this->f0x12_16 != 0) {
        v2 = this->f0x8_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}

void class_14647bd50::dtor()
{
    uint16_t v1, v4;
    uint64_t v2, v3;
    void *v5;

    this->vt = ((struct class_14647bd50_vtbl *)((void *)&g_14647bd50));
    v1 = this->f0x18_16;
    if (v1 == 0) {
        if (this->f0x1a_16 != 0) {
            v2 = this->f0x10_64;
            if (v2 != 0) {
                sub_144d9c130(v2); return;
            }
        }
        return;
    }
    v3 = 0;
    v4 = v1;
    for (;;) {
        v5 = *(ptr_u *)(this->f0x10_64 + (v3 << 3));
        if (v5 != NULL) {
            VCALL(v5, 0)(v5, 1);
            v4 = this->f0x18_16;
        }
        v3 = v3 + 1;
        if (v3 >= v4) break;
    }
    if (this->f0x1a_16 != 0) {
        v2 = this->f0x10_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}

void sub_1457aa090(struct s_1457aa090_0 *a1)
{
    struct s_1424a0c50_0 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (struct s_1424a0c50_0 *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
        do {
            sub_1424a0c50(v1);
            v1 = ((struct s_140002c80_32 *)(((char *)((void *)v1)) + 24));
            v3 = v3 - 24;
        } while (v3 != 0);
        v1 = (struct s_1424a0c50_0 *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

void class_1464eca30::dtor()
{
    uint16_t v1, v4;
    uint64_t v2, v3;
    void *v5;

    this->vt = ((struct class_1464eca30_vtbl *)((void *)&g_1464eca30));
    v1 = this->f0x18_16;
    if (v1 == 0) {
        if (this->f0x1a_16 != 0) {
            v2 = this->f0x10_64;
            if (v2 != 0) {
                sub_144d9c130(v2); return;
            }
        }
        return;
    }
    v3 = 0;
    v4 = v1;
    for (;;) {
        v5 = *(ptr_u *)(this->f0x10_64 + (v3 << 3));
        if (v5 != NULL) {
            VCALL(v5, 0)(v5, 1);
            v4 = this->f0x18_16;
        }
        v3 = v3 + 1;
        if (v3 >= v4) break;
    }
    if (this->f0x1a_16 != 0) {
        v2 = this->f0x10_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}

void class_1464ec9c0::dtor()
{
    uint16_t v1, v4;
    uint64_t v2, v3;
    void *v5;

    this->vt = ((struct class_1464ec9c0_vtbl *)((void *)&g_1464ec9c0));
    v1 = this->f0x18_16;
    if (v1 == 0) {
        if (this->f0x1a_16 != 0) {
            v2 = this->f0x10_64;
            if (v2 != 0) {
                sub_144d9c130(v2); return;
            }
        }
        return;
    }
    v3 = 0;
    v4 = v1;
    for (;;) {
        v5 = *(ptr_u *)(this->f0x10_64 + (v3 << 3));
        if (v5 != NULL) {
            VCALL(v5, 0)(v5, 1);
            v4 = this->f0x18_16;
        }
        v3 = v3 + 1;
        if (v3 >= v4) break;
    }
    if (this->f0x1a_16 != 0) {
        v2 = this->f0x10_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}

void class_146542920::dtor()
{
    uint16_t v1, v4;
    uint64_t v2, v3;
    void *v5;

    this->vt = ((struct class_146542920_vtbl *)((void *)&g_146542920));
    v1 = this->f0x18_16;
    if (v1 == 0) {
        if (this->f0x1a_16 != 0) {
            v2 = this->f0x10_64;
            if (v2 != 0) {
                sub_144d9c130(v2); return;
            }
        }
        return;
    }
    v3 = 0;
    v4 = v1;
    for (;;) {
        v5 = *(ptr_u *)(this->f0x10_64 + (v3 << 3));
        if (v5 != NULL) {
            VCALL(v5, 0)(v5, 1);
            v4 = this->f0x18_16;
        }
        v3 = v3 + 1;
        if (v3 >= v4) break;
    }
    if (this->f0x1a_16 != 0) {
        v2 = this->f0x10_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}

void class_1465428e0::dtor()
{
    uint16_t v1, v4;
    uint64_t v2, v3;
    void *v5;

    this->vt = ((struct class_1465428e0_vtbl *)((void *)&g_1465428e0));
    v1 = this->f0x10_16;
    if (v1 == 0) {
        if (this->f0x12_16 != 0) {
            v2 = this->f0x8_64;
            if (v2 != 0) {
                sub_144d9c130(v2); return;
            }
        }
        return;
    }
    v3 = 0;
    v4 = v1;
    for (;;) {
        v5 = *(ptr_u *)(this->f0x8_64 + (v3 << 3));
        if (v5 != NULL) {
            VCALL(v5, 0)(v5, 1);
            v4 = this->f0x10_16;
        }
        v3 = v3 + 1;
        if (v3 >= v4) break;
    }
    if (this->f0x12_16 != 0) {
        v2 = this->f0x8_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}

void class_1465ca440::dtor()
{
    uint16_t v1, v4;
    uint64_t v2, v3;
    void *v5;

    this->vt = ((struct class_1465ca440_vtbl *)((void *)&g_1465ca440));
    v1 = this->f0x10_16;
    if (v1 == 0) {
        if (this->f0x12_16 != 0) {
            v2 = this->f0x8_64;
            if (v2 != 0) {
                sub_144d9c130(v2); return;
            }
        }
        return;
    }
    v3 = 0;
    v4 = v1;
    for (;;) {
        v5 = *(ptr_u *)(this->f0x8_64 + (v3 << 3));
        if (v5 != NULL) {
            VCALL(v5, 0)(v5, 1);
            v4 = this->f0x10_16;
        }
        v3 = v3 + 1;
        if (v3 >= v4) break;
    }
    if (this->f0x12_16 != 0) {
        v2 = this->f0x8_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}

void class_1465c6480::dtor()
{
    uint16_t v1, v4;
    uint64_t v2, v3, v5;

    this->vt = ((struct class_1465c6480_vtbl *)((void *)&g_1465c6480));
    v1 = this->f0x10_16;
    if (v1 == 0) {
        if (this->f0x12_16 != 0) {
            v2 = this->f0x8_64;
            if (v2 != 0) {
                sub_144d9c130(v2); return;
            }
        }
        return;
    }
    v3 = 0;
    v4 = v1;
    for (;;) {
        v5 = *(uint64_u *)(this->f0x8_64 + (v3 << 3));
        if (v5 != 0) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 16);
            v4 = this->f0x10_16;
        }
        v3 = v3 + 1;
        if (v3 >= v4) break;
    }
    if (this->f0x12_16 != 0) {
        v2 = this->f0x8_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}

void class_146646660::dtor()
{
    uint16_t v1, v4;
    uint64_t v2, v3;
    void *v5;

    this->vt = ((struct class_146646660_vtbl *)((void *)&g_146646660));
    v1 = this->f0x20_16;
    if (v1 == 0) {
        if (this->f0x22_16 != 0) {
            v2 = this->f0x18_64;
            if (v2 != 0) {
                sub_144d9c130(v2); return;
            }
        }
        return;
    }
    v3 = 0;
    v4 = v1;
    for (;;) {
        v5 = *(ptr_u *)(this->f0x18_64 + (v3 << 3));
        if (v5 != NULL) {
            VCALL(v5, 0)(v5, 1);
            v4 = this->f0x20_16;
        }
        v3 = v3 + 1;
        if (v3 >= v4) break;
    }
    if (this->f0x22_16 != 0) {
        v2 = this->f0x18_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}

void class_146641ef8::dtor()
{
    uint16_t v1, v4;
    uint64_t v2, v3;
    void *v5;

    this->vt = ((struct class_146641ef8_vtbl *)((void *)&g_146641ef8));
    v1 = this->f0x20_16;
    if (v1 == 0) {
        if (this->f0x22_16 != 0) {
            v2 = this->f0x18_64;
            if (v2 != 0) {
                sub_144d9c130(v2); return;
            }
        }
        return;
    }
    v3 = 0;
    v4 = v1;
    for (;;) {
        v5 = *(ptr_u *)(this->f0x18_64 + (v3 << 3));
        if (v5 != NULL) {
            VCALL(v5, 0)(v5, 1);
            v4 = this->f0x20_16;
        }
        v3 = v3 + 1;
        if (v3 >= v4) break;
    }
    if (this->f0x22_16 != 0) {
        v2 = this->f0x18_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}

void class_146641e58::dtor()
{
    uint16_t v1, v4;
    uint64_t v2, v3;
    void *v5;

    this->vt = ((struct class_146641e58_vtbl *)((void *)&g_146641e58));
    v1 = this->f0x68_16;
    if (v1 == 0) {
        if (this->f0x6a_16 != 0) {
            v2 = this->f0x60_64;
            if (v2 != 0) {
                sub_144d9c130(v2); return;
            }
        }
        return;
    }
    v3 = 0;
    v4 = v1;
    for (;;) {
        v5 = *(ptr_u *)(this->f0x60_64 + (v3 << 3));
        if (v5 != NULL) {
            VCALL(v5, 0)(v5, 1);
            v4 = this->f0x68_16;
        }
        v3 = v3 + 1;
        if (v3 >= v4) break;
    }
    if (this->f0x6a_16 != 0) {
        v2 = this->f0x60_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}

void class_146484608::dtor()
{
    uint16_t v1;
    uint64_t v2, v3, v4;
    void *v5;

    this->vt = ((struct class_146484608_vtbl *)((void *)&g_146484608));
    v1 = this->f0x18_16;
    if (v1 == 0) {
        if (this->f0x1a_16 != 0) {
            v2 = this->f0x10_64;
            if (v2 != 0) {
                sub_144d9c130(v2); return;
            }
        }
        return;
    }
    v3 = (uint32_t)v1 << 4;
    v4 = 0;
    for (;;) {
        v5 = *(ptr_u *)(this->f0x10_64 + v4 + 8);
        if (v5 != NULL) {
            VCALL(v5, 0)(v5, 1);
        }
        v4 = v4 + 16;
        if (v3 == v4) break;
    }
    if (this->f0x1a_16 != 0) {
        v2 = this->f0x10_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}

struct class_1466418f0 *class_1466418f0::deleting_dtor(uint32_t a2)
{
    void *v1;

    this->vt = ((struct class_1466418f0_vtbl *)((void *)&g_1466418d0));
    this->f0x68_64 = (uint64_t)&g_14671a010;
    v1 = (void *)this->f0x70_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1);
    }
    sub_1457a9180(((void *)(this->f0x50_64)));
    sub_1457a9180(((void *)(this->f0x38_64)));
    ((struct class_146641560 *)((struct class_146641560 *)this))->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 144);
    }
    return this;
}

void class_146647c70::dtor()
{
    void *v1, *v2;
    uint64_t v3;

    this->vt = ((struct class_146647c70_vtbl *)((void *)&g_146647c70));
    v1 = (void *)this->f0x18_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)this->f0x20_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        VCALL(v2, 0)(v2, 1);
    }
    if (__builtin_expect(!!(this->f0x4a_16 != 0), 0)) {
        v3 = this->f0x40_64;
        if (v3 != 0) {
            sub_144d9c130(v3); return;
        }
    }
    return;
}

struct class_146692870 *class_146692870::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_146692870_vtbl *)((void *)&g_146692870));
    sub_1416aa610(((struct s_1416aa610_0 *)(((char *)((void *)this)) + 128)));
    v1 = this->f0x88_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    this->f0x88_64 = 0;
    sub_1457ac1b0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 72)));
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 208);
    }
    return this;
}

void class_146719fb0::dtor()
{
    void *v1, *v2;
    uint64_t v3;

    this->vt = ((struct class_146719fb0_vtbl *)((void *)&g_146719fb0));
    v1 = (void *)this->f0x28_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)this->f0x30_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        VCALL(v2, 0)(v2, 1);
    }
    if (__builtin_expect(!!(this->f0x22_16 != 0), 0)) {
        v3 = this->f0x18_64;
        if (v3 != 0) {
            sub_144d9c130(v3); return;
        }
    }
    return;
}

void class_14671ec00::dtor()
{
    uint64_t v1, v3;
    struct s_1457aa720_32 *v2;

    this->vt = ((struct class_14671ec00_vtbl *)((void *)&g_14671ec00));
    v1 = this->f0x58_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 48);
    }
    v2 = (struct s_1457aa720_32 *)this->f0x70_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_140cb9ac0(v2);
        v3 = v2->f0x8_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 24);
    }
    ((struct class_14671b070 *)((struct class_14671b070 *)this))->dtor(); return;
}

void sub_1457aa790(struct s_1457aa790_0 *a1)
{
    void *v1;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (uint64_t)v2 * 56;
        v4 = 0;
        do {
            sub_140164010(((void *)(*(uint64_u *)(((char *)(v1)) + v4))));
            v4 = v4 + 56;
        } while (v3 != v4);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

void class_14647e270::dtor()
{
    void *v1, *v2, *v3;

    this->vt = ((struct class_14647e270_vtbl *)((void *)&g_14647e270));
    v1 = (void *)this->f0x8_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)this->f0x10_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    v3 = (void *)this->f0x18_64;
    if (v3 != NULL) {
        VCALL(v3, 0)(v3, 1); return;
    }
    return;
}

void class_14650c8a0::dtor()
{
    uint64_t v1, v2, v3;

    this->vt = ((struct class_14650c8a0_vtbl *)((void *)&g_14650c8a0));
    if (__builtin_expect(!!(this->f0x3a_16 != 0), 0)) {
        v1 = this->f0x30_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (__builtin_expect(!!(this->f0x2a_16 != 0), 0)) {
        v2 = this->f0x20_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (__builtin_expect(!!(this->f0x1a_16 != 0), 0)) {
        v3 = this->f0x10_64;
        if (v3 != 0) {
            sub_144d9c130(v3); return;
        }
    }
    return;
}

void class_1466480a0::dtor()
{
    void *v1, *v2, *v3;

    this->vt = ((struct class_1466480a0_vtbl *)((void *)&g_1466480a0));
    v1 = (void *)this->f0x10_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)this->f0x18_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    v3 = (void *)this->f0x28_64;
    if (v3 != NULL) {
        VCALL(v3, 0)(v3, 1); return;
    }
    return;
}

void class_146647060::dtor()
{
    void *v1, *v2, *v3;

    this->vt = ((struct class_146647060_vtbl *)((void *)&g_146647060));
    v1 = (void *)this->f0x18_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)this->f0x20_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    v3 = (void *)this->f0x30_64;
    if (v3 != NULL) {
        VCALL(v3, 0)(v3, 1); return;
    }
    return;
}

void sub_1457aa9c0(struct s_1457aa9c0_0 *a1)
{
    void *v1;
    uint32_t v2;
    struct s_1446150b0_0 *v3;
    uint64_t v4;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = ((struct s_140003fc0_0 *)(((char *)(v1)) + 8));
        v4 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
        do {
            sub_1446150b0(v3);
            v3 = ((struct s_140003fc0_0 *)(((char *)((void *)v3)) + 24));
            v4 = v4 - 24;
        } while (v4 != 0);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

void class_146691ab0::dtor()
{
    void *v1;
    uint64_t v2;

    this->vt = ((struct class_146691ab0_vtbl *)((void *)&g_146691ab0));
    v1 = (void *)this->f0xc8_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1);
    }
    this->f0xb0_64 = (uint64_t)&g_14671d6d0;
    sub_140005570(((struct s_140005570_0 *)(((char *)((void *)this)) + 184)));
    v2 = this->f0xc0_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_144d9c130(v2);
    }
    this->f0xc0_64 = 0;
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->dtor(); return;
}

void sub_1457aaaa0(struct s_1457aaaa0_0 *a1)
{
    struct s_140136e90_0 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (struct s_140136e90_0 *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (uint64_t)v2 * 224;
        do {
            sub_140136e90(v1);
            v1 = ((struct s_140136120_0 *)(((char *)((void *)v1)) + 224));
            v3 = v3 - 224;
        } while (v3 != 0);
        v1 = (struct s_140136e90_0 *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

void class_14636fbb0::dtor()
{
    void *v1;
    uint64_t v2;

    this->vt = ((struct class_14636fbb0_vtbl *)((void *)&g_14636fbb0));
    v1 = (void *)this->f0xd0_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1);
    }
    this->vt = ((struct class_14636fbb0_vtbl *)((void *)&g_146371070));
    this->f0x2c_32 = 0;
    v2 = this->f0x30_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_144d9c130(v2);
    }
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    return;
}

void class_14636fb80::dtor()
{
    void *v1;
    uint64_t v2;

    this->vt = ((struct class_14636fb80_vtbl *)((void *)&g_14636fb80));
    v1 = (void *)this->f0xc8_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1);
    }
    this->vt = ((struct class_14636fb80_vtbl *)((void *)&g_146371070));
    this->f0x2c_32 = 0;
    v2 = this->f0x30_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_144d9c130(v2);
    }
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    return;
}

void sub_1457aabf0(struct s_1457aabf0_0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2, v5;
    void *v4;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = 0;
        v3 = v1;
        for (;;) {
            v4 = *(ptr_u *)(a1->f0x8_64 + (v2 << 3));
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
                v3 = a1->f0x4_32;
            }
            v2 = v2 + 1;
            if (v2 >= v3) break;
        }
    }
    a1->f0x4_32 = 0;
    v5 = a1->f0x8_64;
    if (__builtin_expect(!!(v5 != 0), 0)) {
        sub_144d9c130(v5);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

void class_146484580::dtor()
{
    uint16_t v1;
    uint64_t v2, v3, v5;
    void *v4;

    this->vt = ((struct class_146484580_vtbl *)((void *)&g_146484580));
    v1 = this->f0x18_16;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (uint32_t)v1 << 4;
        v3 = 0;
        for (;;) {
            v4 = *(ptr_u *)(this->f0x10_64 + v3 + 8);
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
            }
            v3 = v3 + 16;
            if (v2 == v3) break;
        }
    }
    sub_1457a1470(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 32)));
    if (__builtin_expect(!!(this->f0x1a_16 != 0), 0)) {
        v5 = this->f0x10_64;
        if (v5 != 0) {
            sub_144d9c130(v5); return;
        }
    }
    return;
}

void class_14668da10::dtor()
{
    void *v1, *v2, *v3;

    this->vt = ((struct class_14668da10_vtbl *)((void *)&g_14668da10));
    v1 = (void *)this->f0x70_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)this->f0x78_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    v3 = (void *)this->f0x80_64;
    if (v3 != NULL) {
        VCALL(v3, 0)(v3, 1); return;
    }
    return;
}

void class_146640400::dtor()
{
    void *v1;
    uint64_t v2, v3;

    this->vt = ((struct class_146640400_vtbl *)((void *)&g_146640400));
    v1 = (void *)this->f0xe0_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = this->f0x118_64;
    if (v2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 20);
    }
    v3 = this->f0x120_64;
    if (v3 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 48); return;
    }
    return;
}

void class_14638af30::dtor()
{
    uint16_t v1;
    uint64_t v2, v3, v5;
    void *v4;

    this->vt = ((struct class_14638af30_vtbl *)((void *)&g_14638af30));
    v1 = this->f0x60_16;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (uint32_t)v1 << 4;
        v3 = 0;
        for (;;) {
            v4 = *(ptr_u *)(this->f0x58_64 + v3 + 8);
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
            }
            v3 = v3 + 16;
            if (v2 == v3) break;
        }
    }
    if (__builtin_expect(!!(this->f0x62_16 != 0), 0)) {
        v5 = this->f0x58_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    ((struct class_14638ae70 *)((struct class_14638ae70 *)this))->ctor(); return;
}

void class_14638ae70::ctor()
{
    void *v1;

    this->vt = ((struct class_14638ae70_vtbl *)((void *)&g_14638ae70));
    v1 = (void *)this->f0x18_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1); return;
    }
    return;
}

void class_14638aef0::dtor()
{
    uint16_t v1;
    uint64_t v2, v3, v5;
    void *v4;

    this->vt = ((struct class_14638aef0_vtbl *)((void *)&g_14638aef0));
    v1 = this->f0x48_16;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (uint32_t)v1 << 4;
        v3 = 0;
        for (;;) {
            v4 = *(ptr_u *)(this->f0x40_64 + v3 + 8);
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
            }
            v3 = v3 + 16;
            if (v2 == v3) break;
        }
    }
    if (__builtin_expect(!!(this->f0x4a_16 != 0), 0)) {
        v5 = this->f0x40_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    ((struct class_14638ae70 *)((struct class_14638ae70 *)this))->ctor(); return;
}

void class_14638aeb0::dtor()
{
    uint16_t v1;
    uint64_t v2, v3, v5;
    void *v4;

    this->vt = ((struct class_14638aeb0_vtbl *)((void *)&g_14638aeb0));
    v1 = this->f0x40_16;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (uint32_t)v1 << 4;
        v3 = 0;
        for (;;) {
            v4 = *(ptr_u *)(this->f0x38_64 + v3 + 8);
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
            }
            v3 = v3 + 16;
            if (v2 == v3) break;
        }
    }
    if (__builtin_expect(!!(this->f0x42_16 != 0), 0)) {
        v5 = this->f0x38_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    ((struct class_14638ae70 *)((struct class_14638ae70 *)this))->ctor(); return;
}

void class_146478990::dtor()
{
    uint16_t v1, v3;
    uint64_t v2, v5;
    void *v4;

    this->vt = ((struct class_146478990_vtbl *)((void *)&g_146478990));
    v1 = this->f0x18_16;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = 0;
        v3 = v1;
        for (;;) {
            v4 = *(ptr_u *)(this->f0x10_64 + (v2 << 3));
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
                v3 = this->f0x18_16;
            }
            v2 = v2 + 1;
            if (v2 >= v3) break;
        }
    }
    if (this->f0x1a_16 != 0) {
        v5 = this->f0x10_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    ((struct class_146478970 *)((struct class_146478970 *)this))->dtor(); return;
}

void class_146478970::dtor()
{
    void *v1;

    this->vt = ((struct class_146478970_vtbl *)((void *)&g_146478970));
    v1 = (void *)this->f0x8_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1); return;
    }
    return;
}

void class_1466901d0::dtor()
{
    uint16_t v1, v3;
    uint64_t v2, v5;
    void *v4;

    this->vt = ((struct class_1466901d0_vtbl *)((void *)&g_1466901d0));
    v1 = this->f0x40_16;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = 0;
        v3 = v1;
        for (;;) {
            v4 = *(ptr_u *)((*(uint64_u *)((char *)(this) + 0x38)) + (v2 << 3));
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
                v3 = this->f0x40_16;
            }
            v2 = v2 + 1;
            if (v2 >= v3) break;
        }
    }
    if (this->f0x42_16 != 0) {
        v5 = (*(uint64_u *)((char *)(this) + 0x38));
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->dtor(); return;
}

struct class_14632da90 *class_14632da90::deleting_dtor(uint64_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_14632da90_vtbl *)((void *)&g_14632da90));
    if (this->f0x22_16 != 0) {
        v1 = this->f0x18_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
            a2 = (uint32_t)a2;
        }
    }
    if (this->f0x12_16 != 0) {
        v2 = this->f0x8_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
            a2 = (uint32_t)a2;
        }
    }
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}

struct class_146325500 *class_146325500::deleting_dtor(uint64_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_146325500_vtbl *)((void *)&g_146325500));
    if (this->f0x22_16 != 0) {
        v1 = this->f0x18_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
            a2 = (uint32_t)a2;
        }
    }
    if (this->f0x12_16 != 0) {
        v2 = this->f0x8_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
            a2 = (uint32_t)a2;
        }
    }
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}

struct class_14632d9f0 *class_14632d9f0::deleting_dtor(uint64_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_14632d9f0_vtbl *)((void *)&g_14632d9f0));
    if (this->f0x22_16 != 0) {
        v1 = this->f0x18_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
            a2 = (uint32_t)a2;
        }
    }
    if (this->f0x12_16 != 0) {
        v2 = this->f0x8_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
            a2 = (uint32_t)a2;
        }
    }
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}

struct class_146325480 *class_146325480::deleting_dtor(uint64_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_146325480_vtbl *)((void *)&g_14632a160));
    if (this->f0x2a_16 != 0) {
        v1 = this->f0x20_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
            a2 = (uint32_t)a2;
        }
    }
    if (this->f0x1a_16 != 0) {
        v2 = this->f0x10_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
            a2 = (uint32_t)a2;
        }
    }
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

struct class_1463644a0 *class_1463644a0::deleting_dtor(uint64_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_1463644a0_vtbl *)((void *)&g_1463644a0));
    if (this->f0x2a_16 != 0) {
        v1 = this->f0x20_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
            a2 = (uint32_t)a2;
        }
    }
    if (this->f0x1a_16 != 0) {
        v2 = this->f0x10_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
            a2 = (uint32_t)a2;
        }
    }
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}

struct class_146356920 *class_146356920::deleting_dtor(uint64_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_146356920_vtbl *)((void *)&g_146356920));
    if (this->f0x32_16 != 0) {
        v1 = this->f0x28_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
            a2 = (uint32_t)a2;
        }
    }
    if (this->f0x22_16 != 0) {
        v2 = this->f0x18_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
            a2 = (uint32_t)a2;
        }
    }
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

struct class_146355de0 *class_146355de0::deleting_dtor(uint64_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_146355de0_vtbl *)((void *)&g_146355de0));
    if (this->f0x32_16 != 0) {
        v1 = this->f0x28_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
            a2 = (uint32_t)a2;
        }
    }
    if (this->f0x22_16 != 0) {
        v2 = this->f0x18_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
            a2 = (uint32_t)a2;
        }
    }
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

void class_14647fb50::ctor()
{
    void *v1, *v5, *v6;
    uint32_t v2, v4;
    uint64_t v3, v7;

    this->vt = ((struct class_14647fb50_vtbl *)((void *)&g_14647fb50));
    v1 = (void *)this->f0xf0_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = this->f0xfc_32;
    if (v2 != 0) {
        v3 = 0;
        v4 = v2;
        for (;;) {
            v5 = *(ptr_u *)(this->f0x100_64 + (v3 << 3));
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 1);
                v4 = this->f0xfc_32;
            }
            v3 = v3 + 1;
            if (v3 >= v4) break;
        }
    }
    v6 = (void *)this->f0x108_64;
    if (v6 != NULL) {
        VCALL(v6, 0)(v6, 1);
    }
    this->f0xfc_32 = 0;
    v7 = this->f0x100_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    this->f0xf8_32 = 0;
    this->f0x100_64 = 0;
    ((struct class_14647fac0 *)((struct class_14647fac0 *)this))->dtor(); return;
}

struct class_146559a30 *class_146559a30::deleting_dtor(uint64_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_146559a30_vtbl *)((void *)&g_146559a30));
    if (this->f0x32_16 != 0) {
        v1 = this->f0x28_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
            a2 = (uint32_t)a2;
        }
    }
    if (this->f0x1a_16 != 0) {
        v2 = this->f0x10_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
            a2 = (uint32_t)a2;
        }
    }
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

struct class_146559600 *class_146559600::deleting_dtor(uint64_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_146559600_vtbl *)((void *)&g_146559600));
    if (this->f0x22_16 != 0) {
        v1 = this->f0x18_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
            a2 = (uint32_t)a2;
        }
    }
    if (this->f0x12_16 != 0) {
        v2 = this->f0x8_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
            a2 = (uint32_t)a2;
        }
    }
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 72);
    }
    return this;
}

struct class_14661f8d0 *class_14661f8d0::deleting_dtor(uint64_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_14661f8d0_vtbl *)((void *)&g_14661f8d0));
    if (this->f0x62_16 != 0) {
        v1 = this->f0x58_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
            a2 = (uint32_t)a2;
        }
    }
    if (this->f0x52_16 != 0) {
        v2 = this->f0x48_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
            a2 = (uint32_t)a2;
        }
    }
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 104);
    }
    return this;
}

struct class_146603d10 *class_146603d10::deleting_dtor(uint64_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_146603d10_vtbl *)((void *)&g_146603d10));
    if (this->f0x32_16 != 0) {
        v1 = this->f0x28_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
            a2 = (uint32_t)a2;
        }
    }
    if (this->f0x22_16 != 0) {
        v2 = this->f0x18_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
            a2 = (uint32_t)a2;
        }
    }
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

void class_14647cc90::dtor()
{
    void *v1, *v2, *v3;

    this->vt = ((struct class_14647cc90_vtbl *)((void *)&g_14647cc90));
    v1 = (void *)this->f0x50_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)this->f0x58_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        VCALL(v2, 0)(v2, 1);
    }
    v3 = (void *)this->f0x60_64;
    if (v3 != NULL) {
        VCALL(v3, 0)(v3, 1);
    }
    ((struct class_1465d8f10 *)((struct class_1465d8f10 *)this))->dtor(); return;
}

void class_146647010::dtor()
{
    void *v1, *v2, *v3;

    this->vt = ((struct class_146647010_vtbl *)((void *)&g_146647010));
    v1 = (void *)this->f0x10_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)this->f0x18_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    v3 = (void *)this->f0x30_64;
    if (v3 != NULL) {
        sub_140164010(((void *)(*(uint64_u *)v3)));
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 24); return;
    }
    return;
}

void class_1465059e0::ctor()
{
    void *v1;
    uint64_t v2, v3;

    this->vt = ((struct class_1465059e0_vtbl *)((void *)&g_1465059e0));
    v1 = (void *)this->f0x50_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1);
    }
    if (__builtin_expect(!!(this->f0x72_16 != 0), 0)) {
        v2 = this->f0x68_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (this->f0x62_16 != 0) {
        v3 = this->f0x58_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->dtor(); return;
}

void class_1464774b0::dtor()
{
    uint16_t v1, v4;
    uint64_t v2, v3;
    struct s_143611610_0 *v5;

    this->vt = ((struct class_1464774b0_vtbl *)((void *)&g_1464774b0));
    v1 = this->f0x18_16;
    if (v1 == 0) {
        if (this->f0x1a_16 != 0) {
            v2 = this->f0x10_64;
            if (v2 != 0) {
                sub_144d9c130(v2); return;
            }
        }
        return;
    }
    v3 = 0;
    v4 = v1;
    for (;;) {
        v5 = ((struct s_143611610_0 *)(*(ptr_u *)(this->f0x10_64 + (v3 << 3))));
        if (v5 != NULL) {
            sub_143611610(v5);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 40);
            v4 = this->f0x18_16;
        }
        v3 = v3 + 1;
        if (v3 >= v4) break;
    }
    if (this->f0x1a_16 != 0) {
        v2 = this->f0x10_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}

void class_146542840::dtor()
{
    uint16_t v1, v4;
    uint64_t v2, v3;
    struct s_1424a0c50_0 *v5;

    this->vt = ((struct class_146542840_vtbl *)((void *)&g_146542840));
    v1 = this->f0x18_16;
    if (v1 == 0) {
        if (this->f0x1a_16 != 0) {
            v2 = this->f0x10_64;
            if (v2 != 0) {
                sub_144d9c130(v2); return;
            }
        }
        return;
    }
    v3 = 0;
    v4 = v1;
    for (;;) {
        v5 = ((struct s_140002c80_32 *)(*(ptr_u *)(this->f0x10_64 + (v3 << 3))));
        if (v5 != NULL) {
            sub_1424a0c50(v5);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 24);
            v4 = this->f0x18_16;
        }
        v3 = v3 + 1;
        if (v3 >= v4) break;
    }
    if (this->f0x1a_16 != 0) {
        v2 = this->f0x10_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}

void class_1465c4f30::ctor()
{
    uint16_t v1, v4;
    uint64_t v2, v3;
    struct s_14432cf40_0 *v5;

    this->vt = ((struct class_1465c4f30_vtbl *)((void *)&g_1465c4f30));
    v1 = this->f0x18_16;
    if (v1 == 0) {
        if (this->f0x1a_16 != 0) {
            v2 = this->f0x10_64;
            if (v2 != 0) {
                sub_144d9c130(v2); return;
            }
        }
        return;
    }
    v3 = 0;
    v4 = v1;
    for (;;) {
        v5 = ((struct s_14432cf40_0 *)(*(ptr_u *)(this->f0x10_64 + (v3 << 3))));
        if (v5 != NULL) {
            sub_14432cf40(v5);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 88);
            v4 = this->f0x18_16;
        }
        v3 = v3 + 1;
        if (v3 >= v4) break;
    }
    if (this->f0x1a_16 != 0) {
        v2 = this->f0x10_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}

void class_146647b60::dtor()
{
    uint16_t v1, v4;
    uint64_t v2, v3;
    struct s_1457aba30_32 *v5;

    this->vt = ((struct class_146647b60_vtbl *)((void *)&g_146647b60));
    v1 = this->f0x18_16;
    if (v1 == 0) {
        if (this->f0x1a_16 != 0) {
            v2 = this->f0x10_64;
            if (v2 != 0) {
                sub_144d9c130(v2); return;
            }
        }
        return;
    }
    v3 = 0;
    v4 = v1;
    for (;;) {
        v5 = ((struct s_140001140_32 *)(*(ptr_u *)(this->f0x10_64 + (v3 << 3))));
        if (v5 != NULL) {
            sub_140164010(((void *)(v5->f0x8_64)));
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 16);
            v4 = this->f0x18_16;
        }
        v3 = v3 + 1;
        if (v3 >= v4) break;
    }
    if (this->f0x1a_16 != 0) {
        v2 = this->f0x10_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}

void class_1463cf720::dtor()
{
    uint32_t v1, v3;
    uint64_t v2, v5;
    void *v4;

    this->vt = ((struct class_1463cf720_vtbl *)((void *)&g_1463cf720));
    v1 = this->f0xc_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = 0;
        v3 = v1;
        for (;;) {
            v4 = *(ptr_u *)(this->f0x10_64 + (v2 << 3));
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
                v3 = this->f0xc_32;
            }
            v2 = v2 + 1;
            if (v2 >= v3) break;
        }
    }
    this->f0xc_32 = 0;
    v5 = this->f0x10_64;
    if (__builtin_expect(!!(v5 != 0), 0)) {
        sub_144d9c130(v5);
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    return;
}

void class_14647c750::ctor()
{
    uint32_t v1, v3;
    uint64_t v2, v5;
    void *v4;

    this->vt = ((struct class_14647c750_vtbl *)((void *)&g_14647c750));
    v1 = this->f0x1c_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = 0;
        v3 = v1;
        for (;;) {
            v4 = *(ptr_u *)(this->f0x20_64 + (v2 << 3));
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
                v3 = this->f0x1c_32;
            }
            v2 = v2 + 1;
            if (v2 >= v3) break;
        }
    }
    this->f0x1c_32 = 0;
    v5 = this->f0x20_64;
    if (__builtin_expect(!!(v5 != 0), 0)) {
        sub_144d9c130(v5);
    }
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    return;
}

void class_14647dd80::dtor()
{
    uint32_t v1, v3;
    uint64_t v2, v5;
    void *v4;

    this->vt = ((struct class_14647dd80_vtbl *)((void *)&g_14647dd80));
    v1 = this->f0x14_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = 0;
        v3 = v1;
        for (;;) {
            v4 = *(ptr_u *)(this->f0x18_64 + (v2 << 3));
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
                v3 = this->f0x14_32;
            }
            v2 = v2 + 1;
            if (v2 >= v3) break;
        }
    }
    this->f0x14_32 = 0;
    v5 = this->f0x18_64;
    if (__builtin_expect(!!(v5 != 0), 0)) {
        sub_144d9c130(v5);
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    return;
}

void class_14647dbc0::dtor()
{
    uint32_t v1, v3;
    uint64_t v2, v5;
    void *v4;

    this->vt = ((struct class_14647dbc0_vtbl *)((void *)&g_14647dbc0));
    v1 = this->f0x14_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = 0;
        v3 = v1;
        for (;;) {
            v4 = *(ptr_u *)(this->f0x18_64 + (v2 << 3));
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
                v3 = this->f0x14_32;
            }
            v2 = v2 + 1;
            if (v2 >= v3) break;
        }
    }
    this->f0x14_32 = 0;
    v5 = this->f0x18_64;
    if (__builtin_expect(!!(v5 != 0), 0)) {
        sub_144d9c130(v5);
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    return;
}

void class_146484450::dtor()
{
    uint32_t v1, v3;
    uint64_t v2, v4, v5;

    this->vt = ((struct class_146484450_vtbl *)((void *)&g_146484450));
    v1 = this->f0x14_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = 0;
        v3 = v1;
        for (;;) {
            v4 = *(uint64_u *)(this->f0x18_64 + (v2 << 3));
            if (v4 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 12);
                v3 = this->f0x14_32;
            }
            v2 = v2 + 1;
            if (v2 >= v3) break;
        }
    }
    this->f0x14_32 = 0;
    v5 = this->f0x18_64;
    if (__builtin_expect(!!(v5 != 0), 0)) {
        sub_144d9c130(v5);
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    return;
}

struct class_1465598c0 *class_1465598c0::deleting_dtor(uint64_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_1465598c0_vtbl *)((void *)&g_1465598c0));
    if (this->f0xb2_16 != 0) {
        v1 = this->f0xa8_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
            a2 = (uint32_t)a2;
        }
    }
    if (this->f0x1a_16 != 0) {
        v2 = this->f0x10_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
            a2 = (uint32_t)a2;
        }
    }
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 192);
    }
    return this;
}

struct class_14655ba60 *class_14655ba60::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_14655ba60_vtbl *)((void *)&g_14655ba60));
    sub_140993f40(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 24)));
    v1 = this->f0x20_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    this->f0x20_64 = 0;
    sub_1416ad3e0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 8)));
    v2 = this->f0x10_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_144d9c130(v2);
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}

struct class_1466500f0 *class_1466500f0::deleting_dtor(uint32_t a2)
{
    void *v1, *v2;

    this->vt = ((struct class_1466500f0_vtbl *)((void *)&g_1466500f0));
    this->f0x80_64 = (uint64_t)&g_14671a010;
    v1 = (void *)this->f0x88_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1);
    }
    this->f0x70_64 = (uint64_t)&g_14671a010;
    v2 = (void *)this->f0x78_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        VCALL(v2, 0)(v2, 1);
    }
    ((struct class_146647460 *)((struct class_146647460 *)this))->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 144);
    }
    return this;
}

void class_146647460::dtor()
{
    void *v1, *v2, *v3, *v4;

    this->vt = ((struct class_146647460_vtbl *)((void *)&g_146647460));
    v1 = (void *)this->f0x48_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)this->f0x50_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        VCALL(v2, 0)(v2, 1);
    }
    v3 = (void *)this->f0x58_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        VCALL(v3, 0)(v3, 1);
    }
    v4 = (void *)this->f0x60_64;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        VCALL(v4, 0)(v4, 1);
    }
    sub_1457a9180(((void *)(this->f0x40_64)));
    sub_1457a9180(((void *)(this->f0x28_64))); return;
}

void class_14668e530::dtor()
{
    uint32_t v1, v3;
    uint64_t v2, v5;
    void *v4;

    this->vt = ((struct class_14668e530_vtbl *)((void *)&g_14668e530));
    v1 = this->f0xc_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = 0;
        v3 = v1;
        for (;;) {
            v4 = *(ptr_u *)(this->f0x10_64 + (v2 << 3));
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
                v3 = this->f0xc_32;
            }
            v2 = v2 + 1;
            if (v2 >= v3) break;
        }
    }
    this->f0xc_32 = 0;
    v5 = this->f0x10_64;
    if (__builtin_expect(!!(v5 != 0), 0)) {
        sub_144d9c130(v5);
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    return;
}

struct class_146693de8 *class_146693de8::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146693de8_vtbl *)((void *)&g_146693de8));
    this->f0x540_64 = (uint64_t)&g_14671def8;
    sub_1416ab650(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 1352)));
    this->f0x528_64 = (uint64_t)&g_14671def8;
    sub_1416ab650(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 1328)));
    this->f0x510_64 = (uint64_t)&g_14671def8;
    sub_1416ab650(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 1304)));
    ((struct class_1466906b8 *)((struct class_1466906b8 *)this))->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 88);
    }
    return this;
}

struct class_146559820 *class_146559820::deleting_dtor(uint32_t a2)
{
    uint16_t v1;
    uint64_t v2, v3;

    this->vt = ((struct class_146559820_vtbl *)((void *)&g_146559820));
    v1 = this->f0x42_16;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_143e2a570(((struct s_143e2a570_0 *)(this->f0x38_64)), v1);
    }
    sub_1416aa610(((struct s_1416aa610_0 *)(((char *)((void *)this)) + 40)));
    v2 = this->f0x30_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_144d9c130(v2);
    }
    this->f0x30_64 = 0;
    if (__builtin_expect(!!(this->f0x22_16 != 0), 0)) {
        v3 = this->f0x18_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}

void class_1466a1730::vf1()
{
    uint16_t v1, v4;
    uint64_t v2, v3, v6;
    void *v5;

    v1 = this->f0x18_16;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = 8;
        v3 = 0;
        v4 = v1;
        for (;;) {
            v5 = *(ptr_u *)(this->f0x10_64 + v2);
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 1);
                v4 = this->f0x18_16;
            }
            v3 = v3 + 1;
            v2 = v2 + 16;
            if (v3 >= v4) break;
        }
    }
    v6 = this->f0x10_64;
    if (__builtin_expect(!!(v6 != 0), 0)) {
        sub_144d9c130(v6);
    }
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    this->f0x8_8 = 1;
    return;
}

struct class_146647480 *class_146647480::deleting_dtor(uint32_t a2)
{
    void *v1, *v2;

    this->vt = ((struct class_146647480_vtbl *)((void *)&g_146647480));
    this->f0x88_64 = (uint64_t)&g_14671a010;
    v1 = (void *)this->f0x90_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1);
    }
    this->f0x78_64 = (uint64_t)&g_14671a010;
    v2 = (void *)this->f0x80_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        VCALL(v2, 0)(v2, 1);
    }
    ((struct class_146647460 *)((struct class_146647460 *)this))->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 152);
    }
    return this;
}

void sub_1457ac1b0(struct s_1457ac1b0_0 *a1)
{
    void *v1;
    uint32_t v2;
    struct s_1416ab650_0 *v3;
    uint64_t v4;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = ((struct s_140003fc0_0 *)(((char *)(v1)) + 24));
        v4 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 5);
        do {
            *(ptr_u *)(((char *)((void *)v3)) - 8) = (void *)&g_14671def8;
            sub_1416ab650(v3);
            v3 = ((struct s_140003fc0_0 *)(((char *)((void *)v3)) + 40));
            v4 = v4 - 40;
        } while (v4 != 0);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

void class_14647fd30::dtor()
{
    void *v1, *v2, *v3;

    this->vt = ((struct class_14647fd30_vtbl *)((void *)&g_14647fd30));
    v1 = (void *)this->f0xb0_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)this->f0xb8_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        VCALL(v2, 0)(v2, 1);
    }
    v3 = (void *)this->f0xc0_64;
    if (v3 != NULL) {
        VCALL(v3, 0)(v3, 1);
    }
    ((struct class_14647f9a0 *)((struct class_14647f9a0 *)this))->dtor(); return;
}

void class_14647cea0::dtor()
{
    uint32_t v1, v3;
    uint64_t v2, v5;
    void *v4;

    this->vt = ((struct class_14647cea0_vtbl *)((void *)&g_14647cea0));
    v1 = this->f0x34_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = 0;
        v3 = v1;
        for (;;) {
            v4 = *(ptr_u *)(this->f0x38_64 + (v2 << 3));
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
                v3 = this->f0x34_32;
            }
            v2 = v2 + 1;
            if (v2 >= v3) break;
        }
    }
    this->f0x34_32 = 0;
    v5 = this->f0x38_64;
    if (__builtin_expect(!!(v5 != 0), 0)) {
        sub_144d9c130(v5);
    }
    this->f0x30_32 = 0;
    this->f0x38_64 = 0;
    ((struct class_14647cdb0 *)((struct class_14647cdb0 *)this))->dtor(); return;
}

void class_1465cea00::dtor()
{
    uint32_t v1, v3;
    uint64_t v2, v5;
    void *v4;

    this->vt = ((struct class_1465cea00_vtbl *)((void *)&g_1465cea00));
    v1 = this->f0x2c_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = 0;
        v3 = v1;
        for (;;) {
            v4 = *(ptr_u *)(this->f0x30_64 + (v2 << 3));
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
                v3 = this->f0x2c_32;
            }
            v2 = v2 + 1;
            if (v2 >= v3) break;
        }
    }
    this->f0x2c_32 = 0;
    v5 = this->f0x30_64;
    if (__builtin_expect(!!(v5 != 0), 0)) {
        sub_144d9c130(v5);
    }
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    ((struct class_14647cdb0 *)((struct class_14647cdb0 *)this))->dtor(); return;
}

struct class_146648bf8 *class_146648bf8::deleting_dtor(uint32_t a2)
{
    void *v1, *v2;

    this->vt = ((struct class_146648bf8_vtbl *)((void *)&g_146648bf8));
    this->f0x10_64 = (uint64_t)&g_1466409b0;
    this->f0x58_64 = (uint64_t)&g_14671a010;
    v1 = (void *)this->f0x60_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1);
    }
    this->f0x48_64 = (uint64_t)&g_14671a010;
    v2 = (void *)this->f0x50_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        VCALL(v2, 0)(v2, 1);
    }
    ((struct class_1466414d0 *)((struct class_1466414d0 *)this))->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 112);
    }
    return this;
}

void class_146509620::dtor()
{
    uint16_t v1, v3;
    uint64_t v2, v5;
    struct s_1437899e0_0 *v4;

    this->vt = ((struct class_146509620_vtbl *)((void *)&g_146509620));
    v1 = this->f0x28_16;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = 0;
        v3 = v1;
        for (;;) {
            v4 = ((struct s_140a4e3c0_0 *)(*(ptr_u *)(this->f0x20_64 + (v2 << 3))));
            if (v4 != NULL) {
                sub_1437899e0(v4);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 32);
                v3 = this->f0x28_16;
            }
            v2 = v2 + 1;
            if (v2 >= v3) break;
        }
    }
    if (this->f0x2a_16 != 0) {
        v5 = this->f0x20_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->dtor(); return;
}

void class_1465061c0::ctor()
{
    uint16_t v1, v3;
    uint64_t v2, v5;
    struct s_1437a1980_0 *v4;

    this->vt = ((struct class_1465061c0_vtbl *)((void *)&g_1465061c0));
    v1 = this->f0x28_16;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = 0;
        v3 = v1;
        for (;;) {
            v4 = ((struct s_1437a1980_0 *)(*(ptr_u *)(this->f0x20_64 + (v2 << 3))));
            if (v4 != NULL) {
                sub_1437a1980(v4);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 64);
                v3 = this->f0x28_16;
            }
            v2 = v2 + 1;
            if (v2 >= v3) break;
        }
    }
    if (this->f0x2a_16 != 0) {
        v5 = this->f0x20_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->dtor(); return;
}

void class_14671c160::dtor()
{
    uint32_t v1, v3;
    uint64_t v2, v5;
    void *v4;

    this->vt = ((struct class_14671c160_vtbl *)((void *)&g_14671c160));
    v1 = this->f0x24_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = 0;
        v3 = v1;
        for (;;) {
            v4 = *(ptr_u *)(this->f0x28_64 + (v2 << 3));
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
                v3 = this->f0x24_32;
            }
            v2 = v2 + 1;
            if (v2 >= v3) break;
        }
    }
    this->f0x24_32 = 0;
    v5 = this->f0x28_64;
    if (__builtin_expect(!!(v5 != 0), 0)) {
        sub_144d9c130(v5);
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    sub_1457a2bc0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 16))); return;
}

void class_146480630::dtor()
{
    uint32_t v1, v3;
    uint64_t v2, v5;
    void *v4;

    this->vt = ((struct class_146480630_vtbl *)((void *)&g_146480630));
    v1 = this->f0x1c_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = 0;
        v3 = v1;
        for (;;) {
            v4 = *(ptr_u *)(this->f0x20_64 + (v2 << 3));
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
                v3 = this->f0x1c_32;
            }
            v2 = v2 + 1;
            if (v2 >= v3) break;
        }
    }
    sub_1457ac670(this->f0x28_64, this->f0x32_16);
    this->f0x1c_32 = 0;
    v5 = this->f0x20_64;
    if (__builtin_expect(!!(v5 != 0), 0)) {
        sub_144d9c130(v5);
    }
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    sub_1457a9180(((void *)(this->f0x10_64))); return;
}

void sub_1457ac670(uint64_t a1, uint16_t a2)
{
    uint64_t v1, v2;

    if (__builtin_expect(!!(a2 == 0), 1)) {
        return;
    }
    v1 = (uint64_t)a2 * 88;
    v2 = 0;
    do {
        sub_143632b60(((struct s_143632b60_0 *)(a1 + v2)));
        v2 = v2 + 88;
    } while (v1 != v2);
    if (a1 != 0) {
        sub_144d9c130(a1); return;
    }
    return;
}

struct class_1466409b0 *class_1466409b0::deleting_dtor(uint64_t a2)
{
    void *v1, *v2;

    this->vt = ((struct class_1466409b0_vtbl *)((void *)&g_1466409b0));
    this->f0x48_64 = (uint64_t)&g_14671a010;
    v1 = (void *)this->f0x50_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1);
        a2 = (uint32_t)a2;
    }
    this->f0x38_64 = (uint64_t)&g_14671a010;
    v2 = (void *)this->f0x40_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        VCALL(v2, 0)(v2, 1);
        a2 = (uint32_t)a2;
    }
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 96);
    }
    return this;
}

struct class_14632a1a0 *class_14632a1a0::deleting_dtor(uint64_t a2)
{
    uint16_t v1;
    void *v2, *v5;
    uint64_t v3, v4;

    this->vt = ((struct class_14632a1a0_vtbl *)((void *)&g_14632a1a0));
    v1 = this->f0x12_16;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)this->f0x8_64;
        v3 = (uint32_t)v1 << 4;
        v4 = 0;
        do {
            v5 = ((char *)(v2)) + v4;
            VCALL(v5, 0)(v5, 0);
            v4 = v4 + 16;
        } while (v3 != v4);
        a2 = (uint32_t)a2;
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    if (__builtin_expect(!!((uint32_t)a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

struct class_146483420 *class_146483420::deleting_dtor(uint64_t a2)
{
    uint16_t v1;
    void *v2, *v5;
    uint64_t v3, v4;

    this->vt = ((struct class_146483420_vtbl *)((void *)&g_146483420));
    v1 = this->f0x1a_16;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)this->f0x10_64;
        v3 = (uint32_t)v1 << 5;
        v4 = 0;
        do {
            v5 = ((char *)(v2)) + v4;
            VCALL(v5, 0)(v5, 0);
            v4 = v4 + 32;
        } while (v3 != v4);
        a2 = (uint32_t)a2;
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    if (__builtin_expect(!!((uint32_t)a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

void class_1466478d0::dtor()
{
    void *v1;
    struct s_1457ac870_32 *v2;
    struct s_1457ac870_33 *v3;

    this->vt = ((struct class_1466478d0_vtbl *)((void *)&g_1466478d0));
    v1 = (void *)this->f0x10_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (struct s_1457ac870_32 *)this->f0x20_64;
    if (v2 != NULL) {
        sub_140164010(((void *)(v2->f0x30_64)));
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 64);
    }
    v3 = (struct s_1457ac870_33 *)this->f0x28_64;
    if (v3 != NULL) {
        sub_140164010(((void *)(v3->f0x30_64)));
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 64); return;
    }
    return;
}

struct class_146641e38 *class_146641e38::deleting_dtor(uint64_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_146641e38_vtbl *)((void *)&g_146641e38));
    if (__builtin_expect(!!(this->f0x9a_16 != 0), 0)) {
        v1 = this->f0x90_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
            a2 = (uint32_t)a2;
        }
    }
    this->vt = ((struct class_146641e38_vtbl *)((void *)&g_146641dc8));
    if (__builtin_expect(!!(this->f0x22_16 != 0), 0)) {
        v2 = this->f0x18_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
            a2 = (uint32_t)a2;
        }
    }
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 168);
    }
    return this;
}

struct class_14671cbe0 *class_14671cbe0::deleting_dtor(uint64_t a2)
{
    uint16_t v1;
    void *v2, *v5;
    uint64_t v3, v4;

    this->vt = ((struct class_14671cbe0_vtbl *)((void *)&g_14671cb80));
    v1 = this->f0x12_16;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)this->f0x8_64;
        v3 = (uint32_t)v1 << 5;
        v4 = 0;
        do {
            v5 = ((char *)(v2)) + v4;
            VCALL(v5, 0)(v5, 0);
            v4 = v4 + 32;
        } while (v3 != v4);
        a2 = (uint32_t)a2;
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    if (__builtin_expect(!!((uint32_t)a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}

struct class_14671cbb0 *class_14671cbb0::deleting_dtor(uint64_t a2)
{
    uint16_t v1;
    void *v2, *v5;
    uint64_t v3, v4;

    this->vt = ((struct class_14671cbb0_vtbl *)((void *)&g_14671cb80));
    v1 = this->f0x12_16;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)this->f0x8_64;
        v3 = (uint32_t)v1 << 5;
        v4 = 0;
        do {
            v5 = ((char *)(v2)) + v4;
            VCALL(v5, 0)(v5, 0);
            v4 = v4 + 32;
        } while (v3 != v4);
        a2 = (uint32_t)a2;
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    if (__builtin_expect(!!((uint32_t)a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}

void class_146640880::dtor()
{
    uint16_t v1, v4;
    uint64_t v2, v3, v6;
    struct s_1457acab0_32 *v5;

    this->vt = ((struct class_146640880_vtbl *)((void *)&g_146640880));
    v1 = this->f0x40_16;
    if (v1 == 0) {
        if (this->f0x42_16 != 0) {
            v2 = this->f0x38_64;
            if (v2 != 0) {
                sub_144d9c130(v2); return;
            }
        }
        return;
    }
    v3 = 0;
    v4 = v1;
    for (;;) {
        v5 = ((struct s_1402ad380_34 *)(*(ptr_u *)(this->f0x38_64 + (v3 << 3))));
        if (v5 != NULL) {
            v5->f0xc_32 = 0;
            v6 = v5->f0x10_64;
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 24);
            v4 = this->f0x40_16;
        }
        v3 = v3 + 1;
        if (v3 >= v4) break;
    }
    if (this->f0x42_16 != 0) {
        v2 = this->f0x38_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}

struct class_1463860a8 *class_1463860a8::deleting_dtor(uint64_t a2)
{
    uint16_t v1;
    void *v2, *v5;
    uint64_t v3, v4;

    this->vt = ((struct class_1463860a8_vtbl *)((void *)&g_1463860a8));
    v1 = this->f0x12_16;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)this->f0x8_64;
        v3 = (uint64_t)((uint32_t)v1 << 5) * 3;
        v4 = 0;
        do {
            v5 = ((char *)(v2)) + v4;
            VCALL(v5, 0)(v5, 0);
            v4 = v4 + 96;
        } while (v3 != v4);
        a2 = (uint32_t)a2;
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    if (__builtin_expect(!!((uint32_t)a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

struct class_146384cb8 *class_146384cb8::deleting_dtor(uint64_t a2)
{
    uint16_t v1;
    void *v2, *v5;
    uint64_t v3, v4;

    this->vt = ((struct class_146384cb8_vtbl *)((void *)&g_146384cb8));
    v1 = this->f0x5a_16;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)this->f0x50_64;
        v3 = (uint64_t)((uint32_t)v1 << 4) * 3;
        v4 = 0;
        do {
            v5 = ((char *)(v2)) + v4;
            VCALL(v5, 0)(v5, 0);
            v4 = v4 + 48;
        } while (v3 != v4);
        a2 = (uint32_t)a2;
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    if (__builtin_expect(!!((uint32_t)a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 96);
    }
    return this;
}

void class_146505a00::dtor()
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v4, v6;
    struct s_143780b50_0 *v5;

    this->vt = ((struct class_146505a00_vtbl *)((void *)&g_146505a00));
    v1 = this->f0x58_16;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)this->f0x50_64;
        v3 = (uint32_t)v1 << 3;
        v4 = 0;
        for (;;) {
            v5 = ((struct s_143780b50_0 *)(*(ptr_u *)(((char *)(v2)) + v4)));
            if (__builtin_expect(!!(v5 != NULL), 0)) {
                sub_143780b50(v5);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 56);
            }
            v4 = v4 + 8;
            if (v3 == v4) break;
        }
    }
    if (__builtin_expect(!!(this->f0x5a_16 != 0), 0)) {
        v6 = this->f0x50_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    ((struct class_1465065a0 *)((struct class_1465065a0 *)this))->ctor(); return;
}

void class_14647d2c0::dtor()
{
    uint32_t v1, v3;
    uint64_t v2, v5;
    struct s_1428c4de0_0 *v4;

    this->vt = ((struct class_14647d2c0_vtbl *)((void *)&g_14647d2c0));
    v1 = this->f0x24_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = 0;
        v3 = v1;
        for (;;) {
            v4 = ((struct s_14000cce0_41 *)(*(ptr_u *)(this->f0x28_64 + (v2 << 3))));
            if (v4 != NULL) {
                sub_1428c4de0(v4);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 24);
                v3 = this->f0x24_32;
            }
            v2 = v2 + 1;
            if (v2 >= v3) break;
        }
    }
    this->f0x24_32 = 0;
    v5 = this->f0x28_64;
    if (__builtin_expect(!!(v5 != 0), 0)) {
        sub_144d9c130(v5);
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    return;
}

void class_14647d200::dtor()
{
    uint32_t v1, v3;
    uint64_t v2, v5;
    struct s_1428c4de0_0 *v4;

    this->vt = ((struct class_14647d200_vtbl *)((void *)&g_14647d200));
    v1 = this->f0x24_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = 0;
        v3 = v1;
        for (;;) {
            v4 = ((struct s_14000cce0_41 *)(*(ptr_u *)(this->f0x28_64 + (v2 << 3))));
            if (v4 != NULL) {
                sub_1428c4de0(v4);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 24);
                v3 = this->f0x24_32;
            }
            v2 = v2 + 1;
            if (v2 >= v3) break;
        }
    }
    this->f0x24_32 = 0;
    v5 = this->f0x28_64;
    if (__builtin_expect(!!(v5 != 0), 0)) {
        sub_144d9c130(v5);
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    return;
}

struct class_14664ff70 *class_14664ff70::deleting_dtor(uint32_t a2)
{
    uint16_t v1;
    void *v2, *v5;
    uint64_t v3, v4;

    this->vt = ((struct class_14664ff70_vtbl *)((void *)&g_14664ff70));
    v1 = this->f0x8a_16;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)this->f0x80_64;
        v3 = (uint64_t)((uint32_t)v1 << 5) * 5;
        v4 = 0;
        do {
            v5 = ((char *)(v2)) + v4;
            VCALL(v5, 0)(v5, 0);
            v4 = v4 + 160;
        } while (v3 != v4);
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    ((struct class_146646680 *)((struct class_146646680 *)this))->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 144);
    }
    return this;
}

void class_146646680::dtor()
{
    void *v1, *v2, *v3, *v4, *v6, *v8, *v11;
    uint16_t v5, v7;
    uint64_t v9, v10;

    this->vt = ((struct class_146646680_vtbl *)((void *)&g_146646680));
    v1 = (void *)this->f0x20_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)this->f0x28_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        VCALL(v2, 0)(v2, 1);
    }
    v3 = (void *)this->f0x30_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        VCALL(v3, 0)(v3, 1);
    }
    v4 = (void *)this->f0x38_64;
    if (v4 != NULL) {
        VCALL(v4, 0)(v4, 1);
    }
    this->f0x50_64 = (uint64_t)&g_146648328;
    v5 = this->f0x7a_16;
    if (__builtin_expect(!!(v5 != 0), 0)) {
        v6 = (void *)this->f0x70_64;
        sub_141d29ab0(v6, v5);
    }
    v7 = this->f0x4a_16;
    if (__builtin_expect(!!(v7 == 0), 1)) {
        return;
    }
    v8 = (void *)this->f0x40_64;
    v9 = (uint64_t)((uint32_t)v7 << 5) * 5;
    v10 = 0;
    do {
        v11 = ((char *)(v8)) + v10;
        VCALL(v11, 0)(v11, 0);
        v10 = v10 + 160;
    } while (v9 != v10);
    if (v8 != NULL) {
        sub_144d9c130(((uint64_t)(v8))); return;
    }
    return;
}

void class_1465ca490::dtor()
{
    uint32_t v1, v3;
    uint64_t v2, v5;
    struct s_1457acfb0_32 *v4;

    this->vt = ((struct class_1465ca490_vtbl *)((void *)&g_1465ca490));
    v1 = this->f0xc_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = 0;
        v3 = v1;
        for (;;) {
            v4 = ((struct s_14001a900_38 *)(*(ptr_u *)(this->f0x10_64 + (v2 << 3))));
            if (v4 != NULL) {
                sub_140164010(((void *)(v4->f0x18_64)));
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 32);
                v3 = this->f0xc_32;
            }
            v2 = v2 + 1;
            if (v2 >= v3) break;
        }
    }
    this->f0xc_32 = 0;
    v5 = this->f0x10_64;
    if (__builtin_expect(!!(v5 != 0), 0)) {
        sub_144d9c130(v5);
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    return;
}

struct class_14633e5c8 *class_14633e5c8::deleting_dtor(uint64_t a2)
{
    uint16_t v1;
    void *v2, *v5;
    uint64_t v3, v4;

    this->vt = ((struct class_14633e5c8_vtbl *)((void *)&g_14633e5c8));
    v1 = this->f0x1a_16;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)this->f0x10_64;
        v3 = (uint64_t)((uint32_t)v1 << 4) * 9;
        v4 = 0;
        do {
            v5 = ((char *)(v2)) + v4;
            VCALL(v5, 0)(v5, 0);
            v4 = v4 + 144;
        } while (v3 != v4);
        a2 = (uint32_t)a2;
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    if (__builtin_expect(!!((uint32_t)a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

struct class_14655cc60 *class_14655cc60::deleting_dtor(uint64_t a2)
{
    uint16_t v1;
    void *v2, *v5;
    uint64_t v3, v4;

    this->vt = ((struct class_14655cc60_vtbl *)((void *)&g_14655cc60));
    v1 = this->f0x2a_16;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)this->f0x20_64;
        v3 = (uint64_t)((uint32_t)v1 << 5) * 5;
        v4 = 0;
        do {
            v5 = ((char *)(v2)) + v4;
            VCALL(v5, 0)(v5, 0);
            v4 = v4 + 160;
        } while (v3 != v4);
        a2 = (uint32_t)a2;
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    if (__builtin_expect(!!((uint32_t)a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}

void class_1465fcc90::dtor()
{
    void *v1, *v2, *v3;

    this->vt = ((struct class_1465fcc90_vtbl *)((void *)&g_1465fcc90));
    v1 = (void *)this->f0x10_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1);
    }
    this->f0x10_64 = 0;
    v2 = (void *)this->f0x18_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        VCALL(v2, 0)(v2, 1);
    }
    this->f0x18_64 = 0;
    v3 = (void *)this->f0x20_64;
    if (v3 != NULL) {
        VCALL(v3, 0)(v3, 1);
    }
    this->f0x20_64 = 0;
    return;
}

void class_1466474a0::dtor()
{
    uint16_t v1, v3;
    uint64_t v2, v6;
    void *v4, *v5;

    this->vt = ((struct class_1466474a0_vtbl *)((void *)&g_1466474a0));
    v1 = this->f0x18_16;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = 0;
        v3 = v1;
        for (;;) {
            v4 = *(ptr_u *)(this->f0x10_64 + (v2 << 3));
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
                v3 = this->f0x18_16;
            }
            v2 = v2 + 1;
            if (v2 >= v3) break;
        }
    }
    v5 = (void *)this->f0x20_64;
    if (v5 != NULL) {
        VCALL(v5, 0)(v5, 1);
    }
    if (__builtin_expect(!!(this->f0x1a_16 != 0), 0)) {
        v6 = this->f0x10_64;
        if (v6 != 0) {
            sub_144d9c130(v6); return;
        }
    }
    return;
}

void class_1466467e0::dtor()
{
    void *v1, *v6;
    uint16_t v2, v5;
    uint64_t v3, v4;

    this->vt = ((struct class_1466467e0_vtbl *)((void *)&g_1466467e0));
    v1 = (void *)this->f0x10_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = this->f0x20_16;
    if (v2 == 0) {
        if (this->f0x22_16 != 0) {
            v3 = this->f0x18_64;
            if (v3 != 0) {
                sub_144d9c130(v3); return;
            }
        }
        return;
    }
    v4 = 0;
    v5 = v2;
    for (;;) {
        v6 = *(ptr_u *)(this->f0x18_64 + (v4 << 3));
        if (v6 != NULL) {
            VCALL(v6, 0)(v6, 1);
            v5 = this->f0x20_16;
        }
        v4 = v4 + 1;
        if (v4 >= v5) break;
    }
    if (this->f0x22_16 != 0) {
        v3 = this->f0x18_64;
        if (v3 != 0) {
            sub_144d9c130(v3); return;
        }
    }
    return;
}

void class_14668cff0::dtor()
{
    void *v1;
    struct s_1457ad310_32 *v2;
    uint64_t v3;

    this->vt = ((struct class_14668cff0_vtbl *)((void *)&g_14668cff0));
    v1 = (void *)this->f0xb8_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (struct s_1457ad310_32 *)this->f0x118_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_141975370(((struct s_140003fc0_0 *)(((char *)((void *)v2)) + 80)));
        v3 = v2->f0x58_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 96);
    }
    sub_1457b17d0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 264)));
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->dtor(); return;
}

void class_14647d470::dtor()
{
    void *v1, *v6;
    uint16_t v2;
    uint64_t v3, v4, v5;

    this->vt = ((struct class_14647d470_vtbl *)((void *)&g_14647d470));
    v1 = (void *)this->f0x8_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = this->f0x20_16;
    if (v2 == 0) {
        if (this->f0x22_16 != 0) {
            v3 = this->f0x18_64;
            if (v3 != 0) {
                sub_144d9c130(v3); return;
            }
        }
        return;
    }
    v4 = (uint32_t)v2 << 4;
    v5 = 0;
    for (;;) {
        v6 = *(ptr_u *)(this->f0x18_64 + v5 + 8);
        if (v6 != NULL) {
            VCALL(v6, 0)(v6, 1);
        }
        v5 = v5 + 16;
        if (v4 == v5) break;
    }
    if (this->f0x22_16 != 0) {
        v3 = this->f0x18_64;
        if (v3 != 0) {
            sub_144d9c130(v3); return;
        }
    }
    return;
}

void class_1463234d0::dtor()
{
    void *v1, *v2, *v3;
    uint64_t v4;

    this->vt = ((struct class_1463234d0_vtbl *)((void *)&g_1463234d0));
    v1 = (void *)this->f0x60_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)this->f0x68_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        VCALL(v2, 0)(v2, 1);
    }
    v3 = (void *)this->f0x70_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        VCALL(v3, 0)(v3, 1);
    }
    if (__builtin_expect(!!(this->f0x1a_16 != 0), 0)) {
        v4 = this->f0x10_64;
        if (v4 != 0) {
            sub_144d9c130(v4); return;
        }
    }
    return;
}

struct class_1463255e0 *class_1463255e0::deleting_dtor(uint64_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_1463255e0_vtbl *)((void *)&g_1463255e0));
    this->f0x34_32 = 0;
    v1 = this->f0x38_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
        a2 = (uint32_t)a2;
    }
    this->f0x30_32 = 0;
    this->f0x38_64 = 0;
    this->f0x24_32 = 0;
    v2 = this->f0x28_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_144d9c130(v2);
        a2 = (uint32_t)a2;
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}

struct class_14632dab0 *class_14632dab0::deleting_dtor(uint64_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_14632dab0_vtbl *)((void *)&g_14632dab0));
    this->f0x1c_32 = 0;
    v1 = this->f0x20_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
        a2 = (uint32_t)a2;
    }
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    this->f0xc_32 = 0;
    v2 = this->f0x10_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_144d9c130(v2);
        a2 = (uint32_t)a2;
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}

struct class_14632da50 *class_14632da50::deleting_dtor(uint64_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_14632da50_vtbl *)((void *)&g_14632da50));
    this->f0x1c_32 = 0;
    v1 = this->f0x20_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
        a2 = (uint32_t)a2;
    }
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    this->f0xc_32 = 0;
    v2 = this->f0x10_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_144d9c130(v2);
        a2 = (uint32_t)a2;
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}

struct class_146483530 *class_146483530::deleting_dtor(uint64_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_146483530_vtbl *)((void *)&g_146483530));
    this->f0x1c_32 = 0;
    v1 = this->f0x20_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
        a2 = (uint32_t)a2;
    }
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    this->f0xc_32 = 0;
    v2 = this->f0x10_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_144d9c130(v2);
        a2 = (uint32_t)a2;
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}

struct class_1466137f0 *class_1466137f0::deleting_dtor(uint64_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_1466137f0_vtbl *)((void *)&g_1466137f0));
    this->f0x24_32 = 0;
    v1 = this->f0x28_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
        a2 = (uint32_t)a2;
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    this->f0x14_32 = 0;
    v2 = this->f0x18_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_144d9c130(v2);
        a2 = (uint32_t)a2;
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}

void sub_1457ad790(struct class_14633b6a0 *a1)
{
    uint16_t v1, v3;
    uint64_t v2, v5, v7;
    void *v4;
    struct s_142baeea0_0 *v6;

    a1->f0x40_32 = 0;
    v1 = a1->f0x18_16;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = 0;
        v3 = v1;
        for (;;) {
            v4 = (void *)a1->f0x10_64;
            v5 = v2 << 3;
            v6 = ((struct s_14129ad60_32 *)(*(ptr_u *)(((char *)(v4)) + v5)));
            if (v6 != NULL) {
                sub_142baeea0(v6);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 32);
                v4 = (void *)a1->f0x10_64;
                v3 = a1->f0x18_16;
            }
            *(uint64_u *)(((char *)(v4)) + v5) = 0;
            v2 = v2 + 1;
            if (v2 >= v3) break;
        }
    }
    v7 = a1->f0x10_64;
    if (__builtin_expect(!!(v7 != 0), 0)) {
        sub_144d9c130(v7);
    }
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0;
    return;
}

void class_1463d5800::dtor()
{
    void *v1, *v2, *v3, *v4;

    this->vt = ((struct class_1463d5800_vtbl *)((void *)&g_1463d5800));
    v1 = (void *)this->f0x8_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)this->f0x10_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    v3 = (void *)this->f0x18_64;
    if (v3 != NULL) {
        VCALL(v3, 0)(v3, 1);
    }
    v4 = (void *)this->f0x20_64;
    if (v4 != NULL) {
        VCALL(v4, 0)(v4, 1); return;
    }
    return;
}

void class_146648100::dtor()
{
    void *v1, *v2, *v3, *v4;

    this->vt = ((struct class_146648100_vtbl *)((void *)&g_146648100));
    v1 = (void *)this->f0x18_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)this->f0x20_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    v3 = (void *)this->f0x28_64;
    if (v3 != NULL) {
        VCALL(v3, 0)(v3, 1);
    }
    v4 = (void *)this->f0x30_64;
    if (v4 != NULL) {
        VCALL(v4, 0)(v4, 1); return;
    }
    return;
}

struct class_146367670 *class_146367670::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2, v3;

    this->vt = ((struct class_146367670_vtbl *)((void *)&g_146367670));
    this->f0x3c_32 = 0;
    v1 = this->f0x40_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    this->f0x38_32 = 0;
    this->f0x40_64 = 0;
    sub_145b801c0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 40)));
    if (__builtin_expect(!!(this->f0x22_16 != 0), 0)) {
        v2 = this->f0x18_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (__builtin_expect(!!(this->f0x12_16 != 0), 0)) {
        v3 = this->f0x8_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 72);
    }
    return this;
}

struct class_146693e28 *class_146693e28::deleting_dtor(uint32_t a2)
{
    struct class_146693e28 *self = this;
    self->vt = ((struct class_146693e28_vtbl *)((void *)&g_146693e28));
    self->f0x8_64 = (uint64_t)&g_146693de8;
    self->f0x548_64 = (uint64_t)&g_14671def8;
    sub_1416ab650(((struct s_140003fc0_0 *)(((char *)((void *)self)) + 1360)));
    self->f0x530_64 = (uint64_t)&g_14671def8;
    sub_1416ab650(((struct s_140003fc0_0 *)(((char *)((void *)self)) + 1336)));
    self->f0x518_64 = (uint64_t)&g_14671def8;
    sub_1416ab650(((struct s_140003fc0_0 *)(((char *)((void *)self)) + 1312)));
    ((struct class_1466906b8 *)((struct class_1466906b8 *)&self->f0x8_64))->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(self, 96);
    }
    return self;
}

void class_14647ca90::dtor()
{
    void *v1;
    uint64_t v2, v3;

    this->vt = ((struct class_14647ca90_vtbl *)((void *)&g_14647ca90));
    v1 = (void *)this->f0x48_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1);
    }
    this->f0x64_32 = 0;
    v2 = this->f0x68_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x60_32 = 0;
    this->f0x68_64 = 0;
    this->f0x54_32 = 0;
    v3 = this->f0x58_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0x50_32 = 0;
    this->f0x58_64 = 0;
    ((struct class_1465d8f10 *)((struct class_1465d8f10 *)this))->dtor(); return;
}

void class_1465d0180::dtor()
{
    void *v1;
    uint64_t v2, v3;

    this->vt = ((struct class_1465d0180_vtbl *)((void *)&g_1465d0180));
    v1 = (void *)this->f0x20_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1);
    }
    this->f0x3c_32 = 0;
    v2 = this->f0x40_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x38_32 = 0;
    this->f0x40_64 = 0;
    this->f0x2c_32 = 0;
    v3 = this->f0x30_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    ((struct class_1465d0090 *)((struct class_1465d0090 *)this))->dtor(); return;
}

void class_14647dcc0::dtor()
{
    void *v1;
    uint64_t v2, v3;

    this->vt = ((struct class_14647dcc0_vtbl *)((void *)&g_14647dcc0));
    v1 = (void *)this->f0x18_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1);
    }
    this->f0x64_32 = 0;
    v2 = this->f0x68_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_144d9c130(v2);
    }
    this->f0x60_32 = 0;
    this->f0x68_64 = 0;
    this->f0x54_32 = 0;
    v3 = this->f0x58_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0x50_32 = 0;
    this->f0x58_64 = 0;
    sub_1457b1760(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 64)));
    sub_1457b1760(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 48))); return;
}

struct class_14632c390 *class_14632c390::deleting_dtor(uint64_t a2)
{
    uint16_t v1;
    void *v2, *v5;
    uint64_t v3, v4;

    this->vt = ((struct class_14632c390_vtbl *)((void *)&g_14632c390));
    this->f0x8_64 = (uint64_t)&g_1463860a8;
    v1 = this->f0x1a_16;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)this->f0x10_64;
        v3 = (uint64_t)((uint32_t)v1 << 5) * 3;
        v4 = 0;
        do {
            v5 = ((char *)(v2)) + v4;
            VCALL(v5, 0)(v5, 0);
            v4 = v4 + 96;
        } while (v3 != v4);
        a2 = (uint32_t)a2;
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    if (__builtin_expect(!!((uint32_t)a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

struct class_14655bb80 *class_14655bb80::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2, v3;

    this->vt = ((struct class_14655bb80_vtbl *)((void *)&g_14655bb80));
    if (__builtin_expect(!!(this->f0x152_16 != 0), 0)) {
        v1 = this->f0x148_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (__builtin_expect(!!(this->f0xb2_16 != 0), 0)) {
        v2 = this->f0xa8_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (__builtin_expect(!!(this->f0xa2_16 != 0), 0)) {
        v3 = this->f0x98_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    sub_1457b2430(((struct s_1457b2430_0 *)(((char *)((void *)this)) + 8)));
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 96);
    }
    return this;
}

void class_146509be0::dtor()
{
    uint16_t v1, v3;
    uint64_t v2, v6;
    void *v4, *v5;

    this->vt = ((struct class_146509be0_vtbl *)((void *)&g_146509be0));
    v1 = this->f0x20_16;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        for (;;) {
            v4 = *(ptr_u *)(this->f0x18_64 + (v2 << 3));
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
                v3 = this->f0x20_16;
            }
            v2 = v2 + 1;
            if (v2 >= v3) break;
        }
    }
    v5 = (void *)this->f0x28_64;
    if (v5 != NULL) {
        VCALL(v5, 0)(v5, 1);
    }
    if (this->f0x22_16 != 0) {
        v6 = this->f0x18_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->dtor(); return;
}

void sub_1457ade00(struct s_1457ade00_0 *a1)
{
    void *v1, *v5;
    uint32_t v2;
    struct s_143e27470_0 *v3;
    uint64_t v4, v6;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = ((struct s_140003fc0_0 *)(((char *)(v1)) + 24));
        v4 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 5);
        do {
            sub_143e27470(v3);
            *(uint32_u *)(((char *)((void *)v3)) - 12) = 0;
            v5 = ((char *)((void *)v3)) - 8;
            v6 = *(uint64_u *)v5;
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
            *(uint32_u *)(((char *)((void *)v3)) - 16) = 0;
            *(uint64_u *)v5 = 0;
            v3 = ((struct s_140003fc0_0 *)(((char *)((void *)v3)) + 40));
            v4 = v4 - 40;
        } while (v4 != 0);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

void sub_1457adea0(struct s_1457adea0_0 *a1)
{
    void *v1, *v3, *v5;
    uint32_t v2;
    uint64_t v4, v6;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = ((char *)(v1)) + 16;
        v4 = ((uint64_t)v2 << 4) + ((uint64_t)v2 << 5);
        do {
            sub_1457adea0(((struct s_140003fc0_0 *)(v3)));
            *(uint32_u *)(((char *)(v3)) - 12) = 0;
            v5 = ((char *)(v3)) - 8;
            v6 = *(uint64_u *)v5;
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
            *(uint32_u *)(((char *)(v3)) - 16) = 0;
            *(uint64_u *)v5 = 0;
            v3 = ((char *)(v3)) + 48;
            v4 = v4 - 48;
        } while (v4 != 0);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

void class_146645c00::dtor()
{
    void *v1, *v2;
    uint64_t v3, v4;

    this->vt = ((struct class_146645c00_vtbl *)((void *)&g_146645c00));
    v1 = (void *)this->f0x18_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)this->f0x20_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        VCALL(v2, 0)(v2, 1);
    }
    if (__builtin_expect(!!(this->f0xb2_16 != 0), 0)) {
        v3 = this->f0xa8_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    if (__builtin_expect(!!(this->f0x32_16 != 0), 0)) {
        v4 = this->f0x28_64;
        if (v4 != 0) {
            sub_144d9c130(v4); return;
        }
    }
    return;
}

struct class_146376070 *class_146376070::deleting_dtor(uint64_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_146376070_vtbl *)((void *)&g_146376070));
    if (__builtin_expect(!!(this->f0xba_16 != 0), 0)) {
        v1 = this->f0xb0_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
            a2 = (uint32_t)a2;
        }
    }
    this->vt = ((struct class_146376070_vtbl *)((void *)&g_1466e5550));
    this->f0x1c_32 = 0;
    v2 = this->f0x20_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_144d9c130(v2);
        a2 = (uint32_t)a2;
    }
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 192);
    }
    return this;
}

struct class_146376040 *class_146376040::deleting_dtor(uint64_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_146376040_vtbl *)((void *)&g_146376040));
    if (__builtin_expect(!!(this->f0xba_16 != 0), 0)) {
        v1 = this->f0xb0_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
            a2 = (uint32_t)a2;
        }
    }
    this->vt = ((struct class_146376040_vtbl *)((void *)&g_1466e5550));
    this->f0x1c_32 = 0;
    v2 = this->f0x20_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_144d9c130(v2);
        a2 = (uint32_t)a2;
    }
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 192);
    }
    return this;
}

void class_146646ba0::dtor()
{
    void *v1, *v2, *v3, *v4;

    this->vt = ((struct class_146646ba0_vtbl *)((void *)&g_146646ba0));
    v1 = (void *)this->f0x10_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)this->f0x18_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    v3 = (void *)this->f0x20_64;
    if (v3 != NULL) {
        VCALL(v3, 0)(v3, 1);
    }
    v4 = (void *)this->f0x38_64;
    if (v4 != NULL) {
        sub_140164010(((void *)(*(uint64_u *)v4)));
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 24); return;
    }
    return;
}

struct class_14630a780 *class_14630a780::deleting_dtor(uint64_t a2)
{
    uint64_t v1, v2, v3;

    this->vt = ((struct class_14630a780_vtbl *)((void *)&g_14630a780));
    if (this->f0x32_16 != 0) {
        v1 = this->f0x28_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
            a2 = (uint32_t)a2;
        }
    }
    if (this->f0x22_16 != 0) {
        v2 = this->f0x18_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
            a2 = (uint32_t)a2;
        }
    }
    if (this->f0x12_16 != 0) {
        v3 = this->f0x8_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
            a2 = (uint32_t)a2;
        }
    }
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}

struct class_1463254e0 *class_1463254e0::deleting_dtor(uint64_t a2)
{
    uint64_t v1, v2, v3;

    this->vt = ((struct class_1463254e0_vtbl *)((void *)&g_1463254e0));
    if (this->f0x32_16 != 0) {
        v1 = this->f0x28_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
            a2 = (uint32_t)a2;
        }
    }
    if (this->f0x22_16 != 0) {
        v2 = this->f0x18_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
            a2 = (uint32_t)a2;
        }
    }
    if (this->f0x12_16 != 0) {
        v3 = this->f0x8_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
            a2 = (uint32_t)a2;
        }
    }
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

struct class_1463254c0 *class_1463254c0::deleting_dtor(uint64_t a2)
{
    uint64_t v1, v2, v3;

    this->vt = ((struct class_1463254c0_vtbl *)((void *)&g_1463254c0));
    if (this->f0x32_16 != 0) {
        v1 = this->f0x28_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
            a2 = (uint32_t)a2;
        }
    }
    if (this->f0x22_16 != 0) {
        v2 = this->f0x18_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
            a2 = (uint32_t)a2;
        }
    }
    if (this->f0x12_16 != 0) {
        v3 = this->f0x8_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
            a2 = (uint32_t)a2;
        }
    }
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 72);
    }
    return this;
}

struct class_14632d9d0 *class_14632d9d0::deleting_dtor(uint64_t a2)
{
    uint64_t v1, v2, v3;

    this->vt = ((struct class_14632d9d0_vtbl *)((void *)&g_14632d9d0));
    if (this->f0x32_16 != 0) {
        v1 = this->f0x28_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
            a2 = (uint32_t)a2;
        }
    }
    if (this->f0x22_16 != 0) {
        v2 = this->f0x18_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
            a2 = (uint32_t)a2;
        }
    }
    if (this->f0x12_16 != 0) {
        v3 = this->f0x8_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
            a2 = (uint32_t)a2;
        }
    }
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

struct class_14632d990 *class_14632d990::deleting_dtor(uint64_t a2)
{
    uint64_t v1, v2, v3;

    this->vt = ((struct class_14632d990_vtbl *)((void *)&g_14632d9b0));
    if (this->f0x32_16 != 0) {
        v1 = this->f0x28_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
            a2 = (uint32_t)a2;
        }
    }
    if (this->f0x22_16 != 0) {
        v2 = this->f0x18_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
            a2 = (uint32_t)a2;
        }
    }
    if (this->f0x12_16 != 0) {
        v3 = this->f0x8_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
            a2 = (uint32_t)a2;
        }
    }
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

struct class_146559920 *class_146559920::deleting_dtor(uint64_t a2)
{
    uint64_t v1, v2, v3;

    this->vt = ((struct class_146559920_vtbl *)((void *)&g_146559920));
    if (this->f0x3a_16 != 0) {
        v1 = this->f0x30_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
            a2 = (uint32_t)a2;
        }
    }
    if (this->f0x2a_16 != 0) {
        v2 = this->f0x20_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
            a2 = (uint32_t)a2;
        }
    }
    if (this->f0x1a_16 != 0) {
        v3 = this->f0x10_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
            a2 = (uint32_t)a2;
        }
    }
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

struct class_1466459f0 *class_1466459f0::deleting_dtor(uint64_t a2)
{
    uint64_t v1, v2, v3;

    this->vt = ((struct class_1466459f0_vtbl *)((void *)&g_1466459f0));
    if (this->f0x6a_16 != 0) {
        v1 = this->f0x60_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
            a2 = (uint32_t)a2;
        }
    }
    if (this->f0x52_16 != 0) {
        v2 = this->f0x48_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
            a2 = (uint32_t)a2;
        }
    }
    if (this->f0x22_16 != 0) {
        v3 = this->f0x18_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
            a2 = (uint32_t)a2;
        }
    }
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 120);
    }
    return this;
}

struct class_146690cd0 *class_146690cd0::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2, v3, v4;

    this->vt = ((struct class_146690cd0_vtbl *)((void *)&g_146690cd0));
    if (__builtin_expect(!!(this->f0x72_16 != 0), 0)) {
        v1 = this->f0x68_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (__builtin_expect(!!(this->f0x62_16 != 0), 0)) {
        v2 = this->f0x58_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (__builtin_expect(!!(this->f0x52_16 != 0), 0)) {
        v3 = this->f0x48_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    if (__builtin_expect(!!(this->f0x42_16 != 0), 0)) {
        v4 = (*(uint64_u *)((char *)(this) + 0x38));
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 128);
    }
    return this;
}

void class_1465c9200::dtor()
{
    void *v1, *v6;
    uint16_t v2, v5;
    uint64_t v3, v4;

    this->vt = ((struct class_1465c9200_vtbl *)((void *)&g_1465c9200));
    v1 = (void *)this->f0x18_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = this->f0x30_16;
    if (v2 == 0) {
        if (this->f0x32_16 != 0) {
            v3 = this->f0x28_64;
            if (v3 != 0) {
                sub_144d9c130(v3); return;
            }
        }
        return;
    }
    v4 = 0;
    v5 = v2;
    for (;;) {
        v6 = *(ptr_u *)(this->f0x28_64 + (v4 << 3));
        if (v6 != NULL) {
            sub_140164010(((void *)(*(uint64_u *)v6)));
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 16);
            v5 = this->f0x30_16;
        }
        v4 = v4 + 1;
        if (v4 >= v5) break;
    }
    if (this->f0x32_16 != 0) {
        v3 = this->f0x28_64;
        if (v3 != 0) {
            sub_144d9c130(v3); return;
        }
    }
    return;
}

void class_14647fac0::dtor()
{
    void *v1, *v5, *v9, *v13;
    uint16_t v2, v4;
    uint64_t v3, v7, v11, v14, v15, v16;
    uint32_t v6, v8, v10, v12;

    this->vt = ((struct class_14647fac0_vtbl *)((void *)&g_14647fac0));
    v1 = (void *)this->f0xb8_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = this->f0xc8_16;
    if (v2 != 0) {
        v3 = 0;
        v4 = v2;
        for (;;) {
            v5 = *(ptr_u *)(this->f0xc0_64 + (v3 << 3));
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 1);
                v4 = this->f0xc8_16;
            }
            v3 = v3 + 1;
            if (v3 >= v4) break;
        }
    }
    v6 = this->f0xd4_32;
    if (v6 != 0) {
        v7 = 0;
        v8 = v6;
        for (;;) {
            v9 = *(ptr_u *)(this->f0xd8_64 + (v7 << 3));
            if (v9 != NULL) {
                VCALL(v9, 0)(v9, 1);
                v8 = this->f0xd4_32;
            }
            v7 = v7 + 1;
            if (v7 >= v8) break;
        }
    }
    v10 = this->f0xe4_32;
    if (v10 != 0) {
        v11 = 0;
        v12 = v10;
        for (;;) {
            v13 = *(ptr_u *)(this->f0xe8_64 + (v11 << 3));
            if (v13 != NULL) {
                VCALL(v13, 0)(v13, 1);
                v12 = this->f0xe4_32;
            }
            v11 = v11 + 1;
            if (v11 >= v12) break;
        }
    }
    this->f0xe4_32 = 0;
    v14 = this->f0xe8_64;
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
    this->f0xe0_32 = 0;
    this->f0xe8_64 = 0;
    this->f0xd4_32 = 0;
    v15 = this->f0xd8_64;
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    this->f0xd0_32 = 0;
    this->f0xd8_64 = 0;
    if (this->f0xca_16 != 0) {
        v16 = this->f0xc0_64;
        if (v16 != 0) {
            sub_144d9c130(v16);
        }
    }
    ((struct class_14647f9a0 *)((struct class_14647f9a0 *)this))->dtor(); return;
}

void class_14647f9a0::dtor()
{
    void *v1;
    uint64_t v2;

    this->vt = ((struct class_14647f9a0_vtbl *)((void *)&g_14647f9a0));
    v1 = (void *)this->f0x98_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1);
    }
    this->f0xa4_32 = 0;
    v2 = this->f0xa8_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_144d9c130(v2);
    }
    this->f0xa0_32 = 0;
    this->f0xa8_64 = 0;
    ((struct class_14647c6c0 *)((struct class_14647c6c0 *)this))->dtor(); return;
}

void class_14647c6c0::dtor()
{
    uint32_t v1, v3, v5, v7, v9, v11, v13, v15, v17, v19, v21, v23, v25, v27;
    uint64_t v2, v6, v10, v14, v18, v22, v26, v29, v30, v31, v32, v33, v34, v35, v36;
    void *v4, *v8, *v12, *v16, *v20, *v24, *v28;

    this->vt = ((struct class_14647c6c0_vtbl *)((void *)&g_14647c6c0));
    v1 = this->f0x1c_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        for (;;) {
            v4 = *(ptr_u *)(this->f0x20_64 + (v2 << 3));
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
                v3 = this->f0x1c_32;
            }
            v2 = v2 + 1;
            if (v2 >= v3) break;
        }
    }
    v5 = this->f0x3c_32;
    if (v5 != 0) {
        v6 = 0;
        v7 = v5;
        for (;;) {
            v8 = *(ptr_u *)(this->f0x40_64 + (v6 << 3));
            if (v8 != NULL) {
                VCALL(v8, 0)(v8, 1);
                v7 = this->f0x3c_32;
            }
            v6 = v6 + 1;
            if (v6 >= v7) break;
        }
    }
    v9 = this->f0x4c_32;
    if (v9 != 0) {
        v10 = 0;
        v11 = v9;
        for (;;) {
            v12 = *(ptr_u *)(this->f0x50_64 + (v10 << 3));
            if (v12 != NULL) {
                VCALL(v12, 0)(v12, 1);
                v11 = this->f0x4c_32;
            }
            v10 = v10 + 1;
            if (v10 >= v11) break;
        }
    }
    v13 = this->f0x5c_32;
    if (v13 != 0) {
        v14 = 0;
        v15 = v13;
        for (;;) {
            v16 = *(ptr_u *)(this->f0x60_64 + (v14 << 3));
            if (v16 != NULL) {
                VCALL(v16, 0)(v16, 1);
                v15 = this->f0x5c_32;
            }
            v14 = v14 + 1;
            if (v14 >= v15) break;
        }
    }
    v17 = this->f0x6c_32;
    if (v17 != 0) {
        v18 = 0;
        v19 = v17;
        for (;;) {
            v20 = *(ptr_u *)(this->f0x70_64 + (v18 << 3));
            if (v20 != NULL) {
                VCALL(v20, 0)(v20, 1);
                v19 = this->f0x6c_32;
            }
            v18 = v18 + 1;
            if (v18 >= v19) break;
        }
    }
    v21 = this->f0x7c_32;
    if (v21 != 0) {
        v22 = 0;
        v23 = v21;
        for (;;) {
            v24 = *(ptr_u *)(this->f0x80_64 + (v22 << 3));
            if (v24 != NULL) {
                VCALL(v24, 0)(v24, 1);
                v23 = this->f0x7c_32;
            }
            v22 = v22 + 1;
            if (v22 >= v23) break;
        }
    }
    v25 = this->f0x8c_32;
    if (v25 != 0) {
        v26 = 0;
        v27 = v25;
        for (;;) {
            v28 = *(ptr_u *)(this->f0x90_64 + (v26 << 3));
            if (v28 != NULL) {
                VCALL(v28, 0)(v28, 1);
                v27 = this->f0x8c_32;
            }
            v26 = v26 + 1;
            if (v26 >= v27) break;
        }
    }
    this->f0x8c_32 = 0;
    v29 = this->f0x90_64;
    if (v29 != 0) {
        sub_144d9c130(v29);
    }
    this->f0x88_32 = 0;
    this->f0x90_64 = 0;
    this->f0x7c_32 = 0;
    v30 = this->f0x80_64;
    if (v30 != 0) {
        sub_144d9c130(v30);
    }
    this->f0x78_32 = 0;
    this->f0x80_64 = 0;
    this->f0x6c_32 = 0;
    v31 = this->f0x70_64;
    if (v31 != 0) {
        sub_144d9c130(v31);
    }
    this->f0x68_32 = 0;
    this->f0x70_64 = 0;
    this->f0x5c_32 = 0;
    v32 = this->f0x60_64;
    if (v32 != 0) {
        sub_144d9c130(v32);
    }
    this->f0x58_32 = 0;
    this->f0x60_64 = 0;
    this->f0x4c_32 = 0;
    v33 = this->f0x50_64;
    if (v33 != 0) {
        sub_144d9c130(v33);
    }
    this->f0x48_32 = 0;
    this->f0x50_64 = 0;
    this->f0x3c_32 = 0;
    v34 = this->f0x40_64;
    if (v34 != 0) {
        sub_144d9c130(v34);
    }
    this->f0x38_32 = 0;
    this->f0x40_64 = 0;
    this->f0x2c_32 = 0;
    v35 = this->f0x30_64;
    if (v35 != 0) {
        sub_144d9c130(v35);
    }
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    this->f0x1c_32 = 0;
    v36 = this->f0x20_64;
    if (v36 != 0) {
        sub_144d9c130(v36);
    }
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    return;
}

struct class_1466500d0 *class_1466500d0::deleting_dtor(uint32_t a2)
{
    void *v1, *v2, *v3;

    this->vt = ((struct class_1466500d0_vtbl *)((void *)&g_1466500d0));
    this->f0x90_64 = (uint64_t)&g_14671a010;
    v1 = (void *)this->f0x98_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1);
    }
    this->f0x80_64 = (uint64_t)&g_14671a010;
    v2 = (void *)this->f0x88_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        VCALL(v2, 0)(v2, 1);
    }
    this->f0x70_64 = (uint64_t)&g_14671a010;
    v3 = (void *)this->f0x78_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        VCALL(v3, 0)(v3, 1);
    }
    ((struct class_146647460 *)((struct class_146647460 *)this))->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 160);
    }
    return this;
}

void class_14634a608::dtor()
{
    struct s_142c1e720_0 *v1;
    struct s_142c1e720_0 *v2;
    uint64_t v3, v4;

    this->vt = ((struct class_14634a608_vtbl *)((void *)&g_14634a608));
    v1 = (struct s_142c1e720_0 *)this->f0x10_64;
    if (v1 != NULL) {
        sub_142c1e720(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 120);
    }
    v2 = (struct s_142c1e720_0 *)this->f0x18_64;
    if (v2 != NULL) {
        sub_142c1e720(v2);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 120);
    }
    v3 = this->f0x20_64;
    if (v3 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 16);
    }
    if (__builtin_expect(!!(this->f0x3a_16 != 0), 0)) {
        v4 = this->f0x30_64;
        if (v4 != 0) {
            sub_144d9c130(v4); return;
        }
    }
    return;
}

void class_14671a138::dtor()
{
    void *v1;
    uint64_t v2;

    this->vt = ((struct class_14671a138_vtbl *)((void *)&g_14671a138));
    this->f0x70_64 = (uint64_t)&g_14671a088;
    this->f0x2d0_64 = (uint64_t)&g_14671a010;
    v1 = (void *)this->f0x2d8_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1, &g_14671a088);
    }
    sub_1457a9180(((void *)(this->f0x290_64)));
    sub_1457a9180(((void *)(this->f0x128_64)));
    this->f0x104_32 = 0;
    v2 = this->f0x108_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_144d9c130(v2);
    }
    this->f0x100_32 = 0;
    this->f0x108_64 = 0;
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 64)))->dtor(); return;
}

void class_1463d5e70::dtor()
{
    uint64_t v1, v2, v3;

    this->vt = ((struct class_1463d5e70_vtbl *)((void *)&g_1463d5e70));
    v1 = this->f0x188_64;
    if (v1 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1 - 8, 8);
    }
    if (this->f0x19a_16 != 0) {
        v2 = this->f0x190_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    this->f0x164_32 = 0;
    v3 = this->f0x168_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0x160_32 = 0;
    this->f0x168_64 = 0;
    ((struct class_1463d5e20 *)((struct class_1463d5e20 *)this))->dtor(); return;
}

struct class_146325460 *class_146325460::deleting_dtor(uint64_t a2)
{
    uint64_t v1, v2, v3;

    this->vt = ((struct class_146325460_vtbl *)((void *)&g_146325460));
    if (this->f0x3a_16 != 0) {
        v1 = this->f0x30_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
            a2 = (uint32_t)a2;
        }
    }
    this->vt = ((struct class_146325460_vtbl *)((void *)&g_14632a160));
    if (this->f0x2a_16 != 0) {
        v2 = this->f0x20_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
            a2 = (uint32_t)a2;
        }
    }
    if (this->f0x1a_16 != 0) {
        v3 = this->f0x10_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
            a2 = (uint32_t)a2;
        }
    }
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 72);
    }
    return this;
}

void class_146646f80::dtor()
{
    void *v1, *v2, *v3, *v4;

    this->vt = ((struct class_146646f80_vtbl *)((void *)&g_146646f80));
    v1 = (void *)this->f0x30_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)this->f0x60_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    this->f0x50_64 = (uint64_t)&g_14671a010;
    v3 = (void *)this->f0x58_64;
    if (v3 != NULL) {
        VCALL(v3, 0)(v3, 1);
    }
    this->f0x40_64 = (uint64_t)&g_14671a010;
    v4 = (void *)this->f0x48_64;
    if (v4 != NULL) {
        VCALL(v4, 0)(v4, 1); return;
    }
    return;
}

struct class_146641eb8 *class_146641eb8::deleting_dtor(uint64_t a2)
{
    uint64_t v1, v2, v3;

    this->vt = ((struct class_146641eb8_vtbl *)((void *)&g_146641eb8));
    if (this->f0x222_16 != 0) {
        v1 = this->f0x218_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
            a2 = (uint32_t)a2;
        }
    }
    if (this->f0x8a_16 != 0) {
        v2 = this->f0x80_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
            a2 = (uint32_t)a2;
        }
    }
    if (this->f0x42_16 != 0) {
        v3 = this->f0x38_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
            a2 = (uint32_t)a2;
        }
    }
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 88);
    }
    return this;
}

struct class_14671a088 *class_14671a088::deleting_dtor(uint32_t a2)
{
    void *v1;
    uint64_t v2;

    this->vt = ((struct class_14671a088_vtbl *)((void *)&g_14671a088));
    this->f0x260_64 = (uint64_t)&g_14671a010;
    v1 = (void *)this->f0x268_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1);
    }
    sub_1457a9180(((void *)(this->f0x220_64)));
    sub_1457a9180(((void *)(this->f0xb8_64)));
    this->f0x94_32 = 0;
    v2 = this->f0x98_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_144d9c130(v2);
    }
    this->f0x90_32 = 0;
    this->f0x98_64 = 0;
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 160);
    }
    return this;
}

void class_146509520::dtor()
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v4, v6, v7;
    struct s_14378c1d0_0 *v5;

    this->vt = ((struct class_146509520_vtbl *)((void *)&g_146509520));
    v1 = this->f0x58_16;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)this->f0x50_64;
        v3 = (uint32_t)v1 << 3;
        v4 = 0;
        for (;;) {
            v5 = ((struct s_140a4e3c0_0 *)(*(ptr_u *)(((char *)(v2)) + v4)));
            if (v5 != NULL) {
                sub_14378c1d0(v5);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 24);
            }
            v4 = v4 + 8;
            if (v3 == v4) break;
        }
    }
    if (__builtin_expect(!!(this->f0x72_16 != 0), 0)) {
        v6 = this->f0x68_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    if (this->f0x5a_16 != 0) {
        v7 = this->f0x50_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    }
    ((struct class_1465065a0 *)((struct class_1465065a0 *)this))->ctor(); return;
}

void class_1465065a0::ctor()
{
    struct class_1465096e0 *v1;
    uint64_t v2;

    this->vt = ((struct class_1465065a0_vtbl *)((void *)&g_1465065a0));
    v1 = (struct class_1465096e0 *)this->f0x30_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v1->vt->vf3(v1, 1);
    }
    v2 = this->f0x40_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 64);
    }
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->dtor(); return;
}

void class_14634ce60::dtor()
{
    void *v1, *v2, *v3, *v4;

    this->vt = ((struct class_14634ce60_vtbl *)((void *)&g_14634ce60));
    this->f0x40_64 = (uint64_t)&g_14671a010;
    v1 = (void *)this->f0x48_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    this->f0x30_64 = (uint64_t)&g_14671a010;
    v2 = (void *)this->f0x38_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    this->f0x20_64 = (uint64_t)&g_14671a010;
    v3 = (void *)this->f0x28_64;
    if (v3 != NULL) {
        VCALL(v3, 0)(v3, 1);
    }
    this->f0x10_64 = (uint64_t)&g_14671a010;
    v4 = (void *)this->f0x18_64;
    if (v4 != NULL) {
        VCALL(v4, 0)(v4, 1); return;
    }
    return;
}

void class_1466470a0::dtor()
{
    void *v1, *v2, *v3, *v4;

    this->vt = ((struct class_1466470a0_vtbl *)((void *)&g_1466470a0));
    v1 = (void *)this->f0x18_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)this->f0x88_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    this->f0xa0_64 = (uint64_t)&g_14671a010;
    v3 = (void *)this->f0xa8_64;
    if (v3 != NULL) {
        VCALL(v3, 0)(v3, 1);
    }
    this->f0x30_64 = (uint64_t)&g_14671a010;
    v4 = (void *)this->f0x38_64;
    if (v4 != NULL) {
        VCALL(v4, 0)(v4, 1); return;
    }
    return;
}

void class_14633ce60::dtor()
{
    uint64_t v1, v2, v3, v4;

    this->vt = ((struct class_14633ce60_vtbl *)((void *)&g_14633ce60));
    sub_1416abde0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 120)));
    v1 = this->f0x80_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    this->f0x78_32 = 0;
    this->f0x80_64 = 0;
    sub_1416aa7e0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 104)));
    v2 = this->f0x70_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_144d9c130(v2);
    }
    this->f0x68_32 = 0;
    this->f0x70_64 = 0;
    if (__builtin_expect(!!(this->f0x62_16 != 0), 0)) {
        v3 = this->f0x58_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    sub_1457af550(((struct s_1400277e0_0 *)(((char *)((void *)this)) + 56)));
    if (__builtin_expect(!!(this->f0x32_16 != 0), 0)) {
        v4 = this->f0x28_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    ((struct class_14633ce70 *)((struct class_14633ce70 *)this))->dtor(); return;
}

void sub_1457af550(struct s_1457af550_0 *a1)
{
    uint64_t v1;

    sub_14087d240(((struct s_1400598b0_0 *)(((char *)((void *)a1)) + 16)));
    v1 = a1->f0x18_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    a1->f0x18_64 = 0;
    return;
}

void class_146648120::dtor()
{
    void *v1, *v2, *v3, *v4;

    this->vt = ((struct class_146648120_vtbl *)((void *)&g_146648120));
    v1 = (void *)this->f0x48_64;
    if (v1 != NULL) {
        sub_140164010(((void *)(*(uint64_u *)v1)));
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 24);
    }
    this->f0x38_64 = (uint64_t)&g_14671a010;
    v2 = (void *)this->f0x40_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    this->f0x28_64 = (uint64_t)&g_14671a010;
    v3 = (void *)this->f0x30_64;
    if (v3 != NULL) {
        VCALL(v3, 0)(v3, 1);
    }
    this->f0x18_64 = (uint64_t)&g_14671a010;
    v4 = (void *)this->f0x20_64;
    if (v4 != NULL) {
        VCALL(v4, 0)(v4, 1); return;
    }
    return;
}

void class_14633d948::dtor()
{
    uint16_t v1, v3;
    uint64_t v2, v5, v6, v7;
    struct s_142baeea0_0 *v4;

    this->vt = ((struct class_14633d948_vtbl *)((void *)&g_14633d948));
    sub_1457af6e0(((struct s_1457af6e0_0 *)(this)));
    v1 = this->f0x18_16;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = 0;
        v3 = v1;
        for (;;) {
            v4 = ((struct s_14129ad60_32 *)(*(ptr_u *)(this->f0x10_64 + (v2 << 3))));
            if (v4 != NULL) {
                sub_142baeea0(v4);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 32);
                v3 = this->f0x18_16;
            }
            v2 = v2 + 1;
            if (v2 >= v3) break;
        }
    }
    v5 = this->f0x10_64;
    if (__builtin_expect(!!(v5 != 0), 0)) {
        sub_144d9c130(v5);
    }
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    if (__builtin_expect(!!(this->f0x2a_16 == 0), 1)) {
        return;
    }
    v6 = this->f0x20_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
        if (this->f0x1a_16 != 0) {
            v7 = this->f0x10_64;
            if (v7 != 0) {
                sub_144d9c130(v7); return;
            }
        }
    }
    return;
}

void sub_1457af6e0(struct s_1457af6e0_0 *a1)
{
    struct s_1457af6e0_32 *v1;
    uint64_t v2;

    v1 = (struct s_1457af6e0_32 *)a1->f0x8_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1416abfa0(((struct s_1416abfa0_0 *)(((char *)((void *)v1)) + 32)));
        v2 = v1->f0x18_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 80);
    }
    a1->f0x8_64 = 0;
    return;
}

void class_14633d928::dtor()
{
    uint16_t v1, v3;
    uint64_t v2, v5, v6, v7;
    struct s_142baeea0_0 *v4;

    this->vt = ((struct class_14633d928_vtbl *)((void *)&g_14633d928));
    sub_1416aaad0(((struct s_1416aaad0_0 *)(this)));
    v1 = this->f0x18_16;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = 0;
        v3 = v1;
        for (;;) {
            v4 = ((struct s_14129ad60_32 *)(*(ptr_u *)(this->f0x10_64 + (v2 << 3))));
            if (v4 != NULL) {
                sub_142baeea0(v4);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 32);
                v3 = this->f0x18_16;
            }
            v2 = v2 + 1;
            if (v2 >= v3) break;
        }
    }
    v5 = this->f0x10_64;
    if (__builtin_expect(!!(v5 != 0), 0)) {
        sub_144d9c130(v5);
    }
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    if (__builtin_expect(!!(this->f0x2a_16 == 0), 1)) {
        return;
    }
    v6 = this->f0x20_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
        if (this->f0x1a_16 != 0) {
            v7 = this->f0x10_64;
            if (v7 != 0) {
                sub_144d9c130(v7); return;
            }
        }
    }
    return;
}

void class_14633d908::dtor()
{
    uint16_t v1, v3;
    uint64_t v2, v5, v6, v7;
    struct s_142baf430_0 *v4;

    this->vt = ((struct class_14633d908_vtbl *)((void *)&g_14633d908));
    sub_1416aaad0(((struct s_1416aaad0_0 *)(this)));
    v1 = this->f0x18_16;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = 0;
        v3 = v1;
        for (;;) {
            v4 = ((struct s_14129ad60_32 *)(*(ptr_u *)(this->f0x10_64 + (v2 << 3))));
            if (v4 != NULL) {
                sub_142baf430(v4);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 32);
                v3 = this->f0x18_16;
            }
            v2 = v2 + 1;
            if (v2 >= v3) break;
        }
    }
    v5 = this->f0x10_64;
    if (__builtin_expect(!!(v5 != 0), 0)) {
        sub_144d9c130(v5);
    }
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    if (__builtin_expect(!!(this->f0x2a_16 == 0), 1)) {
        return;
    }
    v6 = this->f0x20_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
        if (this->f0x1a_16 != 0) {
            v7 = this->f0x10_64;
            if (v7 != 0) {
                sub_144d9c130(v7); return;
            }
        }
    }
    return;
}

void class_1466946f0::dtor()
{
    uint64_t v1, v2, v3, v4, v5;

    this->vt = ((struct class_1466946f0_vtbl *)((void *)&g_1466946f0));
    if (__builtin_expect(!!(this->f0x6a_16 != 0), 0)) {
        v1 = this->f0x60_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (this->f0x5a_16 != 0) {
        v2 = this->f0x50_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (this->f0x4a_16 != 0) {
        v3 = this->f0x40_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    if (this->f0x3a_16 != 0) {
        v4 = this->f0x30_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    if (__builtin_expect(!!(this->f0x2a_16 != 0), 0)) {
        v5 = this->f0x20_64;
        if (v5 != 0) {
            sub_144d9c130(v5); return;
        }
    }
    return;
}

void class_1466458d0::dtor()
{
    uint16_t v1;
    uint64_t v2, v3;

    this->vt = ((struct class_1466458d0_vtbl *)((void *)&g_1466458d0));
    sub_1457afa50(this->f0x1b0_64, this->f0x1ba_16);
    sub_1416aab20(((void *)(this->f0x198_64)), this->f0x1a2_16);
    v1 = this->f0x18a_16;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144604a10(((struct s_141956d60_34 *)(this->f0x180_64)), v1);
    }
    if (__builtin_expect(!!(this->f0x172_16 != 0), 0)) {
        v2 = this->f0x168_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    this->f0x94_32 = 0;
    v3 = this->f0x98_64;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        sub_144d9c130(v3);
    }
    this->f0x90_32 = 0;
    this->f0x98_64 = 0;
    sub_1457afa00(((void *)(this->f0x18_64)), this->f0x22_16); return;
}

void sub_1457afa00(void *a1, uint16_t a2)
{
    uint64_t v1, v2;

    if (__builtin_expect(!!(a2 == 0), 1)) {
        return;
    }
    v1 = (uint64_t)((uint32_t)a2 << 3) * 3;
    v2 = 0;
    do {
        sub_140164010(((void *)(*(uint64_u *)(((char *)(a1)) + v2 + 8))));
        v2 = v2 + 24;
    } while (v1 != v2);
    if (a1 != NULL) {
        sub_144d9c130(((uint64_t)(a1))); return;
    }
    return;
}

void sub_1457afa50(uint64_t a1, uint16_t a2)
{
    uint64_t v1, v2;

    if (__builtin_expect(!!(a2 == 0), 1)) {
        return;
    }
    v1 = (uint32_t)a2 << 5;
    v2 = 0;
    do {
        sub_144604ac0(((struct s_144604ac0_0 *)(a1 + v2)));
        v2 = v2 + 32;
    } while (v1 != v2);
    if (a1 != 0) {
        sub_144d9c130(a1); return;
    }
    return;
}

struct class_146482e10 *class_146482e10::deleting_dtor(uint64_t a2)
{
    uint64_t v1, v2, v3;

    this->vt = ((struct class_146482e10_vtbl *)((void *)&g_146482e10));
    this->f0x34_32 = 0;
    v1 = this->f0x38_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
        a2 = (uint32_t)a2;
    }
    this->f0x30_32 = 0;
    this->f0x38_64 = 0;
    this->f0x24_32 = 0;
    v2 = this->f0x28_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_144d9c130(v2);
        a2 = (uint32_t)a2;
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    this->f0x14_32 = 0;
    v3 = this->f0x18_64;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        sub_144d9c130(v3);
        a2 = (uint32_t)a2;
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

struct class_14652a438 *class_14652a438::deleting_dtor(uint64_t a2)
{
    uint64_t v1, v2, v3;

    this->vt = ((struct class_14652a438_vtbl *)((void *)&g_14652a438));
    this->f0x6c_32 = 0;
    v1 = this->f0x70_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
        a2 = (uint32_t)a2;
    }
    this->f0x68_32 = 0;
    this->f0x70_64 = 0;
    this->f0x4c_32 = 0;
    v2 = this->f0x50_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_144d9c130(v2);
        a2 = (uint32_t)a2;
    }
    this->f0x48_32 = 0;
    this->f0x50_64 = 0;
    this->f0x3c_32 = 0;
    v3 = this->f0x40_64;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        sub_144d9c130(v3);
        a2 = (uint32_t)a2;
    }
    this->f0x38_32 = 0;
    this->f0x40_64 = 0;
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 128);
    }
    return this;
}

struct class_1465fdce0 *class_1465fdce0::deleting_dtor(uint64_t a2)
{
    uint64_t v1, v2, v3;

    this->vt = ((struct class_1465fdce0_vtbl *)((void *)&g_1465fdce0));
    this->f0x4c_32 = 0;
    v1 = this->f0x50_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
        a2 = (uint32_t)a2;
    }
    this->f0x48_32 = 0;
    this->f0x50_64 = 0;
    this->f0x3c_32 = 0;
    v2 = this->f0x40_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_144d9c130(v2);
        a2 = (uint32_t)a2;
    }
    this->f0x38_32 = 0;
    this->f0x40_64 = 0;
    this->f0x2c_32 = 0;
    v3 = this->f0x30_64;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        sub_144d9c130(v3);
        a2 = (uint32_t)a2;
    }
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 88);
    }
    return this;
}

void class_146641cd8::dtor()
{
    void *v1;
    uint16_t v2, v4;
    uint64_t v3, v6, v7;
    struct s_1446164c0_0 *v5;

    this->vt = ((struct class_146641cd8_vtbl *)((void *)&g_146641cd8));
    v1 = (void *)this->f0x30_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = this->f0x68_16;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = 0;
        v4 = v2;
        for (;;) {
            v5 = ((struct s_1446164c0_0 *)(*(ptr_u *)(this->f0x60_64 + (v3 << 3))));
            if (v5 != NULL) {
                sub_1446164c0(v5);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 112);
                v4 = this->f0x68_16;
            }
            v3 = v3 + 1;
            if (v3 >= v4) break;
        }
    }
    sub_1457afa00(((void *)(this->f0x90_64)), this->f0x9a_16);
    if (__builtin_expect(!!(this->f0x82_16 != 0), 0)) {
        v6 = this->f0x78_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    if (__builtin_expect(!!(this->f0x6a_16 != 0), 0)) {
        v7 = this->f0x60_64;
        if (v7 != 0) {
            sub_144d9c130(v7); return;
        }
    }
    return;
}

struct class_1466466c0 *class_1466466c0::deleting_dtor(uint64_t a2)
{
    void *v1, *v2, *v3;

    this->vt = ((struct class_1466466c0_vtbl *)((void *)&g_1466466c0));
    this->f0x140_64 = (uint64_t)&g_14671a010;
    v1 = (void *)this->f0x148_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1);
        a2 = (uint32_t)a2;
    }
    this->f0x28_64 = (uint64_t)&g_1466409b0;
    this->f0x70_64 = (uint64_t)&g_14671a010;
    v2 = (void *)this->f0x78_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
        a2 = (uint32_t)a2;
    }
    this->f0x60_64 = (uint64_t)&g_14671a010;
    v3 = (void *)this->f0x68_64;
    if (v3 != NULL) {
        VCALL(v3, 0)(v3, 1);
        a2 = (uint32_t)a2;
    }
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 240);
    }
    return this;
}

void class_146645af0::dtor()
{
    void *v1, *v2, *v6;
    uint32_t v3, v5;
    uint64_t v4, v7;

    this->vt = ((struct class_146645af0_vtbl *)((void *)&g_146645af0));
    v1 = (void *)this->f0x18_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)this->f0x20_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    v3 = this->f0x2c_32;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v4 = 0;
        v5 = v3;
        for (;;) {
            v6 = *(ptr_u *)(this->f0x30_64 + (v4 << 3));
            if (v6 != NULL) {
                VCALL(v6, 0)(v6, 1);
                v5 = this->f0x2c_32;
            }
            v4 = v4 + 1;
            if (v4 >= v5) break;
        }
    }
    this->f0x2c_32 = 0;
    v7 = this->f0x30_64;
    if (__builtin_expect(!!(v7 != 0), 0)) {
        sub_144d9c130(v7);
    }
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    return;
}

void class_146691820::ctor()
{
    void *v1, *v2;
    uint64_t v3, v4;

    this->vt = ((struct class_146691820_vtbl *)((void *)&g_146691820));
    v1 = (void *)this->f0xd8_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)this->f0xf8_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    v3 = this->f0x108_64;
    if (v3 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 16);
    }
    this->f0x114_32 = 0;
    v4 = this->f0x118_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    this->f0x110_32 = 0;
    this->f0x118_64 = 0;
    ((struct class_1466915e0 *)((struct class_1466915e0 *)this))->dtor(); return;
}

struct class_14632da30 *class_14632da30::deleting_dtor(uint64_t a2)
{
    uint64_t v1, v2, v3, v4;

    this->vt = ((struct class_14632da30_vtbl *)((void *)&g_14632da30));
    if (this->f0x42_16 != 0) {
        v1 = this->f0x38_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
            a2 = (uint32_t)a2;
        }
    }
    if (this->f0x32_16 != 0) {
        v2 = this->f0x28_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
            a2 = (uint32_t)a2;
        }
    }
    if (this->f0x22_16 != 0) {
        v3 = this->f0x18_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
            a2 = (uint32_t)a2;
        }
    }
    if (this->f0x12_16 != 0) {
        v4 = this->f0x8_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
            a2 = (uint32_t)a2;
        }
    }
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 72);
    }
    return this;
}

struct class_1463254a0 *class_1463254a0::deleting_dtor(uint64_t a2)
{
    uint64_t v1, v2, v3, v4;

    this->vt = ((struct class_1463254a0_vtbl *)((void *)&g_1463254a0));
    if (this->f0x4a_16 != 0) {
        v1 = this->f0x40_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
            a2 = (uint32_t)a2;
        }
    }
    if (this->f0x32_16 != 0) {
        v2 = this->f0x28_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
            a2 = (uint32_t)a2;
        }
    }
    if (this->f0x22_16 != 0) {
        v3 = this->f0x18_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
            a2 = (uint32_t)a2;
        }
    }
    if (this->f0x12_16 != 0) {
        v4 = this->f0x8_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
            a2 = (uint32_t)a2;
        }
    }
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 88);
    }
    return this;
}

struct class_1465d7c10 *class_1465d7c10::deleting_dtor(uint64_t a2)
{
    uint64_t v1, v2, v3, v4;

    this->vt = ((struct class_1465d7c10_vtbl *)((void *)&g_1465d7c10));
    if (this->f0x4a_16 != 0) {
        v1 = this->f0x40_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
            a2 = (uint32_t)a2;
        }
    }
    if (this->f0x3a_16 != 0) {
        v2 = this->f0x30_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
            a2 = (uint32_t)a2;
        }
    }
    if (this->f0x2a_16 != 0) {
        v3 = this->f0x20_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
            a2 = (uint32_t)a2;
        }
    }
    if (this->f0x1a_16 != 0) {
        v4 = this->f0x10_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
            a2 = (uint32_t)a2;
        }
    }
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}

void class_14647ba90::dtor()
{
    void *v1;
    uint64_t v2, v3, v4;

    this->vt = ((struct class_14647ba90_vtbl *)((void *)&g_14647ba90));
    v1 = (void *)this->f0x40_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1);
    }
    this->vt = ((struct class_14647ba90_vtbl *)((void *)&g_146482e10));
    this->f0x34_32 = 0;
    v2 = this->f0x38_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_144d9c130(v2);
    }
    this->f0x30_32 = 0;
    this->f0x38_64 = 0;
    this->f0x24_32 = 0;
    v3 = this->f0x28_64;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        sub_144d9c130(v3);
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    this->f0x14_32 = 0;
    v4 = this->f0x18_64;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        sub_144d9c130(v4);
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    return;
}

void class_146640510::dtor()
{
    void *v1, *v4;
    uint64_t v2, v3, v5;

    this->vt = ((struct class_146640510_vtbl *)((void *)&g_146640510));
    v1 = (void *)this->f0x88_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = this->f0xe0_64;
    if (v2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 48);
    }
    v3 = this->f0xe8_64;
    if (v3 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 48);
    }
    this->f0x78_64 = (uint64_t)&g_14671a010;
    v4 = (void *)this->f0x80_64;
    if (v4 != NULL) {
        VCALL(v4, 0)(v4, 1);
    }
    if (__builtin_expect(!!(this->f0x42_16 != 0), 0)) {
        v5 = this->f0x38_64;
        if (v5 != 0) {
            sub_144d9c130(v5); return;
        }
    }
    return;
}

void class_14632c360::dtor()
{
    uint64_t v1, v4, v5, v9, v10;
    uint16_t v2, v7;
    void *v3, *v6, *v8, *v11;

    this->vt = ((struct class_14632c360_vtbl *)((void *)&g_14632c360));
    this->f0x8_64 = (uint64_t)&g_146384ce8;
    sub_1416ab030(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 64)));
    v1 = this->f0x48_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    this->f0x48_64 = 0;
    v2 = this->f0x3a_16;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (void *)this->f0x30_64;
        v4 = (uint64_t)((uint32_t)v2 << 5) * 3;
        v5 = 0;
        do {
            v6 = ((char *)(v3)) + v5;
            VCALL(v6, 0)(v6, 0);
            v5 = v5 + 96;
        } while (v4 != v5);
        if (v3 != NULL) {
            sub_144d9c130(((uint64_t)(v3)));
        }
    }
    v7 = this->f0x2a_16;
    if (__builtin_expect(!!(v7 == 0), 1)) {
        return;
    }
    v8 = (void *)this->f0x20_64;
    v9 = (uint64_t)((uint32_t)v7 << 5) * 3;
    v10 = 0;
    do {
        v11 = ((char *)(v8)) + v10;
        VCALL(v11, 0)(v11, 0);
        v10 = v10 + 96;
    } while (v9 != v10);
    if (v8 != NULL) {
        sub_144d9c130(((uint64_t)(v8))); return;
    }
    return;
}

void class_146647c50::dtor()
{
    void *v1, *v3, *v4, *v5;
    uint64_t v2;

    this->vt = ((struct class_146647c50_vtbl *)((void *)&g_146647c50));
    v1 = (void *)this->f0x10_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = this->f0x90_64;
    if (v2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 64);
    }
    this->f0x78_64 = (uint64_t)&g_14671a010;
    v3 = (void *)this->f0x80_64;
    if (v3 != NULL) {
        VCALL(v3, 0)(v3, 1);
    }
    this->f0x60_64 = (uint64_t)&g_14671a010;
    v4 = (void *)this->f0x68_64;
    if (v4 != NULL) {
        VCALL(v4, 0)(v4, 1);
    }
    this->f0x48_64 = (uint64_t)&g_14671a010;
    v5 = (void *)this->f0x50_64;
    if (v5 != NULL) {
        VCALL(v5, 0)(v5, 1); return;
    }
    return;
}

void class_146647b80::dtor()
{
    void *v1, *v6;
    uint16_t v2, v4;
    uint64_t v3, v7;
    struct s_1457b0540_32 *v5;

    this->vt = ((struct class_146647b80_vtbl *)((void *)&g_146647b80));
    v1 = (void *)this->f0x10_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = this->f0x20_16;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = 0;
        v4 = v2;
        for (;;) {
            v5 = ((struct s_140001140_32 *)(*(ptr_u *)(this->f0x18_64 + (v3 << 3))));
            if (v5 != NULL) {
                sub_140164010(((void *)(v5->f0x8_64)));
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 16);
                v4 = this->f0x20_16;
            }
            v3 = v3 + 1;
            if (v3 >= v4) break;
        }
    }
    v6 = (void *)this->f0x28_64;
    if (__builtin_expect(!!(v6 != NULL), 0)) {
        sub_140164010(((void *)(*(uint64_u *)v6)));
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 24);
    }
    if (__builtin_expect(!!(this->f0x22_16 != 0), 0)) {
        v7 = this->f0x18_64;
        if (v7 != 0) {
            sub_144d9c130(v7); return;
        }
    }
    return;
}

void class_1466480c0::dtor()
{
    void *v1, *v5, *v6;
    uint64_t v2, v3, v4;

    this->vt = ((struct class_1466480c0_vtbl *)((void *)&g_1466480c0));
    v1 = (void *)this->f0x10_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = this->f0x20_64;
    if (v2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 32);
    }
    v3 = this->f0x28_64;
    if (v3 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 32);
    }
    v4 = this->f0x30_64;
    if (v4 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 32);
    }
    v5 = (void *)this->f0x58_64;
    if (v5 != NULL) {
        VCALL(v5, 0)(v5, 1);
    }
    v6 = (void *)this->f0x80_64;
    if (v6 != NULL) {
        VCALL(v6, 0)(v6, 1); return;
    }
    return;
}

void class_14668ffd0::dtor()
{
    struct s_140ce8180_0 *v1;
    uint32_t v2, v4;
    uint64_t v3, v6;
    void *v5;

    this->vt = ((struct class_14668ffd0_vtbl *)((void *)&g_14668ffd0));
    v1 = (struct s_140ce8180_0 *)this->f0x80_64;
    if (v1 != NULL) {
        sub_140ce8180(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 120);
    }
    v2 = this->f0x94_32;
    if (v2 != 0) {
        v3 = 0;
        v4 = v2;
        for (;;) {
            v5 = *(ptr_u *)(this->f0x98_64 + (v3 << 3));
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 1);
                v4 = this->f0x94_32;
            }
            v3 = v3 + 1;
            if (v3 >= v4) break;
        }
    }
    this->f0x94_32 = 0;
    v6 = this->f0x98_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    this->f0x90_32 = 0;
    this->f0x98_64 = 0;
    this->vt = ((struct class_14668ffd0_vtbl *)((void *)&g_14668ff70));
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->dtor(); return;
}

void class_14634a698::dtor()
{
    uint16_t v1, v3, v5, v7;
    uint64_t v2, v6, v8, v9, v10;
    void *v4;

    this->vt = ((struct class_14634a698_vtbl *)((void *)&g_14634a698));
    v1 = this->f0x18_16;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        for (;;) {
            v4 = *(ptr_u *)(this->f0x10_64 + (v2 << 3));
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
                v3 = this->f0x18_16;
            }
            v2 = v2 + 1;
            if (v2 >= v3) break;
        }
    }
    v5 = this->f0x28_16;
    if (v5 != 0) {
        v6 = 0;
        v7 = v5;
        for (;;) {
            v8 = *(uint64_u *)(this->f0x20_64 + (v6 << 3));
            if (v8 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 32);
                v7 = this->f0x28_16;
            }
            v6 = v6 + 1;
            if (v6 >= v7) break;
        }
    }
    if (this->f0x2a_16 != 0) {
        v9 = this->f0x20_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
    }
    if (__builtin_expect(!!(this->f0x1a_16 != 0), 0)) {
        v10 = this->f0x10_64;
        if (v10 != 0) {
            sub_144d9c130(v10); return;
        }
    }
    return;
}

void class_14634a670::dtor()
{
    uint16_t v1, v3, v5, v7;
    uint64_t v2, v6, v9, v10;
    void *v4, *v8;

    this->vt = ((struct class_14634a670_vtbl *)((void *)&g_14634a670));
    v1 = this->f0x20_16;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        for (;;) {
            v4 = *(ptr_u *)(this->f0x18_64 + (v2 << 3));
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
                v3 = this->f0x20_16;
            }
            v2 = v2 + 1;
            if (v2 >= v3) break;
        }
    }
    v5 = this->f0x30_16;
    if (v5 != 0) {
        v6 = 0;
        v7 = v5;
        for (;;) {
            v8 = *(ptr_u *)(this->f0x28_64 + (v6 << 3));
            if (v8 != NULL) {
                VCALL(v8, 0)(v8, 1);
                v7 = this->f0x30_16;
            }
            v6 = v6 + 1;
            if (v6 >= v7) break;
        }
    }
    if (this->f0x32_16 != 0) {
        v9 = this->f0x28_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
    }
    if (__builtin_expect(!!(this->f0x22_16 != 0), 0)) {
        v10 = this->f0x18_64;
        if (v10 != 0) {
            sub_144d9c130(v10); return;
        }
    }
    return;
}

void class_14647db40::dtor()
{
    uint16_t v1, v3, v5, v7;
    uint64_t v2, v6, v9, v10;
    void *v4, *v8;

    this->vt = ((struct class_14647db40_vtbl *)((void *)&g_14647db40));
    v1 = this->f0x20_16;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        for (;;) {
            v4 = *(ptr_u *)(this->f0x18_64 + (v2 << 3));
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
                v3 = this->f0x20_16;
            }
            v2 = v2 + 1;
            if (v2 >= v3) break;
        }
    }
    v5 = this->f0x30_16;
    if (v5 != 0) {
        v6 = 0;
        v7 = v5;
        for (;;) {
            v8 = *(ptr_u *)(this->f0x28_64 + (v6 << 3));
            if (v8 != NULL) {
                VCALL(v8, 0)(v8, 1);
                v7 = this->f0x30_16;
            }
            v6 = v6 + 1;
            if (v6 >= v7) break;
        }
    }
    if (this->f0x32_16 != 0) {
        v9 = this->f0x28_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
    }
    if (__builtin_expect(!!(this->f0x22_16 != 0), 0)) {
        v10 = this->f0x18_64;
        if (v10 != 0) {
            sub_144d9c130(v10); return;
        }
    }
    return;
}

void class_1465c5010::dtor()
{
    uint16_t v1, v3, v5, v7;
    uint64_t v2, v6, v8, v9, v10;
    void *v4;

    this->vt = ((struct class_1465c5010_vtbl *)((void *)&g_1465c5010));
    v1 = this->f0x10_16;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        for (;;) {
            v4 = *(ptr_u *)(this->f0x8_64 + (v2 << 3));
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
                v3 = this->f0x10_16;
            }
            v2 = v2 + 1;
            if (v2 >= v3) break;
        }
    }
    v5 = this->f0x20_16;
    if (v5 != 0) {
        v6 = 0;
        v7 = v5;
        for (;;) {
            v8 = *(uint64_u *)(this->f0x18_64 + (v6 << 3));
            if (v8 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 4);
                v7 = this->f0x20_16;
            }
            v6 = v6 + 1;
            if (v6 >= v7) break;
        }
    }
    if (this->f0x22_16 != 0) {
        v9 = this->f0x18_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
    }
    if (__builtin_expect(!!(this->f0x12_16 != 0), 0)) {
        v10 = this->f0x8_64;
        if (v10 != 0) {
            sub_144d9c130(v10); return;
        }
    }
    return;
}

void class_14647fbf0::dtor()
{
    uint32_t v1, v3;
    uint64_t v2, v5, v6;
    void *v4;

    this->vt = ((struct class_14647fbf0_vtbl *)((void *)&g_14647fbf0));
    v1 = this->f0x124_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = 0;
        v3 = v1;
        for (;;) {
            v4 = *(ptr_u *)(this->f0x128_64 + (v2 << 3));
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
                v3 = this->f0x124_32;
            }
            v2 = v2 + 1;
            if (v2 >= v3) break;
        }
    }
    this->f0x124_32 = 0;
    v5 = this->f0x128_64;
    if (__builtin_expect(!!(v5 != 0), 0)) {
        sub_144d9c130(v5);
    }
    this->f0x120_32 = 0;
    this->f0x128_64 = 0;
    this->f0x114_32 = 0;
    v6 = this->f0x118_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    this->f0x110_32 = 0;
    this->f0x118_64 = 0;
    ((struct class_14647fb50 *)((struct class_14647fb50 *)this))->ctor(); return;
}

void class_1466474c0::dtor()
{
    void *v1, *v2, *v3, *v4, *v5, *v6;

    this->vt = ((struct class_1466474c0_vtbl *)((void *)&g_1466474c0));
    v1 = (void *)this->f0x10_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)this->f0x160_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        VCALL(v2, 0)(v2, 1);
    }
    v3 = (void *)this->f0x170_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        VCALL(v3, 0)(v3, 1);
    }
    v4 = (void *)this->f0x180_64;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        VCALL(v4, 0)(v4, 1);
    }
    v5 = (void *)this->f0x190_64;
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        VCALL(v5, 0)(v5, 1);
    }
    v6 = (void *)this->f0x1a0_64;
    if (__builtin_expect(!!(v6 != NULL), 0)) {
        VCALL(v6, 0)(v6, 1);
    }
    ((struct class_1466415c0 *)((struct class_1466415c0 *)((uint64_t)this + 184)))->dtor();
    ((struct class_1466415c0 *)((struct class_1466415c0 *)((uint64_t)this + 24)))->dtor(); return;
}

void class_1466415c0::dtor()
{
    void *v1, *v2, *v3, *v4;

    this->vt = ((struct class_1466415c0_vtbl *)((void *)&g_1466415c0));
    v1 = (void *)this->f0x30_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)this->f0x38_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        VCALL(v2, 0)(v2, 1);
    }
    this->f0x40_64 = (uint64_t)&g_1466409b0;
    this->f0x88_64 = (uint64_t)&g_14671a010;
    v3 = (void *)this->f0x90_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        VCALL(v3, 0)(v3, 1);
    }
    this->f0x78_64 = (uint64_t)&g_14671a010;
    v4 = (void *)this->f0x80_64;
    if (v4 != NULL) {
        VCALL(v4, 0)(v4, 1);
    }
    ((struct class_146641560 *)((struct class_146641560 *)this))->dtor(); return;
}

void class_146646f40::dtor()
{
    void *v1, *v2, *v3, *v4, *v5;

    this->vt = ((struct class_146646f40_vtbl *)((void *)&g_146646f40));
    v1 = (void *)this->f0x10_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)this->f0x70_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    this->f0xa8_64 = (uint64_t)&g_14671a010;
    v3 = (void *)this->f0xb0_64;
    if (v3 != NULL) {
        VCALL(v3, 0)(v3, 1);
    }
    this->f0x98_64 = (uint64_t)&g_14671a010;
    v4 = (void *)this->f0xa0_64;
    if (v4 != NULL) {
        VCALL(v4, 0)(v4, 1);
    }
    this->f0x88_64 = (uint64_t)&g_14671a010;
    v5 = (void *)this->f0x90_64;
    if (v5 != NULL) {
        VCALL(v5, 0)(v5, 1); return;
    }
    return;
}

struct class_146384ce8 *class_146384ce8::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v4, v5, v9, v10;
    uint16_t v2, v7;
    void *v3, *v6, *v8, *v11;

    this->vt = ((struct class_146384ce8_vtbl *)((void *)&g_146384ce8));
    sub_1416ab030(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 56)));
    v1 = this->f0x40_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    this->f0x40_64 = 0;
    v2 = this->f0x32_16;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (void *)this->f0x28_64;
        v4 = (uint64_t)((uint32_t)v2 << 5) * 3;
        v5 = 0;
        do {
            v6 = ((char *)(v3)) + v5;
            VCALL(v6, 0)(v6, 0);
            v5 = v5 + 96;
        } while (v4 != v5);
        if (v3 != NULL) {
            sub_144d9c130(((uint64_t)(v3)));
        }
    }
    v7 = this->f0x22_16;
    if (__builtin_expect(!!(v7 != 0), 0)) {
        v8 = (void *)this->f0x18_64;
        v9 = (uint64_t)((uint32_t)v7 << 5) * 3;
        v10 = 0;
        do {
            v11 = ((char *)(v8)) + v10;
            VCALL(v11, 0)(v11, 0);
            v10 = v10 + 96;
        } while (v9 != v10);
        if (v8 != NULL) {
            sub_144d9c130(((uint64_t)(v8)));
        }
    }
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 72);
    }
    return this;
}

struct class_146384cd8 *class_146384cd8::deleting_dtor(uint64_t a2)
{
    uint16_t v1, v6;
    void *v2, *v5, *v7, *v10;
    uint64_t v3, v4, v8, v9;

    this->vt = ((struct class_146384cd8_vtbl *)((void *)&g_146384cd8));
    v1 = this->f0x52_16;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)this->f0x48_64;
        v3 = (uint64_t)((uint32_t)v1 << 4) * 3;
        v4 = 0;
        do {
            v5 = ((char *)(v2)) + v4;
            VCALL(v5, 0)(v5, 0);
            v4 = v4 + 48;
        } while (v3 != v4);
        a2 = (uint32_t)a2;
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    v6 = this->f0x42_16;
    if (__builtin_expect(!!(v6 != 0), 0)) {
        v7 = (void *)this->f0x38_64;
        v8 = (uint64_t)((uint32_t)v6 << 4) * 3;
        v9 = 0;
        do {
            v10 = ((char *)(v7)) + v9;
            VCALL(v10, 0)(v10, 0);
            v9 = v9 + 48;
        } while (v8 != v9);
        a2 = (uint32_t)a2;
        if (v7 != NULL) {
            sub_144d9c130(((uint64_t)(v7)));
        }
    }
    if (__builtin_expect(!!((uint32_t)a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 96);
    }
    return this;
}

void class_1465595a0::dtor()
{
    uint64_t v1, v2, v3, v4, v5;

    this->vt = ((struct class_1465595a0_vtbl *)((void *)&g_1465595a0));
    this->f0x7c_32 = 0;
    v1 = this->f0x80_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    this->f0x78_32 = 0;
    this->f0x80_64 = 0;
    this->f0x6c_32 = 0;
    v2 = this->f0x70_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_144d9c130(v2);
    }
    this->f0x68_32 = 0;
    this->f0x70_64 = 0;
    sub_140c7bd70(((struct s_140054850_0 *)(((char *)((void *)this)) + 88)));
    v3 = this->f0x60_64;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        sub_144d9c130(v3);
    }
    this->f0x58_32 = 0;
    this->f0x60_64 = 0;
    sub_1416ad0c0(((struct s_1416ad0c0_0 *)(((char *)((void *)this)) + 72)));
    v4 = this->f0x50_64;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        sub_144d9c130(v4);
    }
    this->f0x48_32 = 0;
    this->f0x50_64 = 0;
    sub_1416abb80(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 56)));
    v5 = this->f0x40_64;
    if (__builtin_expect(!!(v5 != 0), 0)) {
        sub_144d9c130(v5);
    }
    this->f0x40_64 = 0;
    return;
}

void class_146325880::dtor()
{
    void *v1, *v2;
    uint64_t v3, v4, v5, v6;

    this->vt = ((struct class_146325880_vtbl *)((void *)&g_146325880));
    v1 = (void *)this->f0x58_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)this->f0x60_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        VCALL(v2, 0)(v2, 1);
    }
    sub_1416ab2c0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 104)));
    v3 = this->f0x70_64;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        sub_144d9c130(v3);
    }
    this->f0x70_64 = 0;
    this->f0x4c_32 = 0;
    v4 = this->f0x50_64;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        sub_144d9c130(v4);
    }
    this->f0x48_32 = 0;
    this->f0x50_64 = 0;
    this->f0x3c_32 = 0;
    v5 = this->f0x40_64;
    if (__builtin_expect(!!(v5 != 0), 0)) {
        sub_144d9c130(v5);
    }
    this->f0x38_32 = 0;
    this->f0x40_64 = 0;
    this->f0x2c_32 = 0;
    v6 = this->f0x30_64;
    if (__builtin_expect(!!(v6 != 0), 0)) {
        sub_144d9c130(v6);
    }
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    ((struct class_1463258e0 *)((struct class_1463258e0 *)this))->dtor(); return;
}

void class_1466415e0::dtor()
{
    void *v1, *v2, *v4, *v7, *v9, *v12;
    uint16_t v3, v8;
    uint64_t v5, v6, v10, v11;

    this->vt = ((struct class_1466415e0_vtbl *)((void *)&g_1466415e0));
    v1 = (void *)this->f0x50_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)this->f0x58_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    v3 = this->f0x4a_16;
    if (v3 != 0) {
        v4 = (void *)this->f0x40_64;
        v5 = (uint32_t)v3 << 5;
        v6 = 0;
        do {
            v7 = ((char *)(v4)) + v6;
            VCALL(v7, 0)(v7, 0);
            v6 = v6 + 32;
        } while (v5 != v6);
        if (v4 != NULL) {
            sub_144d9c130(((uint64_t)(v4)));
        }
    }
    v8 = this->f0x3a_16;
    if (v8 == 0) {
        ((struct class_146641560 *)((struct class_146641560 *)this))->dtor(); return;
    }
    v9 = (void *)this->f0x30_64;
    v10 = (uint32_t)v8 << 5;
    v11 = 0;
    do {
        v12 = ((char *)(v9)) + v11;
        VCALL(v12, 0)(v12, 0);
        v11 = v11 + 32;
    } while (v10 != v11);
    if (v9 != NULL) {
        sub_144d9c130(((uint64_t)(v9)));
    }
    ((struct class_146641560 *)((struct class_146641560 *)this))->dtor(); return;
}

void class_14634a6b8::dtor()
{
    uint32_t v1, v3, v5, v7;
    uint64_t v2, v6, v9, v10;
    void *v4, *v8;

    this->vt = ((struct class_14634a6b8_vtbl *)((void *)&g_14634a6b8));
    v1 = this->f0x14_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        for (;;) {
            v4 = *(ptr_u *)(this->f0x18_64 + (v2 << 3));
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
                v3 = this->f0x14_32;
            }
            v2 = v2 + 1;
            if (v2 >= v3) break;
        }
    }
    v5 = this->f0x24_32;
    if (v5 != 0) {
        v6 = 0;
        v7 = v5;
        for (;;) {
            v8 = *(ptr_u *)(this->f0x28_64 + (v6 << 3));
            if (v8 != NULL) {
                VCALL(v8, 0)(v8, 1);
                v7 = this->f0x24_32;
            }
            v6 = v6 + 1;
            if (v6 >= v7) break;
        }
    }
    this->f0x24_32 = 0;
    v9 = this->f0x28_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    this->f0x14_32 = 0;
    v10 = this->f0x18_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    return;
}

void class_1466906b8::dtor()
{
    void *v1;

    this->vt = ((struct class_1466906b8_vtbl *)((void *)&g_1466906b8));
    v1 = (void *)this->f0x508_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1);
    }
    this->f0x4f0_64 = (uint64_t)&g_14671def8;
    sub_1416ab650(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 1272)));
    this->f0x4d8_64 = (uint64_t)&g_14671def8;
    sub_1416ab650(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 1248)));
    this->f0x4c0_64 = (uint64_t)&g_14671def8;
    sub_1416ab650(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 1224)));
    this->f0x4a8_64 = (uint64_t)&g_14671def8;
    sub_1416ab650(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 1200)));
    this->f0x490_64 = (uint64_t)&g_14671def8;
    sub_1416ab650(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 1176)));
    this->f0x478_64 = (uint64_t)&g_14671def8;
    sub_1416ab650(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 1152)));
    this->f0x460_64 = (uint64_t)&g_14671def8;
    sub_1416ab650(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 1128)));
    this->f0x448_64 = (uint64_t)&g_14671def8;
    sub_1416ab650(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 1104)));
    this->f0x430_64 = (uint64_t)&g_14671def8;
    sub_1416ab650(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 1080)));
    this->f0x418_64 = (uint64_t)&g_14671def8;
    sub_1416ab650(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 1056)));
    this->f0x400_64 = (uint64_t)&g_14671def8;
    sub_1416ab650(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 1032)));
    this->f0x3e8_64 = (uint64_t)&g_14671df08;
    sub_1457b1760(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 1008)));
    this->f0x3d0_64 = (uint64_t)&g_14671df08;
    sub_1457b1760(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 984)));
    this->f0x3b8_64 = (uint64_t)&g_14671def8;
    sub_1416ab650(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 960)));
    this->f0x3a0_64 = (uint64_t)&g_14671df28;
    sub_1457b1760(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 936)));
    this->f0x388_64 = (uint64_t)&g_14671df28;
    sub_1457b1760(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 912)));
    this->f0x370_64 = (uint64_t)&g_14671df48;
    sub_1457b1760(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 888)));
    this->f0x358_64 = (uint64_t)&g_14671def8;
    sub_1416ab650(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 864)));
    this->f0x340_64 = (uint64_t)&g_14671def8;
    sub_1416ab650(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 840)));
    this->f0x328_64 = (uint64_t)&g_14671def8;
    sub_1416ab650(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 816)));
    this->f0x310_64 = (uint64_t)&g_14671def8;
    sub_1416ab650(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 792)));
    this->f0x2f8_64 = (uint64_t)&g_14671def8;
    sub_1416ab650(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 768)));
    this->f0x2e0_64 = (uint64_t)&g_14671def8;
    sub_1416ab650(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 744)));
    this->f0x2c8_64 = (uint64_t)&g_14671def8;
    sub_1416ab650(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 720)));
    this->f0x2b0_64 = (uint64_t)&g_14671def8;
    sub_1416ab650(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 696)));
    this->f0x298_64 = (uint64_t)&g_14671df48;
    sub_1457b1760(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 672)));
    this->f0x280_64 = (uint64_t)&g_14671def8;
    sub_1416ab650(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 648)));
    this->f0x268_64 = (uint64_t)&g_14671def8;
    sub_1416ab650(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 624)));
    this->f0x250_64 = (uint64_t)&g_14671df98;
    sub_1457b17d0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 600)));
    this->f0x238_64 = (uint64_t)&g_14671df88;
    sub_1457b17d0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 576)));
    this->f0x220_64 = (uint64_t)&g_14671df88;
    sub_1457b17d0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 552)));
    this->f0x208_64 = (uint64_t)&g_14671def8;
    sub_1416ab650(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 528)));
    this->f0x1f0_64 = (uint64_t)&g_14671def8;
    sub_1416ab650(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 504)));
    this->f0x1d8_64 = (uint64_t)&g_14671def8;
    sub_1416ab650(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 480)));
    this->f0x1c0_64 = (uint64_t)&g_14671def8;
    sub_1416ab650(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 456)));
    this->f0x1a8_64 = (uint64_t)&g_14671def8;
    sub_1416ab650(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 432)));
    this->f0x190_64 = (uint64_t)&g_14671def8;
    sub_1416ab650(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 408)));
    this->f0x178_64 = (uint64_t)&g_14671def8;
    sub_1416ab650(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 384)));
    this->f0x160_64 = (uint64_t)&g_14671def8;
    sub_1416ab650(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 360)));
    this->f0x148_64 = (uint64_t)&g_14671def8;
    sub_1416ab650(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 336)));
    this->f0x130_64 = (uint64_t)&g_14671def8;
    sub_1416ab650(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 312)));
    this->f0x118_64 = (uint64_t)&g_14671def8;
    sub_1416ab650(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 288)));
    this->f0x100_64 = (uint64_t)&g_14671df68;
    sub_1457b1760(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 264)));
    ((struct class_14671dfd8 *)((struct class_14671dfd8 *)((uint64_t)this + 8)))->dtor(); return;
}

void sub_1457b1760(struct s_1457b1760_0 *a1)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
        do {
            VCALL(v1, 0)(v1, 0);
            v1 = ((char *)(v1)) + 24;
            v3 = v3 - 24;
        } while (v3 != 0);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

void sub_1457b17d0(struct s_1457b17d0_0 *a1)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (uint64_t)v2 << 5;
        do {
            VCALL(v1, 0)(v1, 0);
            v1 = ((char *)(v1)) + 32;
            v3 = v3 - 32;
        } while (v3 != 0);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

void class_14671dfd8::dtor()
{
    this->vt = ((struct class_14671dfd8_vtbl *)((void *)&g_14671dfd8));
    this->f0xa8_64 = (uint64_t)&g_14671dfa8;
    this->f0xe0_64 = (uint64_t)&g_14671def8;
    sub_1416ab650(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 232)));
    this->f0xc8_64 = (uint64_t)&g_14671def8;
    sub_1416ab650(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 208)));
    this->f0xb0_64 = (uint64_t)&g_14671def8;
    sub_1416ab650(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 184)));
    this->f0x58_64 = (uint64_t)&g_14671dfa8;
    this->f0x90_64 = (uint64_t)&g_14671def8;
    sub_1416ab650(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 152)));
    this->f0x78_64 = (uint64_t)&g_14671def8;
    sub_1416ab650(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 128)));
    this->f0x60_64 = (uint64_t)&g_14671def8;
    sub_1416ab650(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 104)));
    this->f0x8_64 = (uint64_t)&g_14671dfa8;
    this->f0x40_64 = (uint64_t)&g_14671def8;
    sub_1416ab650(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 72)));
    this->f0x28_64 = (uint64_t)&g_14671def8;
    sub_1416ab650(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 48)));
    this->f0x10_64 = (uint64_t)&g_14671def8;
    sub_1416ab650(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 24))); return;
}

struct class_146559680 *class_146559680::deleting_dtor(uint64_t a2)
{
    uint64_t v1, v2, v3, v4, v5;

    this->vt = ((struct class_146559680_vtbl *)((void *)&g_146559680));
    if (this->f0x8a_16 != 0) {
        v1 = this->f0x80_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
            a2 = (uint32_t)a2;
        }
    }
    if (this->f0x4a_16 != 0) {
        v2 = this->f0x40_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
            a2 = (uint32_t)a2;
        }
    }
    if (this->f0x3a_16 != 0) {
        v3 = this->f0x30_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
            a2 = (uint32_t)a2;
        }
    }
    if (this->f0x2a_16 != 0) {
        v4 = this->f0x20_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
            a2 = (uint32_t)a2;
        }
    }
    if (this->f0x1a_16 != 0) {
        v5 = this->f0x10_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
            a2 = (uint32_t)a2;
        }
    }
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 144);
    }
    return this;
}

void class_14655ba80::dtor()
{
    uint64_t v1, v2, v3, v4, v5, v6;

    this->vt = ((struct class_14655ba80_vtbl *)((void *)&g_14655ba80));
    if (__builtin_expect(!!(this->f0x62_16 != 0), 0)) {
        v1 = this->f0x58_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (__builtin_expect(!!(this->f0x52_16 != 0), 0)) {
        v2 = this->f0x48_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (__builtin_expect(!!(this->f0x42_16 != 0), 0)) {
        v3 = this->f0x38_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    this->f0x2c_32 = 0;
    v4 = this->f0x30_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    sub_1416ab6c0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 24)));
    v5 = this->f0x20_64;
    if (__builtin_expect(!!(v5 != 0), 0)) {
        sub_144d9c130(v5);
    }
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    sub_1416abcb0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 8)));
    v6 = this->f0x10_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    this->f0x10_64 = 0;
    return;
}

void class_1463f82e8::dtor()
{
    uint16_t v1, v2, v3, v4, v5, v6, v7, v8, v9;

    this->vt = ((struct class_1463f82e8_vtbl *)((void *)&g_1463f82e8));
    sub_1416ab760(((void *)(this->f0xf0_64)), this->f0xfa_16);
    v1 = this->f0xe2_16;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_143336d20(((struct s_143336d20_0 *)(this->f0xd8_64)), v1);
    }
    v2 = this->f0xca_16;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_141d29ab0(((void *)(this->f0xc0_64)), v2);
    }
    v3 = this->f0xb2_16;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        sub_141d29ab0(((void *)(this->f0xa8_64)), v3);
    }
    v4 = this->f0x9a_16;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        sub_141d29ab0(((void *)(this->f0x90_64)), v4);
    }
    v5 = this->f0x82_16;
    if (__builtin_expect(!!(v5 != 0), 0)) {
        sub_143336dd0(((void *)(this->f0x78_64)), v5);
    }
    v6 = this->f0x6a_16;
    if (__builtin_expect(!!(v6 != 0), 0)) {
        sub_143336e60(((struct s_142ae9f00_0 *)(this->f0x60_64)), v6);
    }
    v7 = this->f0x52_16;
    if (__builtin_expect(!!(v7 != 0), 0)) {
        sub_143336e60(((struct s_142ae9f00_0 *)(this->f0x48_64)), v7);
    }
    v8 = this->f0x3a_16;
    if (__builtin_expect(!!(v8 != 0), 0)) {
        sub_143336e60(((struct s_142ae9f00_0 *)(this->f0x30_64)), v8);
    }
    v9 = this->f0x22_16;
    if (__builtin_expect(!!(v9 != 0), 0)) {
        sub_143336f20(((void *)(this->f0x18_64)), v9); return;
    }
    return;
}

void class_146640820::dtor()
{
    void *v1, *v5, *v9;
    uint16_t v2, v4, v6, v8;
    uint64_t v3, v7, v10, v11;

    this->vt = ((struct class_146640820_vtbl *)((void *)&g_146640820));
    v1 = (void *)this->f0x38_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = this->f0x48_16;
    if (v2 != 0) {
        v3 = 0;
        v4 = v2;
        for (;;) {
            v5 = *(ptr_u *)(this->f0x40_64 + (v3 << 3));
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 1);
                v4 = this->f0x48_16;
            }
            v3 = v3 + 1;
            if (v3 >= v4) break;
        }
    }
    v6 = this->f0x58_16;
    if (v6 != 0) {
        v7 = 0;
        v8 = v6;
        for (;;) {
            v9 = *(ptr_u *)(this->f0x50_64 + (v7 << 3));
            if (v9 != NULL) {
                VCALL(v9, 0)(v9, 1);
                v8 = this->f0x58_16;
            }
            v7 = v7 + 1;
            if (v7 >= v8) break;
        }
    }
    if (this->f0x5a_16 != 0) {
        v10 = this->f0x50_64;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
    }
    if (__builtin_expect(!!(this->f0x4a_16 != 0), 0)) {
        v11 = this->f0x40_64;
        if (v11 != 0) {
            sub_144d9c130(v11); return;
        }
    }
    return;
}

void class_1461ce3d0::dtor()
{
    int16_t v1;
    uint64_t v2, v4, v5, v6, v7, v8;
    void *v3;

    this->vt = ((struct class_1461ce3d0_vtbl *)((void *)&g_1461ce3d0));
    sub_140107d60(this);
    v1 = this->f0x30_16;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = 0;
        for (;;) {
            v3 = *(ptr_u *)(this->f0x28_64 + (v2 << 3));
            if (v3 != NULL) {
                VCALL(v3, 0)(v3, 1);
            }
            v2 = v2 + 1;
            if (v1 == v2) break;
        }
    }
    v4 = this->f0x28_64;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        sub_144d9c130(v4);
    }
    this->f0x28_64 = 0;
    this->f0x30_32 = 0;
    v5 = this->f0x188_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    this->f0x188_64 = 0;
    this->f0x190_32 = 0;
    if (__builtin_expect(!!(this->f0x182_16 != 0), 0)) {
        v6 = this->f0x178_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    if (__builtin_expect(!!(this->f0x172_16 != 0), 0)) {
        v7 = this->f0x168_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    }
    if (__builtin_expect(!!(this->f0x162_16 != 0), 0)) {
        v8 = this->f0x158_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
    }
    ((struct class_14655cac0 *)((struct class_14655cac0 *)this))->ctor(); return;
}

void class_146645d50::ctor()
{
    void *v1, *v2, *v3, *v4, *v5, *v6, *v7;

    this->vt = ((struct class_146645d50_vtbl *)((void *)&g_146645d50));
    v1 = (void *)this->f0x18_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)this->f0x20_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    v3 = (void *)this->f0x28_64;
    if (v3 != NULL) {
        VCALL(v3, 0)(v3, 1);
    }
    v4 = (void *)this->f0x30_64;
    if (v4 != NULL) {
        VCALL(v4, 0)(v4, 1);
    }
    v5 = (void *)this->f0x38_64;
    if (v5 != NULL) {
        VCALL(v5, 0)(v5, 1);
    }
    v6 = (void *)this->f0x40_64;
    if (v6 != NULL) {
        VCALL(v6, 0)(v6, 1);
    }
    v7 = (void *)this->f0x48_64;
    if (v7 != NULL) {
        VCALL(v7, 0)(v7, 1); return;
    }
    return;
}

void class_146645a10::dtor()
{
    void *v1, *v2, *v3, *v4, *v5, *v6, *v7;

    this->vt = ((struct class_146645a10_vtbl *)((void *)&g_146645a10));
    v1 = (void *)this->f0x28_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)this->f0x30_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    v3 = (void *)this->f0x38_64;
    if (v3 != NULL) {
        VCALL(v3, 0)(v3, 1);
    }
    v4 = (void *)this->f0x40_64;
    if (v4 != NULL) {
        VCALL(v4, 0)(v4, 1);
    }
    v5 = (void *)this->f0x48_64;
    if (v5 != NULL) {
        VCALL(v5, 0)(v5, 1);
    }
    v6 = (void *)this->f0x50_64;
    if (v6 != NULL) {
        VCALL(v6, 0)(v6, 1);
    }
    v7 = (void *)this->f0x58_64;
    if (v7 != NULL) {
        VCALL(v7, 0)(v7, 1); return;
    }
    return;
}

struct class_146559780 *class_146559780::deleting_dtor(uint64_t a2)
{
    uint16_t v1;
    uint64_t v2, v3, v4, v5;

    this->vt = ((struct class_146559780_vtbl *)((void *)&g_146559780));
    v1 = this->f0x1c2_16;
    if (v1 != 0) {
        sub_143e2dc00(((struct s_143e2dc00_0 *)(this->f0x1b8_64)), v1);
        a2 = (uint32_t)a2;
    }
    if (this->f0x172_16 != 0) {
        v2 = this->f0x168_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
            a2 = (uint32_t)a2;
        }
    }
    if (this->f0x132_16 != 0) {
        v3 = this->f0x128_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
            a2 = (uint32_t)a2;
        }
    }
    if (this->f0x22_16 != 0) {
        v4 = this->f0x18_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
            a2 = (uint32_t)a2;
        }
    }
    if (this->f0x12_16 != 0) {
        v5 = this->f0x8_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
            a2 = (uint32_t)a2;
        }
    }
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 208);
    }
    return this;
}

void class_1461ce4e0::dtor()
{
    uint16_t v1, v6;
    void *v2, *v5, *v7, *v10;
    uint64_t v3, v4, v8, v9, v11, v12, v13;

    this->vt = ((struct class_1461ce4e0_vtbl *)((void *)&g_1461ce4e0));
    v1 = this->f0x10_16;
    if (v1 != 0) {
        v2 = (void *)this->f0x8_64;
        v3 = (uint32_t)v1 << 3;
        v4 = 0;
        for (;;) {
            v5 = *(ptr_u *)(((char *)(v2)) + v4);
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 1);
            }
            v4 = v4 + 8;
            if (v3 == v4) break;
        }
    }
    v6 = this->f0x20_16;
    if (v6 != 0) {
        v7 = (void *)this->f0x18_64;
        v8 = (uint32_t)v6 << 3;
        v9 = 0;
        for (;;) {
            v10 = *(ptr_u *)(((char *)(v7)) + v9);
            if (v10 != NULL) {
                VCALL(v10, 0)(v10, 1);
            }
            v9 = v9 + 8;
            if (v8 == v9) break;
        }
    }
    if (this->f0x3a_16 != 0) {
        v11 = this->f0x30_64;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
    }
    if (this->f0x22_16 != 0) {
        v12 = this->f0x18_64;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
    }
    if (__builtin_expect(!!(this->f0x12_16 != 0), 0)) {
        v13 = this->f0x8_64;
        if (v13 != 0) {
            sub_144d9c130(v13); return;
        }
    }
    return;
}

void class_1465597a0::dtor()
{
    uint64_t v1, v2, v3, v4, v5, v6;

    this->vt = ((struct class_1465597a0_vtbl *)((void *)&g_1465597a0));
    if (this->f0x392_16 != 0) {
        v1 = this->f0x388_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (this->f0x382_16 != 0) {
        v2 = this->f0x378_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (this->f0x372_16 != 0) {
        v3 = this->f0x368_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    if (this->f0x362_16 != 0) {
        v4 = this->f0x358_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    if (this->f0x352_16 != 0) {
        v5 = this->f0x348_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    if (__builtin_expect(!!(this->f0x1a_16 != 0), 0)) {
        v6 = this->f0x10_64;
        if (v6 != 0) {
            sub_144d9c130(v6); return;
        }
    }
    return;
}

void class_1466480e0::dtor()
{
    struct s_1457b2320_32 *v1;
    void *v2, *v4;
    struct s_1457b2320_33 *v3;
    struct s_1457b2320_34 *v5;
    struct s_1457b2320_35 *v6;

    this->vt = ((struct class_1466480e0_vtbl *)((void *)&g_1466480e0));
    v1 = (struct s_1457b2320_32 *)this->f0x78_64;
    if (v1 != NULL) {
        v1->f0x10_64 = (uint64_t)&g_14671a010;
        v2 = (void *)v1->f0x18_64;
        if (v2 != NULL) {
            VCALL(v2, 0)(v2, 1);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 40);
    }
    v3 = (struct s_1457b2320_33 *)this->f0x80_64;
    if (v3 != NULL) {
        v3->f0x10_64 = (uint64_t)&g_14671a010;
        v4 = (void *)v3->f0x18_64;
        if (v4 != NULL) {
            VCALL(v4, 0)(v4, 1);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 40);
    }
    v5 = (struct s_1457b2320_34 *)this->f0x88_64;
    if (v5 != NULL) {
        sub_140164010(((void *)(v5->f0x8_64)));
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 24);
    }
    v6 = (struct s_1457b2320_35 *)this->f0x90_64;
    if (v6 != NULL) {
        sub_140164010(((void *)(v6->f0x8_64)));
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 24);
    }
    ((struct class_1466415a0 *)((struct class_1466415a0 *)((uint64_t)this + 16)))->dtor(); return;
}

void sub_1457b2430(struct s_1457b2430_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7;

    if (a1->f0x7a_16 != 0) {
        v1 = a1->f0x70_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a1->f0x6a_16 != 0) {
        v2 = a1->f0x60_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (a1->f0x5a_16 != 0) {
        v3 = a1->f0x50_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    if (a1->f0x4a_16 != 0) {
        v4 = a1->f0x40_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    if (a1->f0x3a_16 != 0) {
        v5 = a1->f0x30_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    if (a1->f0x2a_16 != 0) {
        v6 = a1->f0x20_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    if (__builtin_expect(!!(a1->f0x1a_16 != 0), 0)) {
        v7 = a1->f0x10_64;
        if (v7 != 0) {
            sub_144d9c130(v7); return;
        }
    }
    return;
}

void class_14671fa50::dtor()
{
    struct s_1457b52e0_0 *v1;
    struct s_1457b52e0_0 *v2;
    void *v3;
    uint64_t v4, v5, v6;

    this->vt = ((struct class_14671fa50_vtbl *)((void *)&g_14671fa50));
    v1 = (struct s_1457b52e0_0 *)this->f0x78_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1457b52e0(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 16);
    }
    v2 = (struct s_1457b52e0_0 *)this->f0x80_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_1457b52e0(v2);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 16);
    }
    v3 = (void *)this->f0x88_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        VCALL(v3, 0)(v3, 1);
    }
    sub_1457718e0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 104)));
    sub_1457718e0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 88)));
    sub_14087d240(((struct s_1400598b0_0 *)(((char *)((void *)this)) + 72)));
    v4 = this->f0x50_64;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        sub_144d9c130(v4);
    }
    this->f0x50_64 = 0;
    sub_1416ab860(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 56)));
    v5 = this->f0x40_64;
    if (__builtin_expect(!!(v5 != 0), 0)) {
        sub_144d9c130(v5);
    }
    this->f0x40_64 = 0;
    sub_140005570(((struct s_140005570_0 *)(((char *)((void *)this)) + 40)));
    v6 = this->f0x30_64;
    if (__builtin_expect(!!(v6 != 0), 0)) {
        sub_144d9c130(v6);
    }
    this->f0x30_64 = 0;
    return;
}

void class_146645be0::dtor()
{
    uint32_t v1, v3, v5, v7;
    uint64_t v2, v6, v9, v10;
    void *v4;
    struct s_1457b2650_32 *v8;

    this->vt = ((struct class_146645be0_vtbl *)((void *)&g_146645be0));
    v1 = this->f0x6c_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        for (;;) {
            v4 = *(ptr_u *)(this->f0x70_64 + (v2 << 3));
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
                v3 = this->f0x6c_32;
            }
            v2 = v2 + 1;
            if (v2 >= v3) break;
        }
    }
    v5 = this->f0x7c_32;
    if (v5 != 0) {
        v6 = 0;
        v7 = v5;
        for (;;) {
            v8 = ((struct s_140001140_32 *)(*(ptr_u *)(this->f0x80_64 + (v6 << 3))));
            if (v8 != NULL) {
                sub_140164010(((void *)(v8->f0x8_64)));
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 24);
                v7 = this->f0x7c_32;
            }
            v6 = v6 + 1;
            if (v6 >= v7) break;
        }
    }
    this->f0x7c_32 = 0;
    v9 = this->f0x80_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    this->f0x78_32 = 0;
    this->f0x80_64 = 0;
    this->f0x6c_32 = 0;
    v10 = this->f0x70_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    this->f0x68_32 = 0;
    this->f0x70_64 = 0;
    return;
}

void class_1466901b8::dtor()
{
    this->vt = ((struct class_1466901b8_vtbl *)((void *)&g_1466901b8));
    this->f0x140_64 = (uint64_t)&g_14671def8;
    sub_1416ab650(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 328)));
    this->f0x128_64 = (uint64_t)&g_14671def8;
    sub_1416ab650(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 304)));
    this->f0x110_64 = (uint64_t)&g_14671def8;
    sub_1416ab650(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 280)));
    this->f0xf8_64 = (uint64_t)&g_14671def8;
    sub_1416ab650(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 256)));
    this->f0xe0_64 = (uint64_t)&g_14671def8;
    sub_1416ab650(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 232)));
    this->f0xc8_64 = (uint64_t)&g_14671def8;
    sub_1416ab650(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 208)));
    this->f0xb0_64 = (uint64_t)&g_14671def8;
    sub_1416ab650(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 184)));
    this->f0x98_64 = (uint64_t)&g_14671def8;
    sub_1416ab650(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 160)));
    this->f0x80_64 = (uint64_t)&g_14671df68;
    sub_1457b1760(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 136)));
    this->f0x68_64 = (uint64_t)&g_14671df68;
    sub_1457b1760(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 112)));
    this->f0x50_64 = (uint64_t)&g_14671df88;
    sub_1457b17d0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 88)));
    this->f0x38_64 = (uint64_t)&g_14671df88;
    sub_1457b17d0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 64)));
    this->f0x20_64 = (uint64_t)&g_14671df88;
    sub_1457b17d0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 40)));
    this->f0x8_64 = (uint64_t)&g_14671df88;
    sub_1457b17d0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 16))); return;
}

void class_146559800::dtor()
{
    uint64_t v1, v2, v3, v5;
    uint16_t v4, v6, v7;

    this->vt = ((struct class_146559800_vtbl *)((void *)&g_146559800));
    if (__builtin_expect(!!(this->f0xf2_16 != 0), 0)) {
        v1 = this->f0xe8_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (__builtin_expect(!!(this->f0xe2_16 != 0), 0)) {
        v2 = this->f0xd8_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (this->f0xd2_16 != 0) {
        v3 = this->f0xc8_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    v4 = this->f0xc2_16;
    if (v4 != 0) {
        sub_143e2b7d0(((void *)(this->f0xb8_64)), v4);
    }
    if (this->f0xb2_16 != 0) {
        v5 = this->f0xa8_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    v6 = this->f0x6a_16;
    if (v6 != 0) {
        sub_143e2b830(((void *)(this->f0x60_64)), v6);
    }
    v7 = this->f0x5a_16;
    if (__builtin_expect(!!(v7 != 0), 0)) {
        sub_1433371d0(((void *)(this->f0x50_64)), v7); return;
    }
    return;
}

void class_146645950::dtor()
{
    void *v1, *v2, *v3;
    uint64_t v4, v5, v6, v7;

    this->vt = ((struct class_146645950_vtbl *)((void *)&g_146645950));
    v1 = (void *)this->f0x18_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)this->f0x20_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    v3 = (void *)this->f0x28_64;
    if (v3 != NULL) {
        VCALL(v3, 0)(v3, 1);
    }
    if (this->f0x13a_16 != 0) {
        v4 = this->f0x130_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    if (this->f0x122_16 != 0) {
        v5 = this->f0x118_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    if (this->f0x112_16 != 0) {
        v6 = this->f0x108_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    if (__builtin_expect(!!(this->f0x102_16 != 0), 0)) {
        v7 = this->f0xf8_64;
        if (v7 != 0) {
            sub_144d9c130(v7); return;
        }
    }
    return;
}

void class_146645d70::dtor()
{
    void *v1, *v2, *v3, *v4, *v5, *v6, *v7, *v8;

    this->vt = ((struct class_146645d70_vtbl *)((void *)&g_146645d70));
    v1 = (void *)this->f0x18_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)this->f0x20_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    v3 = (void *)this->f0x28_64;
    if (v3 != NULL) {
        VCALL(v3, 0)(v3, 1);
    }
    v4 = (void *)this->f0x30_64;
    if (v4 != NULL) {
        VCALL(v4, 0)(v4, 1);
    }
    v5 = (void *)this->f0x38_64;
    if (v5 != NULL) {
        VCALL(v5, 0)(v5, 1);
    }
    v6 = (void *)this->f0x40_64;
    if (v6 != NULL) {
        VCALL(v6, 0)(v6, 1);
    }
    v7 = (void *)this->f0x48_64;
    if (v7 != NULL) {
        VCALL(v7, 0)(v7, 1);
    }
    v8 = (void *)this->f0x50_64;
    if (v8 != NULL) {
        VCALL(v8, 0)(v8, 1); return;
    }
    return;
}

void class_146690190::dtor()
{
    uint16_t v1, v3;
    uint64_t v2, v8;
    void *v4;
    struct s_1457b52e0_0 *v5;
    struct s_1457b52e0_0 *v6;
    struct s_141a415c0_0 *v7;

    this->vt = ((struct class_146690190_vtbl *)((void *)&g_146690190));
    v1 = this->f0x170_16;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        for (;;) {
            v4 = *(ptr_u *)(this->f0x168_64 + (v2 << 3));
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
                v3 = this->f0x170_16;
            }
            v2 = v2 + 1;
            if (v2 >= v3) break;
        }
    }
    v5 = (struct s_1457b52e0_0 *)this->f0x178_64;
    if (v5 != NULL) {
        sub_1457b52e0(v5);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 16);
    }
    v6 = (struct s_1457b52e0_0 *)this->f0x188_64;
    if (v6 != NULL) {
        sub_1457b52e0(v6);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 16);
    }
    v7 = (struct s_141a415c0_0 *)this->f0x190_64;
    if (v7 != NULL) {
        sub_141a415c0(v7);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 16);
    }
    if (this->f0x172_16 != 0) {
        v8 = this->f0x168_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
    }
    this->f0x138_64 = (uint64_t)&g_14671d6b8;
    ((struct class_146690ec0 *)((struct class_146690ec0 *)this))->dtor(); return;
}

void class_146323aa0::dtor()
{
    uint32_t v1, v3, v4, v5, v11;
    void *v2, *v10;
    uint64_t v6, v7, v8, v9, v13;
    bool v12;

    this->vt = ((struct class_146323aa0_vtbl *)((void *)&g_146323aa0));
    v1 = this->f0x8_32;
    v3 = v1 << 4;
    v2 = (void *)this->f0x10_64;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    } else {
        v4 = 0;
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 272;
    v7 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (__builtin_expect(!!(v7 != v6), 0)) {
        v8 = v6 + 16;
        v9 = v7 + 16;
        for (;;) {
            v10 = *(ptr_u *)(((char *)(v2)) + v9 + 8);
            if (v10 != NULL) {
                VCALL(v10, 0)(v10, 1);
            }
            if (__builtin_expect(!!(v4 != v3), 0)) {
                v11 = v4 + 1;
                for (;;) {
                    v12 = v11 == v3;
                    if (v11 >= v3) {
                        if (v12) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v11 >> 4) * 272 + (v11 & 0xf)))) goto L_b12;
                    v11 = v11 + 1;
                }
                v11 = v3;
            } else {
                v11 = v3;
            }
        L_b12:
            v9 = (uint64_t)(v11 >> 4) * 272 + (uint8_t)(v11 << 4) + 16;
            if (v9 == v8) break;
            v4 = v11;
        }
    }
    sub_140cb9ac0(((struct s_140005570_0 *)(((char *)((void *)this)) + 8)));
    v13 = this->f0x10_64;
    if (__builtin_expect(!!(v13 != 0), 0)) {
        sub_144d9c130(v13);
    }
    this->f0x10_64 = 0;
    return;
}

void class_146323a70::dtor()
{
    uint32_t v1, v3, v4, v5, v11;
    void *v2, *v10;
    uint64_t v6, v7, v8, v9, v13;
    bool v12;

    this->vt = ((struct class_146323a70_vtbl *)((void *)&g_146323a70));
    v1 = this->f0x8_32;
    v3 = v1 << 4;
    v2 = (void *)this->f0x10_64;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    } else {
        v4 = 0;
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 272;
    v7 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (__builtin_expect(!!(v7 != v6), 0)) {
        v8 = v6 + 16;
        v9 = v7 + 16;
        for (;;) {
            v10 = *(ptr_u *)(((char *)(v2)) + v9 + 8);
            if (v10 != NULL) {
                VCALL(v10, 0)(v10, 1);
            }
            if (__builtin_expect(!!(v4 != v3), 0)) {
                v11 = v4 + 1;
                for (;;) {
                    v12 = v11 == v3;
                    if (v11 >= v3) {
                        if (v12) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v11 >> 4) * 272 + (v11 & 0xf)))) goto L_b12;
                    v11 = v11 + 1;
                }
                v11 = v3;
            } else {
                v11 = v3;
            }
        L_b12:
            v9 = (uint64_t)(v11 >> 4) * 272 + (uint8_t)(v11 << 4) + 16;
            if (v9 == v8) break;
            v4 = v11;
        }
    }
    sub_140cb9ac0(((struct s_140005570_0 *)(((char *)((void *)this)) + 8)));
    v13 = this->f0x10_64;
    if (__builtin_expect(!!(v13 != 0), 0)) {
        sub_144d9c130(v13);
    }
    this->f0x10_64 = 0;
    return;
}

void class_14671c190::dtor()
{
    uint32_t v1, v3, v4, v5, v11;
    void *v2, *v10;
    uint64_t v6, v7, v8, v9, v13;
    bool v12;

    this->vt = ((struct class_14671c190_vtbl *)((void *)&g_14671c190));
    v1 = this->f0x18_32;
    v3 = v1 << 4;
    v2 = (void *)this->f0x20_64;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    } else {
        v4 = 0;
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 272;
    v7 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (__builtin_expect(!!(v7 != v6), 0)) {
        v8 = v6 + 16;
        v9 = v7 + 16;
        for (;;) {
            v10 = *(ptr_u *)(((char *)(v2)) + v9 + 8);
            if (v10 != NULL) {
                VCALL(v10, 0)(v10, 1);
            }
            if (__builtin_expect(!!(v4 != v3), 0)) {
                v11 = v4 + 1;
                for (;;) {
                    v12 = v11 == v3;
                    if (v11 >= v3) {
                        if (v12) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v11 >> 4) * 272 + (v11 & 0xf)))) goto L_b12;
                    v11 = v11 + 1;
                }
                v11 = v3;
            } else {
                v11 = v3;
            }
        L_b12:
            v9 = (uint64_t)(v11 >> 4) * 272 + (uint8_t)(v11 << 4) + 16;
            if (v9 == v8) break;
            v4 = v11;
        }
    }
    sub_140cb9ac0(((struct s_140005570_0 *)(((char *)((void *)this)) + 24)));
    v13 = this->f0x20_64;
    if (__builtin_expect(!!(v13 != 0), 0)) {
        sub_144d9c130(v13);
    }
    this->f0x20_64 = 0;
    return;
}

void class_14633cee8::dtor()
{
    uint64_t v1, v2, v3, v4, v5, v6;

    this->vt = ((struct class_14633cee8_vtbl *)((void *)&g_14633cee8));
    sub_1410c2ea0(((struct s_1410c2ea0_0 *)(((char *)((void *)this)) + 144)));
    v1 = this->f0x98_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    this->f0x90_32 = 0;
    this->f0x98_64 = 0;
    sub_14087d240(((struct s_1400598b0_0 *)(((char *)((void *)this)) + 128)));
    v2 = this->f0x88_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_144d9c130(v2);
    }
    this->f0x88_64 = 0;
    this->f0x74_32 = 0;
    v3 = this->f0x78_64;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        sub_144d9c130(v3);
    }
    this->f0x70_32 = 0;
    this->f0x78_64 = 0;
    this->f0x64_32 = 0;
    v4 = this->f0x68_64;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        sub_144d9c130(v4);
    }
    this->f0x60_32 = 0;
    this->f0x68_64 = 0;
    sub_1457b3240(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 80)));
    sub_140c7bd70(((struct s_140054850_0 *)(((char *)((void *)this)) + 64)));
    v5 = this->f0x48_64;
    if (__builtin_expect(!!(v5 != 0), 0)) {
        sub_144d9c130(v5);
    }
    this->f0x40_32 = 0;
    this->f0x48_64 = 0;
    sub_141b32fa0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 48)));
    sub_140cb9ac0(((struct s_140005570_0 *)(((char *)((void *)this)) + 32)));
    v6 = this->f0x28_64;
    if (__builtin_expect(!!(v6 != 0), 0)) {
        sub_144d9c130(v6);
    }
    this->f0x28_64 = 0;
    ((struct class_14633cef8 *)((struct class_14633cef8 *)this))->dtor(); return;
}

void sub_1457b3240(struct s_1457b3240_0 *a1)
{
    void *v1, *v5, *v6;
    uint32_t v2;
    uint64_t v3, v4, v7;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (uint64_t)v2 << 4;
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            *(uint32_u *)(((char *)(v5)) + 4) = 0;
            v6 = ((char *)(v5)) + 8;
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            *(uint32_u *)v5 = 0;
            *(uint64_u *)v6 = 0;
            v4 = v4 + 16;
        } while (v3 != v4);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

struct s_1457b32d0_0 *sub_1457b32d0(struct s_1457b32d0_0 *a1)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (uint64_t)v2 * 592;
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
            v4 = v4 + 592;
        } while (v3 != v4);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    return a1;
}

void class_1466915e0::dtor()
{
    uint32_t v1, v3;
    uint64_t v2, v5, v6, v7, v8;
    void *v4;

    this->vt = ((struct class_1466915e0_vtbl *)((void *)&g_1466915e0));
    v1 = this->f0xac_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = 0;
        v3 = v1;
        for (;;) {
            v4 = *(ptr_u *)(this->f0xb0_64 + (v2 << 3));
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
                v3 = this->f0xac_32;
            }
            v2 = v2 + 1;
            if (v2 >= v3) break;
        }
    }
    v5 = this->f0xc8_64;
    if (v5 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 4);
    }
    this->f0xbc_32 = 0;
    v6 = this->f0xc0_64;
    if (__builtin_expect(!!(v6 != 0), 0)) {
        sub_144d9c130(v6);
    }
    this->f0xb8_32 = 0;
    this->f0xc0_64 = 0;
    this->f0xac_32 = 0;
    v7 = this->f0xb0_64;
    if (__builtin_expect(!!(v7 != 0), 0)) {
        sub_144d9c130(v7);
    }
    this->f0xa8_32 = 0;
    this->f0xb0_64 = 0;
    sub_1457b3550(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 152)));
    sub_1457b17d0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 136)));
    sub_1457b17d0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 120)));
    sub_1457b17d0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 104)));
    sub_1457b17d0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 88)));
    this->f0x4c_32 = 0;
    v8 = this->f0x50_64;
    if (__builtin_expect(!!(v8 != 0), 0)) {
        sub_144d9c130(v8);
    }
    this->f0x48_32 = 0;
    this->f0x50_64 = 0;
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->dtor(); return;
}

void sub_1457b3550(struct s_1457b3550_0 *a1)
{
    void *v1;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (uint64_t)v2 << 5;
        v4 = 0;
        do {
            sub_1448c3c20(((struct s_140003fc0_0 *)(*(uint64_u *)(((char *)(v1)) + v4 + 24))));
            v4 = v4 + 32;
        } while (v3 != v4);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

void class_1463d77f0::dtor()
{
    void *v1, *v5;
    uint16_t v2, v4;
    uint64_t v3, v6, v7, v8, v9;

    this->vt = ((struct class_1463d77f0_vtbl *)((void *)&g_1463d77f0));
    v1 = (void *)this->f0x1d0_64;
    if (v1 != NULL && this->f0x1d8_8 == 1) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = this->f0x1e8_16;
    if (v2 != 0) {
        v3 = 0;
        v4 = v2;
        for (;;) {
            v5 = *(ptr_u *)(this->f0x1e0_64 + (v3 << 3));
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 1);
                v4 = this->f0x1e8_16;
            }
            v3 = v3 + 1;
            if (v3 >= v4) break;
        }
    }
    if (this->f0x21a_16 != 0) {
        v6 = this->f0x210_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    if (this->f0x20a_16 != 0) {
        v7 = this->f0x200_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    }
    if (this->f0x1fa_16 != 0) {
        v8 = this->f0x1f0_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
    }
    if (this->f0x1ea_16 != 0) {
        v9 = this->f0x1e0_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
    }
    ((struct class_1463d5cd0 *)((struct class_1463d5cd0 *)this))->dtor(); return;
}

void class_1463d7760::dtor()
{
    void *v1, *v5;
    uint16_t v2, v4;
    uint64_t v3, v6, v7, v8, v9;

    this->vt = ((struct class_1463d7760_vtbl *)((void *)&g_1463d7760));
    v1 = (void *)this->f0x1c0_64;
    if (v1 != NULL && this->f0x1c8_8 == 1) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = this->f0x1d8_16;
    if (v2 != 0) {
        v3 = 0;
        v4 = v2;
        for (;;) {
            v5 = *(ptr_u *)(this->f0x1d0_64 + (v3 << 3));
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 1);
                v4 = this->f0x1d8_16;
            }
            v3 = v3 + 1;
            if (v3 >= v4) break;
        }
    }
    if (this->f0x20a_16 != 0) {
        v6 = this->f0x200_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    if (this->f0x1fa_16 != 0) {
        v7 = this->f0x1f0_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    }
    if (this->f0x1ea_16 != 0) {
        v8 = this->f0x1e0_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
    }
    if (this->f0x1da_16 != 0) {
        v9 = this->f0x1d0_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
    }
    ((struct class_1463d5c40 *)((struct class_1463d5c40 *)this))->dtor(); return;
}

void class_146488030::dtor()
{
    uint32_t v1, v3, v5, v7;
    uint64_t v2, v6, v9, v10, v11;
    void *v4, *v8;

    this->vt = ((struct class_146488030_vtbl *)((void *)&g_146488030));
    v1 = this->f0xac_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        for (;;) {
            v4 = *(ptr_u *)(this->f0xb0_64 + (v2 << 3));
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
                v3 = this->f0xac_32;
            }
            v2 = v2 + 1;
            if (v2 >= v3) break;
        }
    }
    v5 = this->f0xbc_32;
    if (v5 != 0) {
        v6 = 0;
        v7 = v5;
        for (;;) {
            v8 = *(ptr_u *)(this->f0xc0_64 + (v6 << 3));
            if (v8 != NULL) {
                VCALL(v8, 0)(v8, 1);
                v7 = this->f0xbc_32;
            }
            v6 = v6 + 1;
            if (v6 >= v7) break;
        }
    }
    this->f0xbc_32 = 0;
    v9 = this->f0xc0_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    this->f0xb8_32 = 0;
    this->f0xc0_64 = 0;
    this->f0xac_32 = 0;
    v10 = this->f0xb0_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    this->f0xa8_32 = 0;
    this->f0xb0_64 = 0;
    this->f0x9c_32 = 0;
    v11 = this->f0xa0_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    this->f0x98_32 = 0;
    this->f0xa0_64 = 0;
    ((struct class_14647c6c0 *)((struct class_14647c6c0 *)this))->dtor(); return;
}

void class_1465d0040::dtor()
{
    uint16_t v1, v3;
    uint64_t v2, v7, v8, v9, v10;
    void *v4, *v5, *v6;

    this->vt = ((struct class_1465d0040_vtbl *)((void *)&g_1465d0040));
    v1 = this->f0xa0_16;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        for (;;) {
            v4 = *(ptr_u *)(this->f0x98_64 + (v2 << 3));
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
                v3 = this->f0xa0_16;
            }
            v2 = v2 + 1;
            if (v2 >= v3) break;
        }
    }
    v5 = (void *)this->f0xb8_64;
    if (v5 != NULL) {
        VCALL(v5, 0)(v5, 1);
    }
    v6 = (void *)this->f0xc0_64;
    if (v6 != NULL) {
        VCALL(v6, 0)(v6, 1);
    }
    this->f0xac_32 = 0;
    v7 = this->f0xb0_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    this->f0xa8_32 = 0;
    this->f0xb0_64 = 0;
    if (this->f0xa2_16 != 0) {
        v8 = this->f0x98_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
    }
    if (this->f0x92_16 != 0) {
        v9 = this->f0x88_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
    }
    if (this->f0x7a_16 != 0) {
        v10 = this->f0x70_64;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
    }
    ((struct class_1465cff50 *)((struct class_1465cff50 *)this))->dtor(); return;
}

void class_1465cff50::dtor()
{
    uint16_t v1, v3;
    uint64_t v2, v5, v6;
    void *v4;

    this->vt = ((struct class_1465cff50_vtbl *)((void *)&g_1465cff50));
    v1 = this->f0x38_16;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = 0;
        v3 = v1;
        for (;;) {
            v4 = *(ptr_u *)(this->f0x30_64 + (v2 << 3));
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
                v3 = this->f0x38_16;
            }
            v2 = v2 + 1;
            if (v2 >= v3) break;
        }
    }
    if (__builtin_expect(!!(this->f0x3a_16 != 0), 0)) {
        v5 = this->f0x30_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    if (__builtin_expect(!!(this->f0x2a_16 != 0), 0)) {
        v6 = this->f0x20_64;
        if (v6 != 0) {
            sub_144d9c130(v6); return;
        }
    }
    return;
}

void class_14633cee0::dtor()
{
    uint32_t v1, v3, v4, v5, v9;
    void *v2, *v8;
    uint64_t v6, v11, v13, v14, v15;
    struct s_1457b3be0_33 *v7;
    bool v10;
    struct s_1457b3be0_32 *v12;

    this->vt = ((struct class_14633cee0_vtbl *)((void *)&g_14633cee0));
    v1 = this->f0x10_32;
    v3 = v1 << 4;
    v2 = (void *)this->f0x18_64;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    } else {
        v4 = 0;
    }
    v6 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (__builtin_expect(!!(v6 != (uint64_t)(v1 & 0xfffffff) * 272), 0)) {
        v7 = ((struct s_140001140_32 *)(((char *)(v2)) + (v6 + 16)));
        for (;;) {
            v8 = (void *)v7->f0x8_64;
            if (v8 != NULL) {
                VCALL(v8, 0)(v8, 1, v6);
            }
            if (__builtin_expect(!!(v4 != v3), 0)) {
                v9 = v4 + 1;
                for (;;) {
                    v10 = v9 == v3;
                    if (v9 >= v3) {
                        if (v10) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v9 >> 4) * 272 + (v9 & 0xf)))) goto L_b19;
                    v9 = v9 + 1;
                }
                v9 = v3;
            } else {
                v9 = v3;
            }
        L_b19:
            v6 = (v9 & 0xf) << 4;
            v11 = v6 + ((uint64_t)(v9 >> 4) * 272 + (uint64_t)v2);
            v7 = (struct s_1457b3be0_33 *)(v11 + 16);
            if (v11 == (uint64_t)(this->f0x10_32 & 0xfffffff) * 272 + this->f0x18_64) break;
            v4 = v9;
        }
    }
    v12 = (struct s_1457b3be0_32 *)this->f0x8_64;
    if (*(uint64_u *)&g_148004790 == (uint64_t)v12) {
        *(uint64_u *)&g_148004790 = 0;
    }
    if (v12 != NULL) {
        if (__builtin_expect(!!(v12->f0x7a_16 != 0), 0)) {
            v13 = v12->f0x70_64;
            if (v13 != 0) {
                sub_144d9c130(v13);
            }
        }
        sub_1416abfa0(((struct s_1416abfa0_0 *)(((char *)((void *)v12)) + 32)));
        v14 = v12->f0x18_64;
        if (__builtin_expect(!!(v14 != 0), 0)) {
            sub_144d9c130(v14);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v12, 160);
    }
    this->f0x8_64 = 0;
    sub_140cb9ac0(((struct s_140005570_0 *)(((char *)((void *)this)) + 16)));
    v15 = this->f0x18_64;
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    this->f0x18_64 = 0;
    return;
}

void class_14633ce88::dtor()
{
    uint32_t v1, v3, v4, v5, v9;
    void *v2, *v8;
    uint64_t v6, v11, v13, v14, v15;
    struct s_1457b3db0_33 *v7;
    bool v10;
    struct s_1457b3db0_32 *v12;

    this->vt = ((struct class_14633ce88_vtbl *)((void *)&g_14633ce88));
    v1 = this->f0x10_32;
    v3 = v1 << 4;
    v2 = (void *)this->f0x18_64;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    } else {
        v4 = 0;
    }
    v6 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (__builtin_expect(!!(v6 != (uint64_t)(v1 & 0xfffffff) * 272), 0)) {
        v7 = ((struct s_140001140_32 *)(((char *)(v2)) + (v6 + 16)));
        for (;;) {
            v8 = (void *)v7->f0x8_64;
            if (v8 != NULL) {
                VCALL(v8, 0)(v8, 1, v6);
            }
            if (__builtin_expect(!!(v4 != v3), 0)) {
                v9 = v4 + 1;
                for (;;) {
                    v10 = v9 == v3;
                    if (v9 >= v3) {
                        if (v10) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v9 >> 4) * 272 + (v9 & 0xf)))) goto L_b19;
                    v9 = v9 + 1;
                }
                v9 = v3;
            } else {
                v9 = v3;
            }
        L_b19:
            v6 = (v9 & 0xf) << 4;
            v11 = v6 + ((uint64_t)(v9 >> 4) * 272 + (uint64_t)v2);
            v7 = (struct s_1457b3db0_33 *)(v11 + 16);
            if (v11 == (uint64_t)(this->f0x10_32 & 0xfffffff) * 272 + this->f0x18_64) break;
            v4 = v9;
        }
    }
    v12 = (struct s_1457b3db0_32 *)this->f0x8_64;
    if (*(uint64_u *)&g_149fefaf0 == (uint64_t)v12) {
        *(uint64_u *)&g_149fefaf0 = 0;
    }
    if (v12 != NULL) {
        if (__builtin_expect(!!(v12->f0x7a_16 != 0), 0)) {
            v13 = v12->f0x70_64;
            if (v13 != 0) {
                sub_144d9c130(v13);
            }
        }
        sub_1416abfa0(((struct s_1416abfa0_0 *)(((char *)((void *)v12)) + 32)));
        v14 = v12->f0x18_64;
        if (__builtin_expect(!!(v14 != 0), 0)) {
            sub_144d9c130(v14);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v12, 160);
    }
    this->f0x8_64 = 0;
    sub_140cb9ac0(((struct s_140005570_0 *)(((char *)((void *)this)) + 16)));
    v15 = this->f0x18_64;
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    this->f0x18_64 = 0;
    return;
}

void class_14633ce70::dtor()
{
    uint32_t v1, v3, v4, v5, v9;
    void *v2, *v8;
    uint64_t v6, v11, v13, v14, v15;
    struct s_1457b3f80_33 *v7;
    bool v10;
    struct s_1457b3f80_32 *v12;

    this->vt = ((struct class_14633ce70_vtbl *)((void *)&g_14633ce70));
    v1 = this->f0x10_32;
    v3 = v1 << 4;
    v2 = (void *)this->f0x18_64;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    } else {
        v4 = 0;
    }
    v6 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (__builtin_expect(!!(v6 != (uint64_t)(v1 & 0xfffffff) * 272), 0)) {
        v7 = ((struct s_140001140_32 *)(((char *)(v2)) + (v6 + 16)));
        for (;;) {
            v8 = (void *)v7->f0x8_64;
            if (v8 != NULL) {
                VCALL(v8, 0)(v8, 1, v6);
            }
            if (__builtin_expect(!!(v4 != v3), 0)) {
                v9 = v4 + 1;
                for (;;) {
                    v10 = v9 == v3;
                    if (v9 >= v3) {
                        if (v10) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v9 >> 4) * 272 + (v9 & 0xf)))) goto L_b19;
                    v9 = v9 + 1;
                }
                v9 = v3;
            } else {
                v9 = v3;
            }
        L_b19:
            v6 = (v9 & 0xf) << 4;
            v11 = v6 + ((uint64_t)(v9 >> 4) * 272 + (uint64_t)v2);
            v7 = (struct s_1457b3f80_33 *)(v11 + 16);
            if (v11 == (uint64_t)(this->f0x10_32 & 0xfffffff) * 272 + this->f0x18_64) break;
            v4 = v9;
        }
    }
    v12 = (struct s_1457b3f80_32 *)this->f0x8_64;
    if (*(uint64_u *)&g_14800a0e8 == (uint64_t)v12) {
        *(uint64_u *)&g_14800a0e8 = 0;
    }
    if (v12 != NULL) {
        if (__builtin_expect(!!(v12->f0x7a_16 != 0), 0)) {
            v13 = v12->f0x70_64;
            if (v13 != 0) {
                sub_144d9c130(v13);
            }
        }
        sub_1416abfa0(((struct s_1416abfa0_0 *)(((char *)((void *)v12)) + 32)));
        v14 = v12->f0x18_64;
        if (__builtin_expect(!!(v14 != 0), 0)) {
            sub_144d9c130(v14);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v12, 160);
    }
    this->f0x8_64 = 0;
    sub_140cb9ac0(((struct s_140005570_0 *)(((char *)((void *)this)) + 16)));
    v15 = this->f0x18_64;
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    this->f0x18_64 = 0;
    return;
}

void class_14633cef8::dtor()
{
    uint32_t v1, v3, v4, v5, v9;
    void *v2;
    uint64_t v6, v8, v11, v13, v14, v15;
    struct s_1457b4150_33 *v7;
    bool v10;
    struct s_1457b4150_32 *v12;

    this->vt = ((struct class_14633cef8_vtbl *)((void *)&g_14633cef8));
    v1 = this->f0x10_32;
    v3 = v1 << 4;
    v2 = (void *)this->f0x18_64;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    } else {
        v4 = 0;
    }
    v6 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (__builtin_expect(!!(v6 != (uint64_t)(v1 & 0xfffffff) * 272), 0)) {
        v7 = ((struct s_140007210_32 *)(((char *)(v2)) + (v6 + 16)));
        for (;;) {
            v8 = v7->f0x8_64;
            if (v8 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 12);
            }
            if (__builtin_expect(!!(v4 != v3), 0)) {
                v9 = v4 + 1;
                for (;;) {
                    v10 = v9 == v3;
                    if (v9 >= v3) {
                        if (v10) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v9 >> 4) * 272 + (v9 & 0xf)))) goto L_b19;
                    v9 = v9 + 1;
                }
                v9 = v3;
            } else {
                v9 = v3;
            }
        L_b19:
            v11 = ((v9 & 0xf) << 4) + ((uint64_t)(v9 >> 4) * 272 + (uint64_t)v2);
            v7 = (struct s_1457b4150_33 *)(v11 + 16);
            if (v11 == (uint64_t)(this->f0x10_32 & 0xfffffff) * 272 + this->f0x18_64) break;
            v4 = v9;
        }
    }
    v12 = (struct s_1457b4150_32 *)this->f0x8_64;
    if (*(uint64_u *)&g_14ab7f640 == (uint64_t)v12) {
        *(uint64_u *)&g_14ab7f640 = 0;
    }
    if (v12 != NULL) {
        if (__builtin_expect(!!(v12->f0x7a_16 != 0), 0)) {
            v13 = v12->f0x70_64;
            if (v13 != 0) {
                sub_144d9c130(v13);
            }
        }
        sub_1416abfa0(((struct s_1416abfa0_0 *)(((char *)((void *)v12)) + 32)));
        v14 = v12->f0x18_64;
        if (__builtin_expect(!!(v14 != 0), 0)) {
            sub_144d9c130(v14);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v12, 160);
    }
    this->f0x8_64 = 0;
    sub_140cb9ac0(((struct s_140005570_0 *)(((char *)((void *)this)) + 16)));
    v15 = this->f0x18_64;
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    this->f0x18_64 = 0;
    return;
}

void class_14647fa30::dtor()
{
    uint32_t v1, v3, v5, v7, v9, v11;
    uint64_t v2, v6, v10, v14, v15, v16;
    void *v4, *v8, *v12, *v13;

    this->vt = ((struct class_14647fa30_vtbl *)((void *)&g_14647fa30));
    v1 = this->f0xb4_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        for (;;) {
            v4 = *(ptr_u *)(this->f0xb8_64 + (v2 << 3));
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
                v3 = this->f0xb4_32;
            }
            v2 = v2 + 1;
            if (v2 >= v3) break;
        }
    }
    v5 = this->f0xc4_32;
    if (v5 != 0) {
        v6 = 0;
        v7 = v5;
        for (;;) {
            v8 = *(ptr_u *)(this->f0xc8_64 + (v6 << 3));
            if (v8 != NULL) {
                VCALL(v8, 0)(v8, 1);
                v7 = this->f0xc4_32;
            }
            v6 = v6 + 1;
            if (v6 >= v7) break;
        }
    }
    v9 = this->f0xd4_32;
    if (v9 != 0) {
        v10 = 0;
        v11 = v9;
        for (;;) {
            v12 = *(ptr_u *)(this->f0xd8_64 + (v10 << 3));
            if (v12 != NULL) {
                VCALL(v12, 0)(v12, 1);
                v11 = this->f0xd4_32;
            }
            v10 = v10 + 1;
            if (v10 >= v11) break;
        }
    }
    v13 = (void *)this->f0xe0_64;
    if (v13 != NULL) {
        VCALL(v13, 0)(v13, 1);
    }
    this->f0xd4_32 = 0;
    v14 = this->f0xd8_64;
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
    this->f0xd0_32 = 0;
    this->f0xd8_64 = 0;
    this->f0xc4_32 = 0;
    v15 = this->f0xc8_64;
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    this->f0xc0_32 = 0;
    this->f0xc8_64 = 0;
    this->f0xb4_32 = 0;
    v16 = this->f0xb8_64;
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    this->f0xb0_32 = 0;
    this->f0xb8_64 = 0;
    ((struct class_14647f9a0 *)((struct class_14647f9a0 *)this))->dtor(); return;
}

void class_1463f8818::dtor()
{
    uint16_t v1, v2, v5, v6, v7, v12, v13, v15;
    uint64_t v3, v4, v9, v10, v14;
    void *v8, *v11;

    this->vt = ((struct class_1463f8818_vtbl *)((void *)&g_1463f8818));
    v1 = this->f0x132_16;
    if (v1 != 0) {
        sub_143336d20(((struct s_143336d20_0 *)(this->f0x128_64)), v1);
    }
    v2 = this->f0x11a_16;
    if (v2 != 0) {
        sub_143336d20(((struct s_143336d20_0 *)(this->f0x110_64)), v2);
    }
    sub_1416ab760(((void *)(this->f0xf8_64)), this->f0x102_16);
    if (__builtin_expect(!!(this->f0xea_16 != 0), 0)) {
        v3 = this->f0xe0_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    if (__builtin_expect(!!(this->f0xd2_16 != 0), 0)) {
        v4 = this->f0xc8_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    v5 = this->f0xba_16;
    if (__builtin_expect(!!(v5 != 0), 0)) {
        sub_141d29ab0(((void *)(this->f0xb0_64)), v5);
    }
    v6 = this->f0xa2_16;
    if (__builtin_expect(!!(v6 != 0), 0)) {
        sub_141d29ab0(((void *)(this->f0x98_64)), v6);
    }
    v7 = this->f0x8a_16;
    if (__builtin_expect(!!(v7 != 0), 0)) {
        v8 = (void *)this->f0x80_64;
        v9 = (uint64_t)((uint32_t)v7 << 3) * 5;
        v10 = 0;
        do {
            v11 = ((char *)(v8)) + v10;
            VCALL(v11, 0)(v11, 0);
            v10 = v10 + 40;
        } while (v9 != v10);
        if (v8 != NULL) {
            sub_144d9c130(((uint64_t)(v8)));
        }
    }
    v12 = this->f0x7a_16;
    if (__builtin_expect(!!(v12 != 0), 0)) {
        sub_141d29ab0(((void *)(this->f0x70_64)), v12);
    }
    v13 = this->f0x62_16;
    if (v13 != 0) {
        sub_1433375d0(((void *)(this->f0x58_64)), v13);
    }
    if (this->f0x3a_16 != 0) {
        v14 = this->f0x30_64;
        if (v14 != 0) {
            sub_144d9c130(v14);
        }
    }
    sub_1416ac030(((struct s_1416ac030_0 *)(this->f0x20_64)), this->f0x2a_16);
    v15 = this->f0x12_16;
    if (__builtin_expect(!!(v15 != 0), 0)) {
        sub_143337650(((void *)(this->f0x8_64)), v15); return;
    }
    return;
}

void sub_1457b46c0(struct s_1457b46c0_0 *a1)
{
    void *v1;
    uint16_t v2;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;

    v1 = (void *)a1->f0xb70_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    sub_1457b48b0(((struct s_140a4e3c0_0 *)(((char *)((void *)a1)) + 2960)));
    v2 = a1->f0xb8a_16;
    if (v2 != 0) {
        sub_1431ba660(((void *)(a1->f0xb80_64)), v2);
    }
    if (a1->f0xaf2_16 != 0) {
        v3 = a1->f0xae8_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    if (a1->f0xaca_16 != 0) {
        v4 = a1->f0xac0_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    if (a1->f0xaa2_16 != 0) {
        v5 = a1->f0xa98_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    if (a1->f0xa7a_16 != 0) {
        v6 = a1->f0xa70_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    if (a1->f0xa52_16 != 0) {
        v7 = a1->f0xa48_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    }
    if (a1->f0x9d2_16 != 0) {
        v8 = a1->f0x9c8_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
    }
    if (a1->f0x882_16 != 0) {
        v9 = a1->f0x878_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
    }
    if (a1->f0x732_16 != 0) {
        v10 = a1->f0x728_64;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
    }
    if (a1->f0x5e2_16 != 0) {
        v11 = a1->f0x5d8_64;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
    }
    if (__builtin_expect(!!(a1->f0x492_16 != 0), 0)) {
        v12 = a1->f0x488_64;
        if (v12 != 0) {
            sub_144d9c130(v12); return;
        }
    }
    return;
}

void sub_1457b48b0(struct s_1457b48b0_0 *a1)
{
    uint16_t v1;
    uint64_t v2, v3, v4;
    void *v5;

    v1 = a1->f0x10_16;
    if (v1 == 0) {
        if (__builtin_expect(!!(a1->f0x12_16 != 0), 0)) {
            v2 = a1->f0x8_64;
            if (v2 != 0) {
                sub_144d9c130(v2); return;
            }
        }
        return;
    }
    v3 = (uint32_t)v1 << 4;
    v4 = 0;
    for (;;) {
        v5 = *(ptr_u *)(a1->f0x8_64 + v4 + 8);
        if (v5 != NULL) {
            VCALL(v5, 0)(v5, 1);
        }
        v4 = v4 + 16;
        if (v3 == v4) break;
    }
    if (a1->f0x12_16 != 0) {
        v2 = a1->f0x8_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}

void class_1463d5e20::dtor()
{
    uint8_t v1, v2, v6;
    uint64_t v3, v5, v7, v9, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33;
    void *v4;
    uint16_t v8, v11;

    this->vt = ((struct class_1463d5e20_vtbl *)((void *)&g_1463d5e20));
    v1 = this->f0x105_8;
    v2 = v1;
    if (v1 != 0) {
        v3 = 0;
        for (;;) {
            v4 = *(ptr_u *)(this->f0x148_64 + (v3 << 3));
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
                v2 = this->f0x105_8;
            }
            v3 = v3 + 1;
            if (v3 >= v2) break;
        }
    }
    v5 = this->f0x148_64;
    if (__builtin_expect(!!(v5 != 0), 0)) {
        sub_144d9c130(v5);
    }
    v6 = this->f0x106_8;
    if ((v6 & 2) != 0) {
        v7 = this->f0x20_64;
        if ((v6 & 4) != 0) {
            if (v7 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v7 - 8, 8);
            }
        } else if (v7 != 0) {
            sub_144d9c130(v7);
        }
    }
    v8 = this->f0xf2_16;
    if (v8 != 0) {
        v9 = 18;
        v10 = 0;
        v11 = v8;
        for (;;) {
            v12 = this->f0x98_64 + v9;
            if (*(uint16_u *)v12 != 0) {
                v13 = *(uint64_u *)(v12 - 10);
                if (v13 != 0) {
                    sub_144d9c130(v13);
                    v11 = this->f0xf2_16;
                }
            }
            v10 = v10 + 1;
            v9 = v9 + 24;
            if (v10 >= v11) break;
        }
    }
    v14 = this->f0x98_64;
    if (v14 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v14 - 8, 8);
    }
    v15 = this->f0x30_64;
    if (v15 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v15 - 8, 8);
    }
    v16 = this->f0x70_64;
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    v17 = this->f0x78_64;
    if (v17 != 0) {
        sub_144d9c130(v17);
    }
    v18 = this->f0x80_64;
    if (v18 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v18 - 8, 8);
    }
    v19 = this->f0xa0_64;
    if (v19 != 0) {
        sub_144d9c130(v19);
    }
    v20 = this->f0xa8_64;
    if (v20 != 0) {
        sub_144d9c130(v20);
    }
    v21 = this->f0xb0_64;
    if (v21 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v21 - 8, 8);
    }
    v22 = this->f0xb8_64;
    if (v22 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v22 - 8, 8);
    }
    v23 = this->f0xc0_64;
    if (v23 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v23 - 8, 8);
    }
    v24 = this->f0xc8_64;
    if (v24 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v24 - 8, 8);
    }
    v25 = this->f0xd0_64;
    if (v25 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v25 - 8, 8);
    }
    v26 = this->f0xd8_64;
    if (v26 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v26 - 8, 8);
    }
    v27 = this->f0xe0_64;
    if (v27 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v27 - 8, 8);
    }
    v28 = this->f0xe8_64;
    if (v28 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v28 - 8, 8);
    }
    v29 = this->f0x138_64;
    if (v29 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v29 - 8, 8);
    }
    v30 = this->f0x140_64;
    if (v30 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v30 - 8, 8);
    }
    v31 = this->f0x88_64;
    if (v31 != 0) {
        sub_144d9c130(v31);
    }
    v32 = this->f0x18_64;
    if (v32 != 0) {
        sub_144d9c130(v32);
    }
    this->f0x154_32 = 0;
    v33 = this->f0x158_64;
    if (v33 != 0) {
        sub_144d9c130(v33);
    }
    this->f0x150_32 = 0;
    this->f0x158_64 = 0;
    return;
}
