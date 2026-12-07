#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145c83140.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/animation/animation_140140340.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/stats/stats_14026bbe0.h"
#include "americas/src/sub_story/game/peds/peds_1404246d0.h"
#include "americas/src/sub_story/game/animation/animation_1404bb340.h"
#include "americas/src/sub_story/game/scene/scene_1405758b0.h"
#include "americas/src/sub_story/game/physics/physics_1409e4c70.h"
#include "americas/src/sub_story/game/streaming/streaming_140a1b140.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9ed90.h"
#include "americas/src/sub_story/game/control/control_140bda700.h"
#include "americas/src/sub_story/game/peds/peds_140c30ba0.h"
#include "americas/src/sub_story/game/streaming/streaming_140d2b690.h"
#include "americas/src/sub_story/game/physics/physics_140d2e830.h"
#include "americas/src/sub_story/game/peds/peds_140f169d0.h"
#include "americas/src/sub_story/game/physics/physics_14124afd0.h"
#include "americas/src/sub_story/game/audio/audio_1412cec70.h"
#include "americas/src/sub_story/game/animation/animation_14138e0a0.h"
#include "americas/src/sub_story/game/audio/audio_1413ac080.h"
#include "americas/src/sub_story/game/streaming/streaming_14148f280.h"
#include "americas/src/sub_story/game/audio/audio_14156d270.h"
#include "americas/src/sub_story/game/peds/peds_14156d3f0.h"
#include "americas/src/sub_story/game/animation/animation_1415a6eb0.h"
#include "americas/src/sub_story/game/peds/peds_1416fe640.h"
#include "americas/src/sub_story/game/stats/stats_1418b7760.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/frontend/frontend_1419864a0.h"
#include "americas/src/sub_story/game/audio/audio_1419ecd00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419fec60.h"
#include "americas/src/sub_story/game/renderer/renderer_141b27720.h"
#include "americas/src/sub_story/game/text/text_141bec0c0.h"
#include "americas/src/sub_story/game/text/text_141bed850.h"
#include "americas/src/sub_story/game/stats/stats_141cc5ff0.h"
#include "americas/src/sub_story/game/peds/peds_141d8e890.h"
#include "americas/src/sub_story/game/peds/peds_142004070.h"
#include "americas/src/sub_story/game/peds/peds_1420040a0.h"
#include "americas/src/sub_story/game/peds/peds_1420047e0.h"
#include "americas/src/sub_story/game/animation/animation_1431b8cc0.h"
#include "americas/src/sub_story/game/animation/animation_1431b8d00.h"
#include "americas/src/sub_story/game/animation/animation_1431b8d40.h"
#include "americas/src/sub_story/game/animation/animation_1431b8d60.h"
#include "americas/src/sub_story/game/animation/animation_1431b8d80.h"
#include "americas/src/sub_story/game/animation/animation_1431b8da0.h"
#include "americas/src/sub_story/game/animation/animation_1431b8dc0.h"
#include "americas/src/sub_story/game/animation/animation_1431b8df0.h"
#include "americas/src/sub_story/game/animation/animation_1431b8e00.h"
#include "americas/src/sub_story/game/animation/animation_1431b8e10.h"
#include "americas/src/sub_story/game/animation/animation_1431b8e20.h"
#include "americas/src/sub_story/game/animation/animation_1431b8f70.h"
#include "americas/src/sub_story/game/animation/animation_1431b8f80.h"
#include "americas/src/sub_story/game/animation/animation_1431b8fd0.h"
#include "americas/src/sub_story/game/animation/animation_1431b9020.h"
#include "americas/src/sub_story/game/animation/animation_1431b9030.h"
#include "americas/src/sub_story/game/animation/animation_1431b9040.h"
#include "americas/src/sub_story/game/animation/animation_1431b9050.h"
#include "americas/src/sub_story/game/animation/animation_1431b90a0.h"
#include "americas/src/sub_story/game/animation/animation_1431b90b0.h"
#include "americas/src/sub_story/game/animation/animation_1431b90c0.h"
#include "americas/src/sub_story/game/animation/animation_1431b90d0.h"
#include "americas/src/sub_story/game/animation/animation_1431b9130.h"
#include "americas/src/sub_story/game/animation/animation_1431b9140.h"
#include "americas/src/sub_story/game/animation/animation_1431b9150.h"
#include "americas/src/sub_story/game/animation/animation_1431b9160.h"
#include "americas/src/sub_story/game/animation/animation_1431b91a0.h"
#include "americas/src/sub_story/game/animation/animation_1431b91e0.h"
#include "americas/src/sub_story/game/animation/animation_1431b9220.h"
#include "americas/src/sub_story/game/animation/animation_1431d2ad0.h"
#include "americas/src/sub_story/game/peds/peds_1431f7580.h"
#include "americas/src/sub_story/game/peds/peds_143209090.h"
#include "americas/src/sub_story/game/peds/peds_1439ab430.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083f30.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083f70.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083fb0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083ff0.h"
#include "americas/src/sub_story/game/animation/animation_144f92480.h"
#include "americas/src/sub_story/game/task/ai_1452eeb00.h"
#include "americas/src/sub_story/game/streaming/streaming_145550d90.h"
#include "americas/src/sub_story/game/physics/physics_1455ba1b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_1457ef380.h"
#include "americas/src/sub_story/game/frontend/frontend_145805790.h"
#include "americas/src/sub_story/game/streaming/streaming_14584c760.h"
#include "americas/src/sub_story/game/scene/scene_145854c40.h"
#include "americas/src/sub_story/game/scene/scene_145854cc0.h"
#include "americas/src/sub_story/game/stats/stats_14586e3a0.h"
#include "americas/src/sub_story/game/animation/animation_1458711e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1458747b0.h"
#include "americas/src/sub_story/game/streaming/streaming_145874820.h"
#include "americas/src/sub_story/game/streaming/streaming_1458aba00.h"
#include "americas/src/sub_story/game/streaming/streaming_1458abad0.h"
#include "americas/src/sub_story/game/peds/peds_1458c1d80.h"
#include "americas/src/sub_story/game/peds/peds_1458c1e50.h"
#include "americas/src/sub_story/game/text/text_1458d4150.h"
#include "americas/src/sub_story/game/text/text_1458d4220.h"
#include "americas/src/sub_story/game/text/text_1458d4b10.h"
#include "americas/src/sub_story/game/network/network_1458df400.h"
#include "americas/src/sub_story/game/streaming/streaming_1458efbb0.h"
#include "americas/src/sub_story/game/streaming/streaming_1458efc80.h"
#include "americas/src/sub_story/game/audio/audio_1458f5dc0.h"
#include "americas/src/sub_story/game/audio/audio_1458faab0.h"
#include "americas/src/sub_story/game/audio/audio_1458fab20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458fece0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458ff670.h"
#include "americas/src/sub_story/game/task/ai_145929030.h"
#include "americas/src/sub_story/game/text/text_1459290b0.h"
#include "americas/src/sub_story/game/animation/animation_1459348e0.h"
#include "americas/src/sub_story/game/text/text_145934b80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1459a0af0.h"
#include "americas/src/sub_story/game/task/ai_1459b0d30.h"
#include "americas/src/sub_story/game/network/network_1459cc5f0.h"
#include "americas/src/sub_story/game/text/text_1459ce310.h"
#include "americas/src/sub_story/game/peds/peds_1459e4c20.h"
#include "americas/src/sub_story/game/frontend/frontend_1459fa1b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a1cc60.h"
#include "americas/src/sub_story/game/renderer/renderer_145a1cee0.h"
#include "americas/src/sub_story/game/text/text_145a1f030.h"
#include "americas/src/sub_story/game/renderer/renderer_145a334a0.h"
#include "americas/src/sub_story/game/network/network_145a57520.h"
#include "americas/src/sub_story/game/animation/animation_145a5c080.h"
#include "americas/src/sub_story/game/task/ai_145a65180.h"
#include "americas/src/sub_story/game/animation/animation_145a856c0.h"
#include "americas/src/sub_story/game/network/network_145ac1310.h"
#include "americas/src/sub_story/game/network/network_145ac13e0.h"
#include "americas/src/sub_story/game/text/text_145ac14b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145ac1580.h"
#include "americas/src/sub_story/game/renderer/renderer_145ac8250.h"
#include "americas/src/sub_story/game/text/text_145ac8320.h"
#include "americas/src/sub_story/game/renderer/renderer_145ad3ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ad3b90.h"
#include "americas/src/sub_story/game/peds/peds_145aff800.h"
#include "americas/src/sub_story/game/renderer/renderer_145b01b30.h"
#include "americas/src/sub_story/game/renderer/renderer_145b01c10.h"
#include "americas/src/sub_story/game/streaming/streaming_145c86f70.h"
#include "americas/src/sub_story/game/renderer/renderer_145d3bf40.h"
#include "americas/src/sub_story/game/renderer/renderer_145d3bf50.h"
#include "americas/src/sub_story/game/renderer/renderer_145d3bf60.h"
#include "americas/src/sub_story/game/renderer/renderer_145d3bf70.h"
#include "americas/src/sub_story/game/renderer/renderer_145d3bfc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d3c010.h"
#include "americas/src/sub_story/game/renderer/renderer_145d3c060.h"
#include "americas/src/sub_story/game/renderer/renderer_145d3c0b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d3c100.h"
#include "americas/src/sub_story/game/renderer/renderer_145d3c140.h"
#include "americas/src/sub_story/game/renderer/renderer_145d3c1a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d3c1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d3c210.h"
#include "americas/src/sub_story/game/renderer/renderer_145d3c260.h"
#include "americas/src/sub_story/game/renderer/renderer_145d3c2b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d3c300.h"
#include "americas/src/sub_story/game/renderer/renderer_145d3c350.h"
#include "americas/src/sub_story/game/renderer/renderer_145d3c360.h"
#include "americas/src/sub_story/game/renderer/renderer_145d3c3b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d3c3d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d3c3f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d3c410.h"
#include "americas/src/sub_story/game/renderer/renderer_145d3c460.h"
#include "americas/src/sub_story/game/renderer/renderer_145d3c470.h"
#include "americas/src/sub_story/game/renderer/renderer_145d3c490.h"
#include "americas/src/sub_story/game/stats/stats_145d3c4d0.h"
#include "americas/src/sub_story/game/stats/stats_145d3c530.h"
#include "americas/src/sub_story/game/stats/stats_145d3c590.h"
#include "americas/src/sub_story/game/renderer/renderer_145d3c5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d3c650.h"
#include "americas/src/sub_story/game/renderer/renderer_145d3c6b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d3c710.h"
#include "americas/src/sub_story/game/renderer/renderer_145d3c770.h"
#include "americas/src/sub_story/game/renderer/renderer_145d3c7d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d3c830.h"
#include "americas/src/sub_story/game/renderer/renderer_145d3c890.h"
#include "americas/src/sub_story/game/renderer/renderer_145d3c8f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d3c950.h"
#include "americas/src/sub_story/game/renderer/renderer_145d3c9b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d3ca10.h"
#include "americas/src/sub_story/game/text/text_145d3ca90.h"
#include "americas/src/sub_story/game/text/text_145d3caa0.h"
#include "americas/src/sub_story/game/text/text_145d3cb10.h"
#include "americas/src/sub_story/game/text/text_145d3cb80.h"
#include "americas/src/sub_story/game/text/text_145d3cbe0.h"
#include "americas/src/sub_story/game/text/text_145d3cbf0.h"
#include "americas/src/sub_story/game/text/text_145d3cc00.h"
#include "americas/src/sub_story/game/text/text_145d3cc90.h"
#include "americas/src/sub_story/game/text/text_145d3cca0.h"
#include "americas/src/sub_story/game/text/text_145d3ccc0.h"
#include "americas/src/sub_story/game/text/text_145d3ccd0.h"
#include "americas/src/sub_story/game/text/text_145d3ccf0.h"
#include "americas/src/sub_story/game/text/text_145d3cd00.h"
#include "americas/src/sub_story/game/text/text_145d3cdd0.h"
#include "americas/src/sub_story/game/text/text_145d3cde0.h"
#include "americas/src/sub_story/game/text/text_145d3cdf0.h"
#include "americas/src/sub_story/game/frontend/frontend_145d3ce50.h"
#include "americas/src/sub_story/game/frontend/frontend_145d3cec0.h"
#include "americas/src/sub_story/game/frontend/frontend_145d3cf30.h"
#include "americas/src/sub_story/game/frontend/frontend_145d3cf90.h"
#include "americas/src/sub_story/game/frontend/frontend_145d3d000.h"
#include "americas/src/sub_story/game/frontend/frontend_145d3d060.h"
#include "americas/src/sub_story/game/text/text_145d3d0c0.h"
#include "americas/src/sub_story/game/text/text_145d3d150.h"
#include "americas/src/sub_story/game/scene/scene_145d3d1c0.h"
#include "americas/src/sub_story/game/frontend/frontend_145d3d220.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d3d290.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d3d2f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d3d350.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d3d3b0.h"
#include "americas/src/sub_story/game/text/text_145d3d410.h"
#include "americas/src/sub_story/game/text/text_145d3d470.h"
#include "americas/src/sub_story/game/text/text_145d3d4d0.h"
#include "americas/src/sub_story/game/text/text_145d3d530.h"
#include "americas/src/sub_story/game/text/text_145d3d590.h"
#include "americas/src/sub_story/game/text/text_145d3d5f0.h"
#include "americas/src/sub_story/game/text/text_145d3d650.h"
#include "americas/src/sub_story/game/text/text_145d3d6c0.h"
#include "americas/src/sub_story/game/text/text_145d3d730.h"
#include "americas/src/sub_story/game/text/text_145d3d750.h"
#include "americas/src/sub_story/game/text/text_145d3d760.h"
#include "americas/src/sub_story/game/text/text_145d3d780.h"
#include "americas/src/sub_story/game/text/text_145d3d790.h"
#include "americas/src/sub_story/game/text/text_145d3d7f0.h"
#include "americas/src/sub_story/game/text/text_145d3d860.h"
#include "americas/src/sub_story/game/text/text_145d3d8c0.h"
#include "americas/src/sub_story/game/text/text_145d3d920.h"
#include "americas/src/sub_story/game/text/text_145d3d980.h"
#include "americas/src/sub_story/game/text/text_145d3d9e0.h"
#include "americas/src/sub_story/game/text/text_145d3da40.h"
#include "americas/src/sub_story/game/text/text_145d3daa0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d3db00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d3db60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d3dbb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d3dc10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d3dc70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d3dcd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d3dd30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d3dd90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d3ddf0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d3de60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d3dec0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d3df30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d3df90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d3dff0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d3e050.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d3e0b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d3e110.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d3e170.h"
#include "americas/src/sub_story/game/audio/audio_145d3e1e0.h"
#include "americas/src/sub_story/game/audio/audio_145d3e240.h"
#include "americas/src/sub_story/game/audio/audio_145d3e2a0.h"
#include "americas/src/sub_story/game/audio/audio_145d3e310.h"
#include "americas/src/sub_story/game/audio/audio_145d3e370.h"
#include "americas/src/sub_story/game/audio/audio_145d3e3d0.h"
#include "americas/src/sub_story/game/audio/audio_145d3e440.h"
#include "americas/src/sub_story/game/audio/audio_145d3e4a0.h"
#include "americas/src/sub_story/game/audio/audio_145d3e500.h"
#include "americas/src/sub_story/game/audio/audio_145d3e560.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d3e5c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d3e600.h"
#include "americas/src/sub_story/game/peds/peds_145d3e660.h"
#include "americas/src/sub_story/game/peds/peds_145d3e6e0.h"
#include "americas/src/sub_story/game/peds/peds_145d3e750.h"
#include "americas/src/sub_story/game/peds/peds_145d3e7b0.h"
#include "americas/src/sub_story/game/peds/peds_145d3e810.h"
#include "americas/src/sub_story/game/peds/peds_145d3e870.h"
#include "americas/src/sub_story/game/peds/peds_145d3e8d0.h"
#include "americas/src/sub_story/game/peds/peds_145d3e930.h"
#include "americas/src/sub_story/game/peds/peds_145d3e990.h"
#include "americas/src/sub_story/game/network/network_145d3e9f0.h"
#include "americas/src/sub_story/game/network/network_145d3ea60.h"
#include "americas/src/sub_story/game/network/network_145d3eac0.h"
#include "americas/src/sub_story/game/network/network_145d3eb20.h"
#include "americas/src/sub_story/game/network/network_145d3eb30.h"
#include "americas/src/sub_story/game/network/network_145d3eb90.h"
#include "americas/src/sub_story/game/network/network_145d3eba0.h"
#include "americas/src/sub_story/game/network/network_145d3ec00.h"
#include "americas/src/sub_story/game/network/network_145d3ec60.h"
#include "americas/src/sub_story/game/network/network_145d3ecc0.h"
#include "americas/src/sub_story/game/network/network_145d3ecd0.h"
#include "americas/src/sub_story/game/network/network_145d3ed30.h"
#include "americas/src/sub_story/game/network/network_145d3ed40.h"
#include "americas/src/sub_story/game/network/network_145d3eda0.h"
#include "americas/src/sub_story/game/network/network_145d3edb0.h"
#include "americas/src/sub_story/game/network/network_145d3ee10.h"
#include "americas/src/sub_story/game/network/network_145d3ee80.h"
#include "americas/src/sub_story/game/network/network_145d3eef0.h"
#include "americas/src/sub_story/game/network/network_145d3ef70.h"
#include "americas/src/sub_story/game/network/network_145d3efd0.h"
#include "americas/src/sub_story/game/network/network_145d3f020.h"

uint64_t sub_145c83140(void)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7;

    v1 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_14800a228 = (void *)sub_145d3bf40;
    *(ptr_u *)&g_14800a238 = (void *)sub_145d3bf50;
    *(uint128_u *)&g_14800a258 = 0;
    *(ptr_u *)&g_14800a240 = (void *)&g_14800a228;
    *(ptr_u *)&g_14800a248 = (void *)sub_145d3bf60;
    *(ptr_u *)&g_14abce390 = (void *)&g_14800a248;
    *(uint64_u *)&g_14800a230 = v1;
    *(ptr_u *)&g_14800a250 = (void *)&g_14800a238;
    atexit(sub_1431b8cc0);
    *(uint128_u *)&g_14800a268 = 0;
    atexit(sub_1431b8d00);
    *(uint128_u *)&g_14800a2a0 = 0;
    atexit(sub_1431b8d40);
    *(uint64_u *)&g_14800a2b0 = 0;
    *(uint16_u *)&g_14800a2b8 = 0;
    *(uint16_u *)&g_14800a2c0 = 0;
    atexit(sub_1431b8d60);
    *(uint128_u *)&g_14800a2c8 = 0;
    atexit(sub_1431b8d80);
    *(uint64_u *)&g_14800a2d8 = 0;
    *(uint32_u *)&g_14800a2e0 = 0;
    atexit(sub_1431b8da0);
    *(uint64_u *)&g_14800a2f0 = 127;
    *(uint64_u *)&g_14800a2e8 = 0xffffffff00000000;
    *(uint32_u *)&g_14800a2f8 = 0;
    *(uint32_u *)&g_14800a308 = 0;
    *(uint32_u *)&g_14800a304 = 1000;
    *(ptr_u *)&g_14800a310 = (void *)&g_14800a2e8;
    atexit(sub_1431b8dc0);
    *(uint32_u *)&g_14800a318 = 0;
    *(uint64_u *)&g_14800a320 = sub_1419ecd00();
    atexit(sub_1431b8df0);
    *(uint32_u *)&g_14800a328 = 0;
    *(uint64_u *)&g_14800a330 = sub_1419ecd00();
    atexit(sub_1431b8e00);
    *(uint8_t *)&g_14800a338 = 0;
    *(uint8_t *)&g_14800a339 = 0;
    *(uint64_u *)&g_14800a348 = 127;
    *(uint64_u *)&g_14800a340 = 0xffffffff00000000;
    *(uint32_u *)&g_14800a350 = 0;
    *(uint32_u *)&g_14800a35c = 1000;
    *(uint64_u *)&g_14800a368 = 127;
    *(uint64_u *)&g_14800a360 = 0xffffffff00000000;
    *(uint32_u *)&g_14800a370 = 0;
    *(uint32_u *)&g_14800a37c = 1000;
    *(uint64_u *)&g_14800a560 = 0;
    *(uint64_u *)&g_14800a5b8 = 0;
    *(uint64_u *)&g_14800a7e8 = 0;
    *(ptr_u *)&g_14800a808 = (void *)sub_145d3bfc0;
    *(ptr_u *)&g_14800a828 = (void *)sub_145d3c010;
    *(uint64_u *)&g_14800a480 = 0;
    *(uint64_u *)&g_14800a490 = 0;
    *(uint64_u *)&g_14800a4a0 = 0;
    *(uint64_u *)&g_14800a4b0 = 0;
    *(uint64_u *)&g_14800a4c0 = 0;
    *(uint64_u *)&g_14800a4d0 = 0;
    *(uint64_u *)&g_14800a4e0 = 0;
    *(uint64_u *)&g_14800a4f0 = 0;
    *(uint64_u *)&g_14800a500 = 0;
    *(uint64_u *)&g_14800a510 = 0;
    *(uint64_u *)&g_14800a520 = 0;
    *(uint64_u *)&g_14800a530 = 0;
    *(uint64_u *)&g_14800a540 = 0;
    *(uint64_u *)&g_14800a550 = 0;
    *(uint64_u *)&g_14800a570 = 0;
    *(uint64_u *)&g_14800a580 = 0;
    *(uint64_u *)&g_14800a590 = 0;
    *(uint64_u *)&g_14800a5a0 = 0;
    *(uint64_u *)&g_14800a5c8 = 0;
    *(uint64_u *)&g_14800a5d8 = 0;
    *(uint64_u *)&g_14800a5e8 = 0;
    *(uint64_u *)&g_14800a5f8 = 0;
    *(uint64_u *)&g_14800a608 = 0;
    *(uint64_u *)&g_14800a618 = 0;
    *(uint64_u *)&g_14800a628 = 0;
    *(uint64_u *)&g_14800a638 = 0;
    *(uint64_u *)&g_14800a648 = 0;
    *(uint64_u *)&g_14800a658 = 0;
    *(uint64_u *)&g_14800a668 = 0;
    *(uint64_u *)&g_14800a678 = 0;
    *(uint64_u *)&g_14800a688 = 0;
    *(uint64_u *)&g_14800a698 = 0;
    *(uint64_u *)&g_14800a6a8 = 0;
    *(uint64_u *)&g_14800a6b8 = 0;
    *(uint64_u *)&g_14800a6c8 = 0;
    *(uint64_u *)&g_14800a6d8 = 0;
    *(uint64_u *)&g_14800a6e8 = 0;
    *(uint64_u *)&g_14800a6f8 = 0;
    *(uint64_u *)&g_14800a708 = 0;
    *(uint64_u *)&g_14800a718 = 0;
    *(uint64_u *)&g_14800a728 = 0;
    *(uint64_u *)&g_14800a738 = 0;
    *(uint64_u *)&g_14800a748 = 0;
    *(uint64_u *)&g_14800a758 = 0;
    *(uint64_u *)&g_14800a768 = 0;
    *(uint64_u *)&g_14800a778 = 0;
    *(uint64_u *)&g_14800a788 = 0;
    *(uint64_u *)&g_14800a798 = 0;
    *(uint64_u *)&g_14800a7a8 = 0;
    *(uint64_u *)&g_14800a7b8 = 0;
    *(uint64_u *)&g_14800a7c8 = 0;
    *(uint64_u *)&g_14800a7d8 = 0;
    *(uint32_u *)&g_14800b04c = 0;
    *(uint32_u *)&g_14800a380 = 0;
    *(ptr_u *)&g_14800a488 = (void *)sub_144083f70;
    *(ptr_u *)&g_14800a498 = (void *)sub_144083f30;
    *(ptr_u *)&g_14800a4a8 = (void *)sub_144083f70;
    *(ptr_u *)&g_14800a4b8 = (void *)sub_144083f30;
    *(ptr_u *)&g_14800a4c8 = (void *)sub_144083f70;
    *(ptr_u *)&g_14800a4d8 = (void *)sub_144083f30;
    *(ptr_u *)&g_14800a4e8 = (void *)sub_144083f70;
    *(ptr_u *)&g_14800a4f8 = (void *)sub_144083f30;
    *(ptr_u *)&g_14800a508 = (void *)sub_144083f70;
    *(ptr_u *)&g_14800a518 = (void *)sub_144083f30;
    *(ptr_u *)&g_14800a528 = (void *)sub_144083f70;
    *(ptr_u *)&g_14800a538 = (void *)sub_144083f30;
    *(ptr_u *)&g_14800a548 = (void *)sub_144083f70;
    *(ptr_u *)&g_14800a558 = (void *)sub_144083f30;
    *(ptr_u *)&g_14800a578 = (void *)sub_144083f70;
    *(ptr_u *)&g_14800a588 = (void *)sub_144083f30;
    *(ptr_u *)&g_14800a598 = (void *)sub_144083f70;
    *(ptr_u *)&g_14800a5a8 = (void *)sub_144083f30;
    *(ptr_u *)&g_14800a5d0 = (void *)sub_144083f70;
    *(ptr_u *)&g_14800a5e0 = (void *)sub_144083f30;
    *(ptr_u *)&g_14800a5f0 = (void *)sub_144083ff0;
    *(ptr_u *)&g_14800a600 = (void *)sub_144083fb0;
    *(ptr_u *)&g_14800a610 = (void *)sub_144083ff0;
    *(ptr_u *)&g_14800a620 = (void *)sub_144083fb0;
    *(ptr_u *)&g_14800a630 = (void *)sub_144083ff0;
    *(ptr_u *)&g_14800a640 = (void *)sub_144083fb0;
    *(ptr_u *)&g_14800a650 = (void *)sub_144083ff0;
    *(ptr_u *)&g_14800a660 = (void *)sub_144083fb0;
    *(ptr_u *)&g_14800a670 = (void *)sub_144083ff0;
    *(ptr_u *)&g_14800a680 = (void *)sub_144083fb0;
    *(ptr_u *)&g_14800a690 = (void *)sub_144083ff0;
    *(ptr_u *)&g_14800a6a0 = (void *)sub_144083fb0;
    *(ptr_u *)&g_14800a6b0 = (void *)sub_144083ff0;
    *(ptr_u *)&g_14800a6c0 = (void *)sub_144083fb0;
    *(ptr_u *)&g_14800a6d0 = (void *)sub_144083ff0;
    *(ptr_u *)&g_14800a6e0 = (void *)sub_144083fb0;
    *(ptr_u *)&g_14800a6f0 = (void *)sub_144083ff0;
    *(ptr_u *)&g_14800a700 = (void *)sub_144083fb0;
    *(ptr_u *)&g_14800a710 = (void *)sub_144083ff0;
    *(ptr_u *)&g_14800a720 = (void *)sub_144083fb0;
    *(ptr_u *)&g_14800a730 = (void *)sub_144083ff0;
    *(ptr_u *)&g_14800a740 = (void *)sub_144083fb0;
    *(ptr_u *)&g_14800a750 = (void *)sub_144083f70;
    *(ptr_u *)&g_14800a760 = (void *)sub_144083f30;
    *(ptr_u *)&g_14800a770 = (void *)sub_144083f70;
    *(ptr_u *)&g_14800a780 = (void *)sub_144083f30;
    *(ptr_u *)&g_14800a790 = (void *)sub_144083ff0;
    *(ptr_u *)&g_14800a7a0 = (void *)sub_144083fb0;
    *(ptr_u *)&g_14800a7b0 = (void *)sub_144083ff0;
    *(ptr_u *)&g_14800a7c0 = (void *)sub_144083fb0;
    *(ptr_u *)&g_14800a7d0 = (void *)sub_144083f70;
    *(ptr_u *)&g_14800a7e0 = (void *)sub_144083f30;
    v2 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_14800a568 = (void *)sub_140004380;
    *(ptr_u *)&g_14800a5c0 = (void *)sub_140004380;
    *(ptr_u *)&g_14800a818 = (void *)sub_1458d4b20;
    *(ptr_u *)&g_14800a838 = (void *)sub_1458d49a0;
    *(uint32_u *)&g_14800b048 = 256;
    *(ptr_u *)&g_14800a7f0 = (void *)sub_140004380;
    *(ptr_u *)&g_14800a848 = (void *)sub_1458d4490;
    *(ptr_u *)&g_14800a868 = (void *)sub_1458d4530;
    *(ptr_u *)&g_14800a7f8 = (void *)sub_145d3bf70;
    *(ptr_u *)&g_14800a858 = (void *)sub_1458d44e0;
    *(ptr_u *)&g_14800a878 = (void *)sub_1458d4580;
    *(ptr_u *)&g_14800a810 = (void *)&g_14800a7f8;
    *(ptr_u *)&g_14800a888 = (void *)sub_145d3c060;
    *(ptr_u *)&g_14800a8a8 = (void *)sub_145d3c100;
    *(uint64_u *)&g_14800a800 = v2;
    *(ptr_u *)&g_14800a830 = (void *)&g_14800a818;
    *(ptr_u *)&g_14800a898 = (void *)sub_145d3c0b0;
    *(ptr_u *)&g_14800a8b8 = (void *)sub_145d3c110;
    *(ptr_u *)&g_14800a820 = (void *)&g_14800a808;
    *(ptr_u *)&g_14800a850 = (void *)&g_14800a838;
    *(ptr_u *)&g_14800a8c8 = (void *)sub_145d3c120;
    *(ptr_u *)&g_14800a8e8 = (void *)sub_14586e450;
    *(ptr_u *)&g_14800a840 = (void *)&g_14800a828;
    *(ptr_u *)&g_14800a870 = (void *)&g_14800a858;
    *(ptr_u *)&g_14800a8d8 = (void *)sub_145d3c130;
    *(ptr_u *)&g_14800a8f8 = (void *)sub_145d3c140;
    *(ptr_u *)&g_14800a860 = (void *)&g_14800a848;
    *(ptr_u *)&g_14800a890 = (void *)&g_14800a878;
    *(ptr_u *)&g_14800a908 = (void *)sub_1459cc6d0;
    *(ptr_u *)&g_14800a928 = (void *)sub_1458d46e0;
    *(ptr_u *)&g_14800a880 = (void *)&g_14800a868;
    *(ptr_u *)&g_14800a8b0 = (void *)&g_14800a898;
    *(ptr_u *)&g_14800a918 = (void *)sub_145b01bb0;
    *(ptr_u *)&g_14800a938 = (void *)sub_1459290c0;
    *(ptr_u *)&g_14800a8a0 = (void *)&g_14800a888;
    *(ptr_u *)&g_14800a8d0 = (void *)&g_14800a8b8;
    *(ptr_u *)&g_14800a948 = (void *)sub_1458d4360;
    *(ptr_u *)&g_14800a968 = (void *)sub_1458d43b0;
    *(ptr_u *)&g_14800a8c0 = (void *)&g_14800a8a8;
    *(ptr_u *)&g_14800a8f0 = (void *)&g_14800a8d8;
    *(ptr_u *)&g_14800a958 = (void *)sub_145d3c1a0;
    *(ptr_u *)&g_14800a978 = (void *)sub_1458d4310;
    *(ptr_u *)&g_14800a8e0 = (void *)&g_14800a8c8;
    *(ptr_u *)&g_14800a910 = (void *)&g_14800a8f8;
    *(ptr_u *)&g_14800a988 = (void *)sub_1458d45d0;
    *(ptr_u *)&g_14800a9a8 = (void *)sub_1458ff240;
    *(ptr_u *)&g_14800a900 = (void *)&g_14800a8e8;
    *(ptr_u *)&g_14800a930 = (void *)&g_14800a918;
    *(ptr_u *)&g_14800a998 = (void *)sub_1458ff1f0;
    *(ptr_u *)&g_14800a9b8 = (void *)sub_1458d4400;
    *(ptr_u *)&g_14800a920 = (void *)&g_14800a908;
    *(ptr_u *)&g_14800a950 = (void *)&g_14800a938;
    *(ptr_u *)&g_14800a9c8 = (void *)sub_145a1ce90;
    *(ptr_u *)&g_14800a9e8 = (void *)sub_145a1cdb0;
    *(ptr_u *)&g_14800a940 = (void *)&g_14800a928;
    *(ptr_u *)&g_14800a970 = (void *)&g_14800a958;
    *(ptr_u *)&g_14800a9d8 = (void *)sub_145a1ce20;
    *(ptr_u *)&g_14800a9f8 = (void *)sub_145a1d110;
    *(ptr_u *)&g_14800a960 = (void *)&g_14800a948;
    *(ptr_u *)&g_14800a990 = (void *)&g_14800a978;
    *(ptr_u *)&g_14800aa08 = (void *)sub_145a1d0a0;
    *(ptr_u *)&g_14800aa28 = (void *)sub_145a5c160;
    *(ptr_u *)&g_14800a980 = (void *)&g_14800a968;
    *(ptr_u *)&g_14800a9b0 = (void *)&g_14800a998;
    *(ptr_u *)&g_14800aa18 = (void *)sub_145a1d030;
    *(ptr_u *)&g_14800aa38 = (void *)sub_145a652c0;
    *(ptr_u *)&g_14800a9a0 = (void *)&g_14800a988;
    *(ptr_u *)&g_14800a9d0 = (void *)&g_14800a9b8;
    *(ptr_u *)&g_14800aa48 = (void *)sub_145d3c1f0;
    *(ptr_u *)&g_14800aa68 = (void *)sub_145871250;
    *(ptr_u *)&g_14800a9c0 = (void *)&g_14800a9a8;
    *(ptr_u *)&g_14800a9f0 = (void *)&g_14800a9d8;
    *(ptr_u *)&g_14800aa58 = (void *)sub_145d3c200;
    *(ptr_u *)&g_14800aa78 = (void *)sub_1458711e0;
    *(ptr_u *)&g_14800a9e0 = (void *)&g_14800a9c8;
    *(ptr_u *)&g_14800aa10 = (void *)&g_14800a9f8;
    *(ptr_u *)&g_14800aa88 = (void *)sub_1458d47c0;
    *(ptr_u *)&g_14800aaa8 = (void *)sub_1458c2120;
    *(ptr_u *)&g_14800aa00 = (void *)&g_14800a9e8;
    *(ptr_u *)&g_14800aa30 = (void *)&g_14800aa18;
    *(ptr_u *)&g_14800aa98 = (void *)sub_1458c2080;
    *(ptr_u *)&g_14800aab8 = (void *)sub_1458c2170;
    *(ptr_u *)&g_14800aa20 = (void *)&g_14800aa08;
    *(ptr_u *)&g_14800aa50 = (void *)&g_14800aa38;
    *(ptr_u *)&g_14800aac8 = (void *)sub_1458c2030;
    *(ptr_u *)&g_14800aae8 = (void *)sub_145d3c210;
    *(ptr_u *)&g_14800aa40 = (void *)&g_14800aa28;
    *(ptr_u *)&g_14800aa70 = (void *)&g_14800aa58;
    *(ptr_u *)&g_14800aad8 = (void *)sub_1458c2220;
    *(ptr_u *)&g_14800aaf8 = (void *)sub_1458c20d0;
    *(ptr_u *)&g_14800aa60 = (void *)&g_14800aa48;
    *(ptr_u *)&g_14800aa90 = (void *)&g_14800aa78;
    *(ptr_u *)&g_14800ab08 = (void *)sub_145d3c260;
    *(ptr_u *)&g_14800ab28 = (void *)sub_1458c21c0;
    *(ptr_u *)&g_14800aa80 = (void *)&g_14800aa68;
    *(ptr_u *)&g_14800aab0 = (void *)&g_14800aa98;
    *(ptr_u *)&g_14800ab18 = (void *)sub_145d3c2b0;
    *(ptr_u *)&g_14800ab38 = (void *)sub_145d3c300;
    *(ptr_u *)&g_14800aaa0 = (void *)&g_14800aa88;
    *(ptr_u *)&g_14800aad0 = (void *)&g_14800aab8;
    *(ptr_u *)&g_14800ab48 = (void *)sub_1458ff140;
    *(ptr_u *)&g_14800ab68 = (void *)sub_145a1cd40;
    *(ptr_u *)&g_14800aac0 = (void *)&g_14800aaa8;
    *(ptr_u *)&g_14800aaf0 = (void *)&g_14800aad8;
    *(ptr_u *)&g_14800ab58 = (void *)sub_1458ff330;
    *(ptr_u *)&g_14800ab78 = (void *)sub_145a1ccd0;
    *(ptr_u *)&g_14800aae0 = (void *)&g_14800aac8;
    *(ptr_u *)&g_14800ab10 = (void *)&g_14800aaf8;
    *(ptr_u *)&g_14800ab88 = (void *)sub_145a1cc60;
    *(ptr_u *)&g_14800aba8 = (void *)sub_145a1cf50;
    *(ptr_u *)&g_14800ab00 = (void *)&g_14800aae8;
    *(ptr_u *)&g_14800ab30 = (void *)&g_14800ab18;
    *(ptr_u *)&g_14800ab98 = (void *)sub_145a1cfc0;
    *(ptr_u *)&g_14800abb8 = (void *)sub_145a1cee0;
    *(ptr_u *)&g_14800ab20 = (void *)&g_14800ab08;
    *(ptr_u *)&g_14800ab50 = (void *)&g_14800ab38;
    *(ptr_u *)&g_14800abc8 = (void *)sub_1458efc20;
    *(ptr_u *)&g_14800abe8 = (void *)sub_1458c1df0;
    *(ptr_u *)&g_14800ab40 = (void *)&g_14800ab28;
    *(ptr_u *)&g_14800ab70 = (void *)&g_14800ab58;
    *(ptr_u *)&g_14800abd8 = (void *)sub_1458efbb0;
    *(ptr_u *)&g_14800abf8 = (void *)sub_1458c1d80;
    *(ptr_u *)&g_14800ab60 = (void *)&g_14800ab48;
    *(ptr_u *)&g_14800ab90 = (void *)&g_14800ab78;
    *(ptr_u *)&g_14800ac08 = (void *)sub_1459b0da0;
    *(ptr_u *)&g_14800ac28 = (void *)sub_145a5c0f0;
    *(ptr_u *)&g_14800ab80 = (void *)&g_14800ab68;
    *(ptr_u *)&g_14800abb0 = (void *)&g_14800ab98;
    *(ptr_u *)&g_14800ac18 = (void *)sub_1459b0d30;
    *(ptr_u *)&g_14800ac38 = (void *)sub_145a5c080;
    *(ptr_u *)&g_14800aba0 = (void *)&g_14800ab88;
    *(ptr_u *)&g_14800abd0 = (void *)&g_14800abb8;
    *(ptr_u *)&g_14800ac48 = (void *)sub_1458f5e30;
    *(ptr_u *)&g_14800ac68 = (void *)sub_145d3c350;
    *(ptr_u *)&g_14800abc0 = (void *)&g_14800aba8;
    *(ptr_u *)&g_14800abf0 = (void *)&g_14800abd8;
    *(ptr_u *)&g_14800ac58 = (void *)sub_1458f5dc0;
    *(ptr_u *)&g_14800ac78 = (void *)sub_1459cc680;
    *(ptr_u *)&g_14800abe0 = (void *)&g_14800abc8;
    *(ptr_u *)&g_14800ac10 = (void *)&g_14800abf8;
    *(ptr_u *)&g_14800ac88 = (void *)sub_1459cc5f0;
    *(ptr_u *)&g_14800aca8 = (void *)sub_1458f5fe0;
    *(ptr_u *)&g_14800ac00 = (void *)&g_14800abe8;
    *(ptr_u *)&g_14800ac30 = (void *)&g_14800ac18;
    *(ptr_u *)&g_14800ac98 = (void *)sub_145b01b30;
    *(ptr_u *)&g_14800acb8 = (void *)sub_1458f6030;
    *(ptr_u *)&g_14800ac20 = (void *)&g_14800ac08;
    *(ptr_u *)&g_14800ac50 = (void *)&g_14800ac38;
    *(ptr_u *)&g_14800acc8 = (void *)sub_1458f5f30;
    *(ptr_u *)&g_14800ace8 = (void *)sub_145d3c360;
    *(ptr_u *)&g_14800ac40 = (void *)&g_14800ac28;
    *(ptr_u *)&g_14800ac70 = (void *)&g_14800ac58;
    *(ptr_u *)&g_14800acd8 = (void *)sub_1458f5ea0;
    *(ptr_u *)&g_14800acf8 = (void *)sub_145d3c3b0;
    *(ptr_u *)&g_14800ac60 = (void *)&g_14800ac48;
    *(ptr_u *)&g_14800ac90 = (void *)&g_14800ac78;
    *(ptr_u *)&g_14800ad08 = (void *)sub_145d3c3c0;
    *(ptr_u *)&g_14800ad28 = (void *)sub_145d3c3d0;
    *(ptr_u *)&g_14800ac80 = (void *)&g_14800ac68;
    *(ptr_u *)&g_14800acb0 = (void *)&g_14800ac98;
    *(ptr_u *)&g_14800ad18 = (void *)sub_1459e4d20;
    *(ptr_u *)&g_14800ad38 = (void *)sub_145d3c3e0;
    *(ptr_u *)&g_14800aca0 = (void *)&g_14800ac88;
    *(ptr_u *)&g_14800acd0 = (void *)&g_14800acb8;
    *(ptr_u *)&g_14800ad48 = (void *)sub_145a57520;
    *(ptr_u *)&g_14800ad68 = (void *)sub_1458fed80;
    *(ptr_u *)&g_14800acc0 = (void *)&g_14800aca8;
    *(ptr_u *)&g_14800acf0 = (void *)&g_14800acd8;
    *(ptr_u *)&g_14800ad58 = (void *)sub_145a65310;
    *(ptr_u *)&g_14800ad78 = (void *)sub_145d3c3f0;
    *(ptr_u *)&g_14800ace0 = (void *)&g_14800acc8;
    *(ptr_u *)&g_14800ad10 = (void *)&g_14800acf8;
    *(ptr_u *)&g_14800ad88 = (void *)sub_145d3c400;
    *(ptr_u *)&g_14800ada8 = (void *)sub_145d3c460;
    *(ptr_u *)&g_14800ad00 = (void *)&g_14800ace8;
    *(ptr_u *)&g_14800ad30 = (void *)&g_14800ad18;
    *(ptr_u *)&g_14800ad98 = (void *)sub_145d3c410;
    *(ptr_u *)&g_14800adb8 = (void *)sub_1458d4740;
    *(ptr_u *)&g_14800ad20 = (void *)&g_14800ad08;
    *(ptr_u *)&g_14800ad50 = (void *)&g_14800ad38;
    *(ptr_u *)&g_14800adc8 = (void *)sub_145d3c470;
    *(ptr_u *)&g_14800ade8 = (void *)sub_1458ff290;
    *(ptr_u *)&g_14800ad40 = (void *)&g_14800ad28;
    *(ptr_u *)&g_14800ad70 = (void *)&g_14800ad58;
    *(ptr_u *)&g_14800add8 = (void *)sub_145d3c480;
    *(ptr_u *)&g_14800adf8 = (void *)sub_145934a80;
    *(ptr_u *)&g_14800ad60 = (void *)&g_14800ad48;
    *(ptr_u *)&g_14800ad90 = (void *)&g_14800ad78;
    *(ptr_u *)&g_14800ae08 = (void *)sub_145934a10;
    *(ptr_u *)&g_14800ae28 = (void *)sub_145b01ca0;
    *(ptr_u *)&g_14800ad80 = (void *)&g_14800ad68;
    *(ptr_u *)&g_14800adb0 = (void *)&g_14800ad98;
    *(ptr_u *)&g_14800ae18 = (void *)sub_145ac83a0;
    *(ptr_u *)&g_14800ae38 = (void *)sub_145934b90;
    *(ptr_u *)&g_14800ada0 = (void *)&g_14800ad88;
    *(ptr_u *)&g_14800add0 = (void *)&g_14800adb8;
    *(ptr_u *)&g_14800ae58 = (void *)sub_145d3c490;
    *(ptr_u *)&g_14800ae78 = (void *)sub_145d3c4b0;
    *(ptr_u *)&g_14800adc0 = (void *)&g_14800ada8;
    *(ptr_u *)&g_14800adf0 = (void *)&g_14800add8;
    *(ptr_u *)&g_14800ae68 = (void *)sub_145d3c4a0;
    *(ptr_u *)&g_14800ae88 = (void *)sub_145d3c4c0;
    *(ptr_u *)&g_14800ade0 = (void *)&g_14800adc8;
    *(ptr_u *)&g_14800ae10 = (void *)&g_14800adf8;
    *(ptr_u *)&g_14800ae98 = (void *)sub_14584c940;
    *(ptr_u *)&g_14800aeb8 = (void *)sub_14586e3a0;
    *(ptr_u *)&g_14800ae00 = (void *)&g_14800ade8;
    *(ptr_u *)&g_14800ae30 = (void *)&g_14800ae18;
    *(ptr_u *)&g_14800aea8 = (void *)sub_14586e430;
    *(ptr_u *)&g_14800aec8 = (void *)sub_1459a0af0;
    *(ptr_u *)&g_14800ae20 = (void *)&g_14800ae08;
    *(ptr_u *)&g_14800ae60 = (void *)&g_14800ae38;
    *(ptr_u *)&g_14800aed8 = (void *)sub_145d3c4d0;
    *(ptr_u *)&g_14800aef8 = (void *)sub_145d3c590;
    *(ptr_u *)&g_14800ae40 = (void *)&g_14800ae28;
    *(ptr_u *)&g_14800ae80 = (void *)&g_14800ae68;
    *(ptr_u *)&g_14800aee8 = (void *)sub_145d3c530;
    *(ptr_u *)&g_14800af08 = (void *)sub_141b27730;
    *(ptr_u *)&g_14800ae70 = (void *)&g_14800ae58;
    *(ptr_u *)&g_14800aea0 = (void *)&g_14800ae88;
    *(ptr_u *)&g_14800af18 = (void *)sub_145d3c5f0;
    *(ptr_u *)&g_14800af38 = (void *)sub_145d3c6b0;
    *(ptr_u *)&g_14800ae90 = (void *)&g_14800ae78;
    *(ptr_u *)&g_14800aec0 = (void *)&g_14800aea8;
    *(ptr_u *)&g_14800af28 = (void *)sub_145d3c650;
    *(ptr_u *)&g_14800af48 = (void *)sub_145d3c710;
    *(ptr_u *)&g_14800aeb0 = (void *)&g_14800ae98;
    *(ptr_u *)&g_14800aee0 = (void *)&g_14800aec8;
    *(ptr_u *)&g_14800af58 = (void *)sub_145d3c770;
    *(ptr_u *)&g_14800af78 = (void *)sub_145d3c830;
    *(ptr_u *)&g_14800aed0 = (void *)&g_14800aeb8;
    *(ptr_u *)&g_14800af00 = (void *)&g_14800aee8;
    *(ptr_u *)&g_14800af68 = (void *)sub_145d3c7d0;
    *(ptr_u *)&g_14800af88 = (void *)sub_145d3c890;
    *(ptr_u *)&g_14800aef0 = (void *)&g_14800aed8;
    *(ptr_u *)&g_14800af20 = (void *)&g_14800af08;
    *(ptr_u *)&g_14800af98 = (void *)sub_145d3c8f0;
    *(ptr_u *)&g_14800afb8 = (void *)sub_145ad3b30;
    *(ptr_u *)&g_14800af10 = (void *)&g_14800aef8;
    *(ptr_u *)&g_14800af40 = (void *)&g_14800af28;
    *(ptr_u *)&g_14800afa8 = (void *)sub_145d3c950;
    *(ptr_u *)&g_14800afc8 = (void *)sub_145ad3ac0;
    *(ptr_u *)&g_14800af30 = (void *)&g_14800af18;
    *(ptr_u *)&g_14800af60 = (void *)&g_14800af48;
    *(ptr_u *)&g_14800afd8 = (void *)sub_145d3c9b0;
    *(ptr_u *)&g_14800aff8 = (void *)sub_145854c40;
    *(ptr_u *)&g_14800af50 = (void *)&g_14800af38;
    *(ptr_u *)&g_14800af80 = (void *)&g_14800af68;
    *(ptr_u *)&g_14800afe8 = (void *)sub_145854cd0;
    *(ptr_u *)&g_14800b008 = (void *)sub_14584c8a0;
    *(ptr_u *)&g_14800af70 = (void *)&g_14800af58;
    *(ptr_u *)&g_14800afa0 = (void *)&g_14800af88;
    *(ptr_u *)&g_14800b018 = (void *)sub_145d3ca10;
    *(ptr_u *)&g_14800b038 = (void *)sub_145d3ca90;
    *(ptr_u *)&g_14800af90 = (void *)&g_14800af78;
    *(ptr_u *)&g_14800afc0 = (void *)&g_14800afa8;
    *(ptr_u *)&g_14800b028 = (void *)sub_1458abb40;
    *(ptr_u *)&g_14800afb0 = (void *)&g_14800af98;
    *(ptr_u *)&g_14800afe0 = (void *)&g_14800afc8;
    *(ptr_u *)&g_14abce390 = (void *)&g_14800b038;
    *(ptr_u *)&g_14800afd0 = (void *)&g_14800afb8;
    *(ptr_u *)&g_14800b000 = (void *)&g_14800afe8;
    *(ptr_u *)&g_14800aff0 = (void *)&g_14800afd8;
    *(ptr_u *)&g_14800b020 = (void *)&g_14800b008;
    *(ptr_u *)&g_14800b010 = (void *)&g_14800aff8;
    *(ptr_u *)&g_14800b040 = (void *)&g_14800b028;
    *(ptr_u *)&g_14800b030 = (void *)&g_14800b018;
    atexit(sub_1431b8e10);
    *(uint32_u *)&g_149aa4194 = 0;
    *(ptr_u *)&g_149aa41a0 = (void *)&g_149aa41b0;
    *(uint32_u *)&g_149aa4190 = 32;
    *(uint64_u *)&g_149aa41b0 = 0x8080808080808080;
    *(uint64_u *)((void *)&g_149aa41b0 + 8) = 0x8080808080808080;
    *(uint64_u *)&g_149aa4240 = 0x8080808080808080;
    *(uint64_u *)((void *)&g_149aa4240 + 8) = 0x8080808080808080;
    *(uint64_u *)&g_149aa42d0 = 0x8080808080808080;
    *(uint64_u *)((void *)&g_149aa42d0 + 8) = 0x8080808080808080;
    *(uint64_u *)&g_149aa4360 = 0x8080808080808080;
    *(uint64_u *)((void *)&g_149aa4360 + 8) = 0x8080808080808080;
    *(uint64_u *)&g_149aa43f0 = 0x8080808080808080;
    *(uint64_u *)((void *)&g_149aa43f0 + 8) = 0x8080808080808080;
    *(uint64_u *)&g_149aa4480 = 0x8080808080808080;
    *(uint64_u *)((void *)&g_149aa4480 + 8) = 0x8080808080808080;
    *(uint64_u *)&g_149aa4510 = 0x8080808080808080;
    *(uint64_u *)((void *)&g_149aa4510 + 8) = 0x8080808080808080;
    *(uint64_u *)&g_149aa45a0 = 0x8080808080808080;
    *(uint64_u *)((void *)&g_149aa45a0 + 8) = 0x8080808080808080;
    *(uint64_u *)&g_149aa4630 = 0x8080808080808080;
    *(uint64_u *)((void *)&g_149aa4630 + 8) = 0x8080808080808080;
    *(uint64_u *)&g_149aa46c0 = 0x8080808080808080;
    *(uint64_u *)((void *)&g_149aa46c0 + 8) = 0x8080808080808080;
    *(uint64_u *)&g_149aa4750 = 0x8080808080808080;
    *(uint64_u *)((void *)&g_149aa4750 + 8) = 0x8080808080808080;
    *(uint64_u *)&g_149aa47e0 = 0x8080808080808080;
    *(uint64_u *)((void *)&g_149aa47e0 + 8) = 0x8080808080808080;
    *(uint64_u *)&g_149aa4870 = 0x8080808080808080;
    *(uint64_u *)((void *)&g_149aa4870 + 8) = 0x8080808080808080;
    *(uint64_u *)&g_149aa4900 = 0x8080808080808080;
    *(uint64_u *)((void *)&g_149aa4900 + 8) = 0x8080808080808080;
    *(uint64_u *)&g_149aa4990 = 0x8080808080808080;
    *(uint64_u *)((void *)&g_149aa4990 + 8) = 0x8080808080808080;
    *(uint64_u *)&g_149aa4a20 = 0x8080808080808080;
    *(uint64_u *)((void *)&g_149aa4a20 + 8) = 0x8080808080808080;
    *(uint64_u *)&g_149aa4ab0 = 0x8080808080808080;
    *(uint64_u *)((void *)&g_149aa4ab0 + 8) = 0x8080808080808080;
    *(uint64_u *)&g_149aa4b40 = 0x8080808080808080;
    *(uint64_u *)((void *)&g_149aa4b40 + 8) = 0x8080808080808080;
    *(uint64_u *)&g_149aa4bd0 = 0x8080808080808080;
    *(uint64_u *)((void *)&g_149aa4bd0 + 8) = 0x8080808080808080;
    *(uint64_u *)&g_149aa4c60 = 0x8080808080808080;
    *(uint64_u *)((void *)&g_149aa4c60 + 8) = 0x8080808080808080;
    *(uint64_u *)&g_149aa4cf0 = 0x8080808080808080;
    *(uint64_u *)((void *)&g_149aa4cf0 + 8) = 0x8080808080808080;
    *(uint64_u *)&g_149aa4d80 = 0x8080808080808080;
    *(uint64_u *)((void *)&g_149aa4d80 + 8) = 0x8080808080808080;
    *(uint64_u *)&g_149aa4e10 = 0x8080808080808080;
    *(uint64_u *)((void *)&g_149aa4e10 + 8) = 0x8080808080808080;
    *(uint64_u *)&g_149aa4ea0 = 0x8080808080808080;
    *(uint64_u *)((void *)&g_149aa4ea0 + 8) = 0x8080808080808080;
    *(uint64_u *)&g_149aa4f30 = 0x8080808080808080;
    *(uint64_u *)((void *)&g_149aa4f30 + 8) = 0x8080808080808080;
    *(uint64_u *)&g_149aa4fc0 = 0x8080808080808080;
    *(uint64_u *)((void *)&g_149aa4fc0 + 8) = 0x8080808080808080;
    *(uint64_u *)&g_149aa5050 = 0x8080808080808080;
    *(uint64_u *)((void *)&g_149aa5050 + 8) = 0x8080808080808080;
    *(uint64_u *)&g_149aa50e0 = 0x8080808080808080;
    *(uint64_u *)((void *)&g_149aa50e0 + 8) = 0x8080808080808080;
    *(uint64_u *)&g_149aa5170 = 0x8080808080808080;
    *(uint64_u *)((void *)&g_149aa5170 + 8) = 0x8080808080808080;
    *(uint64_u *)&g_149aa5200 = 0x8080808080808080;
    *(uint64_u *)((void *)&g_149aa5200 + 8) = 0x8080808080808080;
    *(uint64_u *)&g_149aa5290 = 0x8080808080808080;
    *(uint64_u *)((void *)&g_149aa5290 + 8) = 0x8080808080808080;
    *(uint64_u *)&g_149aa5320 = 0x8080808080808080;
    *(uint64_u *)((void *)&g_149aa5320 + 8) = 0x8080808080808080;
    atexit(sub_1431b8e20);
    *(uint32_u *)&g_14800c854 = 0;
    *(uint32_u *)&g_14800c850 = 256;
    atexit(sub_1431b8f70);
    *(uint64_u *)&g_14800e060 = 127;
    *(uint64_u *)&g_14800e058 = 0xffffffff00000000;
    *(uint32_u *)&g_14800e068 = 0;
    *(uint32_u *)&g_14800e084 = 0;
    *(uint32_u *)&g_14800e074 = 1000;
    *(ptr_u *)&g_14800e090 = (void *)&g_14800e0a0;
    *(uint32_u *)&g_14800e080 = 1;
    *(uint64_u *)&g_14800e0a0 = 0x8080808080808080;
    *(uint64_u *)((void *)&g_14800e0a0 + 8) = 0x8080808080808080;
    atexit(sub_1431b8f80);
    *(uint32_u *)&g_14800e1b4 = 0;
    *(ptr_u *)&g_14800e1c0 = (void *)&g_14800e1d0;
    *(uint32_u *)&g_14800e1b0 = 1;
    *(uint64_u *)&g_14800e1d0 = 0x8080808080808080;
    *(uint64_u *)((void *)&g_14800e1d0 + 8) = 0x8080808080808080;
    atexit(sub_1431b8fd0);
    *(uint32_u *)&g_14800e2e0 = 0;
    *(uint64_u *)&g_14800e2e8 = 127;
    *(uint64_u *)&g_14800e2f0 = 127;
    *(uint32_u *)&g_14800e2f8 = 0;
    *(uint64_u *)&g_14800e300 = 127;
    *(uint64_u *)&g_14800e308 = 127;
    *(uint32_u *)&g_14800e310 = 0;
    *(uint64_u *)&g_14800e318 = 127;
    *(uint64_u *)&g_14800e320 = 127;
    *(uint32_u *)&g_14800e328 = 0;
    *(uint64_u *)&g_14800e330 = 127;
    *(uint64_u *)&g_14800e338 = 127;
    *(uint32_u *)&g_14800e340 = 0;
    *(uint64_u *)&g_14800e348 = 127;
    *(uint64_u *)&g_14800e350 = 127;
    *(uint32_u *)&g_149dc5d30 = 0;
    *(uint64_u *)&g_149dc5d38 = 127;
    *(uint64_u *)&g_149dc5d40 = 127;
    *(uint32_u *)&g_149dc5d54 = 0;
    *(ptr_u *)&g_149dc5d60 = (void *)&g_149dc5d70;
    *(uint32_u *)&g_149dc5d50 = 2;
    *(uint64_u *)&g_149dc5d70 = 0x8080808080808080;
    *(uint64_u *)((void *)&g_149dc5d70 + 8) = 0x8080808080808080;
    *(uint64_u *)&g_149dc5e80 = 0x8080808080808080;
    *(uint64_u *)((void *)&g_149dc5e80 + 8) = 0x8080808080808080;
    atexit(sub_1431b9020);
    *(uint32_u *)&g_149dc5f94 = 0;
    *(ptr_u *)&g_149dc5fa0 = (void *)&g_149dc5fb0;
    *(uint32_u *)&g_149dc5f90 = 2;
    *(uint64_u *)&g_149dc5fb0 = 0x8080808080808080;
    *(uint64_u *)((void *)&g_149dc5fb0 + 8) = 0x8080808080808080;
    *(uint64_u *)&g_149dc60c0 = 0x8080808080808080;
    *(uint64_u *)((void *)&g_149dc60c0 + 8) = 0x8080808080808080;
    atexit(sub_1431b9030);
    *(uint32_u *)&g_14800e364 = 0;
    *(ptr_u *)&g_14800e370 = (void *)&g_14800e380;
    *(uint32_u *)&g_14800e360 = 16;
    *(uint64_u *)&g_14800e380 = 0x8080808080808080;
    *(uint64_u *)((void *)&g_14800e380 + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14800e450 = 0x8080808080808080;
    *(uint64_u *)((void *)&g_14800e450 + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14800e520 = 0x8080808080808080;
    *(uint64_u *)((void *)&g_14800e520 + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14800e5f0 = 0x8080808080808080;
    *(uint64_u *)((void *)&g_14800e5f0 + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14800e6c0 = 0x8080808080808080;
    *(uint64_u *)((void *)&g_14800e6c0 + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14800e790 = 0x8080808080808080;
    *(uint64_u *)((void *)&g_14800e790 + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14800e860 = 0x8080808080808080;
    *(uint64_u *)((void *)&g_14800e860 + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14800e930 = 0x8080808080808080;
    *(uint64_u *)((void *)&g_14800e930 + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14800ea00 = 0x8080808080808080;
    *(uint64_u *)((void *)&g_14800ea00 + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14800ead0 = 0x8080808080808080;
    *(uint64_u *)((void *)&g_14800ead0 + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14800eba0 = 0x8080808080808080;
    *(uint64_u *)((void *)&g_14800eba0 + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14800ec70 = 0x8080808080808080;
    *(uint64_u *)((void *)&g_14800ec70 + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14800ed40 = 0x8080808080808080;
    *(uint64_u *)((void *)&g_14800ed40 + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14800ee10 = 0x8080808080808080;
    *(uint64_u *)((void *)&g_14800ee10 + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14800eee0 = 0x8080808080808080;
    *(uint64_u *)((void *)&g_14800eee0 + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14800efb0 = 0x8080808080808080;
    *(uint64_u *)((void *)&g_14800efb0 + 8) = 0x8080808080808080;
    atexit(sub_1431b9040);
    *(uint32_u *)&g_14800f084 = 0;
    *(ptr_u *)&g_14800f090 = (void *)&g_14800f0a0;
    *(uint32_u *)&g_14800f080 = 16;
    *(uint64_u *)&g_14800f0a0 = 0x8080808080808080;
    *(uint64_u *)((void *)&g_14800f0a0 + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14800f1b0 = 0x8080808080808080;
    *(uint64_u *)((void *)&g_14800f1b0 + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14800f2c0 = 0x8080808080808080;
    *(uint64_u *)((void *)&g_14800f2c0 + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14800f3d0 = 0x8080808080808080;
    *(uint64_u *)((void *)&g_14800f3d0 + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14800f4e0 = 0x8080808080808080;
    *(uint64_u *)((void *)&g_14800f4e0 + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14800f5f0 = 0x8080808080808080;
    *(uint64_u *)((void *)&g_14800f5f0 + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14800f700 = 0x8080808080808080;
    *(uint64_u *)((void *)&g_14800f700 + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14800f810 = 0x8080808080808080;
    *(uint64_u *)((void *)&g_14800f810 + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14800f920 = 0x8080808080808080;
    *(uint64_u *)((void *)&g_14800f920 + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14800fa30 = 0x8080808080808080;
    *(uint64_u *)((void *)&g_14800fa30 + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14800fb40 = 0x8080808080808080;
    *(uint64_u *)((void *)&g_14800fb40 + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14800fc50 = 0x8080808080808080;
    *(uint64_u *)((void *)&g_14800fc50 + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14800fd60 = 0x8080808080808080;
    *(uint64_u *)((void *)&g_14800fd60 + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14800fe70 = 0x8080808080808080;
    *(uint64_u *)((void *)&g_14800fe70 + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14800ff80 = 0x8080808080808080;
    *(uint64_u *)((void *)&g_14800ff80 + 8) = 0x8080808080808080;
    *(uint64_u *)&g_148010090 = 0x8080808080808080;
    *(uint64_u *)((void *)&g_148010090 + 8) = 0x8080808080808080;
    atexit(sub_1431b9050);
    *(uint32_u *)&g_1480101a4 = 0;
    *(ptr_u *)&g_1480101b0 = (void *)&g_1480101c0;
    *(uint32_u *)&g_1480101a0 = 1;
    *(uint64_u *)&g_1480101c0 = 0x8080808080808080;
    *(uint64_u *)((void *)&g_1480101c0 + 8) = 0x8080808080808080;
    atexit(sub_1431b90a0);
    *(uint32_u *)&g_148010354 = 0;
    *(ptr_u *)&g_148010360 = (void *)&g_148010370;
    *(uint32_u *)&g_148010350 = 2;
    *(uint64_u *)&g_148010370 = 0x8080808080808080;
    *(uint64_u *)((void *)&g_148010370 + 8) = 0x8080808080808080;
    *(uint64_u *)&g_148010680 = 0x8080808080808080;
    *(uint64_u *)((void *)&g_148010680 + 8) = 0x8080808080808080;
    atexit(sub_1431b90b0);
    *(uint32_u *)&g_148010994 = 0;
    *(ptr_u *)&g_1480109a0 = (void *)&g_1480109b0;
    *(uint32_u *)&g_148010990 = 1;
    *(uint64_u *)&g_1480109b0 = 0x8080808080808080;
    *(uint64_u *)((void *)&g_1480109b0 + 8) = 0x8080808080808080;
    atexit(sub_1431b90c0);
    *(uint64_u *)&g_148010b80 = 0;
    *(uint16_u *)&g_148010b88 = 0;
    *(uint16_u *)&g_148010b8a = 0;
    *(uint128_u *)&g_148010b90 = 0;
    atexit(sub_1431b90d0);
    v3 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_148010c68 = 0;
    *(uint64_u *)&g_148010c78 = 0;
    *(uint64_u *)&g_148011048 = 0;
    *(uint64_u *)&g_148011058 = 0;
    *(uint64_u *)&g_148011038 = 0;
    *(uint64_u *)&g_148011068 = 0;
    *(uint64_u *)&g_1480110c0 = 0;
    *(uint64_u *)&g_1480110d0 = 0;
    *(uint64_u *)&g_148010c20 = 0;
    *(uint64_u *)&g_148010c30 = 0;
    *(uint64_u *)&g_148010c40 = 0;
    *(uint64_u *)&g_148010c50 = 0;
    *(uint64_u *)&g_148010c88 = 0;
    *(uint64_u *)&g_148010c98 = 0;
    *(uint64_u *)&g_148011080 = 0;
    *(uint64_u *)&g_148011090 = 0;
    *(uint64_u *)&g_1480110a0 = 0;
    *(uint64_u *)&g_1480110b0 = 0;
    *(uint64_u *)&g_1480110e0 = 0;
    *(uint64_u *)&g_1480110f0 = 0;
    *(uint64_u *)&g_148011100 = 0;
    *(uint64_u *)&g_148011110 = 0;
    *(uint32_u *)&g_1480114d0 = 0;
    *(ptr_u *)&g_148010c28 = (void *)sub_144083f70;
    *(ptr_u *)&g_148010c38 = (void *)sub_144083f30;
    *(ptr_u *)&g_148010c48 = (void *)sub_144083f70;
    *(ptr_u *)&g_148010c58 = (void *)sub_144083f30;
    *(ptr_u *)&g_148010c90 = (void *)sub_144083f70;
    *(ptr_u *)&g_148010ca0 = (void *)sub_144083f30;
    *(ptr_u *)&g_148011088 = (void *)sub_144083ff0;
    *(ptr_u *)&g_148011098 = (void *)sub_144083fb0;
    *(ptr_u *)&g_1480110a8 = (void *)sub_144083ff0;
    *(ptr_u *)&g_1480110b8 = (void *)sub_144083fb0;
    *(ptr_u *)&g_1480110e8 = (void *)sub_144083ff0;
    *(ptr_u *)&g_1480110f8 = (void *)sub_144083fb0;
    *(ptr_u *)&g_148011108 = (void *)sub_144083ff0;
    *(ptr_u *)&g_148011118 = (void *)sub_144083fb0;
    *(uint32_u *)&g_1480114d4 = 0x10000;
    *(ptr_u *)&g_148010be8 = (void *)sub_1458efc90;
    *(ptr_u *)&g_148010bf8 = (void *)sub_1458df400;
    *(ptr_u *)&g_148010c08 = (void *)sub_1458747b0;
    *(ptr_u *)&g_148010c00 = (void *)&g_148010be8;
    *(ptr_u *)&g_148010c70 = (void *)sub_140004380;
    *(ptr_u *)&g_148010c80 = (void *)sub_140004380;
    *(ptr_u *)&g_148010ca8 = (void *)sub_1458df7a0;
    *(ptr_u *)&g_148010cb0 = (void *)&g_148010c08;
    *(ptr_u *)&g_148010cb8 = (void *)sub_1458dfc40;
    *(ptr_u *)&g_148010cc8 = (void *)sub_1458dfbd0;
    *(ptr_u *)&g_148010cd0 = (void *)&g_148010cb8;
    *(ptr_u *)&g_148010cd8 = (void *)sub_1458dfa40;
    *(uint64_u *)&g_148010bf0 = v3;
    *(ptr_u *)&g_148010ce8 = (void *)sub_1458df9d0;
    *(ptr_u *)&g_148010cf0 = (void *)&g_148010cd8;
    *(ptr_u *)&g_148010cf8 = (void *)sub_1458dfa90;
    *(ptr_u *)&g_148010c10 = (void *)&g_148010bf8;
    *(ptr_u *)&g_148010d08 = (void *)sub_145874830;
    *(ptr_u *)&g_148010d10 = (void *)&g_148010cf8;
    *(ptr_u *)&g_148010d18 = (void *)sub_145934b20;
    *(ptr_u *)&g_148010cc0 = (void *)&g_148010ca8;
    *(ptr_u *)&g_148010d28 = (void *)sub_145934ad0;
    *(ptr_u *)&g_148010d30 = (void *)&g_148010d18;
    *(ptr_u *)&g_148010d38 = (void *)sub_145934960;
    *(ptr_u *)&g_148010ce0 = (void *)&g_148010cc8;
    *(ptr_u *)&g_148010d48 = (void *)sub_1459348e0;
    *(ptr_u *)&g_148010d50 = (void *)&g_148010d38;
    *(ptr_u *)&g_148010d58 = (void *)sub_145d3caa0;
    *(ptr_u *)&g_148010d00 = (void *)&g_148010ce8;
    *(ptr_u *)&g_148010d68 = (void *)sub_145d3cb10;
    *(ptr_u *)&g_148010d70 = (void *)&g_148010d58;
    *(ptr_u *)&g_148010d78 = (void *)sub_1458dfca0;
    *(ptr_u *)&g_148010d20 = (void *)&g_148010d08;
    *(ptr_u *)&g_148010d88 = (void *)sub_145d3cb80;
    *(ptr_u *)&g_148010d90 = (void *)&g_148010d78;
    *(ptr_u *)&g_148010d98 = (void *)sub_145d3cb90;
    *(ptr_u *)&g_148010d40 = (void *)&g_148010d28;
    *(ptr_u *)&g_148010da8 = (void *)sub_145d3cba0;
    *(ptr_u *)&g_148010db0 = (void *)&g_148010d98;
    *(ptr_u *)&g_148010db8 = (void *)sub_145d3cbb0;
    *(ptr_u *)&g_148010d60 = (void *)&g_148010d48;
    *(ptr_u *)&g_148010dc8 = (void *)sub_145d3cbc0;
    *(ptr_u *)&g_148010dd0 = (void *)&g_148010db8;
    *(ptr_u *)&g_148010dd8 = (void *)sub_145d3cbd0;
    *(ptr_u *)&g_148010d80 = (void *)&g_148010d68;
    *(ptr_u *)&g_148010de8 = (void *)sub_145d3cbe0;
    *(ptr_u *)&g_148010df0 = (void *)&g_148010dd8;
    *(ptr_u *)&g_148010df8 = (void *)sub_145d3cbf0;
    *(ptr_u *)&g_148010da0 = (void *)&g_148010d88;
    *(ptr_u *)&g_148010e08 = (void *)sub_145d3cc00;
    *(ptr_u *)&g_148010e10 = (void *)&g_148010df8;
    *(ptr_u *)&g_148010e18 = (void *)sub_145d3cc10;
    *(ptr_u *)&g_148010dc0 = (void *)&g_148010da8;
    *(ptr_u *)&g_148010e28 = (void *)sub_145d3cc20;
    *(ptr_u *)&g_148010e30 = (void *)&g_148010e18;
    *(ptr_u *)&g_148010e38 = (void *)sub_145d3cc30;
    *(ptr_u *)&g_148010de0 = (void *)&g_148010dc8;
    *(ptr_u *)&g_148010e48 = (void *)sub_145d3cc40;
    *(ptr_u *)&g_148010e50 = (void *)&g_148010e38;
    *(ptr_u *)&g_148010e58 = (void *)sub_145d3cc50;
    *(ptr_u *)&g_148010e00 = (void *)&g_148010de8;
    *(ptr_u *)&g_148010e68 = (void *)sub_145d3cc60;
    *(ptr_u *)&g_148010e70 = (void *)&g_148010e58;
    *(ptr_u *)&g_148010e78 = (void *)sub_145d3cc70;
    *(ptr_u *)&g_148010e20 = (void *)&g_148010e08;
    *(ptr_u *)&g_148010e88 = (void *)sub_145d3cc80;
    *(ptr_u *)&g_148010e90 = (void *)&g_148010e78;
    *(ptr_u *)&g_148010e98 = (void *)sub_145d3cc90;
    *(ptr_u *)&g_148010e40 = (void *)&g_148010e28;
    *(ptr_u *)&g_148010ea8 = (void *)sub_145d3cca0;
    *(ptr_u *)&g_148010eb0 = (void *)&g_148010e98;
    *(ptr_u *)&g_148010eb8 = (void *)sub_145d3ccb0;
    *(ptr_u *)&g_148010e60 = (void *)&g_148010e48;
    *(ptr_u *)&g_148010ec8 = (void *)sub_145d3ccc0;
    *(ptr_u *)&g_148010ed0 = (void *)&g_148010eb8;
    *(ptr_u *)&g_148010ed8 = (void *)sub_145d3ccd0;
    *(ptr_u *)&g_148010e80 = (void *)&g_148010e68;
    *(ptr_u *)&g_148010ee8 = (void *)sub_145d3cce0;
    *(ptr_u *)&g_148010ef0 = (void *)&g_148010ed8;
    *(ptr_u *)&g_148010ef8 = (void *)sub_145d3ccf0;
    *(ptr_u *)&g_148010ea0 = (void *)&g_148010e88;
    *(ptr_u *)&g_148010f08 = (void *)sub_145d3cd00;
    *(ptr_u *)&g_148010f10 = (void *)&g_148010ef8;
    *(ptr_u *)&g_148010f18 = (void *)sub_145d3cd10;
    *(ptr_u *)&g_148010ec0 = (void *)&g_148010ea8;
    *(ptr_u *)&g_148010f28 = (void *)sub_145d3cd20;
    *(ptr_u *)&g_148010f30 = (void *)&g_148010f18;
    *(ptr_u *)&g_148010f38 = (void *)sub_145d3cd30;
    *(ptr_u *)&g_148010ee0 = (void *)&g_148010ec8;
    *(ptr_u *)&g_148010f48 = (void *)sub_145d3cd40;
    *(ptr_u *)&g_148010f50 = (void *)&g_148010f38;
    *(ptr_u *)&g_148010f58 = (void *)sub_145d3cd50;
    *(ptr_u *)&g_148010f00 = (void *)&g_148010ee8;
    *(ptr_u *)&g_148010f68 = (void *)sub_145d3cd60;
    *(ptr_u *)&g_148010f70 = (void *)&g_148010f58;
    *(ptr_u *)&g_148010f78 = (void *)sub_145d3cd70;
    *(ptr_u *)&g_148010f20 = (void *)&g_148010f08;
    *(ptr_u *)&g_148010f88 = (void *)sub_145d3cd80;
    *(ptr_u *)&g_148010f90 = (void *)&g_148010f78;
    *(ptr_u *)&g_148010f98 = (void *)sub_145d3cd90;
    *(ptr_u *)&g_148010f40 = (void *)&g_148010f28;
    *(ptr_u *)&g_148010fa8 = (void *)sub_145d3cda0;
    *(ptr_u *)&g_148010fb0 = (void *)&g_148010f98;
    *(ptr_u *)&g_148010fb8 = (void *)sub_145d3cdb0;
    *(ptr_u *)&g_148010f60 = (void *)&g_148010f48;
    *(ptr_u *)&g_148010fc8 = (void *)sub_145d3cdc0;
    *(ptr_u *)&g_148010fd0 = (void *)&g_148010fb8;
    *(ptr_u *)&g_148010fd8 = (void *)sub_145d3cdd0;
    *(ptr_u *)&g_148010f80 = (void *)&g_148010f68;
    *(ptr_u *)&g_148010fe8 = (void *)sub_145d3cde0;
    *(ptr_u *)&g_148010ff0 = (void *)&g_148010fd8;
    *(ptr_u *)&g_148010ff8 = (void *)sub_145d3cdf0;
    *(ptr_u *)&g_148010fa0 = (void *)&g_148010f88;
    *(ptr_u *)&g_148011008 = (void *)sub_145d3ce00;
    *(ptr_u *)&g_148011010 = (void *)&g_148010ff8;
    *(ptr_u *)&g_148010fc0 = (void *)&g_148010fa8;
    *(ptr_u *)&g_148011018 = (void *)sub_145d3ce10;
    *(ptr_u *)&g_148011028 = (void *)sub_145d3ce20;
    *(ptr_u *)&g_148011030 = (void *)&g_148011018;
    *(ptr_u *)&g_148010fe0 = (void *)&g_148010fc8;
    *(ptr_u *)&g_148011040 = (void *)sub_140004380;
    *(ptr_u *)&g_148011070 = (void *)sub_140004380;
    *(ptr_u *)&g_148011050 = (void *)sub_140004380;
    *(ptr_u *)&g_148011000 = (void *)&g_148010fe8;
    *(ptr_u *)&g_1480110d8 = (void *)sub_140004380;
    *(ptr_u *)&g_148011060 = (void *)sub_140004380;
    *(ptr_u *)&g_148011020 = (void *)&g_148011008;
    *(ptr_u *)&g_148011140 = (void *)sub_1419864b0;
    *(ptr_u *)&g_1480110c8 = (void *)sub_140004380;
    *(ptr_u *)&g_148011150 = (void *)sub_145aff870;
    *(ptr_u *)&g_148011120 = (void *)sub_145d3ce30;
    *(ptr_u *)&g_148011128 = (void *)&g_148011028;
    *(ptr_u *)&g_148011180 = (void *)sub_1459fa1b0;
    *(ptr_u *)&g_148011130 = (void *)sub_145d3ce40;
    *(ptr_u *)&g_148011138 = (void *)&g_148011120;
    *(ptr_u *)&g_148011148 = (void *)&g_148011130;
    *(ptr_u *)&g_148011190 = (void *)sub_145d3ce50;
    *(ptr_u *)&g_148011160 = (void *)sub_145aff800;
    *(ptr_u *)&g_148011158 = (void *)&g_148011140;
    *(ptr_u *)&g_148011168 = (void *)&g_148011150;
    *(ptr_u *)&g_1480111c0 = (void *)sub_145929030;
    *(ptr_u *)&g_148011170 = (void *)sub_1459fa220;
    *(ptr_u *)&g_148011178 = (void *)&g_148011160;
    *(ptr_u *)&g_148011188 = (void *)&g_148011170;
    *(ptr_u *)&g_1480111d0 = (void *)sub_145d3cf30;
    *(ptr_u *)&g_1480111a0 = (void *)sub_145d3cec0;
    *(ptr_u *)&g_148011198 = (void *)&g_148011180;
    *(ptr_u *)&g_1480111a8 = (void *)&g_148011190;
    *(ptr_u *)&g_148011200 = (void *)sub_145d3d060;
    *(ptr_u *)&g_1480111b0 = (void *)sub_1457ef380;
    *(ptr_u *)&g_1480111b8 = (void *)&g_1480111a0;
    *(ptr_u *)&g_1480111c8 = (void *)&g_1480111b0;
    *(ptr_u *)&g_148011210 = (void *)sub_145d3d0c0;
    *(ptr_u *)&g_1480111e0 = (void *)sub_145d3cf90;
    *(ptr_u *)&g_1480111d8 = (void *)&g_1480111c0;
    *(ptr_u *)&g_1480111e8 = (void *)&g_1480111d0;
    *(ptr_u *)&g_148011240 = (void *)sub_145d3d1c0;
    *(ptr_u *)&g_1480111f0 = (void *)sub_145d3d000;
    *(ptr_u *)&g_1480111f8 = (void *)&g_1480111e0;
    *(ptr_u *)&g_148011208 = (void *)&g_1480111f0;
    *(ptr_u *)&g_148011250 = (void *)sub_145d3d220;
    *(ptr_u *)&g_148011220 = (void *)sub_145d3d150;
    *(ptr_u *)&g_148011218 = (void *)&g_148011200;
    *(ptr_u *)&g_148011228 = (void *)&g_148011210;
    *(ptr_u *)&g_148011280 = (void *)sub_145d3d2f0;
    *(ptr_u *)&g_148011230 = (void *)sub_1458faab0;
    *(ptr_u *)&g_148011238 = (void *)&g_148011220;
    *(ptr_u *)&g_148011248 = (void *)&g_148011230;
    *(ptr_u *)&g_148011290 = (void *)sub_145d3d350;
    *(ptr_u *)&g_148011260 = (void *)sub_1419fec70;
    *(ptr_u *)&g_148011258 = (void *)&g_148011240;
    *(ptr_u *)&g_148011268 = (void *)&g_148011250;
    *(ptr_u *)&g_1480112c0 = (void *)sub_145d3d470;
    *(ptr_u *)&g_148011270 = (void *)sub_145d3d290;
    *(ptr_u *)&g_148011278 = (void *)&g_148011260;
    *(ptr_u *)&g_148011288 = (void *)&g_148011270;
    *(ptr_u *)&g_1480112d0 = (void *)sub_145d3d4d0;
    *(ptr_u *)&g_1480112a0 = (void *)sub_145d3d3b0;
    *(ptr_u *)&g_148011298 = (void *)&g_148011280;
    *(ptr_u *)&g_1480112a8 = (void *)&g_148011290;
    *(ptr_u *)&g_148011300 = (void *)sub_145d3d5f0;
    *(ptr_u *)&g_1480112b0 = (void *)sub_145d3d410;
    *(ptr_u *)&g_1480112b8 = (void *)&g_1480112a0;
    *(ptr_u *)&g_1480112c8 = (void *)&g_1480112b0;
    *(ptr_u *)&g_148011310 = (void *)sub_1458ff710;
    *(ptr_u *)&g_1480112e0 = (void *)sub_145d3d530;
    *(ptr_u *)&g_1480112d8 = (void *)&g_1480112c0;
    *(ptr_u *)&g_1480112e8 = (void *)&g_1480112d0;
    *(ptr_u *)&g_148011340 = (void *)sub_145ac8250;
    *(ptr_u *)&g_1480112f0 = (void *)sub_145d3d590;
    *(ptr_u *)&g_1480112f8 = (void *)&g_1480112e0;
    *(ptr_u *)&g_148011308 = (void *)&g_1480112f0;
    *(ptr_u *)&g_148011350 = (void *)sub_1458ff670;
    *(ptr_u *)&g_148011320 = (void *)sub_145d3d650;
    *(ptr_u *)&g_148011318 = (void *)&g_148011300;
    *(ptr_u *)&g_148011328 = (void *)&g_148011310;
    *(ptr_u *)&g_148011380 = (void *)sub_145ac1310;
    *(ptr_u *)&g_148011330 = (void *)sub_145d3d6c0;
    *(ptr_u *)&g_148011338 = (void *)&g_148011320;
    *(ptr_u *)&g_148011348 = (void *)&g_148011330;
    *(ptr_u *)&g_148011390 = (void *)sub_145a33660;
    *(ptr_u *)&g_148011360 = (void *)sub_145805790;
    *(ptr_u *)&g_148011358 = (void *)&g_148011340;
    *(ptr_u *)&g_148011368 = (void *)&g_148011350;
    *(ptr_u *)&g_1480113c0 = (void *)sub_145a33510;
    *(ptr_u *)&g_148011370 = (void *)sub_145ac1380;
    *(ptr_u *)&g_148011378 = (void *)&g_148011360;
    *(ptr_u *)&g_148011388 = (void *)&g_148011370;
    *(ptr_u *)&g_1480113d0 = (void *)sub_145a334a0;
    *(ptr_u *)&g_1480113a0 = (void *)sub_145a335f0;
    *(ptr_u *)&g_148011398 = (void *)&g_148011380;
    *(ptr_u *)&g_1480113a8 = (void *)&g_148011390;
    *(ptr_u *)&g_1480114c0 = (void *)sub_145d3d750;
    *(ptr_u *)&g_1480113b0 = (void *)sub_145a33580;
    *(ptr_u *)&g_1480113b8 = (void *)&g_1480113a0;
    *(ptr_u *)&g_1480113c8 = (void *)&g_1480113b0;
    *(ptr_u *)&g_1480113e0 = (void *)sub_145d3d730;
    *(ptr_u *)&g_1480113d8 = (void *)&g_1480113c0;
    *(ptr_u *)&g_1480113e8 = (void *)&g_1480113d0;
    *(ptr_u *)&g_1480113f0 = (void *)sub_145d3d740;
    *(ptr_u *)&g_1480113f8 = (void *)&g_1480113e0;
    *(ptr_u *)&g_1480114c8 = (void *)&g_1480113f0;
    *(ptr_u *)&g_14abce390 = (void *)&g_1480114c0;
    sub_144f92480(&g_149e39bb8);
    atexit(sub_1431b9130);
    v4 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_1480116a0 = 0;
    *(uint64_u *)&g_148011720 = 0;
    *(uint64_u *)&g_148011750 = 0;
    *(uint64_u *)&g_148011790 = 0;
    *(uint64_u *)&g_1480117b0 = 0;
    *(uint64_u *)&g_1480117c0 = 0;
    *(uint64_u *)&g_1480117f0 = 0;
    *(uint64_u *)&g_148011820 = 0;
    *(uint64_u *)&g_148011980 = 0;
    *(uint64_u *)&g_1480119c0 = 0;
    *(uint64_u *)&g_1480116b0 = 0;
    *(uint64_u *)&g_1480119d0 = 0;
    *(uint64_u *)&g_1480116e0 = 0;
    *(uint64_u *)&g_148011730 = 0;
    *(uint64_u *)&g_1480119f0 = 0;
    *(uint64_u *)&g_148011740 = 0;
    *(uint64_u *)&g_148011a10 = 0;
    *(uint64_u *)&g_1480117d0 = 0;
    *(uint64_u *)&g_148011960 = 0;
    *(uint64_u *)&g_148011a40 = 0;
    *(uint64_u *)&g_1480119a0 = 0;
    *(uint64_u *)&g_148011a60 = 0;
    *(uint64_u *)&g_1480119e0 = 0;
    *(uint64_u *)&g_148011a80 = 0;
    *(uint64_u *)&g_148011a00 = 0;
    *(uint64_u *)&g_148011aa0 = 0;
    *(uint64_u *)&g_148011a30 = 0;
    *(uint64_u *)&g_148011ac0 = 0;
    *(uint64_u *)&g_148011690 = 0;
    *(uint64_u *)&g_1480116c0 = 0;
    *(uint64_u *)&g_148011a50 = 0;
    *(uint64_u *)&g_148011ae0 = 0;
    *(uint64_u *)&g_1480116f0 = 0;
    *(uint64_u *)&g_148011a70 = 0;
    *(uint64_u *)&g_148011710 = 0;
    *(uint64_u *)&g_148011a90 = 0;
    *(uint64_u *)&g_148011800 = 0;
    *(uint64_u *)&g_148011ab0 = 0;
    *(uint64_u *)&g_148011810 = 0;
    *(uint64_u *)&g_1480119b0 = 0;
    *(uint64_u *)&g_148011ad0 = 0;
    *(uint64_u *)&g_148011af0 = 0;
    *(uint64_u *)&g_148011830 = 0;
    *(uint64_u *)&g_148011840 = 0;
    *(uint64_u *)&g_148011850 = 0;
    *(uint64_u *)&g_148011868 = 0;
    *(uint64_u *)&g_148011878 = 0;
    *(uint64_u *)&g_148011888 = 0;
    *(uint64_u *)&g_1480118b0 = 0;
    *(uint64_u *)&g_1480118e0 = 0;
    *(uint64_u *)&g_1480118f0 = 0;
    *(uint64_u *)&g_1480116d0 = 0;
    *(uint64_u *)&g_148011700 = 0;
    *(uint64_u *)&g_148011900 = 0;
    *(uint64_u *)&g_148011910 = 0;
    *(uint64_u *)&g_1480117e0 = 0;
    *(uint64_u *)&g_148011920 = 0;
    *(uint64_u *)&g_148011970 = 0;
    *(uint64_u *)&g_148011760 = 0;
    *(uint64_u *)&g_148011770 = 0;
    *(uint64_u *)&g_148011780 = 0;
    *(uint64_u *)&g_1480117a0 = 0;
    *(uint64_u *)&g_148011898 = 0;
    *(uint64_u *)&g_1480118c0 = 0;
    *(uint64_u *)&g_148011940 = 0;
    *(uint64_u *)&g_148011950 = 0;
    *(uint64_u *)&g_148011a20 = 0;
    *(uint64_u *)&g_148011b00 = 0;
    *(uint64_u *)&g_148011b10 = 0;
    *(uint64_u *)&g_148011b20 = 0;
    *(uint64_u *)&g_148011b30 = 0;
    *(uint64_u *)&g_148011b40 = 0;
    *(uint64_u *)&g_148011b50 = 0;
    *(uint64_u *)&g_148011b60 = 0;
    *(uint64_u *)&g_148011b70 = 0;
    *(uint64_u *)&g_148011b80 = 0;
    *(uint64_u *)&g_148011b90 = 0;
    *(uint64_u *)&g_148011ba0 = 0;
    *(uint64_u *)&g_148011bb0 = 0;
    *(uint64_u *)&g_148011930 = 0;
    *(uint64_u *)&g_148011990 = 0;
    *(ptr_u *)&g_148011b08 = (void *)sub_144083ff0;
    *(ptr_u *)&g_148011b18 = (void *)sub_144083fb0;
    *(ptr_u *)&g_148011b28 = (void *)sub_144083ff0;
    *(ptr_u *)&g_148011b38 = (void *)sub_144083fb0;
    *(ptr_u *)&g_148011b48 = (void *)sub_144083ff0;
    *(ptr_u *)&g_148011b58 = (void *)sub_144083fb0;
    *(ptr_u *)&g_148011b68 = (void *)sub_144083ff0;
    *(ptr_u *)&g_148011b78 = (void *)sub_144083fb0;
    *(ptr_u *)&g_148011b88 = (void *)sub_144083ff0;
    *(ptr_u *)&g_148011b98 = (void *)sub_144083fb0;
    *(ptr_u *)&g_148011ba8 = (void *)sub_144083ff0;
    *(ptr_u *)&g_148011bb8 = (void *)sub_144083fb0;
    *(ptr_u *)&g_1480114d8 = (void *)sub_145d3d760;
    *(ptr_u *)&g_1480114f0 = (void *)sub_145d3d770;
    *(ptr_u *)&g_148011500 = (void *)sub_145d3d780;
    *(ptr_u *)&g_148011838 = (void *)sub_140004380;
    *(ptr_u *)&g_1480116d8 = (void *)sub_140004380;
    *(ptr_u *)&g_148011708 = (void *)sub_140004380;
    *(ptr_u *)&g_148011768 = (void *)sub_140004380;
    *(ptr_u *)&g_148011778 = (void *)sub_140004380;
    *(ptr_u *)&g_148011788 = (void *)sub_140004380;
    *(ptr_u *)&g_1480117a8 = (void *)sub_140004380;
    *(ptr_u *)&g_1480118a0 = (void *)sub_140004380;
    *(ptr_u *)&g_1480118c8 = (void *)sub_140004380;
    *(ptr_u *)&g_148011948 = (void *)sub_140004380;
    *(ptr_u *)&g_148011958 = (void *)sub_140004380;
    *(ptr_u *)&g_148011a28 = (void *)sub_140004380;
    *(ptr_u *)&g_148011528 = (void *)sub_145a1f190;
    *(ptr_u *)&g_148011510 = (void *)sub_145ac82d0;
    *(ptr_u *)&g_1480114f8 = (void *)&g_1480114d8;
    *(ptr_u *)&g_148011848 = (void *)sub_140004380;
    *(ptr_u *)&g_1480117e8 = (void *)sub_140004380;
    *(ptr_u *)&g_148011978 = (void *)sub_140004380;
    *(ptr_u *)&g_148011538 = (void *)sub_145a1f120;
    *(ptr_u *)&g_148011698 = (void *)sub_140004380;
    *(ptr_u *)&g_1480116c8 = (void *)sub_140004380;
    *(ptr_u *)&g_148011518 = (void *)&g_148011500;
    *(ptr_u *)&g_148011858 = (void *)sub_140004380;
    *(ptr_u *)&g_148011998 = (void *)sub_140004380;
    *(uint64_u *)&g_1480114e0 = v4;
    *(ptr_u *)&g_1480115b0 = (void *)&g_1463d7988;
    *(ptr_u *)&g_1480115e0 = (void *)&g_1463d7988;
    *(ptr_u *)&g_1480116f8 = (void *)sub_140004380;
    *(ptr_u *)&g_148011540 = (void *)&g_148011528;
    *(ptr_u *)&g_148011870 = (void *)sub_140004380;
    *(ptr_u *)&g_148011880 = (void *)sub_140004380;
    *(ptr_u *)&g_148011508 = (void *)&g_1480114f0;
    *(ptr_u *)&g_1480116b8 = (void *)sub_140004380;
    *(ptr_u *)&g_148011718 = (void *)sub_140004380;
    *(ptr_u *)&g_148011890 = (void *)sub_140004380;
    *(ptr_u *)&g_148011530 = (void *)&g_148011510;
    *(ptr_u *)&g_1480116e8 = (void *)sub_140004380;
    *(ptr_u *)&g_148011738 = (void *)sub_140004380;
    *(ptr_u *)&g_148011808 = (void *)sub_140004380;
    *(ptr_u *)&g_1480118b8 = (void *)sub_140004380;
    *(ptr_u *)&g_14abce390 = (void *)&g_148011538;
    *(ptr_u *)&g_148011748 = (void *)sub_140004380;
    *(ptr_u *)&g_148011818 = (void *)sub_140004380;
    *(ptr_u *)&g_1480119b8 = (void *)sub_140004380;
    *(ptr_u *)&g_1480118e8 = (void *)sub_140004380;
    *(ptr_u *)&g_148011550 = (void *)&g_1463d7978;
    *(ptr_u *)&g_1480117d8 = (void *)sub_140004380;
    *(ptr_u *)&g_148011968 = (void *)sub_140004380;
    *(ptr_u *)&g_148011bd0 = (void *)sub_1458d4810;
    *(ptr_u *)&g_148011bd8 = (void *)&g_148011bc0;
    *(ptr_u *)&g_1480118f8 = (void *)sub_140004380;
    *(ptr_u *)&g_148011610 = (void *)&g_1463d7998;
    *(ptr_u *)&g_148011650 = (void *)&g_1463d7998;
    *(ptr_u *)&g_1480119a8 = (void *)sub_140004380;
    *(ptr_u *)&g_148011be0 = (void *)sub_1458d4aa0;
    *(ptr_u *)&g_148011908 = (void *)sub_140004380;
    *(ptr_u *)&g_148011918 = (void *)sub_140004380;
    *(ptr_u *)&g_1480116a8 = (void *)sub_140004380;
    *(ptr_u *)&g_148011728 = (void *)sub_140004380;
    *(ptr_u *)&g_1480119e8 = (void *)sub_140004380;
    *(ptr_u *)&g_148011c10 = (void *)sub_1458d4620;
    *(ptr_u *)&g_148011928 = (void *)sub_140004380;
    *(ptr_u *)&g_148011758 = (void *)sub_140004380;
    *(ptr_u *)&g_148011a08 = (void *)sub_140004380;
    *(ptr_u *)&g_148011c20 = (void *)sub_1458d48c0;
    *(ptr_u *)&g_148011938 = (void *)sub_140004380;
    *(ptr_u *)&g_148011798 = (void *)sub_140004380;
    *(ptr_u *)&g_148011a38 = (void *)sub_140004380;
    *(ptr_u *)&g_148011c50 = (void *)sub_145d3d790;
    *(ptr_u *)&g_1480117b8 = (void *)sub_140004380;
    *(ptr_u *)&g_148011a58 = (void *)sub_140004380;
    *(ptr_u *)&g_148011c60 = (void *)sub_145ad3b90;
    *(ptr_u *)&g_1480117c8 = (void *)sub_140004380;
    *(ptr_u *)&g_148011a78 = (void *)sub_140004380;
    *(ptr_u *)&g_148011c90 = (void *)sub_1459ce310;
    *(ptr_u *)&g_1480117f8 = (void *)sub_140004380;
    *(ptr_u *)&g_148011828 = (void *)sub_140004380;
    *(ptr_u *)&g_148011988 = (void *)sub_140004380;
    *(ptr_u *)&g_1480119c8 = (void *)sub_140004380;
    *(ptr_u *)&g_148011a98 = (void *)sub_140004380;
    *(ptr_u *)&g_148011ca0 = (void *)sub_145d3d860;
    *(ptr_u *)&g_1480119d8 = (void *)sub_140004380;
    *(ptr_u *)&g_148011ab8 = (void *)sub_140004380;
    *(ptr_u *)&g_148011cd0 = (void *)sub_145d3d980;
    *(ptr_u *)&g_1480119f8 = (void *)sub_140004380;
    *(ptr_u *)&g_148011ad8 = (void *)sub_140004380;
    *(ptr_u *)&g_148011ce0 = (void *)sub_145ad3c00;
    *(ptr_u *)&g_148011a18 = (void *)sub_140004380;
    *(ptr_u *)&g_148011af8 = (void *)sub_140004380;
    *(ptr_u *)&g_148011d10 = (void *)sub_1459e4c90;
    *(ptr_u *)&g_148011a48 = (void *)sub_140004380;
    *(ptr_u *)&g_148011bf0 = (void *)sub_1458d49f0;
    *(ptr_u *)&g_148011bf8 = (void *)&g_148011be0;
    *(ptr_u *)&g_148011d20 = (void *)sub_1459e4c20;
    *(ptr_u *)&g_148011a68 = (void *)sub_140004380;
    *(ptr_u *)&g_148011c00 = (void *)sub_14584c7f0;
    *(ptr_u *)&g_148011c18 = (void *)&g_148011c00;
    *(ptr_u *)&g_148011d50 = (void *)sub_1458d41c0;
    *(ptr_u *)&g_148011a88 = (void *)sub_140004380;
    *(ptr_u *)&g_148011c30 = (void *)sub_1458d4670;
    *(ptr_u *)&g_148011c38 = (void *)&g_148011c20;
    *(ptr_u *)&g_148011d60 = (void *)sub_1458d4150;
    *(ptr_u *)&g_148011aa8 = (void *)sub_140004380;
    *(ptr_u *)&g_148011c40 = (void *)sub_141bec0d0;
    *(ptr_u *)&g_148011c58 = (void *)&g_148011c40;
    *(ptr_u *)&g_148011d90 = (void *)sub_1458aba00;
    *(ptr_u *)&g_148011ac8 = (void *)sub_140004380;
    *(ptr_u *)&g_148011c70 = (void *)sub_1459ce380;
    *(ptr_u *)&g_148011c78 = (void *)&g_148011c60;
    *(ptr_u *)&g_148011da0 = (void *)sub_145d3da40;
    *(ptr_u *)&g_148011ae8 = (void *)sub_140004380;
    *(ptr_u *)&g_148011c80 = (void *)sub_145d3d7f0;
    *(ptr_u *)&g_148011c98 = (void *)&g_148011c80;
    *(ptr_u *)&g_148011dd0 = (void *)sub_14584c760;
    *(ptr_u *)&g_148011bc0 = (void *)sub_1458d48a0;
    v5 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_148011cb0 = (void *)sub_145d3d8c0;
    *(ptr_u *)&g_148011cb8 = (void *)&g_148011ca0;
    *(ptr_u *)&g_148011de0 = (void *)sub_1458ff2e0;
    *(ptr_u *)&g_148011cc0 = (void *)sub_145d3d920;
    *(ptr_u *)&g_148011cd8 = (void *)&g_148011cc0;
    *(ptr_u *)&g_148011e10 = (void *)sub_145a65210;
    *(ptr_u *)&g_148011cf0 = (void *)sub_145ac8320;
    *(ptr_u *)&g_148011cf8 = (void *)&g_148011ce0;
    *(ptr_u *)&g_148011e20 = (void *)sub_1458fece0;
    *(ptr_u *)&g_148011d00 = (void *)sub_145a1f0a0;
    *(ptr_u *)&g_148011d18 = (void *)&g_148011d00;
    *(ptr_u *)&g_148011e50 = (void *)sub_1458c2310;
    *(uint64_u *)&g_148011bc8 = v5;
    *(ptr_u *)&g_148011d30 = (void *)sub_145a1f030;
    *(ptr_u *)&g_148011d38 = (void *)&g_148011d20;
    *(ptr_u *)&g_148011e60 = (void *)sub_1458c2280;
    *(ptr_u *)&g_148011be8 = (void *)&g_148011bd0;
    *(ptr_u *)&g_148011d40 = (void *)sub_145d3d9e0;
    *(ptr_u *)&g_148011d58 = (void *)&g_148011d40;
    *(ptr_u *)&g_148011e90 = (void *)sub_145ac13e0;
    *(ptr_u *)&g_148011c08 = (void *)&g_148011bf0;
    *(ptr_u *)&g_148011d70 = (void *)sub_1458abae0;
    *(ptr_u *)&g_148011d78 = (void *)&g_148011d60;
    *(ptr_u *)&g_148011ea0 = (void *)sub_145ac1520;
    *(ptr_u *)&g_148011c28 = (void *)&g_148011c10;
    *(ptr_u *)&g_148011d80 = (void *)sub_1458aba70;
    *(ptr_u *)&g_148011d98 = (void *)&g_148011d80;
    *(ptr_u *)&g_148011ed0 = (void *)sub_145ac1580;
    *(ptr_u *)&g_148011c48 = (void *)&g_148011c30;
    *(ptr_u *)&g_148011db0 = (void *)sub_145d3daa0;
    *(ptr_u *)&g_148011db8 = (void *)&g_148011da0;
    *(ptr_u *)&g_148011c68 = (void *)&g_148011c50;
    *(ptr_u *)&g_148011dc0 = (void *)sub_145d3db00;
    *(ptr_u *)&g_148011dd8 = (void *)&g_148011dc0;
    *(ptr_u *)&g_148011c88 = (void *)&g_148011c70;
    *(ptr_u *)&g_148011df0 = (void *)sub_1458fedd0;
    *(ptr_u *)&g_148011df8 = (void *)&g_148011de0;
    *(ptr_u *)&g_148011ca8 = (void *)&g_148011c90;
    *(ptr_u *)&g_148011e00 = (void *)sub_1458c1e60;
    *(ptr_u *)&g_148011e18 = (void *)&g_148011e00;
    *(ptr_u *)&g_148011cc8 = (void *)&g_148011cb0;
    *(ptr_u *)&g_148011e30 = (void *)sub_1459b0e80;
    *(ptr_u *)&g_148011e38 = (void *)&g_148011e20;
    *(ptr_u *)&g_148011ce8 = (void *)&g_148011cd0;
    *(ptr_u *)&g_148011e40 = (void *)sub_1459b0e10;
    *(ptr_u *)&g_148011e58 = (void *)&g_148011e40;
    *(ptr_u *)&g_148011d08 = (void *)&g_148011cf0;
    *(ptr_u *)&g_148011e70 = (void *)sub_145a65180;
    *(ptr_u *)&g_148011e78 = (void *)&g_148011e60;
    *(ptr_u *)&g_148011d28 = (void *)&g_148011d10;
    *(ptr_u *)&g_148011e80 = (void *)sub_145ac1450;
    *(ptr_u *)&g_148011e98 = (void *)&g_148011e80;
    *(ptr_u *)&g_148011d48 = (void *)&g_148011d30;
    *(ptr_u *)&g_148011eb0 = (void *)sub_145ac14b0;
    *(ptr_u *)&g_148011eb8 = (void *)&g_148011ea0;
    *(ptr_u *)&g_148011d68 = (void *)&g_148011d50;
    *(ptr_u *)&g_148011ec0 = (void *)sub_145ac15f0;
    *(ptr_u *)&g_148011ed8 = (void *)&g_148011ec0;
    *(ptr_u *)&g_148011d88 = (void *)&g_148011d70;
    *(ptr_u *)&g_14abce390 = (void *)&g_148011ed0;
    *(ptr_u *)&g_148011da8 = (void *)&g_148011d90;
    *(ptr_u *)&g_148011dc8 = (void *)&g_148011db0;
    *(ptr_u *)&g_148011de8 = (void *)&g_148011dd0;
    *(ptr_u *)&g_148011e08 = (void *)&g_148011df0;
    *(ptr_u *)&g_148011e28 = (void *)&g_148011e10;
    *(ptr_u *)&g_148011e48 = (void *)&g_148011e30;
    *(ptr_u *)&g_148011e68 = (void *)&g_148011e50;
    *(ptr_u *)&g_148011e88 = (void *)&g_148011e70;
    *(ptr_u *)&g_148011ea8 = (void *)&g_148011e90;
    *(ptr_u *)&g_148011ec8 = (void *)&g_148011eb0;
    sub_144f92480(&g_148011ee0);
    atexit(sub_1431b9140);
    sub_144f92480(&g_148011f28);
    atexit(sub_1431b9150);
    *(uint8_t *)&g_148011f70 = 0;
    *(uint8_t *)&g_148011f74 = 0;
    *(uint8_t *)&g_148011f78 = 0;
    *(uint8_t *)&g_148011f7c = 0;
    *(uint8_t *)&g_148011f80 = 0;
    *(uint8_t *)&g_148011f84 = 0;
    *(uint8_t *)&g_148011f88 = 0;
    *(uint8_t *)&g_148011f8c = 0;
    *(uint8_t *)&g_148011f90 = 0;
    *(uint8_t *)&g_148011f94 = 0;
    *(uint8_t *)&g_148011f98 = 0;
    *(uint128_u *)&g_148010ba8 = 0;
    atexit(sub_1431b9160);
    *(uint128_u *)&g_148010bd0 = 0;
    atexit(sub_1431b91a0);
    *(uint128_u *)&g_148010bb8 = 0;
    atexit(sub_1431b91e0);
    *(uint128_u *)&g_14800a280 = 0;
    atexit(sub_1431b9220);
    v6 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_148011ff8 = 0;
    *(uint32_u *)&g_149098fc4 = 0x3fe66666;
    *(ptr_u *)&g_148012000 = (void *)sub_140004380;
    *(ptr_u *)&g_148012048 = (void *)sub_145d3db70;
    *(ptr_u *)&g_148012068 = (void *)sub_145d3db90;
    *(ptr_u *)&g_148012038 = (void *)sub_145d3db60;
    *(ptr_u *)&g_148012058 = (void *)sub_145d3db80;
    *(ptr_u *)&g_148012078 = (void *)sub_145d3dba0;
    *(ptr_u *)&g_148012050 = (void *)&g_148012038;
    *(ptr_u *)&g_148012088 = (void *)sub_1458ff120;
    *(ptr_u *)&g_1480120a8 = (void *)sub_145d3dbb0;
    *(uint64_u *)&g_148012040 = v6;
    *(ptr_u *)&g_148012070 = (void *)&g_148012058;
    *(ptr_u *)&g_148012098 = (void *)sub_1458ff0c0;
    *(ptr_u *)&g_1480120b8 = (void *)sub_145d3dc10;
    *(ptr_u *)&g_148012060 = (void *)&g_148012048;
    *(ptr_u *)&g_148012090 = (void *)&g_148012078;
    *(ptr_u *)&g_1480120c8 = (void *)sub_145d3dc70;
    *(ptr_u *)&g_1480120e8 = (void *)sub_145d3dd30;
    *(ptr_u *)&g_148012080 = (void *)&g_148012068;
    *(ptr_u *)&g_1480120b0 = (void *)&g_148012098;
    *(ptr_u *)&g_1480120d8 = (void *)sub_145d3dcd0;
    *(ptr_u *)&g_1480120f8 = (void *)sub_145d3dd90;
    *(ptr_u *)&g_1480120a0 = (void *)&g_148012088;
    *(ptr_u *)&g_1480120d0 = (void *)&g_1480120b8;
    *(ptr_u *)&g_148012108 = (void *)sub_145d3ddf0;
    *(ptr_u *)&g_148012128 = (void *)sub_1418baab0;
    *(ptr_u *)&g_1480120c0 = (void *)&g_1480120a8;
    *(ptr_u *)&g_1480120f0 = (void *)&g_1480120d8;
    *(ptr_u *)&g_148012118 = (void *)sub_145b01c10;
    *(ptr_u *)&g_148012138 = (void *)sub_145d3de60;
    *(uint64_u *)&g_148011fa0 = 0x4080000040c00000;
    *(uint64_u *)((void *)&g_148011fa0 + 8) = 0x4000000040a00000;
    *(uint32_u *)&g_148011fb0 = 0x41200000;
    *(ptr_u *)&g_1480120e0 = (void *)&g_1480120c8;
    *(ptr_u *)&g_148012110 = (void *)&g_1480120f8;
    *(ptr_u *)&g_148012148 = (void *)sub_145d3dec0;
    *(ptr_u *)&g_148012168 = (void *)sub_145d3df90;
    *(ptr_u *)&g_148012100 = (void *)&g_1480120e8;
    *(ptr_u *)&g_148012130 = (void *)&g_148012118;
    *(ptr_u *)&g_148012158 = (void *)sub_145d3df30;
    *(ptr_u *)&g_148012178 = (void *)sub_145a857b0;
    *(ptr_u *)&g_148012120 = (void *)&g_148012108;
    *(ptr_u *)&g_148012150 = (void *)&g_148012138;
    *(ptr_u *)&g_148012188 = (void *)sub_145a85730;
    *(ptr_u *)&g_1480121a8 = (void *)sub_145d3dff0;
    *(ptr_u *)&g_148012140 = (void *)&g_148012128;
    *(ptr_u *)&g_148012170 = (void *)&g_148012158;
    *(ptr_u *)&g_148012198 = (void *)sub_145a856c0;
    *(ptr_u *)&g_1480121b8 = (void *)sub_145d3e050;
    *(ptr_u *)&g_148012160 = (void *)&g_148012148;
    *(ptr_u *)&g_148012190 = (void *)&g_148012178;
    *(ptr_u *)&g_1480121c8 = (void *)sub_145d3e0b0;
    *(ptr_u *)&g_1480121e8 = (void *)sub_145d3e170;
    *(ptr_u *)&g_148012180 = (void *)&g_148012168;
    *(ptr_u *)&g_1480121b0 = (void *)&g_148012198;
    *(ptr_u *)&g_1480121d8 = (void *)sub_145d3e110;
    *(ptr_u *)&g_1480121f8 = (void *)sub_145d3e1e0;
    *(ptr_u *)&g_1480121a0 = (void *)&g_148012188;
    *(ptr_u *)&g_1480121d0 = (void *)&g_1480121b8;
    *(ptr_u *)&g_148012208 = (void *)sub_145d3e240;
    *(ptr_u *)&g_148012228 = (void *)sub_145d3e310;
    *(ptr_u *)&g_1480121c0 = (void *)&g_1480121a8;
    *(ptr_u *)&g_1480121f0 = (void *)&g_1480121d8;
    *(ptr_u *)&g_148012218 = (void *)sub_145d3e2a0;
    *(ptr_u *)&g_148012238 = (void *)sub_145d3e370;
    *(uint64_u *)&g_148011fc0 = 0x4000000041700000;
    *(uint64_u *)((void *)&g_148011fc0 + 8) = 0x4040000041f00000;
    *(uint32_u *)&g_148011fd0 = 0x40000000;
    *(ptr_u *)&g_1480121e0 = (void *)&g_1480121c8;
    *(ptr_u *)&g_148012210 = (void *)&g_1480121f8;
    *(ptr_u *)&g_148012248 = (void *)sub_145d3e3d0;
    *(ptr_u *)&g_148012268 = (void *)sub_1459a0b70;
    *(ptr_u *)&g_148012200 = (void *)&g_1480121e8;
    *(ptr_u *)&g_148012230 = (void *)&g_148012218;
    *(ptr_u *)&g_148012258 = (void *)sub_145d3e440;
    *(ptr_u *)&g_148012278 = (void *)sub_145d3e4a0;
    *(ptr_u *)&g_148012220 = (void *)&g_148012208;
    *(ptr_u *)&g_148012250 = (void *)&g_148012238;
    *(ptr_u *)&g_148012288 = (void *)sub_1458fab30;
    *(ptr_u *)&g_1480122a8 = (void *)sub_145d3e560;
    *(ptr_u *)&g_148012240 = (void *)&g_148012228;
    *(ptr_u *)&g_148012270 = (void *)&g_148012258;
    *(ptr_u *)&g_148012298 = (void *)sub_145d3e500;
    *(ptr_u *)&g_1480122b8 = (void *)sub_145d3e5c0;
    *(ptr_u *)&g_148012260 = (void *)&g_148012248;
    *(ptr_u *)&g_148012290 = (void *)&g_148012278;
    *(ptr_u *)&g_1480122c8 = (void *)sub_1458d4450;
    *(ptr_u *)&g_14abce390 = (void *)&g_1480122d8;
    *(ptr_u *)&g_148012280 = (void *)&g_148012268;
    *(ptr_u *)&g_1480122b0 = (void *)&g_148012298;
    *(ptr_u *)&g_1480122d8 = (void *)sub_145d3e600;
    *(ptr_u *)&g_1480122a0 = (void *)&g_148012288;
    *(ptr_u *)&g_1480122d0 = (void *)&g_1480122b8;
    *(ptr_u *)&g_1480122c0 = (void *)&g_1480122a8;
    *(ptr_u *)&g_1480122e0 = (void *)&g_1480122c8;
    *(uint64_u *)&g_1480122f0 = 127;
    *(uint64_u *)&g_1480122e8 = 0xffffffff00000000;
    *(uint32_u *)&g_1480122f8 = 0;
    *(uint64_u *)&g_148012310 = 0;
    *(ptr_u *)&g_148012330 = (void *)sub_1458df8e0;
    *(ptr_u *)&g_148012340 = (void *)sub_1458dfd00;
    *(uint64_u *)&g_148012418 = 0;
    *(uint64_u *)&g_1480126c0 = 0x3fa3333340000000;
    *(uint64_u *)((void *)&g_1480126c0 + 8) = 0x3ce38e393f800000;
    *(uint8_t *)&g_1480126d0 = 0;
    *(uint32_u *)&g_149975380 = 0x7681b479;
    v7 = *(uint64_u *)&g_14abce390;
    *(uint32_u *)&g_148012304 = 1000;
    *(ptr_u *)&g_148012350 = (void *)sub_1458dfae0;
    *(ptr_u *)&g_148012360 = (void *)sub_1458df930;
    *(ptr_u *)&g_148012318 = (void *)sub_140004380;
    *(ptr_u *)&g_148012370 = (void *)sub_1458df980;
    *(ptr_u *)&g_148012380 = (void *)sub_1458dfb30;
    *(ptr_u *)&g_148012320 = (void *)sub_1458dfd70;
    *(ptr_u *)&g_148012390 = (void *)sub_1458df730;
    *(ptr_u *)&g_1480123a0 = (void *)sub_1458df6e0;
    *(ptr_u *)&g_148012338 = (void *)&g_148012320;
    *(ptr_u *)&g_1480123b0 = (void *)sub_1458df7c0;
    *(ptr_u *)&g_1480123c0 = (void *)sub_1458dfb80;
    *(uint64_u *)&g_148012328 = v7;
    *(ptr_u *)&g_148012358 = (void *)&g_148012340;
    *(ptr_u *)&g_1480123d0 = (void *)sub_1458df670;
    *(ptr_u *)&g_1480123e0 = (void *)sub_1458df480;
    *(ptr_u *)&g_148012348 = (void *)&g_148012330;
    *(ptr_u *)&g_148012378 = (void *)&g_148012360;
    *(ptr_u *)&g_148012420 = (void *)sub_140004380;
    *(ptr_u *)&g_148012428 = (void *)sub_145d3e660;
    *(ptr_u *)&g_148012368 = (void *)&g_148012350;
    *(ptr_u *)&g_148012398 = (void *)&g_148012380;
    *(ptr_u *)&g_148012440 = (void *)sub_1416fe650;
    *(ptr_u *)&g_148012450 = (void *)sub_145d3e6e0;
    *(ptr_u *)&g_148012388 = (void *)&g_148012370;
    *(ptr_u *)&g_1480123b8 = (void *)&g_1480123a0;
    *(ptr_u *)&g_148012460 = (void *)sub_145d3e750;
    *(ptr_u *)&g_148012470 = (void *)sub_145d3e7b0;
    *(uint64_u *)&g_1480126e0 = 0x4284000040000000;
    *(uint64_u *)((void *)&g_1480126e0 + 8) = 0x406aaaab00000000;
    *(uint8_t *)&g_1480126f0 = 0;
    *(ptr_u *)&g_1480123a8 = (void *)&g_148012390;
    *(ptr_u *)&g_1480123d8 = (void *)&g_1480123c0;
    *(ptr_u *)&g_148012480 = (void *)sub_145d3e810;
    *(ptr_u *)&g_148012490 = (void *)sub_145d3e870;
    *(ptr_u *)&g_1480123c8 = (void *)&g_1480123b0;
    *(ptr_u *)&g_148012430 = (void *)&g_1480123e0;
    *(ptr_u *)&g_1480124a0 = (void *)sub_145d3e8d0;
    *(ptr_u *)&g_1480124b0 = (void *)sub_145d3e930;
    *(ptr_u *)&g_1480123e8 = (void *)&g_1480123d0;
    *(ptr_u *)&g_148012458 = (void *)&g_148012440;
    *(ptr_u *)&g_1480124c0 = (void *)sub_145d3e990;
    *(ptr_u *)&g_1480124d0 = (void *)sub_145d3e9f0;
    *(ptr_u *)&g_148012448 = (void *)&g_148012428;
    *(ptr_u *)&g_148012478 = (void *)&g_148012460;
    *(ptr_u *)&g_1480124e0 = (void *)sub_145d3ea60;
    *(ptr_u *)&g_1480124f0 = (void *)sub_145d3eac0;
    *(ptr_u *)&g_148012468 = (void *)&g_148012450;
    *(ptr_u *)&g_148012498 = (void *)&g_148012480;
    *(ptr_u *)&g_148012500 = (void *)sub_145d3eb20;
    *(ptr_u *)&g_148012510 = (void *)sub_145d3eb30;
    *(ptr_u *)&g_148012488 = (void *)&g_148012470;
    *(ptr_u *)&g_1480124b8 = (void *)&g_1480124a0;
    *(ptr_u *)&g_148012520 = (void *)sub_145d3eb90;
    *(ptr_u *)&g_148012530 = (void *)sub_145d3eba0;
    *(ptr_u *)&g_1480124a8 = (void *)&g_148012490;
    *(ptr_u *)&g_1480124d8 = (void *)&g_1480124c0;
    *(ptr_u *)&g_148012540 = (void *)sub_145d3ec00;
    *(ptr_u *)&g_148012550 = (void *)sub_145d3ec60;
    *(ptr_u *)&g_1480124c8 = (void *)&g_1480124b0;
    *(ptr_u *)&g_1480124f8 = (void *)&g_1480124e0;
    *(ptr_u *)&g_148012560 = (void *)sub_145d3ecc0;
    *(ptr_u *)&g_148012570 = (void *)sub_145d3ecd0;
    *(uint64_u *)&g_148012700 = 0x3f80000040c00000;
    *(uint64_u *)((void *)&g_148012700 + 8) = 0x3f82988e00000000;
    *(uint8_t *)&g_148012710 = 1;
    *(ptr_u *)&g_1480124e8 = (void *)&g_1480124d0;
    *(ptr_u *)&g_148012518 = (void *)&g_148012500;
    *(ptr_u *)&g_148012580 = (void *)sub_145d3ed30;
    *(ptr_u *)&g_148012590 = (void *)sub_145d3ed40;
    *(ptr_u *)&g_148012508 = (void *)&g_1480124f0;
    *(ptr_u *)&g_148012538 = (void *)&g_148012520;
    *(ptr_u *)&g_1480125a0 = (void *)sub_145d3eda0;
    *(ptr_u *)&g_1480125b0 = (void *)sub_145d3edb0;
    *(ptr_u *)&g_148012528 = (void *)&g_148012510;
    *(ptr_u *)&g_148012558 = (void *)&g_148012540;
    *(ptr_u *)&g_1480125c0 = (void *)sub_145d3ee10;
    *(ptr_u *)&g_1480125d0 = (void *)sub_145d3ee80;
    *(ptr_u *)&g_148012548 = (void *)&g_148012530;
    *(ptr_u *)&g_148012578 = (void *)&g_148012560;
    *(ptr_u *)&g_1480125e0 = (void *)sub_145d3eef0;
    *(ptr_u *)&g_1480125f0 = (void *)sub_145d3ef70;
    *(ptr_u *)&g_148012568 = (void *)&g_148012550;
    *(ptr_u *)&g_148012598 = (void *)&g_148012580;
    *(ptr_u *)&g_148012608 = (void *)sub_145d3efd0;
    *(ptr_u *)&g_148012620 = (void *)sub_145a575b0;
    *(ptr_u *)&g_148012588 = (void *)&g_148012570;
    *(ptr_u *)&g_1480125b8 = (void *)&g_1480125a0;
    *(ptr_u *)&g_148012718 = (void *)sub_145d3f020;
    *(ptr_u *)&g_148012638 = (void *)sub_145a57600;
    *(ptr_u *)&g_1480125a8 = (void *)&g_148012590;
    *(ptr_u *)&g_1480125d8 = (void *)&g_1480125c0;
    *(ptr_u *)&g_148012728 = (void *)sub_145d3f030;
    *(ptr_u *)&g_1480125c8 = (void *)&g_1480125b0;
    *(ptr_u *)&g_1480125f8 = (void *)&g_1480125e0;
    *(ptr_u *)&g_1480125e8 = (void *)&g_1480125d0;
    *(ptr_u *)&g_148012628 = (void *)&g_148012608;
    *(ptr_u *)&g_148012610 = (void *)&g_1480125f0;
    *(ptr_u *)&g_148012720 = (void *)&g_148012638;
    *(ptr_u *)&g_148012640 = (void *)&g_148012620;
    *(ptr_u *)&g_148012730 = (void *)&g_148012718;
    sub_145c86f70();
    *(ptr_u *)&g_148012760 = (void *)sub_145d3f040;
    *(ptr_u *)&g_148012770 = (void *)sub_145d3f050;
    *(ptr_u *)&g_148012768 = (void *)&g_148012728;
    *(ptr_u *)&g_14abce390 = (void *)&g_148012770;
    *(ptr_u *)&g_148012778 = (void *)&g_148012760;
    return (uint64_t)&g_148012760;
}
