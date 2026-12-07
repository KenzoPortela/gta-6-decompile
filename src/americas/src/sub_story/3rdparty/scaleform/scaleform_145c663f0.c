#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145c663f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_1410fa170.h"
#include "americas/src/sub_story/game/renderer/renderer_141408f50.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b2460.h"
#include "americas/src/sub_story/game/control/control_141613b00.h"
#include "americas/src/sub_story/game/frontend/frontend_141698880.h"
#include "americas/src/sub_story/game/physics/physics_1416bd0f0.h"
#include "americas/src/sub_story/game/weapons/weapons_1417bb6c0.h"
#include "americas/src/sub_story/game/animation/animation_1418d8b20.h"
#include "americas/src/sub_story/game/renderer/renderer_141901440.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/streaming/streaming_141eb67f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1420108f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1432c0c40.h"
#include "americas/src/sub_story/game/renderer/renderer_1432c0c50.h"
#include "americas/src/sub_story/game/renderer/renderer_1432c0c90.h"
#include "americas/src/sub_story/game/renderer/renderer_1432c0ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_1432c0d50.h"
#include "americas/src/sub_story/game/renderer/renderer_1432c0d90.h"
#include "americas/src/sub_story/game/renderer/renderer_1432c0db0.h"
#include "americas/src/sub_story/game/renderer/renderer_1432c0df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1432c0e30.h"
#include "americas/src/sub_story/game/renderer/renderer_1432c0e70.h"
#include "americas/src/sub_story/game/renderer/renderer_1432c0fb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1432c0ff0.h"
#include "americas/src/sub_story/game/renderer/renderer_1432c1080.h"
#include "americas/src/sub_story/game/renderer/renderer_1432c10c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1432c11c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1432c1390.h"
#include "americas/src/sub_story/game/renderer/renderer_1432c1420.h"
#include "americas/src/sub_story/game/renderer/renderer_1432c14b0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083f30.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083f70.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144084030.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144084070.h"
#include "americas/src/sub_story/game/audio/parentPath.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/audio/audio_14581d5a0.h"
#include "americas/src/sub_story/game/audio/audio_14581d610.h"
#include "americas/src/sub_story/game/network/network_145879cd0.h"
#include "americas/src/sub_story/game/network/network_145879d30.h"
#include "americas/src/sub_story/game/streaming/streaming_1458ac560.h"
#include "americas/src/sub_story/game/weapons/weapons_1458ac5c0.h"
#include "americas/src/sub_story/game/audio/audio_1458b8110.h"
#include "americas/src/sub_story/game/peds/peds_1458c4330.h"
#include "americas/src/sub_story/game/peds/peds_1458c43a0.h"
#include "americas/src/sub_story/game/text/text_1458cbfc0.h"
#include "americas/src/sub_story/game/task/ai_1458cfbc0.h"
#include "americas/src/sub_story/game/task/ai_1458cfc30.h"
#include "americas/src/sub_story/game/task/ai_1458cfca0.h"
#include "americas/src/sub_story/game/animation/animation_1458db0c0.h"
#include "americas/src/sub_story/game/audio/audio_1458dc250.h"
#include "americas/src/sub_story/game/audio/audio_1458fc370.h"
#include "americas/src/sub_story/game/audio/audio_1458fc3d0.h"
#include "americas/src/sub_story/game/audio/audio_1458fc430.h"
#include "americas/src/sub_story/game/audio/audio_1458fc490.h"
#include "americas/src/sub_story/game/network/network_145902aa0.h"
#include "americas/src/sub_story/game/weapons/weapons_145918000.h"
#include "americas/src/sub_story/game/task/ai_1459228b0.h"
#include "americas/src/sub_story/game/weapons/weapons_145929110.h"
#include "americas/src/sub_story/game/animation/animation_1459695f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145981330.h"
#include "americas/src/sub_story/game/peds/peds_14598ab80.h"
#include "americas/src/sub_story/game/streaming/streaming_1459a8ec0.h"
#include "americas/src/sub_story/game/audio/audio_1459be910.h"
#include "americas/src/sub_story/game/network/network_1459c3ca0.h"
#include "americas/src/sub_story/game/peds/peds_1459d4d70.h"
#include "americas/src/sub_story/game/peds/peds_1459d53f0.h"
#include "americas/src/sub_story/game/peds/peds_1459e77e0.h"
#include "americas/src/sub_story/game/task/ai_145a03a20.h"
#include "americas/src/sub_story/game/stats/stats_145a11570.h"
#include "americas/src/sub_story/game/task/ai_145a21430.h"
#include "americas/src/sub_story/game/frontend/frontend_145a233c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a42770.h"
#include "americas/src/sub_story/game/renderer/renderer_145a46b80.h"
#include "americas/src/sub_story/game/frontend/frontend_145a52010.h"
#include "americas/src/sub_story/game/network/network_145a57650.h"
#include "americas/src/sub_story/game/animation/animation_145a5c330.h"
#include "americas/src/sub_story/game/task/ai_145a64de0.h"
#include "americas/src/sub_story/game/task/ai_145a6c740.h"
#include "americas/src/sub_story/game/task/ai_145a6c880.h"
#include "americas/src/sub_story/game/task/ai_145a6c9c0.h"
#include "americas/src/sub_story/game/peds/peds_145a72620.h"
#include "americas/src/sub_story/game/peds/peds_145a72760.h"
#include "americas/src/sub_story/game/peds/peds_145a728a0.h"
#include "americas/src/sub_story/game/peds/peds_145a729e0.h"
#include "americas/src/sub_story/game/audio/audio_145a86f10.h"
#include "americas/src/sub_story/game/task/ai_145a92020.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa6f10.h"
#include "americas/src/sub_story/game/renderer/renderer_145aacc50.h"
#include "americas/src/sub_story/game/renderer/renderer_145ac84b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ac8580.h"
#include "americas/src/sub_story/game/renderer/renderer_145ac8650.h"
#include "americas/src/sub_story/game/renderer/renderer_145ac8720.h"
#include "americas/src/sub_story/game/renderer/renderer_145ac87f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ac88c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ac8990.h"
#include "americas/src/sub_story/game/renderer/renderer_145ac8a60.h"
#include "americas/src/sub_story/game/renderer/renderer_145ac8b30.h"
#include "americas/src/sub_story/game/renderer/renderer_145ac8c00.h"
#include "americas/src/sub_story/game/renderer/renderer_145ac8cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ac8da0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ac8e70.h"
#include "americas/src/sub_story/game/renderer/renderer_145ac8f40.h"
#include "americas/src/sub_story/game/renderer/renderer_145ac9010.h"
#include "americas/src/sub_story/game/renderer/renderer_145ac90e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ac91b0.h"
#include "americas/src/sub_story/game/weapons/weapons_145ac9280.h"
#include "americas/src/sub_story/game/renderer/renderer_145ac9350.h"
#include "americas/src/sub_story/game/renderer/renderer_145ac9420.h"
#include "americas/src/sub_story/game/renderer/renderer_145acc940.h"
#include "americas/src/sub_story/game/frontend/frontend_145af98d0.h"
#include "americas/src/sub_story/game/network/network_145af99b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145afd1d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b01cf0.h"
#include "americas/src/sub_story/game/network/network_145b07860.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145b192f0.h"
#include "americas/src/sub_story/game/weapons/weapons_145b1a1c0.h"
#include "americas/src/sub_story/game/weapons/weapons_145b20870.h"
#include "americas/src/sub_story/game/system/system_145b37e90.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145c6b570.h"
#include "americas/src/sub_story/game/renderer/renderer_145d459e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d45a40.h"
#include "americas/src/sub_story/game/renderer/renderer_145d45a50.h"
#include "americas/src/sub_story/game/renderer/renderer_145d45ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d45b00.h"
#include "americas/src/sub_story/game/renderer/renderer_145d45b10.h"
#include "americas/src/sub_story/game/renderer/renderer_145d45b20.h"
#include "americas/src/sub_story/game/renderer/renderer_145d45b40.h"
#include "americas/src/sub_story/game/renderer/renderer_145d45ba0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d45c30.h"
#include "americas/src/sub_story/game/renderer/renderer_145d45c90.h"
#include "americas/src/sub_story/game/renderer/renderer_145d45cf0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d45d50.h"
#include "americas/src/sub_story/game/renderer/renderer_145d45dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d45e30.h"
#include "americas/src/sub_story/game/renderer/renderer_145d45e40.h"
#include "americas/src/sub_story/game/renderer/renderer_145d45ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d45f00.h"
#include "americas/src/sub_story/game/renderer/renderer_145d45f60.h"
#include "americas/src/sub_story/game/renderer/renderer_145d45fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d46020.h"
#include "americas/src/sub_story/game/renderer/renderer_145d46080.h"
#include "americas/src/sub_story/game/renderer/renderer_145d460e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d46140.h"
#include "americas/src/sub_story/game/renderer/renderer_145d461a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d46200.h"
#include "americas/src/sub_story/game/renderer/renderer_145d46260.h"
#include "americas/src/sub_story/game/renderer/renderer_145d462c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d46320.h"
#include "americas/src/sub_story/game/renderer/renderer_145d46380.h"
#include "americas/src/sub_story/game/renderer/renderer_145d463e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d46440.h"
#include "americas/src/sub_story/game/renderer/renderer_145d464a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d46500.h"
#include "americas/src/sub_story/game/renderer/renderer_145d46560.h"
#include "americas/src/sub_story/game/renderer/renderer_145d465c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d46620.h"
#include "americas/src/sub_story/game/renderer/renderer_145d46680.h"
#include "americas/src/sub_story/game/renderer/renderer_145d466e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d46740.h"
#include "americas/src/sub_story/game/renderer/renderer_145d467a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d46800.h"
#include "americas/src/sub_story/game/renderer/renderer_145d46860.h"
#include "americas/src/sub_story/game/renderer/renderer_145d468c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d46920.h"
#include "americas/src/sub_story/game/renderer/renderer_145d46980.h"
#include "americas/src/sub_story/game/renderer/renderer_145d469e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d46a40.h"
#include "americas/src/sub_story/game/renderer/renderer_145d46a50.h"
#include "americas/src/sub_story/game/renderer/renderer_145d46ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d46b20.h"
#include "americas/src/sub_story/game/renderer/renderer_145d46b80.h"
#include "americas/src/sub_story/game/renderer/renderer_145d46be0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d46c40.h"
#include "americas/src/sub_story/game/renderer/renderer_145d46ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d46d00.h"
#include "americas/src/sub_story/game/renderer/renderer_145d46d60.h"
#include "americas/src/sub_story/game/renderer/renderer_145d46dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d46e20.h"
#include "americas/src/sub_story/game/renderer/renderer_145d46e80.h"
#include "americas/src/sub_story/game/renderer/renderer_145d46ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d46f40.h"
#include "americas/src/sub_story/game/renderer/renderer_145d46fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d47000.h"
#include "americas/src/sub_story/game/renderer/renderer_145d47060.h"
#include "americas/src/sub_story/game/renderer/renderer_145d470c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d470d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d47140.h"
#include "americas/src/sub_story/game/renderer/renderer_145d47150.h"
#include "americas/src/sub_story/game/renderer/renderer_145d471d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d47230.h"
#include "americas/src/sub_story/game/renderer/renderer_145d472d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d47330.h"
#include "americas/src/sub_story/game/renderer/renderer_145d47390.h"
#include "americas/src/sub_story/game/renderer/renderer_145d473f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d47400.h"
#include "americas/src/sub_story/game/renderer/renderer_145d47460.h"
#include "americas/src/sub_story/game/renderer/renderer_145d474c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d474d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d47530.h"
#include "americas/src/sub_story/game/renderer/renderer_145d47590.h"
#include "americas/src/sub_story/game/renderer/renderer_145d475f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d47640.h"
#include "americas/src/sub_story/game/renderer/renderer_145d476c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d47720.h"
#include "americas/src/sub_story/game/renderer/renderer_145d47780.h"
#include "americas/src/sub_story/game/renderer/renderer_145d477e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d47840.h"
#include "americas/src/sub_story/game/renderer/renderer_145d478a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d47900.h"
#include "americas/src/sub_story/game/renderer/renderer_145d47910.h"
#include "americas/src/sub_story/game/renderer/renderer_145d47940.h"
#include "americas/src/sub_story/game/renderer/renderer_145d479a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d47a00.h"
#include "americas/src/sub_story/game/text/text_145d47a10.h"
#include "americas/src/sub_story/game/renderer/renderer_145d47a90.h"
#include "americas/src/sub_story/game/renderer/renderer_145d47af0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d47b50.h"
#include "americas/src/sub_story/game/renderer/renderer_145d47bb0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d47c10.h"
#include "americas/src/sub_story/game/renderer/renderer_145d47c70.h"
#include "americas/src/sub_story/game/renderer/renderer_145d47c80.h"
#include "americas/src/sub_story/game/renderer/renderer_145d47ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d47d40.h"
#include "americas/src/sub_story/game/renderer/renderer_145d47da0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d47db0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d47dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d47e20.h"
#include "americas/src/sub_story/game/renderer/renderer_145d47e80.h"
#include "americas/src/sub_story/game/renderer/renderer_145d47ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d47f40.h"
#include "americas/src/sub_story/game/renderer/renderer_145d47fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d48000.h"
#include "americas/src/sub_story/game/renderer/renderer_145d48060.h"
#include "americas/src/sub_story/game/renderer/renderer_145d480c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d48120.h"
#include "americas/src/sub_story/game/renderer/renderer_145d481a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d48200.h"
#include "americas/src/sub_story/game/renderer/renderer_145d48260.h"
#include "americas/src/sub_story/game/renderer/renderer_145d48270.h"
#include "americas/src/sub_story/game/renderer/renderer_145d482d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d482e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d48340.h"
#include "americas/src/sub_story/game/renderer/renderer_145d483a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d48400.h"
#include "americas/src/sub_story/game/renderer/renderer_145d48460.h"
#include "americas/src/sub_story/game/scene/scene_145d48470.h"
#include "americas/src/sub_story/game/scene/scene_145d484d0.h"
#include "americas/src/sub_story/game/scene/scene_145d48550.h"
#include "americas/src/sub_story/game/scene/scene_145d485b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d48610.h"
#include "americas/src/sub_story/game/scene/scene_145d48620.h"
#include "americas/src/sub_story/game/renderer/renderer_145d48690.h"
#include "americas/src/sub_story/game/scene/scene_145d486b0.h"
#include "americas/src/sub_story/game/scene/scene_145d48710.h"
#include "americas/src/sub_story/game/scene/scene_145d48780.h"
#include "americas/src/sub_story/game/scene/scene_145d487e0.h"
#include "americas/src/sub_story/game/scene/scene_145d48840.h"
#include "americas/src/sub_story/game/scene/scene_145d488b0.h"
#include "americas/src/sub_story/game/scene/scene_145d48910.h"
#include "americas/src/sub_story/game/scene/scene_145d48970.h"
#include "americas/src/sub_story/game/scene/scene_145d489d0.h"
#include "americas/src/sub_story/game/scene/scene_145d48a30.h"
#include "americas/src/sub_story/game/scene/scene_145d48a90.h"
#include "americas/src/sub_story/game/scene/scene_145d48af0.h"
#include "americas/src/sub_story/game/scene/scene_145d48b50.h"
#include "americas/src/sub_story/game/scene/scene_145d48bc0.h"
#include "americas/src/sub_story/game/scene/scene_145d48c20.h"
#include "americas/src/sub_story/game/scene/scene_145d48c80.h"
#include "americas/src/sub_story/game/scene/scene_145d48ce0.h"
#include "americas/src/sub_story/game/scene/scene_145d48d40.h"
#include "americas/src/sub_story/game/scene/scene_145d48da0.h"
#include "americas/src/sub_story/game/scene/scene_145d48e00.h"
#include "americas/src/sub_story/game/scene/scene_145d48e60.h"
#include "americas/src/sub_story/game/scene/scene_145d48ec0.h"
#include "americas/src/sub_story/game/peds/peds_145d48f20.h"
#include "americas/src/sub_story/game/peds/peds_145d48f80.h"
#include "americas/src/sub_story/game/peds/peds_145d48fe0.h"
#include "americas/src/sub_story/game/peds/peds_145d49040.h"
#include "americas/src/sub_story/game/frontend/frontend_145d490a0.h"
#include "americas/src/sub_story/game/peds/peds_145d490b0.h"
#include "americas/src/sub_story/game/peds/peds_145d49110.h"
#include "americas/src/sub_story/game/peds/peds_145d49170.h"
#include "americas/src/sub_story/game/peds/peds_145d491d0.h"
#include "americas/src/sub_story/game/frontend/frontend_145d49230.h"
#include "americas/src/sub_story/game/peds/peds_145d49240.h"
#include "americas/src/sub_story/game/frontend/frontend_145d492a0.h"
#include "americas/src/sub_story/game/peds/peds_145d492b0.h"
#include "americas/src/sub_story/game/peds/peds_145d49310.h"
#include "americas/src/sub_story/game/peds/peds_145d49370.h"
#include "americas/src/sub_story/game/peds/peds_145d493f0.h"
#include "americas/src/sub_story/game/frontend/frontend_145d49460.h"
#include "americas/src/sub_story/game/frontend/frontend_145d494c0.h"
#include "americas/src/sub_story/game/frontend/frontend_145d49510.h"
#include "americas/src/sub_story/game/frontend/frontend_145d49570.h"
#include "americas/src/sub_story/game/frontend/frontend_145d495d0.h"
#include "americas/src/sub_story/game/frontend/frontend_145d496a0.h"
#include "americas/src/sub_story/game/frontend/frontend_145d49700.h"
#include "americas/src/sub_story/game/frontend/frontend_145d49760.h"
#include "americas/src/sub_story/game/frontend/frontend_145d497c0.h"
#include "americas/src/sub_story/game/frontend/frontend_145d49850.h"
#include "americas/src/sub_story/game/frontend/frontend_145d498b0.h"
#include "americas/src/sub_story/game/frontend/frontend_145d49910.h"
#include "americas/src/sub_story/game/frontend/frontend_145d49970.h"
#include "americas/src/sub_story/game/frontend/frontend_145d499e0.h"
#include "americas/src/sub_story/game/frontend/frontend_145d49a40.h"
#include "americas/src/sub_story/game/frontend/frontend_145d49aa0.h"
#include "americas/src/sub_story/game/frontend/frontend_145d49b00.h"
#include "americas/src/sub_story/game/audio/audio_145d49b70.h"
#include "americas/src/sub_story/game/audio/audio_145d49bd0.h"
#include "americas/src/sub_story/game/audio/audio_145d49be0.h"
#include "americas/src/sub_story/game/audio/audio_145d49c40.h"
#include "americas/src/sub_story/game/audio/audio_145d49ca0.h"
#include "americas/src/sub_story/game/audio/audio_145d49d00.h"
#include "americas/src/sub_story/game/audio/audio_145d49d60.h"
#include "americas/src/sub_story/game/audio/audio_145d49dc0.h"
#include "americas/src/sub_story/game/peds/peds_145d49e20.h"
#include "americas/src/sub_story/game/peds/peds_145d49e90.h"
#include "americas/src/sub_story/game/peds/peds_145d49ef0.h"
#include "americas/src/sub_story/game/audio/audio_145d49f50.h"
#include "americas/src/sub_story/game/audio/audio_145d49f60.h"
#include "americas/src/sub_story/game/peds/peds_145d49f70.h"
#include "americas/src/sub_story/game/audio/audio_145d49fd0.h"
#include "americas/src/sub_story/game/peds/peds_145d49fe0.h"
#include "americas/src/sub_story/game/peds/peds_145d4a040.h"
#include "americas/src/sub_story/game/peds/peds_145d4a0a0.h"
#include "americas/src/sub_story/game/peds/peds_145d4a150.h"
#include "americas/src/sub_story/game/peds/peds_145d4a1b0.h"
#include "americas/src/sub_story/game/peds/peds_145d4a210.h"
#include "americas/src/sub_story/game/peds/peds_145d4a270.h"
#include "americas/src/sub_story/game/peds/peds_145d4a2d0.h"
#include "americas/src/sub_story/game/peds/peds_145d4a2e0.h"
#include "americas/src/sub_story/game/peds/peds_145d4a340.h"
#include "americas/src/sub_story/game/peds/peds_145d4a350.h"
#include "americas/src/sub_story/game/peds/peds_145d4a3c0.h"
#include "americas/src/sub_story/game/audio/audio_145d4a420.h"
#include "americas/src/sub_story/game/audio/audio_145d4a490.h"
#include "americas/src/sub_story/game/audio/audio_145d4a500.h"
#include "americas/src/sub_story/game/audio/audio_145d4a560.h"
#include "americas/src/sub_story/game/peds/peds_145d4a5c0.h"
#include "americas/src/sub_story/game/peds/peds_145d4a5d0.h"
#include "americas/src/sub_story/game/peds/peds_145d4a5e0.h"
#include "americas/src/sub_story/game/peds/peds_145d4a5f0.h"
#include "americas/src/sub_story/game/peds/peds_145d4a650.h"
#include "americas/src/sub_story/game/peds/peds_145d4a6b0.h"
#include "americas/src/sub_story/game/peds/peds_145d4a710.h"
#include "americas/src/sub_story/game/peds/peds_145d4a780.h"
#include "americas/src/sub_story/game/peds/peds_145d4a7e0.h"
#include "americas/src/sub_story/game/peds/peds_145d4a810.h"
#include "americas/src/sub_story/game/peds/peds_145d4a870.h"
#include "americas/src/sub_story/game/peds/peds_145d4a880.h"
#include "americas/src/sub_story/game/peds/peds_145d4a8e0.h"
#include "americas/src/sub_story/game/peds/peds_145d4a950.h"
#include "americas/src/sub_story/game/peds/peds_145d4a9c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d4aa30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d4aa80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d4aa90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d4aaa0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d4ab10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d4ab70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d4ab90.h"
#include "americas/src/sub_story/game/weapons/weapons_145d4abf0.h"
#include "americas/src/sub_story/game/weapons/weapons_145d4ac50.h"
#include "americas/src/sub_story/game/weapons/weapons_145d4ac60.h"
#include "americas/src/sub_story/game/weapons/weapons_145d4acc0.h"
#include "americas/src/sub_story/game/weapons/weapons_145d4ad20.h"
#include "americas/src/sub_story/game/weapons/weapons_145d4ad90.h"
#include "americas/src/sub_story/game/weapons/weapons_145d4adf0.h"
#include "americas/src/sub_story/game/weapons/weapons_145d4ae50.h"
#include "americas/src/sub_story/game/task/ai_145d4aeb0.h"
#include "americas/src/sub_story/game/weapons/weapons_145d4af30.h"
#include "americas/src/sub_story/game/weapons/weapons_145d4afc0.h"
#include "americas/src/sub_story/game/weapons/weapons_145d4b020.h"
#include "americas/src/sub_story/game/weapons/weapons_145d4b0b0.h"
#include "americas/src/sub_story/game/weapons/weapons_145d4b120.h"
#include "americas/src/sub_story/game/weapons/weapons_145d4b180.h"
#include "americas/src/sub_story/game/weapons/weapons_145d4b1f0.h"
#include "americas/src/sub_story/game/weapons/weapons_145d4b250.h"
#include "americas/src/sub_story/game/weapons/weapons_145d4b2b0.h"
#include "americas/src/sub_story/game/weapons/weapons_145d4b320.h"
#include "americas/src/sub_story/game/weapons/weapons_145d4b390.h"
#include "americas/src/sub_story/game/weapons/weapons_145d4b3f0.h"
#include "americas/src/sub_story/game/weapons/weapons_145d4b410.h"
#include "americas/src/sub_story/game/weapons/weapons_145d4b470.h"
#include "americas/src/sub_story/game/weapons/weapons_145d4b4d0.h"
#include "americas/src/sub_story/game/weapons/weapons_145d4b4e0.h"
#include "americas/src/sub_story/game/weapons/weapons_145d4b540.h"
#include "americas/src/sub_story/game/weapons/weapons_145d4b5a0.h"
#include "americas/src/sub_story/game/weapons/weapons_145d4b5b0.h"
#include "americas/src/sub_story/game/weapons/weapons_145d4b5c0.h"
#include "americas/src/sub_story/game/weapons/weapons_145d4b620.h"
#include "americas/src/sub_story/game/weapons/weapons_145d4b6b0.h"
#include "americas/src/sub_story/game/weapons/weapons_145d4b710.h"
#include "americas/src/sub_story/game/weapons/weapons_145d4b770.h"
#include "americas/src/sub_story/game/streaming/streaming_145d4b780.h"
#include "americas/src/sub_story/game/streaming/streaming_145d4b7e0.h"
#include "americas/src/sub_story/game/streaming/streaming_145d4b850.h"
#include "americas/src/sub_story/game/streaming/streaming_145d4b8b0.h"
#include "americas/src/sub_story/game/streaming/streaming_145d4b8c0.h"
#include "americas/src/sub_story/game/streaming/streaming_145d4b920.h"
#include "americas/src/sub_story/game/streaming/streaming_145d4b980.h"
#include "americas/src/sub_story/game/streaming/streaming_145d4b9e0.h"
#include "americas/src/sub_story/game/audio/audio_145d4ba50.h"
#include "americas/src/sub_story/game/audio/audio_145d4bac0.h"
#include "americas/src/sub_story/game/audio/audio_145d4bad0.h"
#include "americas/src/sub_story/game/audio/audio_145d4bb30.h"
#include "americas/src/sub_story/game/audio/audio_145d4bb40.h"
#include "americas/src/sub_story/game/audio/audio_145d4bba0.h"
#include "americas/src/sub_story/game/audio/audio_145d4bc00.h"
#include "americas/src/sub_story/game/streaming/streaming_145d4bc10.h"
#include "americas/src/sub_story/game/streaming/streaming_145d4bc80.h"
#include "americas/src/sub_story/game/streaming/streaming_145d4bc90.h"
#include "americas/src/sub_story/game/streaming/streaming_145d4bcf0.h"
#include "americas/src/sub_story/game/stats/stats_145d4bd10.h"
#include "americas/src/sub_story/game/stats/stats_145d4bd20.h"

int32_t sub_145c663f0(void)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v9, v10, v11, v12, v13, v14, v15, v16;
    struct s_145c663f0_33 *v8;
    uint8_t local_88[20];
    uint8_t local_74[12];
    uint8_t local_68[16];

    v1 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_148564588 = 0;
    *(ptr_u *)&g_148564590 = (void *)sub_140004380;
    *(uint64_u *)&g_148564518 = 0;
    *(ptr_u *)&g_148564520 = (void *)sub_140004380;
    *(uint64_u *)&g_148564598 = 0;
    *(ptr_u *)&g_148564538 = (void *)sub_14598ac80;
    *(uint64_u *)&g_148564558 = 0;
    *(uint64_u *)&g_148564568 = 0;
    *(uint64_u *)&g_148564578 = 0;
    *(uint64_u *)&g_1485645a8 = 0;
    *(uint64_u *)&g_1485645b8 = 0;
    *(uint64_u *)&g_148564548 = 0;
    *(ptr_u *)&g_148564550 = (void *)sub_140004380;
    *(ptr_u *)&g_1485645a0 = (void *)sub_140004380;
    *(ptr_u *)&g_148564528 = (void *)sub_141613b00;
    *(ptr_u *)&g_148564560 = (void *)sub_140004380;
    *(ptr_u *)&g_148564570 = (void *)sub_140004380;
    *(ptr_u *)&g_148564580 = (void *)sub_140004380;
    *(ptr_u *)&g_1485645b0 = (void *)sub_140004380;
    *(ptr_u *)&g_1485645c0 = (void *)sub_140004380;
    *(ptr_u *)&g_1485645c8 = (void *)sub_145a576e0;
    *(ptr_u *)&g_148564540 = (void *)&g_148564528;
    *(ptr_u *)&g_1485645e8 = (void *)sub_145a57650;
    *(uint64_u *)&g_148564530 = v1;
    *(ptr_u *)&g_1485645d8 = (void *)sub_145a57730;
    *(ptr_u *)&g_1485645e0 = (void *)&g_1485645c8;
    *(ptr_u *)&g_1485645d0 = (void *)&g_148564538;
    *(ptr_u *)&g_14abce390 = (void *)&g_1485645e8;
    *(ptr_u *)&g_1485645f0 = (void *)&g_1485645d8;
    sub_145c6b590();
    atexit(sub_1432c0c40);
    v2 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_148564620 = 0;
    *(ptr_u *)&g_148564628 = (void *)sub_140004380;
    *(ptr_u *)&g_148564600 = (void *)sub_145d459e0;
    *(ptr_u *)&g_148564610 = (void *)sub_145d45a40;
    *(uint128_u *)&g_148564640 = 0;
    *(ptr_u *)&g_148564618 = (void *)&g_148564600;
    *(ptr_u *)&g_148564630 = (void *)sub_145d45a50;
    *(ptr_u *)&g_14abce390 = (void *)&g_148564630;
    *(uint64_u *)&g_148564608 = v2;
    *(ptr_u *)&g_148564638 = (void *)&g_148564610;
    atexit(sub_1432c0c50);
    v3 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_148564650 = 0;
    *(ptr_u *)&g_148564658 = (void *)sub_140004380;
    *(ptr_u *)&g_148564660 = (void *)sub_145d45ab0;
    *(ptr_u *)&g_14abce390 = (void *)&g_148564660;
    *(uint64_u *)&g_148564668 = v3;
    sub_145c6b5c0();
    atexit(sub_1432c0c90);
    v4 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_148564708 = 0;
    *(ptr_u *)&g_148564718 = (void *)sub_14598ac30;
    *(ptr_u *)&g_148564728 = (void *)sub_14598ab80;
    *(ptr_u *)&g_148564748 = (void *)sub_145d45b10;
    *(ptr_u *)&g_148564710 = (void *)sub_140004380;
    *(ptr_u *)&g_148564730 = (void *)&g_148564718;
    *(ptr_u *)&g_148564738 = (void *)sub_145d45b00;
    *(ptr_u *)&g_148564758 = (void *)sub_145d45b20;
    *(ptr_u *)&g_148564750 = (void *)&g_148564738;
    *(ptr_u *)&g_148564768 = (void *)sub_145d45b30;
    *(ptr_u *)&g_14abce390 = (void *)&g_148564768;
    *(uint64_u *)&g_148564720 = v4;
    *(ptr_u *)&g_148564770 = (void *)&g_148564758;
    *(ptr_u *)&g_148564740 = (void *)&g_148564728;
    *(ptr_u *)&g_148564760 = (void *)&g_148564748;
    sub_145c6b640();
    atexit(sub_1432c0ca0);
    *(uint64_u *)&g_1485647c8 = 0;
    *(uint64_u *)&g_148564848 = 0;
    *(uint64_u *)&g_148564858 = 0;
    *(uint64_u *)&g_148564888 = 0;
    *(uint64_u *)&g_148564808 = 0;
    *(uint64_u *)&g_1485648c8 = 0;
    *(uint64_u *)&g_148564838 = 0;
    *(uint64_u *)&g_1485648a8 = 0;
    *(uint64_u *)&g_1485648d8 = 0;
    *(uint64_u *)&g_1485647d8 = 0;
    *(uint64_u *)&g_1485647e8 = 0;
    *(uint64_u *)&g_1485647f8 = 0;
    *(uint64_u *)&g_148564878 = 0;
    *(uint64_u *)&g_148564968 = 0;
    *(uint64_u *)&g_1485649c8 = 0;
    *(uint64_u *)&g_1485649d8 = 0;
    *(uint64_u *)&g_1485649e8 = 0;
    *(uint64_u *)&g_148564a68 = 0;
    *(uint64_u *)&g_148564a78 = 0;
    *(uint64_u *)&g_148564a88 = 0;
    *(uint64_u *)&g_148564ac8 = 0;
    *(uint64_u *)&g_148564ad8 = 0;
    *(uint64_u *)&g_148564ae8 = 0;
    *(uint64_u *)&g_148564b18 = 0;
    *(uint64_u *)&g_148564b48 = 0;
    *(uint64_u *)&g_148564b68 = 0;
    *(uint64_u *)&g_148564b78 = 0;
    *(uint64_u *)&g_148564c20 = 0;
    *(uint64_u *)&g_148564aa8 = 0;
    *(uint64_u *)&g_148564c40 = 0;
    *(uint64_u *)&g_148564788 = 0;
    *(uint64_u *)&g_148564af8 = 0;
    *(uint64_u *)&g_148564c60 = 0;
    *(uint64_u *)&g_148564b28 = 0;
    *(uint64_u *)&g_148564cb0 = 0;
    *(uint64_u *)&g_148564b58 = 0;
    *(uint64_u *)&g_148564d80 = 0;
    *(uint64_u *)&g_148564c10 = 0;
    *(uint64_u *)&g_148564e10 = 0;
    *(uint64_u *)&g_148564c30 = 0;
    *(uint64_u *)&g_148564828 = 0;
    *(uint64_u *)&g_148564c50 = 0;
    *(uint64_u *)&g_148564868 = 0;
    *(uint64_u *)&g_148564c70 = 0;
    *(uint64_u *)&g_148564898 = 0;
    *(uint64_u *)&g_148564e00 = 0;
    *(uint64_u *)&g_148564e80 = 0;
    *(uint64_u *)&g_148564e50 = 0;
    *(uint64_u *)&g_148564a58 = 0;
    *(uint64_u *)&g_148564ab8 = 0;
    *(uint64_u *)&g_148564798 = 0;
    *(uint64_u *)&g_1485647a8 = 0;
    *(uint64_u *)&g_1485647b8 = 0;
    *(uint64_u *)&g_148564818 = 0;
    *(uint64_u *)&g_1485648b8 = 0;
    *(uint64_u *)&g_1485649a8 = 0;
    *(uint64_u *)&g_148564a48 = 0;
    *(uint64_u *)&g_148564a98 = 0;
    *(uint64_u *)&g_148564b08 = 0;
    *(uint64_u *)&g_148564b38 = 0;
    *(uint64_u *)&g_148564b88 = 0;
    *(uint64_u *)&g_148564b98 = 0;
    *(uint64_u *)&g_148564ba8 = 0;
    *(uint64_u *)&g_148564bb8 = 0;
    *(uint64_u *)&g_148564bc8 = 0;
    *(uint64_u *)&g_148564bd8 = 0;
    *(uint64_u *)&g_148564be8 = 0;
    *(uint64_u *)&g_148564bf8 = 0;
    *(uint64_u *)&g_148564c80 = 0;
    *(uint64_u *)&g_148564c90 = 0;
    *(uint64_u *)&g_148564ca0 = 0;
    *(uint64_u *)&g_148564cc0 = 0;
    *(uint64_u *)&g_148564cd0 = 0;
    *(uint64_u *)&g_148564ce0 = 0;
    *(uint64_u *)&g_148564d00 = 0;
    *(uint64_u *)&g_148564d10 = 0;
    *(uint64_u *)&g_148564d40 = 0;
    *(uint64_u *)&g_148564d50 = 0;
    *(uint64_u *)&g_148564d70 = 0;
    *(uint64_u *)&g_148564d90 = 0;
    *(uint64_u *)&g_148564da0 = 0;
    *(uint64_u *)&g_148564db0 = 0;
    *(uint64_u *)&g_148564dc0 = 0;
    *(uint64_u *)&g_148564dd0 = 0;
    *(uint64_u *)&g_148564df0 = 0;
    *(uint64_u *)&g_148564e20 = 0;
    *(uint64_u *)&g_148564e30 = 0;
    *(uint64_u *)&g_148564e40 = 0;
    *(uint64_u *)&g_148564e68 = 0;
    *(ptr_u *)&g_1485647a0 = (void *)sub_140004380;
    *(ptr_u *)&g_1485647b0 = (void *)sub_140004380;
    *(ptr_u *)&g_1485647c0 = (void *)sub_140004380;
    *(ptr_u *)&g_1485648c0 = (void *)sub_140004380;
    *(ptr_u *)&g_1485649b0 = (void *)sub_140004380;
    *(ptr_u *)&g_148564a50 = (void *)sub_140004380;
    *(ptr_u *)&g_148564aa0 = (void *)sub_140004380;
    *(ptr_u *)&g_148564b40 = (void *)sub_140004380;
    *(ptr_u *)&g_148564ba0 = (void *)sub_140004380;
    *(ptr_u *)&g_148564bb0 = (void *)sub_140004380;
    *(ptr_u *)&g_148564bc0 = (void *)sub_140004380;
    *(ptr_u *)&g_148564bd0 = (void *)sub_140004380;
    *(ptr_u *)&g_148564be0 = (void *)sub_140004380;
    *(ptr_u *)&g_148564bf0 = (void *)sub_140004380;
    *(ptr_u *)&g_148564c00 = (void *)sub_140004380;
    *(ptr_u *)&g_148564c88 = (void *)sub_140004380;
    *(ptr_u *)&g_148564c98 = (void *)sub_140004380;
    *(ptr_u *)&g_148564ca8 = (void *)sub_140004380;
    *(ptr_u *)&g_148564cc8 = (void *)sub_140004380;
    *(ptr_u *)&g_148564cd8 = (void *)sub_140004380;
    *(ptr_u *)&g_148564ce8 = (void *)sub_140004380;
    *(uint64_u *)&g_148564cf0 = 0;
    *(ptr_u *)&g_148564d08 = (void *)sub_140004380;
    *(ptr_u *)&g_148564d18 = (void *)sub_140004380;
    *(uint64_u *)&g_148564d20 = 0;
    *(uint64_u *)&g_148564d30 = 0;
    *(ptr_u *)&g_148564d48 = (void *)sub_140004380;
    *(ptr_u *)&g_148564d58 = (void *)sub_140004380;
    *(uint64_u *)&g_148564d60 = 0;
    *(ptr_u *)&g_148564d78 = (void *)sub_140004380;
    *(ptr_u *)&g_148564d98 = (void *)sub_140004380;
    *(ptr_u *)&g_148564da8 = (void *)sub_140004380;
    *(ptr_u *)&g_148564dd8 = (void *)sub_140004380;
    *(uint64_u *)&g_148564de0 = 0;
    *(ptr_u *)&g_148564df8 = (void *)sub_140004380;
    *(ptr_u *)&g_148564e28 = (void *)sub_140004380;
    *(ptr_u *)&g_148564e70 = (void *)sub_140004380;
    *(uint128_u *)&g_148564778 = 0;
    *(ptr_u *)&g_1485647d0 = (void *)sub_140004380;
    *(ptr_u *)&g_148564850 = (void *)sub_140004380;
    *(ptr_u *)&g_148564860 = (void *)sub_140004380;
    *(ptr_u *)&g_148564810 = (void *)sub_140004380;
    *(ptr_u *)&g_148564918 = (void *)sub_14598ace0;
    *(ptr_u *)&g_1485647e0 = (void *)sub_140004380;
    *(ptr_u *)&g_1485647f0 = (void *)sub_140004380;
    *(ptr_u *)&g_148564800 = (void *)sub_140004380;
    *(ptr_u *)&g_148564790 = (void *)sub_140004380;
    *(ptr_u *)&g_148564830 = (void *)sub_140004380;
    *(ptr_u *)&g_148564820 = (void *)sub_140004380;
    *(ptr_u *)&g_148564b10 = (void *)sub_140004380;
    *(ptr_u *)&g_148564b90 = (void *)sub_140004380;
    *(ptr_u *)&g_148564db8 = (void *)sub_140004380;
    *(ptr_u *)&g_148564dc8 = (void *)sub_140004380;
    *(ptr_u *)&g_148564e38 = (void *)sub_144084070;
    *(ptr_u *)&g_148564e48 = (void *)sub_144084030;
    *(ptr_u *)&g_148564890 = (void *)sub_140004380;
    *(ptr_u *)&g_148564840 = (void *)sub_140004380;
    *(ptr_u *)&g_148564928 = (void *)sub_145a72710;
    *(ptr_u *)&g_148564880 = (void *)sub_140004380;
    *(ptr_u *)&g_148564970 = (void *)sub_140004380;
    *(ptr_u *)&g_148564870 = (void *)sub_140004380;
    *(ptr_u *)&g_1485648d0 = (void *)sub_140004380;
    *(ptr_u *)&g_1485648b0 = (void *)sub_140004380;
    *(ptr_u *)&g_148564978 = (void *)sub_145d45ba0;
    *(ptr_u *)&g_148564958 = (void *)sub_145d45b40;
    *(ptr_u *)&g_1485648a0 = (void *)sub_140004380;
    *(ptr_u *)&g_148564e88 = (void *)sub_140004380;
    *(ptr_u *)&g_1485648e8 = (void *)sub_14598afc0;
    v5 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_1485648e0 = (void *)sub_140004380;
    *(ptr_u *)&g_1485649b8 = (void *)sub_145d45cf0;
    *(ptr_u *)&g_148564ea0 = (void *)sub_1416bd0f0;
    *(ptr_u *)&g_1485648f8 = (void *)sub_145acc9b0;
    *(ptr_u *)&g_1485649d0 = (void *)sub_140004380;
    *(ptr_u *)&g_148564900 = (void *)&g_1485648e8;
    *(ptr_u *)&g_148564eb0 = (void *)sub_145d45e40;
    *(ptr_u *)&g_148564908 = (void *)sub_145acc940;
    *(ptr_u *)&g_1485649f0 = (void *)sub_140004380;
    *(ptr_u *)&g_148564920 = (void *)&g_148564908;
    *(ptr_u *)&g_148564ee0 = (void *)sub_145d45f60;
    *(ptr_u *)&g_148564938 = (void *)sub_145a726a0;
    *(ptr_u *)&g_148564a18 = (void *)sub_145a6c740;
    *(ptr_u *)&g_148564940 = (void *)&g_148564928;
    *(ptr_u *)&g_148564ef0 = (void *)sub_145d45fc0;
    *(uint64_u *)&g_1485648f0 = v5;
    *(ptr_u *)&g_148564948 = (void *)sub_145a72620;
    *(ptr_u *)&g_148564a28 = (void *)sub_145d45d50;
    *(ptr_u *)&g_148564960 = (void *)&g_148564948;
    *(ptr_u *)&g_148564f20 = (void *)sub_145d460e0;
    *(ptr_u *)&g_148564910 = (void *)&g_1485648f8;
    *(ptr_u *)&g_148564988 = (void *)sub_145d45c30;
    *(ptr_u *)&g_14abce390 = (void *)&g_148564a38;
    *(ptr_u *)&g_148564990 = (void *)&g_148564978;
    *(ptr_u *)&g_148564f30 = (void *)sub_145d46140;
    *(ptr_u *)&g_148564930 = (void *)&g_148564918;
    *(ptr_u *)&g_148564998 = (void *)sub_145d45c90;
    *(ptr_u *)&g_148564ab0 = (void *)sub_140004380;
    *(ptr_u *)&g_1485649c0 = (void *)&g_148564998;
    *(ptr_u *)&g_148564f60 = (void *)sub_145d46260;
    *(ptr_u *)&g_148564950 = (void *)&g_148564938;
    *(ptr_u *)&g_1485649e0 = (void *)sub_140004380;
    *(ptr_u *)&g_148564b00 = (void *)sub_140004380;
    *(ptr_u *)&g_148564f70 = (void *)sub_145d462c0;
    *(ptr_u *)&g_148564980 = (void *)&g_148564958;
    *(ptr_u *)&g_1485649f8 = (void *)sub_145a6c7e0;
    *(ptr_u *)&g_148564b30 = (void *)sub_140004380;
    *(ptr_u *)&g_148564fa0 = (void *)sub_145d463e0;
    *(ptr_u *)&g_1485649a0 = (void *)&g_148564988;
    *(ptr_u *)&g_148564a08 = (void *)sub_145a6c830;
    *(ptr_u *)&g_148564b60 = (void *)sub_140004380;
    *(ptr_u *)&g_148564a10 = (void *)&g_1485649f8;
    *(ptr_u *)&g_148564fb0 = (void *)sub_145d46440;
    *(ptr_u *)&g_148564a00 = (void *)&g_1485649b8;
    *(ptr_u *)&g_148564a38 = (void *)sub_145d45dc0;
    *(ptr_u *)&g_148564c18 = (void *)sub_140004380;
    *(ptr_u *)&g_148564a30 = (void *)&g_148564a18;
    *(ptr_u *)&g_148564fe0 = (void *)sub_145d46560;
    *(ptr_u *)&g_148564a20 = (void *)&g_148564a08;
    *(ptr_u *)&g_148564c38 = (void *)sub_140004380;
    *(ptr_u *)&g_148564ea8 = (void *)&g_148564e90;
    *(ptr_u *)&g_148564ff0 = (void *)sub_145d465c0;
    *(ptr_u *)&g_148564a60 = (void *)sub_140004380;
    *(ptr_u *)&g_148564ac0 = (void *)sub_140004380;
    *(ptr_u *)&g_148564a40 = (void *)&g_148564a28;
    *(ptr_u *)&g_148564c58 = (void *)sub_140004380;
    *(ptr_u *)&g_148565020 = (void *)sub_145d466e0;
    *(ptr_u *)&g_148564cf8 = (void *)sub_140004380;
    *(ptr_u *)&g_148564d28 = (void *)sub_140004380;
    *(ptr_u *)&g_148564d38 = (void *)sub_140004380;
    *(ptr_u *)&g_148564d68 = (void *)sub_140004380;
    *(ptr_u *)&g_148564de8 = (void *)sub_140004380;
    *(ptr_u *)&g_148564a70 = (void *)sub_140004380;
    *(ptr_u *)&g_148564a80 = (void *)sub_140004380;
    *(ptr_u *)&g_148564a90 = (void *)sub_140004380;
    *(ptr_u *)&g_148564ad0 = (void *)sub_140004380;
    *(ptr_u *)&g_148564ae0 = (void *)sub_140004380;
    *(ptr_u *)&g_148564af0 = (void *)sub_140004380;
    *(ptr_u *)&g_148564c78 = (void *)sub_140004380;
    *(ptr_u *)&g_148565030 = (void *)sub_145d46740;
    *(ptr_u *)&g_148564b20 = (void *)sub_140004380;
    *(ptr_u *)&g_148564e08 = (void *)sub_140004380;
    *(ptr_u *)&g_148565060 = (void *)sub_145d46860;
    *(ptr_u *)&g_148564b50 = (void *)sub_140004380;
    *(ptr_u *)&g_148564e58 = (void *)sub_140004380;
    *(ptr_u *)&g_148565070 = (void *)sub_145d468c0;
    *(ptr_u *)&g_148564b70 = (void *)sub_140004380;
    *(ptr_u *)&g_148564b80 = (void *)sub_140004380;
    *(ptr_u *)&g_148564ec0 = (void *)sub_145d45ea0;
    *(ptr_u *)&g_148564ec8 = (void *)&g_148564eb0;
    *(ptr_u *)&g_1485650a0 = (void *)sub_145d469e0;
    *(ptr_u *)&g_148564c28 = (void *)sub_140004380;
    *(ptr_u *)&g_148564ed0 = (void *)sub_145d45f00;
    *(ptr_u *)&g_148564ee8 = (void *)&g_148564ed0;
    *(ptr_u *)&g_1485650b0 = (void *)sub_1459be990;
    *(ptr_u *)&g_148564c48 = (void *)sub_140004380;
    *(ptr_u *)&g_148564f00 = (void *)sub_145d46020;
    *(ptr_u *)&g_148564f08 = (void *)&g_148564ef0;
    *(ptr_u *)&g_1485650e0 = (void *)sub_145d46a50;
    *(ptr_u *)&g_148564c68 = (void *)sub_140004380;
    *(ptr_u *)&g_148564f10 = (void *)sub_145d46080;
    *(ptr_u *)&g_148564f28 = (void *)&g_148564f10;
    *(ptr_u *)&g_1485650f0 = (void *)sub_145d46ac0;
    *(ptr_u *)&g_148564cb8 = (void *)sub_140004380;
    *(ptr_u *)&g_148564f40 = (void *)sub_145d461a0;
    *(ptr_u *)&g_148564f48 = (void *)&g_148564f30;
    *(ptr_u *)&g_148565120 = (void *)sub_145d46be0;
    *(ptr_u *)&g_148564d88 = (void *)sub_140004380;
    *(ptr_u *)&g_148564f50 = (void *)sub_145d46200;
    *(ptr_u *)&g_148564f68 = (void *)&g_148564f50;
    *(ptr_u *)&g_148565130 = (void *)sub_145d46c40;
    *(ptr_u *)&g_148564e18 = (void *)sub_140004380;
    *(ptr_u *)&g_148564f80 = (void *)sub_145d46320;
    *(ptr_u *)&g_148564f88 = (void *)&g_148564f70;
    *(ptr_u *)&g_148565160 = (void *)sub_145d46d60;
    *(ptr_u *)&g_148564e90 = (void *)sub_145d45e30;
    v6 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_148564f90 = (void *)sub_145d46380;
    *(ptr_u *)&g_148564fa8 = (void *)&g_148564f90;
    *(ptr_u *)&g_148565170 = (void *)sub_145d46dc0;
    *(ptr_u *)&g_148564fc0 = (void *)sub_145d464a0;
    *(ptr_u *)&g_148564fc8 = (void *)&g_148564fb0;
    *(ptr_u *)&g_1485651a0 = (void *)sub_145d46ee0;
    *(ptr_u *)&g_148564fd0 = (void *)sub_145d46500;
    *(ptr_u *)&g_148564fe8 = (void *)&g_148564fd0;
    *(ptr_u *)&g_1485651b0 = (void *)sub_145d46f40;
    *(ptr_u *)&g_148565000 = (void *)sub_145d46620;
    *(ptr_u *)&g_148565008 = (void *)&g_148564ff0;
    *(ptr_u *)&g_1485651e0 = (void *)sub_145d47000;
    *(uint64_u *)&g_148564e98 = v6;
    *(ptr_u *)&g_148565010 = (void *)sub_145d46680;
    *(ptr_u *)&g_148565028 = (void *)&g_148565010;
    *(ptr_u *)&g_1485651f0 = (void *)sub_145d47060;
    *(ptr_u *)&g_148564eb8 = (void *)&g_148564ea0;
    *(ptr_u *)&g_148565040 = (void *)sub_145d467a0;
    *(ptr_u *)&g_148565048 = (void *)&g_148565030;
    *(ptr_u *)&g_148565220 = (void *)sub_1458dc300;
    *(ptr_u *)&g_148564ed8 = (void *)&g_148564ec0;
    *(ptr_u *)&g_148565050 = (void *)sub_145d46800;
    *(ptr_u *)&g_148565068 = (void *)&g_148565050;
    *(ptr_u *)&g_148565230 = (void *)sub_1458dc3b0;
    *(ptr_u *)&g_148564ef8 = (void *)&g_148564ee0;
    *(ptr_u *)&g_148565080 = (void *)sub_145d46920;
    *(ptr_u *)&g_148565088 = (void *)&g_148565070;
    *(ptr_u *)&g_148565260 = (void *)sub_145b37e90;
    *(ptr_u *)&g_148564f18 = (void *)&g_148564f00;
    *(ptr_u *)&g_148565090 = (void *)sub_145d46980;
    *(ptr_u *)&g_1485650a8 = (void *)&g_148565090;
    *(ptr_u *)&g_148565270 = (void *)sub_145d47140;
    *(ptr_u *)&g_148564f38 = (void *)&g_148564f20;
    *(ptr_u *)&g_1485650c0 = (void *)sub_145d46a40;
    *(ptr_u *)&g_1485650c8 = (void *)&g_1485650b0;
    *(ptr_u *)&g_1485652a0 = (void *)sub_145d47230;
    *(ptr_u *)&g_148564f58 = (void *)&g_148564f40;
    *(ptr_u *)&g_1485650d0 = (void *)sub_1459be910;
    *(ptr_u *)&g_1485650e8 = (void *)&g_1485650d0;
    *(ptr_u *)&g_1485652b0 = (void *)sub_145d47240;
    *(ptr_u *)&g_148564f78 = (void *)&g_148564f60;
    *(ptr_u *)&g_148565100 = (void *)sub_145d46b20;
    *(ptr_u *)&g_148565108 = (void *)&g_1485650f0;
    *(ptr_u *)&g_1485652e0 = (void *)sub_145d47330;
    *(ptr_u *)&g_148564f98 = (void *)&g_148564f80;
    *(ptr_u *)&g_148565110 = (void *)sub_145d46b80;
    *(ptr_u *)&g_148565128 = (void *)&g_148565110;
    *(ptr_u *)&g_1485652f0 = (void *)sub_145d47390;
    *(ptr_u *)&g_148564fb8 = (void *)&g_148564fa0;
    *(ptr_u *)&g_148565140 = (void *)sub_145d46ca0;
    *(ptr_u *)&g_148565148 = (void *)&g_148565130;
    *(ptr_u *)&g_148565320 = (void *)sub_145ac8600;
    *(ptr_u *)&g_148564fd8 = (void *)&g_148564fc0;
    *(ptr_u *)&g_148565150 = (void *)sub_145d46d00;
    *(ptr_u *)&g_148565168 = (void *)&g_148565150;
    *(ptr_u *)&g_148565330 = (void *)sub_145ac8580;
    *(ptr_u *)&g_148564ff8 = (void *)&g_148564fe0;
    *(ptr_u *)&g_148565180 = (void *)sub_145d46e20;
    *(ptr_u *)&g_148565188 = (void *)&g_148565170;
    *(ptr_u *)&g_148565360 = (void *)sub_145d47460;
    *(ptr_u *)&g_148565018 = (void *)&g_148565000;
    *(ptr_u *)&g_148565190 = (void *)sub_145d46e80;
    *(ptr_u *)&g_1485651a8 = (void *)&g_148565190;
    *(ptr_u *)&g_148565370 = (void *)sub_145d474c0;
    *(ptr_u *)&g_148565038 = (void *)&g_148565020;
    *(ptr_u *)&g_1485651c0 = (void *)sub_145d46fa0;
    *(ptr_u *)&g_1485651c8 = (void *)&g_1485651b0;
    *(ptr_u *)&g_1485653a0 = (void *)sub_145d47590;
    *(ptr_u *)&g_148565058 = (void *)&g_148565040;
    *(ptr_u *)&g_1485651d0 = (void *)sub_145ac84b0;
    *(ptr_u *)&g_1485651e8 = (void *)&g_1485651d0;
    *(ptr_u *)&g_1485653b0 = (void *)sub_145d475f0;
    *(ptr_u *)&g_148565078 = (void *)&g_148565060;
    *(ptr_u *)&g_148565200 = (void *)sub_145d470c0;
    *(ptr_u *)&g_148565208 = (void *)&g_1485651f0;
    *(ptr_u *)&g_1485653e0 = (void *)sub_145d47620;
    *(ptr_u *)&g_148565098 = (void *)&g_148565080;
    *(ptr_u *)&g_148565210 = (void *)sub_145d470d0;
    *(ptr_u *)&g_148565228 = (void *)&g_148565210;
    *(ptr_u *)&g_1485653f0 = (void *)sub_145d47630;
    *(ptr_u *)&g_1485650b8 = (void *)&g_1485650a0;
    *(ptr_u *)&g_148565240 = (void *)sub_1458dc250;
    *(ptr_u *)&g_148565248 = (void *)&g_148565230;
    *(ptr_u *)&g_148565420 = (void *)sub_145d47720;
    *(ptr_u *)&g_1485650d8 = (void *)&g_1485650c0;
    *(ptr_u *)&g_148565250 = (void *)sub_145b37f40;
    *(ptr_u *)&g_148565268 = (void *)&g_148565250;
    *(ptr_u *)&g_148565430 = (void *)sub_145d47780;
    *(ptr_u *)&g_1485650f8 = (void *)&g_1485650e0;
    *(ptr_u *)&g_148565280 = (void *)sub_145d47150;
    *(ptr_u *)&g_148565288 = (void *)&g_148565270;
    *(ptr_u *)&g_148565460 = (void *)sub_145d478a0;
    *(ptr_u *)&g_148565118 = (void *)&g_148565100;
    *(ptr_u *)&g_148565290 = (void *)sub_145d471d0;
    *(ptr_u *)&g_1485652a8 = (void *)&g_148565290;
    *(ptr_u *)&g_148565470 = (void *)sub_145d47900;
    *(ptr_u *)&g_148565138 = (void *)&g_148565120;
    *(ptr_u *)&g_1485652c0 = (void *)sub_145d47250;
    *(ptr_u *)&g_1485652c8 = (void *)&g_1485652b0;
    *(ptr_u *)&g_1485654a0 = (void *)sub_145d47910;
    *(ptr_u *)&g_148565158 = (void *)&g_148565140;
    *(ptr_u *)&g_1485652d0 = (void *)sub_145d472d0;
    *(ptr_u *)&g_1485652e8 = (void *)&g_1485652d0;
    *(ptr_u *)&g_1485654b0 = (void *)sub_145d47920;
    *(ptr_u *)&g_148565178 = (void *)&g_148565160;
    *(ptr_u *)&g_148565300 = (void *)sub_145d473f0;
    *(ptr_u *)&g_148565308 = (void *)&g_1485652f0;
    *(ptr_u *)&g_1485654e0 = (void *)sub_145d479a0;
    *(ptr_u *)&g_148565198 = (void *)&g_148565180;
    *(ptr_u *)&g_148565310 = (void *)sub_145d47400;
    *(ptr_u *)&g_148565328 = (void *)&g_148565310;
    *(ptr_u *)&g_1485654f0 = (void *)sub_1458cbfc0;
    *(ptr_u *)&g_1485651b8 = (void *)&g_1485651a0;
    *(ptr_u *)&g_148565340 = (void *)sub_145ac86d0;
    *(ptr_u *)&g_148565348 = (void *)&g_148565330;
    *(ptr_u *)&g_148565520 = (void *)sub_145d47a90;
    *(ptr_u *)&g_1485651d8 = (void *)&g_1485651c0;
    *(ptr_u *)&g_148565350 = (void *)sub_145ac8650;
    *(ptr_u *)&g_148565368 = (void *)&g_148565350;
    *(ptr_u *)&g_148565530 = (void *)sub_145d47af0;
    *(ptr_u *)&g_1485651f8 = (void *)&g_1485651e0;
    *(ptr_u *)&g_148565380 = (void *)sub_145d474d0;
    *(ptr_u *)&g_148565388 = (void *)&g_148565370;
    *(ptr_u *)&g_148565560 = (void *)sub_145d47c10;
    *(ptr_u *)&g_148565218 = (void *)&g_148565200;
    *(ptr_u *)&g_148565390 = (void *)sub_145d47530;
    *(ptr_u *)&g_1485653a8 = (void *)&g_148565390;
    *(ptr_u *)&g_148565570 = (void *)sub_145d47c70;
    *(ptr_u *)&g_148565238 = (void *)&g_148565220;
    *(ptr_u *)&g_1485653c0 = (void *)sub_145d47600;
    *(ptr_u *)&g_1485653c8 = (void *)&g_1485653b0;
    *(ptr_u *)&g_1485655a0 = (void *)sub_145d47d40;
    *(ptr_u *)&g_148565258 = (void *)&g_148565240;
    *(ptr_u *)&g_1485653d0 = (void *)sub_145d47610;
    *(ptr_u *)&g_1485653e8 = (void *)&g_1485653d0;
    *(ptr_u *)&g_1485655b0 = (void *)sub_1459d5030;
    *(ptr_u *)&g_148565278 = (void *)&g_148565260;
    *(ptr_u *)&g_148565400 = (void *)sub_145d47640;
    *(ptr_u *)&g_148565408 = (void *)&g_1485653f0;
    *(ptr_u *)&g_1485655e0 = (void *)sub_1459d4ed0;
    *(ptr_u *)&g_148565298 = (void *)&g_148565280;
    *(ptr_u *)&g_148565410 = (void *)sub_145d476c0;
    *(ptr_u *)&g_148565428 = (void *)&g_148565410;
    *(ptr_u *)&g_1485655f0 = (void *)sub_1459d4f20;
    *(ptr_u *)&g_1485652b8 = (void *)&g_1485652a0;
    *(ptr_u *)&g_148565440 = (void *)sub_145d477e0;
    *(ptr_u *)&g_148565448 = (void *)&g_148565430;
    *(ptr_u *)&g_148565620 = (void *)sub_145ac87f0;
    *(ptr_u *)&g_1485652d8 = (void *)&g_1485652c0;
    *(ptr_u *)&g_148565450 = (void *)sub_145d47840;
    *(ptr_u *)&g_148565468 = (void *)&g_148565450;
    *(ptr_u *)&g_148565630 = (void *)sub_145ac88c0;
    *(ptr_u *)&g_1485652f8 = (void *)&g_1485652e0;
    *(ptr_u *)&g_148565480 = (void *)sub_145ac87a0;
    *(ptr_u *)&g_148565488 = (void *)&g_148565470;
    *(ptr_u *)&g_148565660 = (void *)sub_1459d4d70;
    *(ptr_u *)&g_148565318 = (void *)&g_148565300;
    *(ptr_u *)&g_148565490 = (void *)sub_145ac8720;
    *(ptr_u *)&g_1485654a8 = (void *)&g_148565490;
    *(ptr_u *)&g_148565670 = (void *)sub_145d47dc0;
    *(ptr_u *)&g_148565338 = (void *)&g_148565320;
    *(ptr_u *)&g_1485654c0 = (void *)sub_145d47930;
    *(ptr_u *)&g_1485654c8 = (void *)&g_1485654b0;
    *(ptr_u *)&g_1485656a0 = (void *)sub_145d47e80;
    *(ptr_u *)&g_148565358 = (void *)&g_148565340;
    *(ptr_u *)&g_1485654d0 = (void *)sub_145d47940;
    *(ptr_u *)&g_1485654e8 = (void *)&g_1485654d0;
    *(ptr_u *)&g_1485656b0 = (void *)sub_145d47ee0;
    *(ptr_u *)&g_148565378 = (void *)&g_148565360;
    *(ptr_u *)&g_148565500 = (void *)sub_145d47a00;
    *(ptr_u *)&g_148565508 = (void *)&g_1485654f0;
    *(ptr_u *)&g_1485656e0 = (void *)sub_145ac8a60;
    *(ptr_u *)&g_148565398 = (void *)&g_148565380;
    *(ptr_u *)&g_148565510 = (void *)sub_145d47a10;
    *(ptr_u *)&g_148565528 = (void *)&g_148565510;
    *(ptr_u *)&g_1485656f0 = (void *)sub_145d47fa0;
    *(ptr_u *)&g_1485653b8 = (void *)&g_1485653a0;
    *(ptr_u *)&g_148565540 = (void *)sub_145d47b50;
    *(ptr_u *)&g_148565548 = (void *)&g_148565530;
    *(ptr_u *)&g_148565720 = (void *)sub_145d480c0;
    *(ptr_u *)&g_1485653d8 = (void *)&g_1485653c0;
    *(ptr_u *)&g_148565550 = (void *)sub_145d47bb0;
    *(ptr_u *)&g_148565568 = (void *)&g_148565550;
    *(ptr_u *)&g_148565730 = (void *)sub_145d48120;
    *(ptr_u *)&g_1485653f8 = (void *)&g_1485653e0;
    *(ptr_u *)&g_148565580 = (void *)sub_145d47c80;
    *(ptr_u *)&g_148565588 = (void *)&g_148565570;
    *(ptr_u *)&g_148565760 = (void *)sub_145d48200;
    *(ptr_u *)&g_148565418 = (void *)&g_148565400;
    *(ptr_u *)&g_148565590 = (void *)sub_145d47ce0;
    *(ptr_u *)&g_1485655a8 = (void *)&g_148565590;
    *(ptr_u *)&g_148565770 = (void *)sub_145d48260;
    *(ptr_u *)&g_148565438 = (void *)&g_148565420;
    *(ptr_u *)&g_1485655c0 = (void *)sub_1459d4fc0;
    *(ptr_u *)&g_1485655c8 = (void *)&g_1485655b0;
    *(ptr_u *)&g_1485657a0 = (void *)sub_145d482e0;
    *(ptr_u *)&g_148565458 = (void *)&g_148565440;
    *(ptr_u *)&g_1485655d0 = (void *)sub_145d47da0;
    *(ptr_u *)&g_1485655e8 = (void *)&g_1485655d0;
    *(ptr_u *)&g_1485657b0 = (void *)sub_145d48340;
    *(ptr_u *)&g_148565478 = (void *)&g_148565460;
    *(ptr_u *)&g_148565600 = (void *)sub_1459d4f70;
    *(ptr_u *)&g_148565608 = (void *)&g_1485655f0;
    *(ptr_u *)&g_1485657e0 = (void *)sub_145d48460;
    *(ptr_u *)&g_148565498 = (void *)&g_148565480;
    *(ptr_u *)&g_148565610 = (void *)sub_1459d4e20;
    *(ptr_u *)&g_148565628 = (void *)&g_148565610;
    *(ptr_u *)&g_1485657f0 = (void *)sub_145d48470;
    *(ptr_u *)&g_1485654b8 = (void *)&g_1485654a0;
    *(ptr_u *)&g_148565640 = (void *)sub_145a72760;
    *(ptr_u *)&g_148565648 = (void *)&g_148565630;
    *(ptr_u *)&g_148565820 = (void *)sub_145d48550;
    *(ptr_u *)&g_1485654d8 = (void *)&g_1485654c0;
    *(ptr_u *)&g_148565650 = (void *)sub_145d47db0;
    *(ptr_u *)&g_148565668 = (void *)&g_148565650;
    *(ptr_u *)&g_148565830 = (void *)sub_145d485b0;
    *(ptr_u *)&g_1485654f8 = (void *)&g_1485654e0;
    *(ptr_u *)&g_148565680 = (void *)sub_145ac8990;
    *(ptr_u *)&g_148565688 = (void *)&g_148565670;
    *(ptr_u *)&g_148565860 = (void *)sub_145d48690;
    *(ptr_u *)&g_148565518 = (void *)&g_148565500;
    *(ptr_u *)&g_148565690 = (void *)sub_145d47e20;
    *(ptr_u *)&g_1485656a8 = (void *)&g_148565690;
    *(ptr_u *)&g_148565870 = (void *)sub_145d486a0;
    *(ptr_u *)&g_148565538 = (void *)&g_148565520;
    *(ptr_u *)&g_1485656c0 = (void *)sub_145d47f40;
    *(ptr_u *)&g_1485656c8 = (void *)&g_1485656b0;
    *(ptr_u *)&g_1485658a0 = (void *)sub_145d48780;
    *(ptr_u *)&g_148565558 = (void *)&g_148565540;
    *(ptr_u *)&g_1485656d0 = (void *)sub_145ac8ae0;
    *(ptr_u *)&g_1485656e8 = (void *)&g_1485656d0;
    *(ptr_u *)&g_1485658b0 = (void *)sub_145d487e0;
    *(ptr_u *)&g_148565578 = (void *)&g_148565560;
    *(ptr_u *)&g_148565700 = (void *)sub_145d48000;
    *(ptr_u *)&g_148565708 = (void *)&g_1485656f0;
    *(ptr_u *)&g_1485658e0 = (void *)sub_145d48910;
    *(ptr_u *)&g_148565598 = (void *)&g_148565580;
    *(ptr_u *)&g_148565710 = (void *)sub_145d48060;
    *(ptr_u *)&g_148565728 = (void *)&g_148565710;
    *(ptr_u *)&g_1485658f0 = (void *)sub_145d48970;
    *(ptr_u *)&g_1485655b8 = (void *)&g_1485655a0;
    *(ptr_u *)&g_148565740 = (void *)sub_145d48130;
    *(ptr_u *)&g_148565748 = (void *)&g_148565730;
    *(ptr_u *)&g_148565920 = (void *)sub_145ac8c80;
    *(ptr_u *)&g_1485655d8 = (void *)&g_1485655c0;
    *(ptr_u *)&g_148565750 = (void *)sub_145d481a0;
    *(ptr_u *)&g_148565768 = (void *)&g_148565750;
    *(ptr_u *)&g_148565930 = (void *)sub_145ac8c00;
    *(ptr_u *)&g_1485655f8 = (void *)&g_1485655e0;
    *(ptr_u *)&g_148565780 = (void *)sub_145d48270;
    *(ptr_u *)&g_148565788 = (void *)&g_148565770;
    *(ptr_u *)&g_148565960 = (void *)sub_145d48a90;
    *(ptr_u *)&g_148565618 = (void *)&g_148565600;
    *(ptr_u *)&g_148565790 = (void *)sub_145d482d0;
    *(ptr_u *)&g_1485657a8 = (void *)&g_148565790;
    *(ptr_u *)&g_148565970 = (void *)sub_145d48af0;
    *(ptr_u *)&g_148565638 = (void *)&g_148565620;
    *(ptr_u *)&g_1485657c0 = (void *)sub_145d483a0;
    *(ptr_u *)&g_1485657c8 = (void *)&g_1485657b0;
    *(ptr_u *)&g_1485659a0 = (void *)sub_145a728a0;
    *(ptr_u *)&g_148565658 = (void *)&g_148565640;
    *(ptr_u *)&g_1485657d0 = (void *)sub_145d48400;
    *(ptr_u *)&g_1485657e8 = (void *)&g_1485657d0;
    *(ptr_u *)&g_1485659b0 = (void *)sub_145ac8cd0;
    *(ptr_u *)&g_148565678 = (void *)&g_148565660;
    *(ptr_u *)&g_148565800 = (void *)sub_145d484d0;
    *(ptr_u *)&g_148565808 = (void *)&g_1485657f0;
    *(ptr_u *)&g_1485659e0 = (void *)sub_145d48c20;
    *(ptr_u *)&g_148565698 = (void *)&g_148565680;
    *(ptr_u *)&g_148565810 = (void *)sub_145d484e0;
    *(ptr_u *)&g_148565828 = (void *)&g_148565810;
    *(ptr_u *)&g_1485659f0 = (void *)sub_145d48c80;
    *(ptr_u *)&g_1485656b8 = (void *)&g_1485656a0;
    *(ptr_u *)&g_148565840 = (void *)sub_145d48610;
    *(ptr_u *)&g_148565848 = (void *)&g_148565830;
    *(ptr_u *)&g_148565a20 = (void *)sub_145d48da0;
    *(ptr_u *)&g_1485656d8 = (void *)&g_1485656c0;
    *(ptr_u *)&g_148565850 = (void *)sub_145d48620;
    *(ptr_u *)&g_148565868 = (void *)&g_148565850;
    *(ptr_u *)&g_148565a30 = (void *)sub_145d48e00;
    *(ptr_u *)&g_1485656f8 = (void *)&g_1485656e0;
    *(ptr_u *)&g_148565880 = (void *)sub_145d486b0;
    *(ptr_u *)&g_148565888 = (void *)&g_148565870;
    *(ptr_u *)&g_148565718 = (void *)&g_148565700;
    *(ptr_u *)&g_148565890 = (void *)sub_145d48710;
    *(ptr_u *)&g_1485658a8 = (void *)&g_148565890;
    *(ptr_u *)&g_148565738 = (void *)&g_148565720;
    *(ptr_u *)&g_1485658c0 = (void *)sub_145d48840;
    *(ptr_u *)&g_1485658c8 = (void *)&g_1485658b0;
    *(ptr_u *)&g_148565758 = (void *)&g_148565740;
    *(ptr_u *)&g_1485658d0 = (void *)sub_145d488b0;
    *(ptr_u *)&g_1485658e8 = (void *)&g_1485658d0;
    *(ptr_u *)&g_148565778 = (void *)&g_148565760;
    *(ptr_u *)&g_148565900 = (void *)sub_145ac8bb0;
    *(ptr_u *)&g_148565908 = (void *)&g_1485658f0;
    *(ptr_u *)&g_148565798 = (void *)&g_148565780;
    *(ptr_u *)&g_148565910 = (void *)sub_145ac8b30;
    *(ptr_u *)&g_148565928 = (void *)&g_148565910;
    *(ptr_u *)&g_1485657b8 = (void *)&g_1485657a0;
    *(ptr_u *)&g_148565940 = (void *)sub_145d489d0;
    *(ptr_u *)&g_148565948 = (void *)&g_148565930;
    *(ptr_u *)&g_1485657d8 = (void *)&g_1485657c0;
    *(ptr_u *)&g_148565950 = (void *)sub_145d48a30;
    *(ptr_u *)&g_148565968 = (void *)&g_148565950;
    *(ptr_u *)&g_1485657f8 = (void *)&g_1485657e0;
    *(ptr_u *)&g_148565980 = (void *)sub_145a72990;
    *(ptr_u *)&g_148565988 = (void *)&g_148565970;
    *(ptr_u *)&g_148565818 = (void *)&g_148565800;
    *(ptr_u *)&g_148565990 = (void *)sub_145a72920;
    *(ptr_u *)&g_1485659a8 = (void *)&g_148565990;
    *(ptr_u *)&g_148565838 = (void *)&g_148565820;
    *(ptr_u *)&g_1485659c0 = (void *)sub_145d48b50;
    *(ptr_u *)&g_1485659c8 = (void *)&g_1485659b0;
    *(ptr_u *)&g_148565858 = (void *)&g_148565840;
    *(ptr_u *)&g_1485659d0 = (void *)sub_145d48bc0;
    *(ptr_u *)&g_1485659e8 = (void *)&g_1485659d0;
    *(ptr_u *)&g_148565878 = (void *)&g_148565860;
    *(ptr_u *)&g_148565a00 = (void *)sub_145d48ce0;
    *(ptr_u *)&g_148565a08 = (void *)&g_1485659f0;
    *(ptr_u *)&g_148565898 = (void *)&g_148565880;
    *(ptr_u *)&g_148565a10 = (void *)sub_145d48d40;
    *(ptr_u *)&g_148565a28 = (void *)&g_148565a10;
    *(ptr_u *)&g_1485658b8 = (void *)&g_1485658a0;
    *(ptr_u *)&g_148565a40 = (void *)sub_145d48e60;
    *(ptr_u *)&g_148565a48 = (void *)&g_148565a30;
    *(ptr_u *)&g_1485658d8 = (void *)&g_1485658c0;
    *(ptr_u *)&g_148565a50 = (void *)sub_145d48ec0;
    *(ptr_u *)&g_14abce390 = (void *)&g_148565a50;
    *(ptr_u *)&g_1485658f8 = (void *)&g_1485658e0;
    *(ptr_u *)&g_148565918 = (void *)&g_148565900;
    *(ptr_u *)&g_148565938 = (void *)&g_148565920;
    *(ptr_u *)&g_148565958 = (void *)&g_148565940;
    *(ptr_u *)&g_148565978 = (void *)&g_148565960;
    *(ptr_u *)&g_148565998 = (void *)&g_148565980;
    *(ptr_u *)&g_1485659b8 = (void *)&g_1485659a0;
    *(ptr_u *)&g_1485659d8 = (void *)&g_1485659c0;
    *(ptr_u *)&g_1485659f8 = (void *)&g_1485659e0;
    *(ptr_u *)&g_148565a18 = (void *)&g_148565a00;
    *(ptr_u *)&g_148565a38 = (void *)&g_148565a20;
    *(ptr_u *)&g_148565a58 = (void *)&g_148565a40;
    atexit(sub_1432c0d50);
    v7 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_148565f40 = 0;
    *(uint64_u *)&g_148565fa0 = 0;
    *(uint64_u *)&g_148565fc0 = 0;
    *(uint64_u *)&g_148566070 = 0;
    *(uint64_u *)&g_148566100 = 0;
    *(uint64_u *)&g_148566110 = 0;
    *(uint64_u *)&g_148566170 = 0;
    *(uint64_u *)&g_148565f30 = 0;
    *(uint64_u *)&g_148565f50 = 0;
    *(ptr_u *)&g_148565f38 = (void *)sub_140004380;
    *(ptr_u *)&g_148565f58 = (void *)sub_140004380;
    *(uint64_u *)&g_148565f00 = 0;
    *(uint64_u *)&g_148565f60 = 0;
    *(uint64_u *)&g_148565f70 = 0;
    *(uint64_u *)&g_148565f80 = 0;
    *(uint64_u *)&g_148565f90 = 0;
    *(uint64_u *)&g_148565fb0 = 0;
    *(uint64_u *)&g_148566050 = 0;
    *(uint64_u *)&g_148566060 = 0;
    *(uint64_u *)&g_1485660e0 = 0;
    *(uint64_u *)&g_1485660f0 = 0;
    *(uint64_u *)&g_148566150 = 0;
    *(uint64_u *)&g_148566160 = 0;
    *(uint64_u *)&g_1485661c0 = 0;
    *(uint64_u *)&g_1485661e0 = 0;
    *(uint64_u *)&g_1485661f0 = 0;
    *(uint64_u *)&g_148566210 = 0;
    *(uint64_u *)&g_148566220 = 0;
    *(uint64_u *)&g_148566230 = 0;
    *(uint64_u *)&g_148566240 = 0;
    *(uint64_u *)&g_148566260 = 0;
    *(uint64_u *)&g_148566298 = 0;
    *(uint16_u *)&g_1485662a0 = 0;
    *(uint16_u *)&g_1485662a2 = 0;
    *(ptr_u *)&g_148565f08 = (void *)sub_140004380;
    *(ptr_u *)&g_148565f68 = (void *)sub_140004380;
    *(ptr_u *)&g_148565f78 = (void *)sub_140004380;
    *(ptr_u *)&g_148565f88 = (void *)sub_140004380;
    *(ptr_u *)&g_148565fb8 = (void *)sub_140004380;
    *(ptr_u *)&g_148566058 = (void *)sub_140004380;
    *(ptr_u *)&g_148566068 = (void *)sub_140004380;
    *(ptr_u *)&g_1485660e8 = (void *)sub_140004380;
    *(ptr_u *)&g_1485660f8 = (void *)sub_140004380;
    *(ptr_u *)&g_148566158 = (void *)sub_140004380;
    *(ptr_u *)&g_1485661c8 = (void *)sub_140004380;
    *(ptr_u *)&g_1485661e8 = (void *)sub_140004380;
    *(ptr_u *)&g_1485661f8 = (void *)sub_140004380;
    *(ptr_u *)&g_148566218 = (void *)sub_140004380;
    *(ptr_u *)&g_148566228 = (void *)sub_140004380;
    *(ptr_u *)&g_148566238 = (void *)sub_144084070;
    *(ptr_u *)&g_148566248 = (void *)sub_144084030;
    *(ptr_u *)&g_148566268 = (void *)sub_140004380;
    *(uint8_t *)&g_148566290 = 1;
    *(ptr_u *)&g_148565ef0 = (void *)sub_145d48f80;
    *(ptr_u *)&g_148565f10 = (void *)sub_145d48fe0;
    *(ptr_u *)&g_148565ee0 = (void *)sub_145d48f20;
    *(ptr_u *)&g_148565f98 = (void *)sub_140004380;
    *(ptr_u *)&g_148566168 = (void *)sub_140004380;
    *(ptr_u *)&g_148565f20 = (void *)sub_145d49040;
    *(ptr_u *)&g_148565f48 = (void *)sub_140004380;
    *(ptr_u *)&g_148565ef8 = (void *)&g_148565ee0;
    *(ptr_u *)&g_148565fa8 = (void *)sub_140004380;
    *(ptr_u *)&g_148565fc8 = (void *)sub_140004380;
    *(ptr_u *)&g_148565f28 = (void *)&g_148565f10;
    *(ptr_u *)&g_148565fe0 = (void *)sub_145ac8da0;
    *(uint64_u *)&g_148565ee8 = v7;
    *(ptr_u *)&g_148565fd0 = (void *)sub_145ac8e20;
    *(ptr_u *)&g_148565fe8 = (void *)&g_148565fd0;
    *(ptr_u *)&g_148566000 = (void *)sub_145d490b0;
    *(ptr_u *)&g_148565f18 = (void *)&g_148565ef0;
    *(ptr_u *)&g_148565ff0 = (void *)sub_145d490a0;
    *(ptr_u *)&g_148566008 = (void *)&g_148565ff0;
    *(ptr_u *)&g_148566020 = (void *)sub_145a5c410;
    *(ptr_u *)&g_148565fd8 = (void *)&g_148565f20;
    *(ptr_u *)&g_148566010 = (void *)sub_145d49110;
    *(ptr_u *)&g_148566028 = (void *)&g_148566010;
    *(ptr_u *)&g_148566040 = (void *)sub_145a5c330;
    *(ptr_u *)&g_148565ff8 = (void *)&g_148565fe0;
    *(ptr_u *)&g_148566030 = (void *)sub_145a5c3a0;
    *(ptr_u *)&g_148566048 = (void *)&g_148566030;
    *(ptr_u *)&g_148566018 = (void *)&g_148566000;
    *(ptr_u *)&g_148566078 = (void *)sub_140004380;
    *(ptr_u *)&g_148566080 = (void *)sub_145d49170;
    *(ptr_u *)&g_148566090 = (void *)sub_145ac8ef0;
    *(ptr_u *)&g_148566038 = (void *)&g_148566020;
    *(ptr_u *)&g_1485660a0 = (void *)sub_145ac8e70;
    *(ptr_u *)&g_148566098 = (void *)&g_148566080;
    *(ptr_u *)&g_1485660b0 = (void *)sub_145d491d0;
    *(ptr_u *)&g_148566088 = (void *)&g_148566040;
    *(ptr_u *)&g_1485660c0 = (void *)sub_145d49230;
    *(ptr_u *)&g_1485660b8 = (void *)&g_1485660a0;
    *(ptr_u *)&g_1485660d0 = (void *)sub_145d49240;
    *(ptr_u *)&g_1485660a8 = (void *)&g_148566090;
    *(ptr_u *)&g_148566108 = (void *)sub_140004380;
    *(ptr_u *)&g_1485660d8 = (void *)&g_1485660c0;
    *(ptr_u *)&g_1485660c8 = (void *)&g_1485660b0;
    *(ptr_u *)&g_148566118 = (void *)sub_140004380;
    *(ptr_u *)&g_148566120 = (void *)sub_145aacd50;
    *(ptr_u *)&g_148566130 = (void *)sub_145aaccf0;
    *(ptr_u *)&g_148566128 = (void *)&g_1485660d0;
    *(ptr_u *)&g_148566140 = (void *)sub_145aacc50;
    *(ptr_u *)&g_148566138 = (void *)&g_148566120;
    *(ptr_u *)&g_148566180 = (void *)sub_145d492a0;
    *(ptr_u *)&g_148566148 = (void *)&g_148566130;
    *(ptr_u *)&g_148566178 = (void *)sub_140004380;
    *(ptr_u *)&g_148566188 = (void *)&g_148566140;
    *(ptr_u *)&g_148566190 = (void *)sub_145d492b0;
    *(ptr_u *)&g_1485661a0 = (void *)sub_145aa6f80;
    *(ptr_u *)&g_148566198 = (void *)&g_148566180;
    *(ptr_u *)&g_1485661a8 = (void *)&g_148566190;
    *(ptr_u *)&g_1485661b0 = (void *)sub_145aa6f10;
    *(ptr_u *)&g_1485661d0 = (void *)sub_145d49310;
    *(ptr_u *)&g_1485661b8 = (void *)&g_1485661a0;
    *(ptr_u *)&g_1485661d8 = (void *)&g_1485661b0;
    *(ptr_u *)&g_148566250 = (void *)sub_145d493f0;
    *(ptr_u *)&g_148566200 = (void *)sub_145d49370;
    *(ptr_u *)&g_148566208 = (void *)&g_1485661d0;
    *(ptr_u *)&g_148566258 = (void *)&g_148566200;
    *(ptr_u *)&g_148566270 = (void *)sub_145d49460;
    *(ptr_u *)&g_148566278 = (void *)&g_148566250;
    *(ptr_u *)&g_14abce390 = (void *)&g_148566270;
    atexit(sub_1432c0d90);
    *(ptr_u *)local_68 = local_88;
    *(ptr_u *)&local_68[8] = local_74;
    *(uint32_u *)&local_88[16] = 0xcc751d74;
    *(uint64_u *)local_88 = 0x518e5c1c61cf93d6;
    *(uint64_u *)&local_88[8] = 0x68090f3c4f9263bb;
    sub_141eb67f0(&g_1485662a8, local_68);
    atexit(sub_1432c0db0);
    *(uint128_u *)&g_1485662b8 = 0;
    sub_1418d8b20(&g_1485662b8, 6);
    v8 = *(ptr_u *)&g_1485662c0;
    v8->f0x10_64 = 0x939c7fd330d818d5;
    *(uint64_u *)v8 = 0x3db23cb5358dd21f;
    *(uint64_u *)((void *)v8 + 8) = 0x4cb738826603b689;
    *(uint32_u *)&g_1485662bc = 6;
    atexit(sub_1432c0df0);
    *(uint128_u *)&g_1485662c8 = 0;
    sub_1418d8b20(&g_1485662c8, 2);
    *(uint64_u *)*(uint64_u *)&g_1485662d0 = 0xc703db5f0bfba2e4;
    *(uint32_u *)&g_1485662cc = 2;
    atexit(sub_1432c0e30);
    v9 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_148566318 = 0;
    *(uint64_u *)&g_148566328 = 0;
    *(uint64_u *)&g_148566368 = 0;
    *(uint64_u *)&g_148566408 = 0;
    *(uint64_u *)&g_148566418 = 0;
    *(uint64_u *)&g_148566428 = 0;
    *(uint64_u *)&g_1485662d8 = 0;
    *(uint64_u *)&g_1485663a8 = 0;
    *(uint64_u *)&g_1485663b8 = 0;
    *(uint64_u *)&g_148566498 = 0;
    *(uint64_u *)&g_1485664a8 = 0;
    *(uint64_u *)&g_1485664b8 = 0;
    *(uint64_u *)&g_1485664e8 = 0;
    *(uint64_u *)&g_148566508 = 0;
    *(uint64_u *)&g_148566528 = 0;
    *(uint64_u *)&g_148566548 = 0;
    *(ptr_u *)&g_1485662e0 = (void *)sub_140004380;
    *(ptr_u *)&g_1485663b0 = (void *)sub_140004380;
    *(ptr_u *)&g_1485663c0 = (void *)sub_140004380;
    *(ptr_u *)&g_1485664a0 = (void *)sub_140004380;
    *(ptr_u *)&g_1485664b0 = (void *)sub_140004380;
    *(ptr_u *)&g_1485664c0 = (void *)sub_140004380;
    *(ptr_u *)&g_1485664f0 = (void *)sub_140004380;
    *(ptr_u *)&g_148566510 = (void *)sub_140004380;
    *(ptr_u *)&g_148566530 = (void *)sub_140004380;
    *(ptr_u *)&g_148566550 = (void *)sub_140004380;
    *(uint128_u *)&g_148566568 = 0;
    *(ptr_u *)&g_1485662f8 = (void *)sub_145b01d80;
    *(ptr_u *)&g_148566320 = (void *)sub_140004380;
    *(ptr_u *)&g_1485662e8 = (void *)sub_145d494c0;
    *(ptr_u *)&g_148566308 = (void *)sub_145b01cf0;
    *(ptr_u *)&g_148566338 = (void *)sub_145d49510;
    *(ptr_u *)&g_148566300 = (void *)&g_1485662e8;
    *(ptr_u *)&g_148566330 = (void *)sub_140004380;
    *(ptr_u *)&g_148566348 = (void *)sub_145ac8fc0;
    *(ptr_u *)&g_148566340 = (void *)&g_148566308;
    *(ptr_u *)&g_148566358 = (void *)sub_145ac8f40;
    *(uint64_u *)&g_1485662f0 = v9;
    *(ptr_u *)&g_148566378 = (void *)sub_145b192f0;
    *(ptr_u *)&g_148566360 = (void *)&g_148566348;
    *(ptr_u *)&g_148566310 = (void *)&g_1485662f8;
    *(ptr_u *)&g_148566370 = (void *)sub_140004380;
    *(ptr_u *)&g_148566388 = (void *)sub_145d49570;
    *(ptr_u *)&g_148566390 = (void *)&g_148566378;
    *(ptr_u *)&g_148566350 = (void *)&g_148566338;
    *(ptr_u *)&g_148566398 = (void *)sub_145d495d0;
    *(ptr_u *)&g_1485663d8 = (void *)sub_145d49700;
    *(ptr_u *)&g_1485663c8 = (void *)sub_145d496a0;
    *(ptr_u *)&g_148566380 = (void *)&g_148566358;
    *(ptr_u *)&g_1485663e8 = (void *)sub_145d49760;
    *(ptr_u *)&g_1485663d0 = (void *)&g_148566398;
    *(ptr_u *)&g_1485663a0 = (void *)&g_148566388;
    *(ptr_u *)&g_1485663f8 = (void *)sub_145d497c0;
    *(ptr_u *)&g_148566420 = (void *)sub_140004380;
    *(ptr_u *)&g_1485663f0 = (void *)&g_1485663d8;
    *(ptr_u *)&g_1485663e0 = (void *)&g_1485663c8;
    *(ptr_u *)&g_148566410 = (void *)sub_140004380;
    *(ptr_u *)&g_148566438 = (void *)sub_145a6c920;
    *(ptr_u *)&g_148566440 = (void *)&g_1485663f8;
    *(ptr_u *)&g_148566400 = (void *)&g_1485663e8;
    *(ptr_u *)&g_148566430 = (void *)sub_140004380;
    *(ptr_u *)&g_148566448 = (void *)sub_145a6c970;
    *(ptr_u *)&g_148566458 = (void *)sub_145d49850;
    *(ptr_u *)&g_148566450 = (void *)&g_148566438;
    *(ptr_u *)&g_148566460 = (void *)&g_148566448;
    *(ptr_u *)&g_148566478 = (void *)sub_145d49910;
    *(ptr_u *)&g_148566468 = (void *)sub_145d498b0;
    *(ptr_u *)&g_148566470 = (void *)&g_148566458;
    *(ptr_u *)&g_148566488 = (void *)sub_145a6c880;
    *(ptr_u *)&g_148566480 = (void *)&g_148566468;
    *(ptr_u *)&g_1485664c8 = (void *)sub_145d49970;
    *(ptr_u *)&g_148566490 = (void *)&g_148566478;
    *(ptr_u *)&g_1485664d0 = (void *)&g_148566488;
    *(ptr_u *)&g_1485664f8 = (void *)sub_145d49a40;
    *(ptr_u *)&g_1485664d8 = (void *)sub_145d499e0;
    *(ptr_u *)&g_1485664e0 = (void *)&g_1485664c8;
    *(ptr_u *)&g_148566500 = (void *)&g_1485664d8;
    *(ptr_u *)&g_148566518 = (void *)sub_145d49aa0;
    *(ptr_u *)&g_148566538 = (void *)sub_145d49b00;
    *(ptr_u *)&g_148566520 = (void *)&g_1485664f8;
    *(ptr_u *)&g_148566540 = (void *)&g_148566518;
    *(ptr_u *)&g_148566558 = (void *)sub_145d49b70;
    *(ptr_u *)&g_148566560 = (void *)&g_148566538;
    *(ptr_u *)&g_14abce390 = (void *)&g_148566558;
    atexit(sub_1432c0e70);
    *(uint64_u *)&g_148566598 = 0;
    *(uint64_u *)&g_1485665d8 = 0;
    *(uint64_u *)&g_148566648 = 0;
    *(uint64_u *)&g_1485665b8 = 0;
    *(uint64_u *)&g_148566588 = 0;
    *(uint64_u *)&g_1485665f8 = 0;
    *(uint64_u *)&g_148566658 = 0;
    *(uint64_u *)&g_148566578 = 0;
    *(uint64_u *)&g_1485665a8 = 0;
    *(uint64_u *)&g_1485665c8 = 0;
    *(uint64_u *)&g_1485665e8 = 0;
    *(uint64_u *)&g_148566608 = 0;
    *(uint64_u *)&g_148566618 = 0;
    *(uint64_u *)&g_148566628 = 0;
    *(uint64_u *)&g_148566638 = 0;
    *(ptr_u *)&g_148566580 = (void *)sub_140004380;
    *(ptr_u *)&g_1485665b0 = (void *)sub_140004380;
    *(ptr_u *)&g_1485665d0 = (void *)sub_140004380;
    *(ptr_u *)&g_1485665f0 = (void *)sub_140004380;
    *(ptr_u *)&g_148566610 = (void *)sub_140004380;
    *(ptr_u *)&g_148566620 = (void *)sub_140004380;
    *(ptr_u *)&g_148566630 = (void *)sub_140004380;
    *(ptr_u *)&g_148566640 = (void *)sub_140004380;
    *(uint128_u *)&g_1485666c8 = 0;
    *(ptr_u *)&g_1485665a0 = (void *)sub_140004380;
    *(ptr_u *)&g_1485665c0 = (void *)sub_140004380;
    *(ptr_u *)&g_148566590 = (void *)sub_140004380;
    *(ptr_u *)&g_148566678 = (void *)sub_145a52130;
    *(ptr_u *)&g_1485665e0 = (void *)sub_140004380;
    *(ptr_u *)&g_148566600 = (void *)sub_140004380;
    *(ptr_u *)&g_148566660 = (void *)sub_140004380;
    *(ptr_u *)&g_148566680 = (void *)&g_148566668;
    *(ptr_u *)&g_148566688 = (void *)sub_145a52180;
    *(ptr_u *)&g_148566650 = (void *)sub_140004380;
    *(ptr_u *)&g_148566698 = (void *)sub_145a520a0;
    *(ptr_u *)&g_1485666a0 = (void *)&g_148566688;
    *(ptr_u *)&g_1485666b8 = (void *)sub_145d49be0;
    *(ptr_u *)&g_148566668 = (void *)sub_145d49bd0;
    v10 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_1485666a8 = (void *)sub_145a52010;
    *(ptr_u *)&g_1485666c0 = (void *)&g_1485666a8;
    *(ptr_u *)&g_14abce390 = (void *)&g_1485666b8;
    *(uint64_u *)&g_148566670 = v10;
    *(ptr_u *)&g_148566690 = (void *)&g_148566678;
    *(ptr_u *)&g_1485666b0 = (void *)&g_148566698;
    atexit(sub_1432c0fb0);
    *(uint128_u *)&g_1485666d8 = 0;
    atexit(sub_1432c0ff0);
    *(uint128_u *)&g_1485666e8 = 0;
    atexit(sub_1432c1080);
    *(uint64_u *)&g_148566710 = 0;
    *(uint64_u *)&g_148566760 = 0;
    *(uint64_u *)&g_148566770 = 0;
    *(uint64_u *)&g_148566700 = 0;
    *(uint64_u *)&g_1485668f0 = 0;
    *(uint64_u *)&g_1485669c0 = 0;
    *(uint64_u *)&g_148566a10 = 0;
    *(uint64_u *)&g_148566720 = 0;
    *(uint64_u *)&g_148566a30 = 0;
    *(uint64_u *)&g_148566750 = 0;
    *(uint64_u *)&g_148566a50 = 0;
    *(uint64_u *)&g_1485669f0 = 0;
    *(uint64_u *)&g_148566a20 = 0;
    *(uint64_u *)&g_148566730 = 0;
    *(uint64_u *)&g_148566740 = 0;
    *(uint64_u *)&g_148566780 = 0;
    *(uint64_u *)&g_148566790 = 0;
    *(uint64_u *)&g_1485667a0 = 0;
    *(uint64_u *)&g_1485667b0 = 0;
    *(uint64_u *)&g_148566840 = 0;
    *(uint64_u *)&g_148566850 = 0;
    *(uint64_u *)&g_148566860 = 0;
    *(uint64_u *)&g_148566870 = 0;
    *(uint64_u *)&g_148566880 = 0;
    *(uint64_u *)&g_148566890 = 0;
    *(uint64_u *)&g_1485668a0 = 0;
    *(uint64_u *)&g_1485668b0 = 0;
    *(uint64_u *)&g_1485668c0 = 0;
    *(uint64_u *)&g_1485668d0 = 0;
    *(uint64_u *)&g_1485668e0 = 0;
    *(uint64_u *)&g_148566950 = 0;
    *(uint64_u *)&g_148566970 = 0;
    *(uint64_u *)&g_148566990 = 0;
    *(uint64_u *)&g_1485669d0 = 0;
    *(uint64_u *)&g_1485669e0 = 0;
    *(uint64_u *)&g_148566a00 = 0;
    *(ptr_u *)&g_148566738 = (void *)sub_140004380;
    *(ptr_u *)&g_148566748 = (void *)sub_140004380;
    *(ptr_u *)&g_1485667a8 = (void *)sub_144084070;
    *(ptr_u *)&g_1485667b8 = (void *)sub_144084030;
    *(ptr_u *)&g_148566848 = (void *)sub_140004380;
    *(ptr_u *)&g_148566858 = (void *)sub_140004380;
    *(ptr_u *)&g_148566868 = (void *)sub_140004380;
    *(ptr_u *)&g_148566878 = (void *)sub_140004380;
    *(ptr_u *)&g_148566888 = (void *)sub_140004380;
    *(ptr_u *)&g_148566898 = (void *)sub_140004380;
    *(ptr_u *)&g_1485668a8 = (void *)sub_140004380;
    *(ptr_u *)&g_1485668b8 = (void *)sub_140004380;
    *(ptr_u *)&g_1485668c8 = (void *)sub_140004380;
    *(ptr_u *)&g_1485668d8 = (void *)sub_140004380;
    *(ptr_u *)&g_1485668e8 = (void *)sub_140004380;
    *(ptr_u *)&g_148566958 = (void *)sub_140004380;
    *(ptr_u *)&g_148566978 = (void *)sub_140004380;
    *(ptr_u *)&g_148566998 = (void *)sub_140004380;
    *(ptr_u *)&g_1485669d8 = (void *)sub_140004380;
    *(ptr_u *)&g_1485669e8 = (void *)sub_140004380;
    *(ptr_u *)&g_148566a08 = (void *)sub_140004380;
    *(uint64_u *)&g_148566a40 = 0;
    *(uint32_u *)&g_148566b00 = 0;
    *(ptr_u *)&g_148566718 = (void *)sub_140004380;
    *(ptr_u *)&g_148566778 = (void *)sub_140004380;
    *(ptr_u *)&g_148566708 = (void *)sub_140004380;
    *(ptr_u *)&g_1485667e0 = (void *)sub_145d49c40;
    *(ptr_u *)&g_148566728 = (void *)sub_140004380;
    *(ptr_u *)&g_148566788 = (void *)sub_140004380;
    *(ptr_u *)&g_148566798 = (void *)sub_140004380;
    *(v256_u *)&g_148566ae0 = v256(0, 0, 0, 0);
    *(ptr_u *)&g_148566768 = (void *)sub_140004380;
    *(ptr_u *)&g_1485667d0 = (void *)sub_1458fc370;
    *(ptr_u *)&g_1485667d8 = (void *)&g_1485667c0;
    *(ptr_u *)&g_1485667f0 = (void *)sub_145a6ca60;
    *(ptr_u *)&g_148566758 = (void *)sub_140004380;
    *(ptr_u *)&g_148566a58 = (void *)sub_140004380;
    *(ptr_u *)&g_1485667c0 = (void *)sub_1458fc3e0;
    v11 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_148566800 = (void *)sub_145a6cab0;
    *(ptr_u *)&g_1485667f8 = (void *)&g_1485667e0;
    *(ptr_u *)&g_148566820 = (void *)sub_145b07900;
    *(ptr_u *)&g_148566a80 = (void *)sub_145a65050;
    *(ptr_u *)&g_148566810 = (void *)sub_145a6c9c0;
    *(ptr_u *)&g_148566818 = (void *)&g_148566800;
    *(ptr_u *)&g_148566830 = (void *)sub_145b07860;
    *(ptr_u *)&g_148566a90 = (void *)sub_145a64fd0;
    *(ptr_u *)&g_1485668f8 = (void *)sub_140004380;
    *(ptr_u *)&g_148566838 = (void *)&g_148566820;
    *(ptr_u *)&g_148566900 = (void *)sub_145d49ca0;
    *(ptr_u *)&g_148566ac0 = (void *)sub_145a64ea0;
    *(ptr_u *)&g_148566910 = (void *)sub_145d49d00;
    *(ptr_u *)&g_148566918 = (void *)&g_148566900;
    *(ptr_u *)&g_148566930 = (void *)sub_145af98d0;
    *(ptr_u *)&g_148566ad0 = (void *)sub_145a64de0;
    *(uint64_u *)&g_1485667c8 = v11;
    *(ptr_u *)&g_148566920 = (void *)sub_145af9960;
    *(ptr_u *)&g_148566938 = (void *)&g_148566920;
    *(ptr_u *)&g_148566940 = (void *)sub_145d49d60;
    *(ptr_u *)&g_1485667e8 = (void *)&g_1485667d0;
    *(ptr_u *)&g_148566960 = (void *)sub_145d49dc0;
    *(ptr_u *)&g_148566968 = (void *)&g_148566940;
    *(ptr_u *)&g_1485669a0 = (void *)sub_145d49e90;
    *(ptr_u *)&g_148566808 = (void *)&g_1485667f0;
    *(ptr_u *)&g_148566980 = (void *)sub_145d49e20;
    *(ptr_u *)&g_1485669a8 = (void *)&g_148566980;
    *(ptr_u *)&g_1485669b0 = (void *)sub_145d49ef0;
    *(ptr_u *)&g_148566828 = (void *)&g_148566810;
    *(ptr_u *)&g_1485669c8 = (void *)sub_140004380;
    *(ptr_u *)&g_1485669f8 = (void *)sub_140004380;
    *(ptr_u *)&g_148566908 = (void *)&g_148566830;
    *(ptr_u *)&g_148566a18 = (void *)sub_140004380;
    *(ptr_u *)&g_148566a28 = (void *)sub_140004380;
    *(ptr_u *)&g_148566928 = (void *)&g_148566910;
    *(ptr_u *)&g_148566a38 = (void *)sub_140004380;
    *(ptr_u *)&g_148566a48 = (void *)sub_140004380;
    *(ptr_u *)&g_148566948 = (void *)&g_148566930;
    *(ptr_u *)&g_148566a60 = (void *)sub_145d49f50;
    *(ptr_u *)&g_148566a68 = (void *)&g_1485669b0;
    *(ptr_u *)&g_148566988 = (void *)&g_148566960;
    *(ptr_u *)&g_148566a70 = (void *)sub_145d49f60;
    *(ptr_u *)&g_148566a88 = (void *)&g_148566a70;
    *(ptr_u *)&g_1485669b8 = (void *)&g_1485669a0;
    *(ptr_u *)&g_148566aa0 = (void *)sub_145a64ef0;
    *(ptr_u *)&g_148566aa8 = (void *)&g_148566a90;
    *(ptr_u *)&g_148566a78 = (void *)&g_148566a60;
    *(ptr_u *)&g_148566ab0 = (void *)sub_145a64f60;
    *(ptr_u *)&g_148566ac8 = (void *)&g_148566ab0;
    *(ptr_u *)&g_148566a98 = (void *)&g_148566a80;
    *(ptr_u *)&g_14abce390 = (void *)&g_148566ad0;
    *(ptr_u *)&g_148566ab8 = (void *)&g_148566aa0;
    *(ptr_u *)&g_148566ad8 = (void *)&g_148566ac0;
    atexit(sub_1432c10c0);
    sub_145c6b570(&g_148566b08);
    atexit(sub_1432c1130);
    v12 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_148566b68 = 0;
    *(uint64_u *)&g_148566b58 = 0;
    *(uint64_u *)&g_148566b88 = 0;
    *(uint64_u *)&g_148566b78 = 0;
    *(uint64_u *)&g_148566bf8 = 0;
    *(uint64_u *)&g_148566be8 = 0;
    *(uint64_u *)&g_148566bd8 = 0;
    *(ptr_u *)&g_148566be0 = (void *)sub_140004380;
    *(ptr_u *)&g_148566b70 = (void *)sub_140004380;
    *(ptr_u *)&g_148566b60 = (void *)sub_140004380;
    *(ptr_u *)&g_148566b48 = (void *)sub_145d49f70;
    *(ptr_u *)&g_148566b90 = (void *)sub_140004380;
    *(ptr_u *)&g_148566b80 = (void *)sub_140004380;
    *(ptr_u *)&g_148566ba8 = (void *)sub_145a42880;
    *(ptr_u *)&g_148566b98 = (void *)sub_145a42830;
    *(ptr_u *)&g_148566ba0 = (void *)&g_148566b48;
    *(ptr_u *)&g_148566bb8 = (void *)sub_145a428d0;
    *(uint64_u *)&g_148566b50 = v12;
    *(ptr_u *)&g_148566bc8 = (void *)sub_145a42770;
    *(ptr_u *)&g_148566bc0 = (void *)&g_148566ba8;
    *(ptr_u *)&g_148566bb0 = (void *)&g_148566b98;
    *(ptr_u *)&g_148566c00 = (void *)sub_140004380;
    *(ptr_u *)&g_148566bf0 = (void *)sub_140004380;
    *(ptr_u *)&g_148566bd0 = (void *)&g_148566bb8;
    *(ptr_u *)&g_148566c18 = (void *)sub_145a72ad0;
    *(ptr_u *)&g_148566c08 = (void *)sub_145d49fd0;
    *(ptr_u *)&g_148566c10 = (void *)&g_148566bc8;
    *(ptr_u *)&g_148566c28 = (void *)sub_145a72a60;
    *(ptr_u *)&g_148566c20 = (void *)&g_148566c08;
    *(ptr_u *)&g_148566c38 = (void *)sub_145a729e0;
    *(ptr_u *)&g_148566c30 = (void *)&g_148566c18;
    *(ptr_u *)&g_148566c40 = (void *)&g_148566c28;
    *(ptr_u *)&g_148566c58 = (void *)sub_145d4a040;
    *(ptr_u *)&g_148566c48 = (void *)sub_145d49fe0;
    *(ptr_u *)&g_148566c50 = (void *)&g_148566c38;
    *(ptr_u *)&g_148566c68 = (void *)sub_145d4a0a0;
    *(ptr_u *)&g_148566c60 = (void *)&g_148566c48;
    *(ptr_u *)&g_148566c78 = (void *)sub_145d4a150;
    *(ptr_u *)&g_148566c70 = (void *)&g_148566c58;
    *(ptr_u *)&g_148566c80 = (void *)&g_148566c68;
    *(ptr_u *)&g_148566c98 = (void *)sub_145ac8530;
    *(ptr_u *)&g_148566c88 = (void *)sub_145d4a1b0;
    *(ptr_u *)&g_148566c90 = (void *)&g_148566c78;
    *(ptr_u *)&g_148566ca8 = (void *)sub_145d4a210;
    *(ptr_u *)&g_148566ca0 = (void *)&g_148566c88;
    *(ptr_u *)&g_148566cb8 = (void *)sub_145d4a270;
    *(ptr_u *)&g_148566cb0 = (void *)&g_148566c98;
    *(ptr_u *)&g_148566cc0 = (void *)&g_148566ca8;
    *(ptr_u *)&g_14abce390 = (void *)&g_148566cb8;
    sub_145c6b6b0();
    atexit(sub_1432c11c0);
    v13 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_148566e98 = 0;
    *(uint64_u *)&g_148566ea8 = 0;
    *(uint64_u *)&g_148566f18 = 0;
    *(uint64_u *)&g_148566f28 = 0;
    *(uint64_u *)&g_148566f58 = 0;
    *(uint64_u *)&g_148567078 = 0;
    *(uint64_u *)&g_148566cc8 = 0;
    *(uint64_u *)&g_148566cd8 = 0;
    *(uint64_u *)&g_148566e30 = 0;
    *(uint64_u *)&g_148566e40 = 0;
    *(uint64_u *)&g_148566e60 = 0;
    *(uint64_u *)&g_148566e70 = 0;
    *(uint64_u *)&g_148566f38 = 0;
    *(uint64_u *)&g_148566f48 = 0;
    *(uint64_u *)&g_148566fc8 = 0;
    *(uint64_u *)&g_148566fd8 = 0;
    *(uint64_u *)&g_148567068 = 0;
    *(uint64_u *)&g_148567088 = 0;
    *(uint64_u *)&g_148567098 = 0;
    *(ptr_u *)&g_148566cd0 = (void *)sub_140004380;
    *(ptr_u *)&g_148566ce0 = (void *)sub_140004380;
    *(ptr_u *)&g_148566e38 = (void *)sub_144084070;
    *(ptr_u *)&g_148566e48 = (void *)sub_144084030;
    *(ptr_u *)&g_148566e68 = (void *)sub_144084070;
    *(ptr_u *)&g_148566e78 = (void *)sub_144084030;
    *(ptr_u *)&g_148566f40 = (void *)sub_144084070;
    *(ptr_u *)&g_148566f50 = (void *)sub_144084030;
    *(ptr_u *)&g_148566fd0 = (void *)sub_144084070;
    *(ptr_u *)&g_148566fe0 = (void *)sub_144084030;
    *(ptr_u *)&g_148567070 = (void *)sub_140004380;
    *(ptr_u *)&g_148567090 = (void *)sub_144084070;
    *(ptr_u *)&g_1485670a0 = (void *)sub_144084030;
    *(ptr_u *)&g_148566cf8 = (void *)sub_145d4a2e0;
    *(ptr_u *)&g_148566d18 = (void *)sub_145a23530;
    *(ptr_u *)&g_148566ce8 = (void *)sub_145d4a2d0;
    *(ptr_u *)&g_148566d08 = (void *)sub_145d4a340;
    *(ptr_u *)&g_148566d28 = (void *)sub_145a23580;
    *(ptr_u *)&g_148566d00 = (void *)&g_148566ce8;
    *(ptr_u *)&g_148566d38 = (void *)sub_145a235d0;
    *(ptr_u *)&g_148566d58 = (void *)sub_145a23670;
    *(ptr_u *)&g_148566d20 = (void *)&g_148566d08;
    *(uint64_u *)&g_148566cf0 = v13;
    *(ptr_u *)&g_148566d48 = (void *)sub_145a23620;
    *(ptr_u *)&g_148566d68 = (void *)sub_145a23430;
    *(ptr_u *)&g_148566d40 = (void *)&g_148566d28;
    *(ptr_u *)&g_148566d10 = (void *)&g_148566cf8;
    *(ptr_u *)&g_148566d78 = (void *)sub_145a233c0;
    *(ptr_u *)&g_148566e80 = (void *)sub_145d4a3c0;
    *(ptr_u *)&g_148566d60 = (void *)&g_148566d48;
    *(ptr_u *)&g_148566d30 = (void *)&g_148566d18;
    *(ptr_u *)&g_148566e50 = (void *)sub_145d4a350;
    *(ptr_u *)&g_148566ea0 = (void *)sub_140004380;
    *(ptr_u *)&g_148566eb0 = (void *)sub_140004380;
    *(ptr_u *)&g_148566d80 = (void *)&g_148566d68;
    *(ptr_u *)&g_148566d50 = (void *)&g_148566d38;
    *(ptr_u *)&g_148566eb8 = (void *)sub_14581d620;
    *(ptr_u *)&g_148566ed8 = (void *)sub_145d4a420;
    *(ptr_u *)&g_148566e88 = (void *)&g_148566e50;
    *(ptr_u *)&g_148566d70 = (void *)&g_148566d58;
    *(ptr_u *)&g_148566ec8 = (void *)sub_14581d5a0;
    *(ptr_u *)&g_148566ee8 = (void *)sub_145d4a490;
    *(ptr_u *)&g_148566ed0 = (void *)&g_148566eb8;
    *(ptr_u *)&g_148566e58 = (void *)&g_148566d78;
    *(ptr_u *)&g_148566ef8 = (void *)sub_145d4a500;
    *(ptr_u *)&g_148566f20 = (void *)sub_140004380;
    *(ptr_u *)&g_148566ef0 = (void *)&g_148566ed8;
    *(ptr_u *)&g_148566ec0 = (void *)&g_148566e80;
    *(ptr_u *)&g_148566f08 = (void *)sub_145d4a560;
    *(ptr_u *)&g_148566f60 = (void *)sub_140004380;
    *(ptr_u *)&g_148566f10 = (void *)&g_148566ef8;
    *(ptr_u *)&g_148566ee0 = (void *)&g_148566ec8;
    *(ptr_u *)&g_148566f30 = (void *)sub_140004380;
    *(ptr_u *)&g_148566f78 = (void *)sub_1458db370;
    *(ptr_u *)&g_148566f80 = (void *)&g_148566f68;
    *(ptr_u *)&g_148566f00 = (void *)&g_148566ee8;
    *(ptr_u *)&g_148566f68 = (void *)sub_145d4a5c0;
    *(ptr_u *)&g_148566f88 = (void *)sub_1458db2f0;
    *(ptr_u *)&g_148566f70 = (void *)&g_148566f08;
    *(ptr_u *)&g_148566f98 = (void *)sub_145d4a5d0;
    *(ptr_u *)&g_148566fb8 = (void *)sub_1458db170;
    *(ptr_u *)&g_148566fa0 = (void *)&g_148566f88;
    *(ptr_u *)&g_148566f90 = (void *)&g_148566f78;
    *(ptr_u *)&g_148566fa8 = (void *)sub_1458db280;
    *(ptr_u *)&g_148566fe8 = (void *)sub_145d4a5e0;
    *(ptr_u *)&g_148566fc0 = (void *)&g_148566fa8;
    *(ptr_u *)&g_148566fb0 = (void *)&g_148566f98;
    *(ptr_u *)&g_148566ff8 = (void *)sub_145d4a5f0;
    *(ptr_u *)&g_148567018 = (void *)sub_1458c4330;
    *(ptr_u *)&g_148567000 = (void *)&g_148566fe8;
    *(ptr_u *)&g_148566ff0 = (void *)&g_148566fb8;
    *(ptr_u *)&g_148567008 = (void *)sub_1458c43b0;
    *(ptr_u *)&g_148567028 = (void *)sub_145d4a650;
    *(ptr_u *)&g_148567020 = (void *)&g_148567008;
    *(ptr_u *)&g_148567010 = (void *)&g_148566ff8;
    *(ptr_u *)&g_148567038 = (void *)sub_145d4a6b0;
    *(ptr_u *)&g_148567058 = (void *)sub_145d4a780;
    *(ptr_u *)&g_148567040 = (void *)&g_148567028;
    *(ptr_u *)&g_148567030 = (void *)&g_148567018;
    *(ptr_u *)&g_148567048 = (void *)sub_145d4a710;
    *(ptr_u *)&g_148567080 = (void *)sub_140004380;
    *(ptr_u *)&g_148567060 = (void *)&g_148567048;
    *(ptr_u *)&g_148567050 = (void *)&g_148567038;
    *(ptr_u *)&g_1485670a8 = (void *)sub_145d4a7e0;
    *(ptr_u *)&g_1485670c8 = (void *)sub_145d4a800;
    *(ptr_u *)&g_1485670b0 = (void *)&g_148567058;
    *(ptr_u *)&g_1485670b8 = (void *)sub_145d4a7f0;
    *(ptr_u *)&g_1485670c0 = (void *)&g_1485670a8;
    *(ptr_u *)&g_1485670d8 = (void *)sub_145d4a810;
    *(ptr_u *)&g_1485670d0 = (void *)&g_1485670b8;
    *(ptr_u *)&g_1485670e8 = (void *)sub_145969700;
    *(ptr_u *)&g_1485670e0 = (void *)&g_1485670c8;
    *(ptr_u *)&g_148567108 = (void *)sub_1459695f0;
    *(ptr_u *)&g_1485670f0 = (void *)&g_1485670d8;
    *(ptr_u *)&g_1485670f8 = (void *)sub_145969680;
    *(ptr_u *)&g_148567100 = (void *)&g_1485670e8;
    *(ptr_u *)&g_148567118 = (void *)sub_145afd250;
    *(ptr_u *)&g_148567110 = (void *)&g_1485670f8;
    *(ptr_u *)&g_148567128 = (void *)sub_145afd1d0;
    *(ptr_u *)&g_148567120 = (void *)&g_148567108;
    *(ptr_u *)&g_148567148 = (void *)sub_145ac9010;
    *(ptr_u *)&g_148567130 = (void *)&g_148567118;
    *(ptr_u *)&g_148567138 = (void *)sub_145ac9090;
    *(ptr_u *)&g_148567140 = (void *)&g_148567128;
    *(ptr_u *)&g_148567150 = (void *)&g_148567138;
    *(ptr_u *)&g_14abce390 = (void *)&g_148567148;
    sub_1450e1440(&g_148efe990, 0);
    *(uint32_u *)&g_148efe9a0 = 0;
    *(uint32_u *)&g_148efe9ac = 0;
    *(ptr_u *)&g_148efe9b0 = (void *)&g_148efe9b8;
    *(uint32_u *)&g_148efe9a8 = 6;
    *(uint32_u *)&g_148efea4c = 0;
    *(ptr_u *)&g_148efea50 = (void *)&g_148efea58;
    *(uint32_u *)&g_148efea48 = 6;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v14 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v15 = *(uint64_u *)v14;
    if (v15 == 0) {
        *(uint64_u *)&g_148efeae8 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v15 = *(uint64_u *)v14;
    }
    if (v15 == 0) {
        *(uint32_u *)&g_148efeaf0 = 0;
    }
    *(uint32_u *)&g_148efeaf4 = 3;
    *(uint16_u *)&g_148efeaf8 = 0;
    *(uint8_t *)&g_148efeafa = 0;
    atexit(sub_1432c1390);
    v16 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_1485671a8 = 0;
    *(uint64_u *)&g_148567188 = 0;
    *(uint64_u *)&g_148567198 = 0;
    *(uint64_u *)&g_1485671f8 = 0;
    *(uint64_u *)&g_148567208 = 0;
    *(uint64_u *)&g_148567248 = 0;
    *(uint64_u *)&g_148567348 = 0;
    *(uint64_u *)&g_148567398 = 0;
    *(uint64_u *)&g_1485673a8 = 0;
    *(uint64_u *)&g_148567428 = 0;
    *(uint64_u *)&g_148567488 = 0;
    *(uint64_u *)&g_148567498 = 0;
    *(uint64_u *)&g_1485674a8 = 0;
    *(uint64_u *)&g_1485674b8 = 0;
    *(uint64_u *)&g_148567510 = 0;
    *(uint64_u *)&g_1485673c8 = 0;
    *(uint64_u *)&g_148567520 = 0;
    *(uint64_u *)&g_148567540 = 0;
    *(uint64_u *)&g_1485672e8 = 0;
    *(uint64_u *)&g_1485673d8 = 0;
    *(uint64_u *)&g_148567550 = 0;
    *(uint64_u *)&g_148567570 = 0;
    *(uint64_u *)&g_1485675a0 = 0;
    *(uint64_u *)&g_1485675c0 = 0;
    *(uint64_u *)&g_148567980 = 0;
    *(uint64_u *)&g_148567990 = 0;
    *(uint64_u *)&g_1485679a8 = 0;
    *(uint64_u *)&g_1485679b8 = 0;
    *(uint64_u *)&g_1485679c8 = 0;
    *(uint64_u *)&g_1485679d8 = 0;
    *(uint64_u *)&g_1485679e8 = 0;
    *(uint64_u *)&g_148567ab8 = 0;
    *(uint64_u *)&g_148567b70 = 0;
    *(uint64_u *)&g_148567b80 = 0;
    *(uint64_u *)&g_1485675e0 = 0;
    *(uint64_u *)&g_1485675f0 = 0;
    *(uint64_u *)&g_148567b90 = 0;
    *(uint64_u *)&g_148567ba0 = 0;
    *(uint64_u *)&g_148567d00 = 0;
    *(uint64_u *)&g_148567d50 = 0;
    *(uint64_u *)&g_148567d60 = 0;
    *(uint64_u *)&g_148567d70 = 0;
    *(uint64_u *)&g_148567d80 = 0;
    *(uint64_u *)&g_148567d90 = 0;
    *(uint64_u *)&g_148567da0 = 0;
    *(uint64_u *)&g_148567e70 = 0;
    *(uint64_u *)&g_148567e80 = 0;
    *(uint64_u *)&g_148567e90 = 0;
    *(uint64_u *)&g_148567f60 = 0;
    *(uint64_u *)&g_148567f70 = 0;
    *(uint64_u *)&g_148567580 = 0;
    *(uint64_u *)&g_148567590 = 0;
    *(uint64_u *)&g_148567f80 = 0;
    *(uint64_u *)&g_148567f90 = 0;
    *(uint64_u *)&g_148567fb0 = 0;
    *(uint64_u *)&g_1485673b8 = 0;
    *(uint64_u *)&g_148567fa0 = 0;
    *(uint64_u *)&g_148567fc0 = 0;
    *(uint64_u *)&g_148567900 = 0;
    *(uint64_u *)&g_148567ef0 = 0;
    *(uint64_u *)&g_148567fd0 = 0;
    *(uint64_u *)&g_148567af8 = 0;
    *(uint64_u *)&g_148567258 = 0;
    *(uint64_u *)&g_148567ad8 = 0;
    *(uint64_u *)&g_148567b08 = 0;
    *(uint64_u *)&g_148567db0 = 0;
    *(uint64_u *)&g_148567268 = 0;
    *(uint64_u *)&g_148567ae8 = 0;
    *(uint64_u *)&g_148567b18 = 0;
    *(uint64_u *)&g_148567dc0 = 0;
    *(uint64_u *)&g_148567448 = 0;
    *(uint64_u *)&g_1485674f8 = 0;
    *(uint64_u *)&g_148567530 = 0;
    *(uint64_u *)&g_148567560 = 0;
    *(uint64_u *)&g_1485675b0 = 0;
    *(uint64_u *)&g_1485675d0 = 0;
    *(uint64_u *)&g_148567910 = 0;
    *(uint64_u *)&g_148567920 = 0;
    *(uint64_u *)&g_148567930 = 0;
    *(uint64_u *)&g_148567960 = 0;
    *(uint64_u *)&g_148567ac8 = 0;
    *(uint64_u *)&g_148567bb0 = 0;
    *(uint64_u *)&g_148567ed0 = 0;
    *(uint64_u *)&g_148567ee0 = 0;
    *(uint64_u *)&g_148567f00 = 0;
    *(uint64_u *)&g_148567f30 = 0;
    *(uint64_u *)&g_148567f50 = 0;
    *(ptr_u *)&g_148567b00 = (void *)sub_140004380;
    *(ptr_u *)&g_148567260 = (void *)sub_144084070;
    *(ptr_u *)&g_148567ae0 = (void *)sub_144084070;
    *(ptr_u *)&g_148567b10 = (void *)sub_144084070;
    *(ptr_u *)&g_148567db8 = (void *)sub_144084070;
    *(ptr_u *)&g_148567270 = (void *)sub_144084030;
    *(ptr_u *)&g_148567af0 = (void *)sub_144084030;
    *(ptr_u *)&g_148567b20 = (void *)sub_144084030;
    *(ptr_u *)&g_148567dc8 = (void *)sub_144084030;
    *(ptr_u *)&g_148567450 = (void *)sub_140004380;
    *(ptr_u *)&g_148567500 = (void *)sub_140004380;
    *(ptr_u *)&g_148567538 = (void *)sub_140004380;
    *(ptr_u *)&g_148567568 = (void *)sub_140004380;
    *(ptr_u *)&g_1485675b8 = (void *)sub_140004380;
    *(ptr_u *)&g_1485675d8 = (void *)sub_140004380;
    *(ptr_u *)&g_148567918 = (void *)sub_140004380;
    *(ptr_u *)&g_148567928 = (void *)sub_140004380;
    *(ptr_u *)&g_148567938 = (void *)sub_140004380;
    *(ptr_u *)&g_148567968 = (void *)sub_140004380;
    *(ptr_u *)&g_148567ad0 = (void *)sub_140004380;
    *(ptr_u *)&g_148567bb8 = (void *)sub_140004380;
    *(ptr_u *)&g_148567ed8 = (void *)sub_140004380;
    *(ptr_u *)&g_148567ee8 = (void *)sub_140004380;
    *(ptr_u *)&g_148567f08 = (void *)sub_140004380;
    *(ptr_u *)&g_148567f38 = (void *)sub_140004380;
    *(ptr_u *)&g_148567f58 = (void *)sub_140004380;
    *(uint64_u *)&g_148568050 = 0;
    *(uint16_u *)&g_148568058 = 0;
    *(uint16_u *)&g_148568060 = 0;
    *(ptr_u *)&g_148567168 = (void *)sub_145d4a870;
    *(ptr_u *)&g_148567178 = (void *)sub_145902c20;
    *(ptr_u *)&g_1485671b0 = (void *)sub_140004380;
    *(ptr_u *)&g_14abce390 = (void *)&g_148568040;
    *(uint64_u *)&g_148567170 = v16;
    *(ptr_u *)&g_148567180 = (void *)&g_148567168;
    *(ptr_u *)&g_1485671b8 = (void *)sub_145902bb0;
    *(ptr_u *)&g_1485671c0 = (void *)&g_148567178;
    *(ptr_u *)&g_1485671c8 = (void *)sub_145902c70;
    *(ptr_u *)&g_1485671d0 = (void *)&g_1485671b8;
    *(ptr_u *)&g_1485671d8 = (void *)sub_145902b60;
    *(ptr_u *)&g_1485671e0 = (void *)&g_1485671c8;
    *(ptr_u *)&g_1485671e8 = (void *)sub_145902aa0;
    *(ptr_u *)&g_1485671f0 = (void *)&g_1485671d8;
    *(ptr_u *)&g_148567218 = (void *)sub_145d4a880;
    *(ptr_u *)&g_148567220 = (void *)&g_1485671e8;
    *(ptr_u *)&g_148567228 = (void *)sub_145d4a8e0;
    *(ptr_u *)&g_148567230 = (void *)&g_148567218;
    *(ptr_u *)&g_148567238 = (void *)sub_145d4a950;
    *(ptr_u *)&g_148567240 = (void *)&g_148567228;
    *(ptr_u *)&g_148567278 = (void *)sub_145d4a9c0;
    *(ptr_u *)&g_148567190 = (void *)sub_140004380;
    *(ptr_u *)&g_1485671a0 = (void *)sub_140004380;
    *(ptr_u *)&g_148567200 = (void *)sub_140004380;
    *(ptr_u *)&g_148567210 = (void *)sub_140004380;
    *(ptr_u *)&g_148567250 = (void *)sub_140004380;
    *(ptr_u *)&g_148567280 = (void *)&g_148567238;
    *(ptr_u *)&g_148567288 = (void *)sub_145981440;
    *(ptr_u *)&g_148567290 = (void *)&g_148567278;
    *(ptr_u *)&g_148567298 = (void *)sub_1459813e0;
    *(ptr_u *)&g_1485672a0 = (void *)&g_148567288;
    *(ptr_u *)&g_1485672a8 = (void *)sub_145981330;
    *(ptr_u *)&g_1485672b0 = (void *)&g_148567298;
    *(ptr_u *)&g_1485672b8 = (void *)sub_145d4aa30;
    *(ptr_u *)&g_1485672c0 = (void *)&g_1485672a8;
    *(ptr_u *)&g_1485672c8 = (void *)sub_1459e7870;
    *(ptr_u *)&g_1485672d0 = (void *)&g_1485672b8;
    *(ptr_u *)&g_1485672d8 = (void *)sub_1459e77e0;
    *(ptr_u *)&g_1485672e0 = (void *)&g_1485672c8;
    *(ptr_u *)&g_1485672f8 = (void *)sub_145d4aa80;
    *(ptr_u *)&g_148567300 = (void *)&g_1485672d8;
    *(ptr_u *)&g_148567308 = (void *)sub_1458cfcb0;
    *(ptr_u *)&g_148567310 = (void *)&g_1485672f8;
    *(ptr_u *)&g_148567318 = (void *)sub_1458cfc40;
    *(ptr_u *)&g_148567320 = (void *)&g_148567308;
    *(ptr_u *)&g_148567328 = (void *)sub_145922c10;
    *(ptr_u *)&g_148567330 = (void *)&g_148567318;
    *(ptr_u *)&g_148567338 = (void *)sub_145922b90;
    *(ptr_u *)&g_148567340 = (void *)&g_148567328;
    *(ptr_u *)&g_148567350 = (void *)sub_140004380;
    *(ptr_u *)&g_148567358 = (void *)sub_145d4aa90;
    *(ptr_u *)&g_148567360 = (void *)&g_148567338;
    *(ptr_u *)&g_148567368 = (void *)sub_145ac9160;
    *(ptr_u *)&g_148567370 = (void *)&g_148567358;
    *(ptr_u *)&g_148567378 = (void *)sub_145d4aaa0;
    *(ptr_u *)&g_148567380 = (void *)&g_148567368;
    *(ptr_u *)&g_148567388 = (void *)sub_145ac90e0;
    *(ptr_u *)&g_148567390 = (void *)&g_148567378;
    *(ptr_u *)&g_1485673e8 = (void *)sub_145922e30;
    *(ptr_u *)&g_1485673a0 = (void *)sub_140004380;
    *(ptr_u *)&g_1485673b0 = (void *)sub_140004380;
    *(ptr_u *)&g_1485673f0 = (void *)&g_148567388;
    *(ptr_u *)&g_1485673f8 = (void *)sub_145922db0;
    *(ptr_u *)&g_148567400 = (void *)&g_1485673e8;
    *(ptr_u *)&g_148567408 = (void *)sub_1459228b0;
    *(ptr_u *)&g_148567410 = (void *)&g_1485673f8;
    *(ptr_u *)&g_148567418 = (void *)sub_145d4ab10;
    *(ptr_u *)&g_148567420 = (void *)&g_148567408;
    *(ptr_u *)&g_148567430 = (void *)sub_140004380;
    *(ptr_u *)&g_148567438 = (void *)sub_145ac91b0;
    *(ptr_u *)&g_148567440 = (void *)&g_148567418;
    *(ptr_u *)&g_148567458 = (void *)sub_145d4ab70;
    *(ptr_u *)&g_148567460 = (void *)&g_148567438;
    *(ptr_u *)&g_148567468 = (void *)sub_145d4ab80;
    *(ptr_u *)&g_148567470 = (void *)&g_148567458;
    *(ptr_u *)&g_148567478 = (void *)sub_145d4ab90;
    *(ptr_u *)&g_148567480 = (void *)&g_148567468;
    *(ptr_u *)&g_1485674b0 = (void *)sub_140004380;
    *(ptr_u *)&g_148567490 = (void *)sub_140004380;
    *(ptr_u *)&g_1485674a0 = (void *)sub_140004380;
    *(ptr_u *)&g_1485674c0 = (void *)sub_140004380;
    *(ptr_u *)&g_1485674c8 = (void *)sub_145d4abf0;
    *(ptr_u *)&g_1485674d0 = (void *)&g_148567478;
    *(ptr_u *)&g_1485674d8 = (void *)sub_145a03b30;
    *(ptr_u *)&g_1485674e0 = (void *)&g_1485674c8;
    *(ptr_u *)&g_1485674e8 = (void *)sub_145a03a20;
    *(ptr_u *)&g_1485674f0 = (void *)&g_1485674d8;
    *(ptr_u *)&g_148567518 = (void *)sub_140004380;
    *(ptr_u *)&g_148567528 = (void *)sub_140004380;
    *(ptr_u *)&g_1485673d0 = (void *)sub_140004380;
    *(ptr_u *)&g_148567548 = (void *)sub_140004380;
    *(ptr_u *)&g_1485673e0 = (void *)sub_140004380;
    *(ptr_u *)&g_148567558 = (void *)sub_140004380;
    *(ptr_u *)&g_1485672f0 = (void *)sub_140004380;
    *(ptr_u *)&g_148567578 = (void *)sub_140004380;
    *(ptr_u *)&g_1485675a8 = (void *)sub_140004380;
    *(ptr_u *)&g_1485675c8 = (void *)sub_140004380;
    *(ptr_u *)&g_148567600 = (void *)sub_145d4ac50;
    *(ptr_u *)&g_148567608 = (void *)&g_1485674e8;
    *(ptr_u *)&g_148567610 = (void *)sub_1417bb6d0;
    *(ptr_u *)&g_148567618 = (void *)&g_148567600;
    *(ptr_u *)&g_148567620 = (void *)sub_145d4ac60;
    *(ptr_u *)&g_148567628 = (void *)&g_148567610;
    *(ptr_u *)&g_148567630 = (void *)sub_145d4acc0;
    *(ptr_u *)&g_148567638 = (void *)&g_148567620;
    *(ptr_u *)&g_148567640 = (void *)sub_145a87000;
    *(ptr_u *)&g_148567648 = (void *)&g_148567630;
    *(ptr_u *)&g_148567650 = (void *)sub_145a86f90;
    *(ptr_u *)&g_148567658 = (void *)&g_148567640;
    *(ptr_u *)&g_148567660 = (void *)sub_145a86f10;
    *(ptr_u *)&g_148567668 = (void *)&g_148567650;
    *(ptr_u *)&g_148567670 = (void *)sub_145d4ad20;
    *(ptr_u *)&g_148567678 = (void *)&g_148567660;
    *(ptr_u *)&g_148567680 = (void *)sub_145d4ad90;
    *(ptr_u *)&g_148567688 = (void *)&g_148567670;
    *(ptr_u *)&g_148567690 = (void *)sub_145d4adf0;
    *(ptr_u *)&g_148567698 = (void *)&g_148567680;
    *(ptr_u *)&g_1485676a0 = (void *)sub_145d4ae50;
    *(ptr_u *)&g_1485676a8 = (void *)&g_148567690;
    *(ptr_u *)&g_1485676b0 = (void *)sub_145d4aeb0;
    *(ptr_u *)&g_1485676b8 = (void *)&g_1485676a0;
    *(ptr_u *)&g_1485676c0 = (void *)sub_145d4af30;
    *(ptr_u *)&g_1485676c8 = (void *)&g_1485676b0;
    *(ptr_u *)&g_1485676d0 = (void *)sub_145ac9300;
    *(ptr_u *)&g_1485676d8 = (void *)&g_1485676c0;
    *(ptr_u *)&g_1485676e0 = (void *)sub_145ac9280;
    *(ptr_u *)&g_1485676e8 = (void *)&g_1485676d0;
    *(ptr_u *)&g_1485676f0 = (void *)sub_145d4afc0;
    *(ptr_u *)&g_1485676f8 = (void *)&g_1485676e0;
    *(ptr_u *)&g_148567700 = (void *)sub_145d4b020;
    *(ptr_u *)&g_148567708 = (void *)&g_1485676f0;
    *(ptr_u *)&g_148567710 = (void *)sub_145918000;
    *(ptr_u *)&g_148567718 = (void *)&g_148567700;
    *(ptr_u *)&g_148567720 = (void *)sub_145d4b0b0;
    *(ptr_u *)&g_148567728 = (void *)&g_148567710;
    *(ptr_u *)&g_148567730 = (void *)sub_145d4b120;
    *(ptr_u *)&g_148567738 = (void *)&g_148567720;
    *(ptr_u *)&g_148567740 = (void *)sub_145d4b180;
    *(ptr_u *)&g_148567748 = (void *)&g_148567730;
    *(ptr_u *)&g_148567750 = (void *)sub_145d4b1f0;
    *(ptr_u *)&g_148567758 = (void *)&g_148567740;
    *(ptr_u *)&g_148567760 = (void *)sub_145d4b250;
    *(ptr_u *)&g_148567768 = (void *)&g_148567750;
    *(ptr_u *)&g_148567770 = (void *)sub_145d4b2b0;
    *(ptr_u *)&g_148567778 = (void *)&g_148567760;
    *(ptr_u *)&g_148567780 = (void *)sub_145d4b320;
    *(ptr_u *)&g_148567788 = (void *)&g_148567770;
    *(ptr_u *)&g_148567790 = (void *)sub_145d4b390;
    *(ptr_u *)&g_148567798 = (void *)&g_148567780;
    *(ptr_u *)&g_1485677a0 = (void *)sub_145d4b3f0;
    *(ptr_u *)&g_1485677a8 = (void *)&g_148567790;
    *(ptr_u *)&g_1485677b0 = (void *)sub_145d4b400;
    *(ptr_u *)&g_1485677b8 = (void *)&g_1485677a0;
    *(ptr_u *)&g_1485677c0 = (void *)sub_145d4b410;
    *(ptr_u *)&g_1485677c8 = (void *)&g_1485677b0;
    *(ptr_u *)&g_1485677d0 = (void *)sub_1458ac5d0;
    *(ptr_u *)&g_1485677d8 = (void *)&g_1485677c0;
    *(ptr_u *)&g_1485677e0 = (void *)sub_1458ac560;
    *(ptr_u *)&g_1485677e8 = (void *)&g_1485677d0;
    *(ptr_u *)&g_1485677f0 = (void *)sub_145d4b470;
    *(ptr_u *)&g_1485677f8 = (void *)&g_1485677e0;
    *(ptr_u *)&g_148567800 = (void *)sub_145d4b4d0;
    *(ptr_u *)&g_148567808 = (void *)&g_1485677f0;
    *(ptr_u *)&g_148567810 = (void *)sub_145d4b4e0;
    *(ptr_u *)&g_148567818 = (void *)&g_148567800;
    *(ptr_u *)&g_148567820 = (void *)sub_145d4b540;
    *(ptr_u *)&g_148567828 = (void *)&g_148567810;
    *(ptr_u *)&g_148567830 = (void *)sub_145d4b5a0;
    *(ptr_u *)&g_148567838 = (void *)&g_148567820;
    *(ptr_u *)&g_148567840 = (void *)sub_145b20920;
    *(ptr_u *)&g_148567848 = (void *)&g_148567830;
    *(ptr_u *)&g_148567850 = (void *)sub_145b20870;
    *(ptr_u *)&g_148567858 = (void *)&g_148567840;
    *(ptr_u *)&g_148567860 = (void *)sub_145b1a260;
    *(ptr_u *)&g_148567868 = (void *)&g_148567850;
    *(ptr_u *)&g_148567870 = (void *)sub_145d4b5b0;
    *(ptr_u *)&g_148567878 = (void *)&g_148567860;
    *(ptr_u *)&g_148567880 = (void *)sub_145b1a1c0;
    *(ptr_u *)&g_148567888 = (void *)&g_148567870;
    *(ptr_u *)&g_148567890 = (void *)sub_145d4b5c0;
    *(ptr_u *)&g_148567898 = (void *)&g_148567880;
    *(ptr_u *)&g_1485678a0 = (void *)sub_145d4b620;
    *(ptr_u *)&g_1485678a8 = (void *)&g_148567890;
    *(ptr_u *)&g_1485678b0 = (void *)sub_145929110;
    *(ptr_u *)&g_1485678b8 = (void *)&g_1485678a0;
    *(ptr_u *)&g_1485678c0 = (void *)sub_145d4b6b0;
    *(ptr_u *)&g_1485678c8 = (void *)&g_1485678b0;
    *(ptr_u *)&g_1485678d0 = (void *)sub_145d4b710;
    *(ptr_u *)&g_1485678d8 = (void *)&g_1485678c0;
    *(ptr_u *)&g_1485678e0 = (void *)sub_145d4b770;
    *(ptr_u *)&g_1485678e8 = (void *)&g_1485678d0;
    *(ptr_u *)&g_1485678f0 = (void *)sub_145d4b780;
    *(ptr_u *)&g_1485678f8 = (void *)&g_1485678e0;
    *(ptr_u *)&g_148567940 = (void *)sub_145d4b7e0;
    *(ptr_u *)&g_148567948 = (void *)&g_1485678f0;
    *(ptr_u *)&g_148567950 = (void *)sub_145d4b850;
    *(ptr_u *)&g_148567958 = (void *)&g_148567940;
    *(ptr_u *)&g_148567970 = (void *)sub_1458cfbc0;
    *(ptr_u *)&g_148567978 = (void *)&g_148567950;
    *(ptr_u *)&g_148567988 = (void *)sub_144084120;
    *(ptr_u *)&g_148567998 = (void *)sub_1440841c0;
    *(ptr_u *)&g_1485679b0 = (void *)sub_1440840c0;
    *(ptr_u *)&g_1485679d0 = (void *)sub_1440840c0;
    *(ptr_u *)&g_1485679c0 = (void *)sub_144084180;
    *(ptr_u *)&g_1485679e0 = (void *)sub_144084180;
    *(ptr_u *)&g_1485679f0 = (void *)sub_140004380;
    *(ptr_u *)&g_1485679f8 = (void *)sub_145a46c90;
    *(ptr_u *)&g_148567a00 = (void *)&g_148567970;
    *(ptr_u *)&g_148567a08 = (void *)sub_145a46ce0;
    *(ptr_u *)&g_148567a10 = (void *)&g_1485679f8;
    *(ptr_u *)&g_148567a18 = (void *)sub_145a46c00;
    *(ptr_u *)&g_148567a20 = (void *)&g_148567a08;
    *(ptr_u *)&g_148567a28 = (void *)sub_145d4b8b0;
    *(ptr_u *)&g_148567a30 = (void *)&g_148567a18;
    *(ptr_u *)&g_148567a38 = (void *)sub_1458db140;
    *(ptr_u *)&g_148567a40 = (void *)&g_148567a28;
    *(ptr_u *)&g_148567a48 = (void *)sub_1458db0c0;
    *(ptr_u *)&g_148567a50 = (void *)&g_148567a38;
    *(ptr_u *)&g_148567a58 = (void *)sub_145d4b8c0;
    *(ptr_u *)&g_148567a60 = (void *)&g_148567a48;
    *(ptr_u *)&g_148567a68 = (void *)sub_145d4b920;
    *(ptr_u *)&g_148567a70 = (void *)&g_148567a58;
    *(ptr_u *)&g_148567a78 = (void *)sub_145a46b80;
    *(ptr_u *)&g_148567a80 = (void *)&g_148567a68;
    *(ptr_u *)&g_148567a88 = (void *)sub_145d4b980;
    *(ptr_u *)&g_148567a90 = (void *)&g_148567a78;
    *(ptr_u *)&g_148567a98 = (void *)sub_145d4b9e0;
    *(ptr_u *)&g_148567aa0 = (void *)&g_148567a88;
    *(ptr_u *)&g_148567aa8 = (void *)sub_145d4ba50;
    *(ptr_u *)&g_148567ab0 = (void *)&g_148567a98;
    *(ptr_u *)&g_148567ac0 = (void *)sub_140004380;
    *(ptr_u *)&g_148567b28 = (void *)sub_145af9a40;
    *(ptr_u *)&g_148567b30 = (void *)&g_148567aa8;
    *(ptr_u *)&g_148567b38 = (void *)sub_145af99b0;
    *(ptr_u *)&g_148567b40 = (void *)&g_148567b28;
    *(ptr_u *)&g_148567b48 = (void *)sub_1458b81d0;
    *(ptr_u *)&g_148567b50 = (void *)&g_148567b38;
    *(ptr_u *)&g_148567b58 = (void *)sub_1458b8110;
    *(ptr_u *)&g_148567b60 = (void *)&g_148567b48;
    *(ptr_u *)&g_148567b78 = (void *)sub_140004380;
    *(ptr_u *)&g_148567b88 = (void *)sub_140004380;
    *(ptr_u *)&g_148567ba8 = (void *)sub_140004380;
    *(ptr_u *)&g_1485675e8 = (void *)sub_140004380;
    *(ptr_u *)&g_1485675f8 = (void *)sub_140004380;
    *(ptr_u *)&g_148567b98 = (void *)sub_140004380;
    *(ptr_u *)&g_148567bc0 = (void *)sub_1459a9000;
    *(ptr_u *)&g_148567bc8 = (void *)&g_148567b58;
    *(ptr_u *)&g_148567bd0 = (void *)sub_145d4bac0;
    *(ptr_u *)&g_148567bd8 = (void *)&g_148567bc0;
    *(ptr_u *)&g_148567be0 = (void *)sub_145879d40;
    *(ptr_u *)&g_148567be8 = (void *)&g_148567bd0;
    *(ptr_u *)&g_148567bf0 = (void *)sub_145879cd0;
    *(ptr_u *)&g_148567bf8 = (void *)&g_148567be0;
    *(ptr_u *)&g_148567c00 = (void *)sub_145a11600;
    *(ptr_u *)&g_148567c08 = (void *)&g_148567bf0;
    *(ptr_u *)&g_148567c10 = (void *)sub_145a11570;
    *(ptr_u *)&g_148567c18 = (void *)&g_148567c00;
    *(ptr_u *)&g_148567c20 = (void *)sub_145d4bad0;
    *(ptr_u *)&g_148567c28 = (void *)&g_148567c10;
    *(ptr_u *)&g_148567c30 = (void *)sub_1459a9050;
    *(ptr_u *)&g_148567c38 = (void *)&g_148567c20;
    *(ptr_u *)&g_148567c40 = (void *)sub_1459291a0;
    *(ptr_u *)&g_148567c48 = (void *)&g_148567c30;
    *(ptr_u *)&g_148567c50 = (void *)sub_145d4bb30;
    *(ptr_u *)&g_148567c58 = (void *)&g_148567c40;
    *(ptr_u *)&g_148567c60 = (void *)sub_1459a8f50;
    *(ptr_u *)&g_148567c68 = (void *)&g_148567c50;
    *(ptr_u *)&g_148567c70 = (void *)sub_145d4bb40;
    *(ptr_u *)&g_148567c78 = (void *)&g_148567c60;
    *(ptr_u *)&g_148567c80 = (void *)sub_1459a8ec0;
    *(ptr_u *)&g_148567c88 = (void *)&g_148567c70;
    *(ptr_u *)&g_148567c90 = (void *)sub_1459c3e50;
    *(ptr_u *)&g_148567c98 = (void *)&g_148567c80;
    *(ptr_u *)&g_148567ca0 = (void *)sub_1459c3ea0;
    *(ptr_u *)&g_148567ca8 = (void *)&g_148567c90;
    *(ptr_u *)&g_148567cb0 = (void *)sub_1459c3ef0;
    *(ptr_u *)&g_148567cb8 = (void *)&g_148567ca0;
    *(ptr_u *)&g_148567cc0 = (void *)sub_1459c3f40;
    *(ptr_u *)&g_148567cc8 = (void *)&g_148567cb0;
    *(ptr_u *)&g_148567cd0 = (void *)sub_1459c3d90;
    *(ptr_u *)&g_148567cd8 = (void *)&g_148567cc0;
    *(ptr_u *)&g_148567ce0 = (void *)sub_1459c3d20;
    *(ptr_u *)&g_148567ce8 = (void *)&g_148567cd0;
    *(ptr_u *)&g_148567cf0 = (void *)sub_1459c3ca0;
    *(ptr_u *)&g_148567cf8 = (void *)&g_148567ce0;
    *(ptr_u *)&g_148567d08 = (void *)sub_140004380;
    *(ptr_u *)&g_148567d10 = (void *)sub_1459d54b0;
    *(ptr_u *)&g_148567d18 = (void *)&g_148567cf0;
    *(ptr_u *)&g_148567d20 = (void *)sub_1459d5500;
    *(ptr_u *)&g_148567d28 = (void *)&g_148567d10;
    *(ptr_u *)&g_148567d30 = (void *)sub_1459d5550;
    *(ptr_u *)&g_148567d38 = (void *)&g_148567d20;
    *(ptr_u *)&g_148567d40 = (void *)sub_1459d53f0;
    *(ptr_u *)&g_148567d48 = (void *)&g_148567d30;
    *(ptr_u *)&g_148567d58 = (void *)sub_140004380;
    *(ptr_u *)&g_148567d68 = (void *)sub_140004380;
    *(ptr_u *)&g_148567d78 = (void *)sub_140004380;
    *(ptr_u *)&g_148567d88 = (void *)sub_140004380;
    *(ptr_u *)&g_148567d98 = (void *)sub_140004380;
    *(ptr_u *)&g_148567da8 = (void *)sub_140004380;
    *(ptr_u *)&g_148567dd0 = (void *)sub_1458fc4a0;
    *(ptr_u *)&g_148567dd8 = (void *)&g_148567d40;
    *(ptr_u *)&g_148567de0 = (void *)sub_1458fc430;
    *(ptr_u *)&g_148567de8 = (void *)&g_148567dd0;
    *(ptr_u *)&g_148567df0 = (void *)sub_145d4bba0;
    *(ptr_u *)&g_148567df8 = (void *)&g_148567de0;
    *(ptr_u *)&g_148567e00 = (void *)sub_145ac93d0;
    *(ptr_u *)&g_148567e08 = (void *)&g_148567df0;
    *(ptr_u *)&g_148567e10 = (void *)sub_145ac9350;
    *(ptr_u *)&g_148567e18 = (void *)&g_148567e00;
    *(ptr_u *)&g_148567e20 = (void *)sub_145a920e0;
    *(ptr_u *)&g_148567e28 = (void *)&g_148567e10;
    *(ptr_u *)&g_148567e30 = (void *)sub_1458db230;
    *(ptr_u *)&g_148567e38 = (void *)&g_148567e20;
    *(ptr_u *)&g_148567e40 = (void *)sub_145a03ad0;
    *(ptr_u *)&g_148567e48 = (void *)&g_148567e30;
    *(ptr_u *)&g_148567e50 = (void *)sub_145a92130;
    *(ptr_u *)&g_148567e58 = (void *)&g_148567e40;
    *(ptr_u *)&g_148567e60 = (void *)sub_145a92020;
    *(ptr_u *)&g_148567e68 = (void *)&g_148567e50;
    *(ptr_u *)&g_148567e78 = (void *)sub_140004380;
    *(ptr_u *)&g_148567e88 = (void *)sub_140004380;
    *(ptr_u *)&g_148567e98 = (void *)sub_140004380;
    *(ptr_u *)&g_148567ea0 = (void *)sub_145d4bc00;
    *(ptr_u *)&g_148567ea8 = (void *)&g_148567e60;
    *(ptr_u *)&g_148567eb0 = (void *)sub_145ac94a0;
    *(ptr_u *)&g_148567eb8 = (void *)&g_148567ea0;
    *(ptr_u *)&g_148567ec0 = (void *)sub_145ac9420;
    *(ptr_u *)&g_148567ec8 = (void *)&g_148567eb0;
    *(ptr_u *)&g_148567f10 = (void *)sub_145d4bc10;
    *(ptr_u *)&g_148567f18 = (void *)&g_148567ec0;
    *(ptr_u *)&g_148567f20 = (void *)sub_145d4bc80;
    *(ptr_u *)&g_148567f28 = (void *)&g_148567f10;
    *(ptr_u *)&g_148567f40 = (void *)sub_145d4bc90;
    *(ptr_u *)&g_148567f48 = (void *)&g_148567f20;
    *(ptr_u *)&g_148567f68 = (void *)sub_140004380;
    *(ptr_u *)&g_148567f78 = (void *)sub_140004380;
    *(ptr_u *)&g_148567588 = (void *)sub_140004380;
    *(ptr_u *)&g_148567598 = (void *)sub_140004380;
    *(ptr_u *)&g_148567f88 = (void *)sub_140004380;
    *(ptr_u *)&g_148567f98 = (void *)sub_144083f70;
    *(ptr_u *)&g_148567fb8 = (void *)sub_144083f70;
    *(ptr_u *)&g_148567fa8 = (void *)sub_144083f30;
    *(ptr_u *)&g_148567fc8 = (void *)sub_144083f30;
    *(ptr_u *)&g_1485673c0 = (void *)sub_140004380;
    *(ptr_u *)&g_148567908 = (void *)sub_140004380;
    *(ptr_u *)&g_148567ef8 = (void *)sub_140004380;
    *(ptr_u *)&g_148567fd8 = (void *)sub_140004380;
    *(ptr_u *)&g_148567fe0 = (void *)sub_145d4bcf0;
    *(ptr_u *)&g_148567fe8 = (void *)&g_148567f40;
    *(ptr_u *)&g_148567ff0 = (void *)sub_145d4bd00;
    *(ptr_u *)&g_148567ff8 = (void *)&g_148567fe0;
    *(ptr_u *)&g_148568000 = (void *)sub_145d4bd10;
    *(ptr_u *)&g_148568008 = (void *)&g_148567ff0;
    *(ptr_u *)&g_148568010 = (void *)sub_145a219d0;
    *(ptr_u *)&g_148568018 = (void *)&g_148568000;
    *(ptr_u *)&g_148568020 = (void *)sub_145a21a20;
    *(ptr_u *)&g_148568028 = (void *)&g_148568010;
    *(ptr_u *)&g_148568030 = (void *)sub_145d4bd20;
    *(ptr_u *)&g_148568038 = (void *)&g_148568020;
    *(ptr_u *)&g_148568040 = (void *)sub_145a21430;
    *(ptr_u *)&g_148568048 = (void *)&g_148568030;
    atexit(sub_1432c1420);
    sub_145c6b5f0();
    return atexit(sub_1432c14b0);
}
