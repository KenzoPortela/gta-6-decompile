#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145c9c3f0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/peds/peds_140a78d40.h"
#include "americas/src/sub_story/game/peds/peds_14130d300.h"
#include "americas/src/sub_story/game/renderer/renderer_141408d40.h"
#include "americas/src/sub_story/game/scene/scene_14159d770.h"
#include "americas/src/sub_story/game/frontend/frontend_1416d5c10.h"
#include "americas/src/sub_story/game/audio/audio_141752510.h"
#include "americas/src/sub_story/game/network/network_1417dc410.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/network/network_1419e5190.h"
#include "americas/src/sub_story/game/network/network_1419fec00.h"
#include "americas/src/sub_story/game/network/network_141a5bf10.h"
#include "americas/src/sub_story/game/streaming/KitMetaDataStore.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e11a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e11f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e1230.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e1270.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e12b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e12f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e1330.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e1390.h"
#include "americas/src/sub_story/game/scene/scene_1422e13f0.h"
#include "americas/src/sub_story/game/scene/scene_1422e1430.h"
#include "americas/src/sub_story/game/scene/scene_1422e1470.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e14b0.h"
#include "americas/src/sub_story/game/scene/scene_1422e14f0.h"
#include "americas/src/sub_story/game/system/system_1422f47d0.h"
#include "americas/src/sub_story/game/peds/peds_1427d15e0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083f30.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083f70.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144084030.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144084070.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/stats/stats_1457bcc10.h"
#include "americas/src/sub_story/game/renderer/renderer_1457c6680.h"
#include "americas/src/sub_story/game/stats/stats_1457d2d60.h"
#include "americas/src/sub_story/game/stats/stats_1457d2d90.h"
#include "americas/src/sub_story/game/streaming/streaming_1457eef00.h"
#include "americas/src/sub_story/game/renderer/renderer_1457eef60.h"
#include "americas/src/sub_story/game/frontend/frontend_1458011b0.h"
#include "americas/src/sub_story/game/frontend/frontend_145805670.h"
#include "americas/src/sub_story/game/network/network_145812ff0.h"
#include "americas/src/sub_story/game/task/ai_145836ab0.h"
#include "americas/src/sub_story/game/frontend/frontend_145836b70.h"
#include "americas/src/sub_story/game/scene/scene_145853e60.h"
#include "americas/src/sub_story/game/renderer/renderer_14586bd50.h"
#include "americas/src/sub_story/game/stats/stats_14586e090.h"
#include "americas/src/sub_story/game/animation/animation_1458718e0.h"
#include "americas/src/sub_story/game/animation/animation_145871990.h"
#include "americas/src/sub_story/game/animation/animation_145871ca0.h"
#include "americas/src/sub_story/game/animation/animation_145871e90.h"
#include "americas/src/sub_story/game/frontend/frontend_145887530.h"
#include "americas/src/sub_story/game/streaming/streaming_145887590.h"
#include "americas/src/sub_story/game/network/network_145895660.h"
#include "americas/src/sub_story/game/network/network_1458956d0.h"
#include "americas/src/sub_story/game/network/network_1458a3bb0.h"
#include "americas/src/sub_story/game/streaming/streaming_1458ac130.h"
#include "americas/src/sub_story/game/scene/scene_1458ac190.h"
#include "americas/src/sub_story/game/stats/stats_1458b3000.h"
#include "americas/src/sub_story/game/audio/audio_1458bbb10.h"
#include "americas/src/sub_story/game/audio/audio_1458bbb70.h"
#include "americas/src/sub_story/game/audio/audio_1458be730.h"
#include "americas/src/sub_story/game/scene/scene_1458be800.h"
#include "americas/src/sub_story/game/frontend/frontend_1458be950.h"
#include "americas/src/sub_story/game/audio/audio_1458be9c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1458d4e60.h"
#include "americas/src/sub_story/game/network/network_1458e9de0.h"
#include "americas/src/sub_story/game/streaming/streaming_1458ef420.h"
#include "americas/src/sub_story/game/audio/audio_1458f2200.h"
#include "americas/src/sub_story/game/audio/audio_1458f2260.h"
#include "americas/src/sub_story/game/scene/scene_1458f3da0.h"
#include "americas/src/sub_story/game/animation/animation_145934bf0.h"
#include "americas/src/sub_story/game/scene/scene_145934c50.h"
#include "americas/src/sub_story/game/renderer/renderer_14593f4e0.h"
#include "americas/src/sub_story/game/network/network_14597f2e0.h"
#include "americas/src/sub_story/game/audio/audio_1459820e0.h"
#include "americas/src/sub_story/game/scene/scene_14599bdc0.h"
#include "americas/src/sub_story/game/network/network_1459a05b0.h"
#include "americas/src/sub_story/game/script/script_1459a3640.h"
#include "americas/src/sub_story/game/script/script_1459b39d0.h"
#include "americas/src/sub_story/game/network/network_1459ba4d0.h"
#include "americas/src/sub_story/game/text/text_1459ba530.h"
#include "americas/src/sub_story/game/network/network_1459cda20.h"
#include "americas/src/sub_story/game/peds/peds_1459e04f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1459ece60.h"
#include "americas/src/sub_story/game/stats/stats_145a11440.h"
#include "americas/src/sub_story/game/network/network_145a531e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8cbe0.h"
#include "americas/src/sub_story/game/task/ai_145a96da0.h"
#include "americas/src/sub_story/game/task/ai_145a96e50.h"
#include "americas/src/sub_story/game/task/ai_145a96f00.h"
#include "americas/src/sub_story/game/task/ai_145a96fb0.h"
#include "americas/src/sub_story/game/task/ai_145a97060.h"
#include "americas/src/sub_story/game/task/ai_145a97110.h"
#include "americas/src/sub_story/game/task/ai_145a971c0.h"
#include "americas/src/sub_story/game/task/ai_145a97270.h"
#include "americas/src/sub_story/game/task/ai_145a97320.h"
#include "americas/src/sub_story/game/task/ai_145a973d0.h"
#include "americas/src/sub_story/game/task/ai_145a97480.h"
#include "americas/src/sub_story/game/task/ai_145a97530.h"
#include "americas/src/sub_story/game/task/ai_145a975e0.h"
#include "americas/src/sub_story/game/task/ai_145a97690.h"
#include "americas/src/sub_story/game/task/ai_145a97740.h"
#include "americas/src/sub_story/game/task/ai_145a977f0.h"
#include "americas/src/sub_story/game/task/ai_145a978a0.h"
#include "americas/src/sub_story/game/task/ai_145a97950.h"
#include "americas/src/sub_story/game/task/ai_145a97a00.h"
#include "americas/src/sub_story/game/task/ai_145a97ab0.h"
#include "americas/src/sub_story/game/task/ai_145a97b60.h"
#include "americas/src/sub_story/game/task/ai_145a97c10.h"
#include "americas/src/sub_story/game/scene/scene_145a97cc0.h"
#include "americas/src/sub_story/game/scene/scene_145a97d70.h"
#include "americas/src/sub_story/game/scene/scene_145a97e20.h"
#include "americas/src/sub_story/game/scene/scene_145a97ed0.h"
#include "americas/src/sub_story/game/scene/scene_145a97f80.h"
#include "americas/src/sub_story/game/task/ai_145a98500.h"
#include "americas/src/sub_story/game/renderer/renderer_145a985b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145aad9f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145aadab0.h"
#include "americas/src/sub_story/game/network/network_145abcb60.h"
#include "americas/src/sub_story/game/network/network_145ac0470.h"
#include "americas/src/sub_story/game/renderer/renderer_145ad2810.h"
#include "americas/src/sub_story/game/renderer/renderer_145ad28e0.h"
#include "americas/src/sub_story/game/frontend/frontend_145af3e80.h"
#include "americas/src/sub_story/game/frontend/frontend_145af3ee0.h"
#include "americas/src/sub_story/game/frontend/frontend_145af3f40.h"
#include "americas/src/sub_story/game/frontend/frontend_145af3fa0.h"
#include "americas/src/sub_story/game/frontend/frontend_145af4000.h"
#include "americas/src/sub_story/game/frontend/frontend_145af4060.h"
#include "americas/src/sub_story/game/frontend/frontend_145af40c0.h"
#include "americas/src/sub_story/game/frontend/frontend_145af4120.h"
#include "americas/src/sub_story/game/frontend/frontend_145af4180.h"
#include "americas/src/sub_story/game/frontend/frontend_145afe4c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b01820.h"
#include "americas/src/sub_story/game/system/system_145b19e10.h"
#include "americas/src/sub_story/game/renderer/renderer_145b636b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b63750.h"
#include "americas/src/sub_story/game/renderer/renderer_145b637f0.h"
#include "americas/src/sub_story/game/audio/audio_145c9e9e0.h"
#include "americas/src/sub_story/game/stats/stats_145c9ea00.h"
#include "americas/src/sub_story/game/stats/stats_145c9ea60.h"
#include "americas/src/sub_story/game/stats/stats_145c9eac0.h"
#include "americas/src/sub_story/game/stats/stats_145c9eb20.h"
#include "americas/src/sub_story/game/stats/stats_145c9eb80.h"
#include "americas/src/sub_story/game/stats/stats_145c9ebe0.h"
#include "americas/src/sub_story/game/audio/audio_145c9ec40.h"
#include "americas/src/sub_story/game/audio/audio_145c9ecb0.h"
#include "americas/src/sub_story/game/audio/audio_145c9ed20.h"
#include "americas/src/sub_story/game/stats/stats_145c9ed30.h"
#include "americas/src/sub_story/game/audio/audio_145c9eda0.h"
#include "americas/src/sub_story/game/audio/audio_145c9edb0.h"
#include "americas/src/sub_story/game/audio/audio_145c9ee30.h"
#include "americas/src/sub_story/game/audio/audio_145c9ee90.h"
#include "americas/src/sub_story/game/audio/audio_145c9eef0.h"
#include "americas/src/sub_story/game/audio/audio_145c9ef50.h"
#include "americas/src/sub_story/game/audio/audio_145c9ef70.h"
#include "americas/src/sub_story/game/audio/audio_145c9ef80.h"
#include "americas/src/sub_story/game/audio/audio_145c9ef90.h"
#include "americas/src/sub_story/game/audio/audio_145c9eff0.h"
#include "americas/src/sub_story/game/audio/audio_145c9f060.h"
#include "americas/src/sub_story/game/audio/audio_145c9f080.h"
#include "americas/src/sub_story/game/frontend/frontend_145c9f0c0.h"
#include "americas/src/sub_story/game/frontend/frontend_145c9f130.h"
#include "americas/src/sub_story/game/frontend/frontend_145c9f1a0.h"
#include "americas/src/sub_story/game/audio/audio_145c9f210.h"
#include "americas/src/sub_story/game/audio/audio_145c9f270.h"
#include "americas/src/sub_story/game/audio/audio_145c9f2d0.h"
#include "americas/src/sub_story/game/audio/audio_145c9f330.h"
#include "americas/src/sub_story/game/audio/audio_145c9f340.h"
#include "americas/src/sub_story/game/audio/audio_145c9f350.h"
#include "americas/src/sub_story/game/audio/audio_145c9f3d0.h"
#include "americas/src/sub_story/game/audio/audio_145c9f3e0.h"
#include "americas/src/sub_story/game/audio/audio_145c9f400.h"
#include "americas/src/sub_story/game/audio/audio_145c9f410.h"
#include "americas/src/sub_story/game/audio/audio_145c9f480.h"
#include "americas/src/sub_story/game/audio/audio_145c9f4e0.h"
#include "americas/src/sub_story/game/audio/audio_145c9f540.h"
#include "americas/src/sub_story/game/audio/audio_145c9f5b0.h"
#include "americas/src/sub_story/game/audio/audio_145c9f610.h"
#include "americas/src/sub_story/game/audio/audio_145c9f660.h"
#include "americas/src/sub_story/game/text/text_145c9f6c0.h"
#include "americas/src/sub_story/game/audio/audio_145c9f790.h"
#include "americas/src/sub_story/game/audio/audio_145c9f7f0.h"
#include "americas/src/sub_story/game/audio/audio_145c9f850.h"
#include "americas/src/sub_story/game/audio/audio_145c9f8b0.h"
#include "americas/src/sub_story/game/audio/audio_145c9f910.h"
#include "americas/src/sub_story/game/audio/audio_145c9f970.h"
#include "americas/src/sub_story/game/audio/audio_145c9f980.h"
#include "americas/src/sub_story/game/audio/audio_145c9f9e0.h"
#include "americas/src/sub_story/game/audio/audio_145c9fa40.h"
#include "americas/src/sub_story/game/audio/audio_145c9fa50.h"
#include "americas/src/sub_story/game/audio/audio_145c9fab0.h"
#include "americas/src/sub_story/game/audio/audio_145c9fb10.h"
#include "americas/src/sub_story/game/audio/audio_145c9fb70.h"
#include "americas/src/sub_story/game/audio/audio_145c9fbd0.h"
#include "americas/src/sub_story/game/audio/audio_145c9fc30.h"
#include "americas/src/sub_story/game/audio/audio_145c9fc90.h"
#include "americas/src/sub_story/game/audio/audio_145c9fcb0.h"
#include "americas/src/sub_story/game/audio/audio_145c9fcc0.h"
#include "americas/src/sub_story/game/audio/audio_145c9fcd0.h"
#include "americas/src/sub_story/game/audio/audio_145c9fce0.h"
#include "americas/src/sub_story/game/network/network_145c9fcf0.h"
#include "americas/src/sub_story/game/scene/scene_145c9fd60.h"
#include "americas/src/sub_story/game/audio/audio_145c9fdc0.h"
#include "americas/src/sub_story/game/audio/audio_145c9fdd0.h"
#include "americas/src/sub_story/game/audio/audio_145c9fe30.h"
#include "americas/src/sub_story/game/audio/audio_145c9fe90.h"
#include "americas/src/sub_story/game/audio/audio_145c9fef0.h"
#include "americas/src/sub_story/game/audio/audio_145c9ff50.h"
#include "americas/src/sub_story/game/audio/audio_145c9ffb0.h"
#include "americas/src/sub_story/game/audio/audio_145ca0010.h"
#include "americas/src/sub_story/game/audio/audio_145ca0070.h"
#include "americas/src/sub_story/game/scene/scene_145ca00d0.h"
#include "americas/src/sub_story/game/audio/audio_145ca0130.h"
#include "americas/src/sub_story/game/scene/scene_145ca0150.h"
#include "americas/src/sub_story/game/audio/audio_145ca01b0.h"
#include "americas/src/sub_story/game/frontend/frontend_145ca0210.h"
#include "americas/src/sub_story/game/audio/audio_145ca0270.h"
#include "americas/src/sub_story/game/audio/audio_145ca0290.h"
#include "americas/src/sub_story/game/audio/audio_145ca02f0.h"
#include "americas/src/sub_story/game/scene/scene_145ca0300.h"
#include "americas/src/sub_story/game/scene/scene_145ca0360.h"
#include "americas/src/sub_story/game/scene/scene_145ca03b0.h"
#include "americas/src/sub_story/game/scene/scene_145ca03c0.h"
#include "americas/src/sub_story/game/scene/scene_145ca0420.h"
#include "americas/src/sub_story/game/scene/scene_145ca0480.h"
#include "americas/src/sub_story/game/scene/scene_145ca04e0.h"
#include "americas/src/sub_story/game/scene/scene_145ca0540.h"
#include "americas/src/sub_story/game/scene/scene_145ca0550.h"
#include "americas/src/sub_story/game/scene/scene_145ca0570.h"
#include "americas/src/sub_story/game/scene/scene_145ca0590.h"
#include "americas/src/sub_story/game/scene/scene_145ca05b0.h"
#include "americas/src/sub_story/game/scene/scene_145ca05d0.h"
#include "americas/src/sub_story/game/scene/scene_145ca05e0.h"
#include "americas/src/sub_story/game/scene/scene_145ca0630.h"

uint64_t sub_145c9c3f0(void)
{
    uint64_t v1, v5, v6;
    uint32_t v2, v3;
    uint128_t v4;

    v1 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_1474f8b70 = (void *)sub_145c9e9e0;
    *(ptr_u *)&g_1474f8ba8 = (void *)sub_1457d2d70;
    *(ptr_u *)&g_1474f8bc8 = (void *)sub_145ad2810;
    *(uint64_u *)&g_1474f8c40 = 0;
    *(ptr_u *)&g_1474f8ec0 = (void *)sub_145c9ef80;
    *(uint64_u *)&g_1474f8ee0 = 0;
    *(uint64_u *)&g_1474f8f38 = 0;
    *(uint64_u *)&g_1474f8f48 = 0;
    *(uint64_u *)&g_1474f8f58 = 0;
    *(uint64_u *)&g_1474f8f68 = 0;
    *(uint64_u *)&g_1474f8f80 = 0;
    *(uint64_u *)&g_1474f9228 = 0;
    *(uint64_u *)&g_1474f8ea0 = 0;
    *(uint64_u *)&g_1474f9290 = 0;
    *(uint64_u *)&g_1474f92d8 = 0;
    *(uint64_u *)&g_1474f92f8 = 0;
    *(uint64_u *)&g_1474f8dc0 = 0;
    *(uint64_u *)&g_1474f8dd0 = 0;
    *(ptr_u *)&g_1474f8dc8 = (void *)sub_144084070;
    *(ptr_u *)&g_1474f8dd8 = (void *)sub_144084030;
    *(ptr_u *)&g_1474f8be8 = (void *)sub_145c9ea60;
    *(ptr_u *)&g_1474f8c08 = (void *)sub_145c9eb20;
    *(ptr_u *)&g_1474f8ef0 = (void *)sub_145c9eff0;
    *(ptr_u *)&g_1474f8c28 = (void *)sub_145c9ebe0;
    *(ptr_u *)&g_1474f8c60 = (void *)sub_14586e150;
    *(ptr_u *)&g_1474f8f00 = (void *)sub_145c9f060;
    *(uint64_u *)&g_1474f8b78 = v1;
    *(ptr_u *)&g_1474f8c88 = (void *)sub_14586e090;
    *(ptr_u *)&g_1474f8cb0 = (void *)sub_145c9ec40;
    *(ptr_u *)&g_1474f8f40 = (void *)sub_140004380;
    *(ptr_u *)&g_1474f8f50 = (void *)sub_140004380;
    *(ptr_u *)&g_1474f8f60 = (void *)sub_140004380;
    *(ptr_u *)&g_1474f8f70 = (void *)sub_140004380;
    *(ptr_u *)&g_1474f8f88 = (void *)sub_140004380;
    *(ptr_u *)&g_1474f8b80 = (void *)sub_145c9e9f0;
    *(ptr_u *)&g_1474f8cd0 = (void *)sub_1458956e0;
    *(ptr_u *)&g_1474f8cf0 = (void *)sub_145895660;
    *(ptr_u *)&g_1474f8fb0 = (void *)sub_1458be9d0;
    *(ptr_u *)&g_1474f8b88 = (void *)&g_1474f8b70;
    *(ptr_u *)&g_1474f8bb0 = (void *)&g_1474f8b80;
    *(ptr_u *)&g_1474f8d10 = (void *)sub_145c9eda0;
    *(ptr_u *)&g_1474f8d30 = (void *)sub_145c9ee30;
    *(ptr_u *)&g_1474f8fc0 = (void *)sub_1458be950;
    *(ptr_u *)&g_1474f8bb8 = (void *)sub_145ad2880;
    *(ptr_u *)&g_1474f8d60 = (void *)sub_14586e230;
    *(ptr_u *)&g_1474f8d88 = (void *)sub_145aad9f0;
    *(ptr_u *)&g_1474f8bc0 = (void *)&g_1474f8ba8;
    *(ptr_u *)&g_1474f8ff0 = (void *)sub_145afe530;
    *(ptr_u *)&g_1474f8bd0 = (void *)&g_1474f8bb8;
    *(ptr_u *)&g_1474f8db0 = (void *)sub_1457c6690;
    *(ptr_u *)&g_1474f8df0 = (void *)sub_145871dc0;
    *(ptr_u *)&g_1474f9000 = (void *)sub_145982150;
    *(ptr_u *)&g_1474f8bd8 = (void *)sub_145c9ea00;
    *(ptr_u *)&g_1474f8e10 = (void *)sub_145ac0470;
    *(ptr_u *)&g_1474f8e30 = (void *)sub_145c9ef60;
    *(ptr_u *)&g_1474f8be0 = (void *)&g_1474f8bc8;
    *(ptr_u *)&g_1474f9030 = (void *)sub_145c9f210;
    *(ptr_u *)&g_1474f8bf0 = (void *)&g_1474f8bd8;
    *(ptr_u *)&g_1474f8e50 = (void *)sub_145871ca0;
    *(ptr_u *)&g_1474f8e78 = (void *)sub_145c9ef70;
    *(ptr_u *)&g_1474f9040 = (void *)sub_145afe4c0;
    *(ptr_u *)&g_1474f8bf8 = (void *)sub_145c9eac0;
    *(ptr_u *)&g_1474f8e88 = (void *)sub_141752520;
    *(ptr_u *)&g_1474f8c00 = (void *)&g_1474f8be8;
    *(ptr_u *)&g_1474f9078 = (void *)sub_1458d4ed0;
    *(ptr_u *)&g_1474f8c10 = (void *)&g_1474f8bf8;
    *(ptr_u *)&g_1474f8eb0 = (void *)sub_145853f90;
    *(ptr_u *)&g_1474f8eb8 = (void *)&g_1474f8e88;
    *(ptr_u *)&g_1474f9088 = (void *)sub_145a98570;
    *(ptr_u *)&g_1474f8c18 = (void *)sub_145c9eb80;
    *(ptr_u *)&g_1474f8ed0 = (void *)sub_145c9ef90;
    *(ptr_u *)&g_1474f8ec8 = (void *)&g_1474f8eb0;
    *(ptr_u *)&g_1474f8c20 = (void *)&g_1474f8c08;
    *(ptr_u *)&g_1474f90c0 = (void *)sub_1458a3d20;
    *(ptr_u *)&g_1474f8c30 = (void *)&g_1474f8c18;
    *(ptr_u *)&g_1474f8ee8 = (void *)sub_140004380;
    *(ptr_u *)&g_1474f8ef8 = (void *)&g_1474f8ed0;
    *(ptr_u *)&g_1474f90d8 = (void *)sub_145a98620;
    *(ptr_u *)&g_1474f8c48 = (void *)sub_140004380;
    *(ptr_u *)&g_1474f8f10 = (void *)sub_145c9f070;
    *(ptr_u *)&g_1474f8f18 = (void *)&g_1474f8f00;
    *(ptr_u *)&g_1474f9110 = (void *)sub_145a96da0;
    *(uint64_u *)&g_1474f8c50 = 0x14586e250;
    *(ptr_u *)&g_1474f8f20 = (void *)sub_145a11440;
    *(ptr_u *)&g_1474f8c58 = (void *)&g_1474f8c28;
    *(ptr_u *)&g_1474f9128 = (void *)sub_1417dc410;
    *(ptr_u *)&g_1474f8c68 = (void *)&g_1474f8c50;
    *(ptr_u *)&g_1474f8fa0 = (void *)sub_145c9f080;
    *(ptr_u *)&g_1474f8fa8 = (void *)&g_1474f8f20;
    *(ptr_u *)&g_1474f8c78 = (void *)sub_14586e130;
    *(ptr_u *)&g_1474f8fc8 = (void *)&g_1474f8fb0;
    *(ptr_u *)&g_1474f8fd0 = (void *)sub_145c9f0c0;
    *(ptr_u *)&g_1474f8c80 = (void *)&g_1474f8c60;
    *(ptr_u *)&g_1474f8c90 = (void *)&g_1474f8c78;
    *(ptr_u *)&g_1474f8fe0 = (void *)sub_145c9f130;
    *(ptr_u *)&g_1474f8fe8 = (void *)&g_1474f8fd0;
    *(ptr_u *)&g_1474f8ca0 = (void *)sub_14586e200;
    *(ptr_u *)&g_1474f9008 = (void *)&g_1474f8ff0;
    *(ptr_u *)&g_1474f9010 = (void *)sub_145c9f1a0;
    *(ptr_u *)&g_1474f8ca8 = (void *)&g_1474f8c88;
    *(ptr_u *)&g_1474f8cb8 = (void *)&g_1474f8ca0;
    *(ptr_u *)&g_1474f9020 = (void *)sub_1459820e0;
    *(ptr_u *)&g_1474f9028 = (void *)&g_1474f9010;
    *(ptr_u *)&g_1474f8cc0 = (void *)sub_145c9ecb0;
    *(ptr_u *)&g_1474f9048 = (void *)&g_1474f9030;
    *(ptr_u *)&g_1474f9050 = (void *)sub_145c9f270;
    *(ptr_u *)&g_1474f8cc8 = (void *)&g_1474f8cb0;
    *(ptr_u *)&g_1474f8cd8 = (void *)&g_1474f8cc0;
    *(ptr_u *)&g_1474f9060 = (void *)sub_145c9f2d0;
    *(ptr_u *)&g_1474f9068 = (void *)&g_1474f9050;
    *(ptr_u *)&g_1474f8ce0 = (void *)sub_145c9ed20;
    *(ptr_u *)&g_1474f9090 = (void *)&g_1474f9078;
    *(ptr_u *)&g_1474f9098 = (void *)sub_145c9f330;
    *(ptr_u *)&g_1474f8ce8 = (void *)&g_1474f8cd0;
    *(ptr_u *)&g_1474f8cf8 = (void *)&g_1474f8ce0;
    *(ptr_u *)&g_1474f90a8 = (void *)sub_145b018b0;
    *(ptr_u *)&g_1474f90b0 = (void *)&g_1474f9098;
    *(ptr_u *)&g_1474f8d00 = (void *)sub_145c9ed30;
    *(ptr_u *)&g_1474f90e0 = (void *)&g_1474f90c0;
    *(ptr_u *)&g_1474f90e8 = (void *)sub_1458a3c50;
    *(ptr_u *)&g_1474f8d08 = (void *)&g_1474f8cf0;
    *(ptr_u *)&g_1474f8d18 = (void *)&g_1474f8d00;
    *(ptr_u *)&g_1474f9100 = (void *)sub_145a96e10;
    *(ptr_u *)&g_1474f9108 = (void *)&g_1474f90e8;
    *(ptr_u *)&g_1474f8d20 = (void *)sub_145c9edb0;
    *(ptr_u *)&g_1474f9130 = (void *)&g_1474f9110;
    *(ptr_u *)&g_1474f9138 = (void *)sub_1458a3be0;
    *(ptr_u *)&g_1474f8d28 = (void *)&g_1474f8d10;
    *(ptr_u *)&g_1474f8d38 = (void *)&g_1474f8d20;
    *(ptr_u *)&g_1474f9148 = (void *)sub_1458a3d60;
    *(ptr_u *)&g_1474f9150 = (void *)&g_1474f9138;
    *(ptr_u *)&g_1474f8d48 = (void *)sub_145c9ee90;
    *(ptr_u *)&g_1474f8d50 = (void *)&g_1474f8d30;
    *(ptr_u *)&g_1474f9178 = (void *)sub_145c9f360;
    *(ptr_u *)&g_1474f8d68 = (void *)&g_1474f8d48;
    *(ptr_u *)&g_1474f9188 = (void *)sub_145c9f370;
    *(ptr_u *)&g_1474f8d70 = (void *)sub_145aada60;
    *(ptr_u *)&g_1474f8d78 = (void *)&g_1474f8d60;
    *(ptr_u *)&g_1474f91b8 = (void *)sub_145c9f3a0;
    *(ptr_u *)&g_1474f8d90 = (void *)&g_1474f8d70;
    *(ptr_u *)&g_1474f91c8 = (void *)sub_145c9f3b0;
    *(ptr_u *)&g_1474f8d98 = (void *)sub_145c9eef0;
    *(ptr_u *)&g_1474f8da0 = (void *)&g_1474f8d88;
    *(ptr_u *)&g_1474f9200 = (void *)sub_145c9f3d0;
    *(ptr_u *)&g_1474f8db8 = (void *)&g_1474f8d98;
    *(ptr_u *)&g_1474f9210 = (void *)sub_145854250;
    *(ptr_u *)&g_1474f8de0 = (void *)sub_145ac04e0;
    *(ptr_u *)&g_1474f8de8 = (void *)&g_1474f8db0;
    *(ptr_u *)&g_1474f9238 = (void *)sub_145c9f3e0;
    *(ptr_u *)&g_1474f8df8 = (void *)&g_1474f8de0;
    *(ptr_u *)&g_1474f9270 = (void *)sub_1458541d0;
    *(ptr_u *)&g_1474f8e00 = (void *)sub_145871d70;
    *(ptr_u *)&g_1474f8e08 = (void *)&g_1474f8df0;
    *(ptr_u *)&g_1474f9280 = (void *)sub_145854140;
    *(ptr_u *)&g_1474f8e18 = (void *)&g_1474f8e00;
    *(ptr_u *)&g_1474f92a0 = (void *)sub_145853ff0;
    *(ptr_u *)&g_1474f8e20 = (void *)sub_145c9ef50;
    *(ptr_u *)&g_1474f8e28 = (void *)&g_1474f8e10;
    *(ptr_u *)&g_1474f8e38 = (void *)&g_1474f8e20;
    *(ptr_u *)&g_1474f8e40 = (void *)sub_1458ef630;
    *(ptr_u *)&g_1474f8e48 = (void *)&g_1474f8e30;
    *(ptr_u *)&g_1474f8e58 = (void *)&g_1474f8e40;
    *(ptr_u *)&g_1474f8e68 = (void *)sub_145871d20;
    *(ptr_u *)&g_1474f8e70 = (void *)&g_1474f8e50;
    *(ptr_u *)&g_1474f8e80 = (void *)&g_1474f8e68;
    v2 = *(uint32_u *)&g_14abce170;
    *(ptr_u *)&g_1474f8e90 = (void *)&g_1474f8e78;
    *(ptr_u *)&g_1474f8ea8 = (void *)sub_140004380;
    *(ptr_u *)&g_1474f92e0 = (void *)sub_140004380;
    *(ptr_u *)&g_1474f92e8 = (void *)sub_14599be90;
    *(ptr_u *)&g_1474f92f0 = (void *)&g_1474f92c8;
    *(ptr_u *)&g_1474f9310 = (void *)sub_145813000;
    *(ptr_u *)&g_1474f9318 = (void *)&g_1474f92e8;
    *(ptr_u *)&g_1474f9320 = (void *)sub_141a5bf20;
    *(uint32_u *)&g_1498d5550 = v2 + 1;
    *(uint32_u *)&g_14999ac10 = v2 + 2;
    v3 = v2 + 5;
    *(ptr_u *)&g_1474f9358 = (void *)sub_1458b30c0;
    *(ptr_u *)&g_1474f8ed8 = (void *)&g_1474f8ec0;
    *(uint32_u *)&g_14999ac0c = v2 + 4;
    *(uint32_u *)&g_14abce170 = v3;
    *(uint32_u *)&g_147528478 = v3;
    *(ptr_u *)&g_1474f9368 = (void *)sub_145c9f410;
    *(ptr_u *)&g_1474f8f08 = (void *)&g_1474f8ef0;
    *(ptr_u *)&g_1474f9158 = (void *)sub_145c9f340;
    *(ptr_u *)&g_1474f93b8 = (void *)sub_1458718e0;
    *(ptr_u *)&g_1474f8f28 = (void *)&g_1474f8f10;
    *(ptr_u *)&g_1474f9168 = (void *)sub_145c9f350;
    *(ptr_u *)&g_1474f9170 = (void *)&g_1474f9158;
    *(ptr_u *)&g_1474f93c8 = (void *)sub_145a96ec0;
    *(ptr_u *)&g_1474f8fb8 = (void *)&g_1474f8fa0;
    *(ptr_u *)&g_1474f9198 = (void *)sub_145c9f380;
    *(ptr_u *)&g_1474f9190 = (void *)&g_1474f9178;
    *(ptr_u *)&g_1474f93f8 = (void *)sub_145a96f00;
    *(ptr_u *)&g_1474f8fd8 = (void *)&g_1474f8fc0;
    *(ptr_u *)&g_1474f91a8 = (void *)sub_145c9f390;
    *(ptr_u *)&g_1474f91b0 = (void *)&g_1474f9198;
    *(ptr_u *)&g_1474f9408 = (void *)sub_145a97020;
    *(ptr_u *)&g_1474f8ff8 = (void *)&g_1474f8fe0;
    *(ptr_u *)&g_1474f91d8 = (void *)sub_145c9f3c0;
    *(ptr_u *)&g_1474f91d0 = (void *)&g_1474f91b8;
    *(ptr_u *)&g_1474f9438 = (void *)sub_1458f2270;
    *(ptr_u *)&g_1474f9018 = (void *)&g_1474f9000;
    *(ptr_u *)&g_1474f91f0 = (void *)sub_14597f370;
    *(ptr_u *)&g_1474f91f8 = (void *)&g_1474f91d8;
    *(ptr_u *)&g_1474f9448 = (void *)sub_145a970d0;
    *(ptr_u *)&g_1474f9038 = (void *)&g_1474f9020;
    *(ptr_u *)&g_1474f9230 = (void *)sub_140004380;
    *(ptr_u *)&g_1474f9218 = (void *)&g_1474f9200;
    *(ptr_u *)&g_1474f9478 = (void *)sub_145c9f480;
    *(ptr_u *)&g_1474f9058 = (void *)&g_1474f9040;
    *(ptr_u *)&g_1474f9248 = (void *)sub_1459a36b0;
    *(ptr_u *)&g_1474f9250 = (void *)&g_1474f9238;
    *(ptr_u *)&g_1474f9488 = (void *)sub_145c9f4e0;
    *(ptr_u *)&g_1474f9080 = (void *)&g_1474f9060;
    *(ptr_u *)&g_1474f9258 = (void *)sub_1459a3640;
    *(ptr_u *)&g_1474f9278 = (void *)&g_1474f9258;
    *(ptr_u *)&g_1474f90a0 = (void *)&g_1474f9088;
    *(ptr_u *)&g_1474f9298 = (void *)sub_140004380;
    *(ptr_u *)&g_1474f92a8 = (void *)&g_1474f9280;
    *(ptr_u *)&g_1474f90c8 = (void *)&g_1474f90a8;
    *(ptr_u *)&g_1474f92c8 = (void *)sub_145c9f400;
    *(ptr_u *)&g_1474f9328 = (void *)&g_1474f9310;
    *(ptr_u *)&g_1474f90f0 = (void *)&g_1474f90d8;
    *(ptr_u *)&g_1474f9118 = (void *)&g_1474f9100;
    *(ptr_u *)&g_1474f9140 = (void *)&g_1474f9128;
    *(ptr_u *)&g_1474f9160 = (void *)&g_1474f9148;
    *(ptr_u *)&g_1474f9180 = (void *)&g_1474f9168;
    *(ptr_u *)&g_1474f91a0 = (void *)&g_1474f9188;
    *(ptr_u *)&g_1474f91c0 = (void *)&g_1474f91a8;
    *(ptr_u *)&g_1474f91e0 = (void *)&g_1474f91c8;
    *(ptr_u *)&g_1474f9208 = (void *)&g_1474f91f0;
    *(ptr_u *)&g_1474f9240 = (void *)&g_1474f9210;
    *(ptr_u *)&g_1474f9260 = (void *)&g_1474f9248;
    *(ptr_u *)&g_1474f9288 = (void *)&g_1474f9270;
    *(ptr_u *)&g_1474f92d0 = (void *)&g_1474f92a0;
    *(ptr_u *)&g_1474f9300 = (void *)sub_140004380;
    *(ptr_u *)&g_1474f9338 = (void *)sub_145836b20;
    *(ptr_u *)&g_1474f9340 = (void *)&g_1474f9320;
    *(ptr_u *)&g_1474f9348 = (void *)sub_145836ab0;
    *(ptr_u *)&g_1474f9350 = (void *)&g_1474f9338;
    *(ptr_u *)&g_1474f9360 = (void *)&g_1474f9348;
    *(ptr_u *)&g_1474f9398 = (void *)sub_1458719a0;
    *(ptr_u *)&g_1474f9370 = (void *)&g_1474f9358;
    *(ptr_u *)&g_1474f93a0 = (void *)&g_1474f9368;
    *(ptr_u *)&g_1474f93a8 = (void *)sub_145871950;
    *(ptr_u *)&g_1474f93b0 = (void *)&g_1474f9398;
    *(ptr_u *)&g_1474f93c0 = (void *)&g_1474f93a8;
    *(ptr_u *)&g_1474f93d8 = (void *)sub_145a96e50;
    *(ptr_u *)&g_1474f93d0 = (void *)&g_1474f93b8;
    *(ptr_u *)&g_1474f93e0 = (void *)&g_1474f93c8;
    *(ptr_u *)&g_1474f93e8 = (void *)sub_145a96f70;
    *(ptr_u *)&g_1474f93f0 = (void *)&g_1474f93d8;
    *(ptr_u *)&g_1474f9400 = (void *)&g_1474f93e8;
    *(ptr_u *)&g_1474f9418 = (void *)sub_145a96fb0;
    *(ptr_u *)&g_1474f9410 = (void *)&g_1474f93f8;
    *(ptr_u *)&g_1474f9420 = (void *)&g_1474f9408;
    *(ptr_u *)&g_1474f9428 = (void *)sub_1422e11a0;
    *(ptr_u *)&g_1474f9430 = (void *)&g_1474f9418;
    *(ptr_u *)&g_1474f9440 = (void *)&g_1474f9428;
    *(ptr_u *)&g_1474f9458 = (void *)sub_145a97060;
    *(ptr_u *)&g_1474f9450 = (void *)&g_1474f9438;
    *(ptr_u *)&g_1474f9460 = (void *)&g_1474f9448;
    *(ptr_u *)&g_1474f9468 = (void *)sub_1458f2200;
    *(ptr_u *)&g_1474f9470 = (void *)&g_1474f9458;
    *(ptr_u *)&g_1474f9480 = (void *)&g_1474f9468;
    *(ptr_u *)&g_1474f9498 = (void *)sub_145a97180;
    *(ptr_u *)&g_1474f9490 = (void *)&g_1474f9478;
    *(ptr_u *)&g_1474f94a0 = (void *)&g_1474f9488;
    *(ptr_u *)&g_1474f94a8 = (void *)sub_145a97110;
    *(ptr_u *)&g_1474f94b0 = (void *)&g_1474f9498;
    v4 = tanf(0.3926991f);
    *(uint64_u *)&g_1474f9558 = 0;
    *(uint64_u *)&g_1474f97a8 = 0;
    *(uint64_u *)&g_1474f95c0 = 0;
    *(uint64_u *)&g_1474f9828 = 0;
    *(uint64_u *)&g_1474f9848 = 0;
    *(uint64_u *)&g_1474f9868 = 0;
    *(uint64_u *)&g_1474f98e8 = 0;
    *(uint64_u *)&g_1474f9908 = 0;
    *(uint32_u *)&g_1474f94b8 = v4;
    *(uint32_u *)&g_1474f94bc = 0x3f3504f3;
    *(uint64_u *)&g_1474f95b0 = 0;
    *(uint64_u *)&g_1474f9818 = 0;
    *(uint64_u *)&g_1474f9838 = 0;
    *(uint64_u *)&g_1474f9858 = 0;
    *(uint64_u *)&g_1474f98d8 = 0;
    *(uint64_u *)&g_1474f98f8 = 0;
    *(ptr_u *)&g_1474f94e0 = (void *)sub_1459ba4d0;
    *(ptr_u *)&g_1474f94f8 = (void *)sub_145aadab0;
    *(ptr_u *)&g_1474f94e8 = (void *)&g_1474f94c8;
    *(ptr_u *)&g_1474f94c8 = (void *)sub_14130d310;
    *(ptr_u *)&g_1474f94d0 = (void *)&g_1474f94a8;
    *(ptr_u *)&g_1474f95c8 = (void *)sub_144083f30;
    *(ptr_u *)&g_1474f9830 = (void *)sub_144083f30;
    *(ptr_u *)&g_1474f9850 = (void *)sub_144083f30;
    *(ptr_u *)&g_1474f9870 = (void *)sub_144083f30;
    *(ptr_u *)&g_1474f98f0 = (void *)sub_144083f30;
    *(ptr_u *)&g_1474f9910 = (void *)sub_144083f30;
    *(ptr_u *)&g_1474f9500 = (void *)&g_1474f94e0;
    *(ptr_u *)&g_1474f9518 = (void *)sub_145c9f540;
    *(ptr_u *)&g_1474f9538 = (void *)sub_145c9f610;
    *(ptr_u *)&g_1474f95b8 = (void *)sub_144083f70;
    *(ptr_u *)&g_1474f9820 = (void *)sub_144083f70;
    *(ptr_u *)&g_1474f9840 = (void *)sub_144083f70;
    *(ptr_u *)&g_1474f9860 = (void *)sub_144083f70;
    *(ptr_u *)&g_1474f98e0 = (void *)sub_144083f70;
    *(ptr_u *)&g_1474f9900 = (void *)sub_144083f70;
    *(ptr_u *)&g_1474f9508 = (void *)sub_145aadb20;
    *(ptr_u *)&g_1474f9568 = (void *)sub_1459ba540;
    *(ptr_u *)&g_1474f9560 = (void *)sub_140004380;
    *(ptr_u *)&g_1474f9510 = (void *)&g_1474f94f8;
    *(ptr_u *)&g_1474f9520 = (void *)&g_1474f9508;
    *(ptr_u *)&g_1474f9590 = (void *)sub_145c9f790;
    *(ptr_u *)&g_1474f95d0 = (void *)sub_145c9f850;
    *(ptr_u *)&g_1474f9528 = (void *)sub_145c9f5b0;
    *(ptr_u *)&g_1474f95f0 = (void *)sub_1459a05b0;
    *(ptr_u *)&g_1474f9610 = (void *)sub_145c9f910;
    *(ptr_u *)&g_1474f9530 = (void *)&g_1474f9518;
    *(ptr_u *)&g_1474f9540 = (void *)&g_1474f9528;
    *(ptr_u *)&g_1474f9630 = (void *)sub_1458bbb80;
    *(ptr_u *)&g_1474f9658 = (void *)sub_145c9f980;
    *(ptr_u *)&g_1474f9548 = (void *)sub_145c9f660;
    *(ptr_u *)&g_1474f9688 = (void *)sub_145c9f9e0;
    *(ptr_u *)&g_1474f96b0 = (void *)sub_1458875a0;
    *(ptr_u *)&g_1474f9550 = (void *)&g_1474f9538;
    *(ptr_u *)&g_1474f9570 = (void *)&g_1474f9548;
    *(ptr_u *)&g_1474f96d8 = (void *)sub_145a971c0;
    *(ptr_u *)&g_1474f9700 = (void *)sub_145a972e0;
    *(ptr_u *)&g_1474f9578 = (void *)sub_145c9f6c0;
    *(ptr_u *)&g_1474f9580 = (void *)&g_1474f9568;
    *(ptr_u *)&g_1474f9720 = (void *)sub_145c9fa50;
    *(ptr_u *)&g_1474f9750 = (void *)sub_145c9fb10;
    *(ptr_u *)&g_1474f9598 = (void *)&g_1474f9578;
    *(ptr_u *)&g_1474f9770 = (void *)sub_145c9fb70;
    *(ptr_u *)&g_1474f9790 = (void *)sub_145c9fc30;
    *(ptr_u *)&g_1474f95a0 = (void *)sub_145c9f7f0;
    *(ptr_u *)&g_1474f95a8 = (void *)&g_1474f9590;
    *(ptr_u *)&g_1474f97d8 = (void *)sub_14593f550;
    *(ptr_u *)&g_1474f97f8 = (void *)sub_145a97390;
    *(ptr_u *)&g_1474f95d8 = (void *)&g_1474f95a0;
    *(ptr_u *)&g_1474f9878 = (void *)sub_145abcbe0;
    *(ptr_u *)&g_1474f9898 = (void *)sub_145c9fcb0;
    *(ptr_u *)&g_1474f95e0 = (void *)sub_145c9f8b0;
    *(ptr_u *)&g_1474f95e8 = (void *)&g_1474f95d0;
    *(ptr_u *)&g_1474f9918 = (void *)sub_145c9fcd0;
    *(ptr_u *)&g_1474f9938 = (void *)sub_1459b39d0;
    *(ptr_u *)&g_1474f95f8 = (void *)&g_1474f95e0;
    *(ptr_u *)&g_1474f9600 = (void *)sub_1459a0620;
    *(ptr_u *)&g_1474f9608 = (void *)&g_1474f95f0;
    *(ptr_u *)&g_1474f9618 = (void *)&g_1474f9600;
    *(ptr_u *)&g_1474f9620 = (void *)sub_1458bbb10;
    *(ptr_u *)&g_1474f9628 = (void *)&g_1474f9610;
    *(ptr_u *)&g_1474f9638 = (void *)&g_1474f9620;
    *(ptr_u *)&g_1474f9640 = (void *)sub_145c9f970;
    *(ptr_u *)&g_1474f9648 = (void *)&g_1474f9630;
    *(ptr_u *)&g_1474f9660 = (void *)&g_1474f9640;
    *(ptr_u *)&g_1474f9670 = (void *)sub_145887530;
    *(ptr_u *)&g_1474f9678 = (void *)&g_1474f9658;
    *(ptr_u *)&g_1474f9690 = (void *)&g_1474f9670;
    *(ptr_u *)&g_1474f96a0 = (void *)sub_145871ea0;
    *(ptr_u *)&g_1474f96a8 = (void *)&g_1474f9688;
    *(ptr_u *)&g_1474f96b8 = (void *)&g_1474f96a0;
    *(ptr_u *)&g_1474f96c8 = (void *)sub_145a97230;
    *(ptr_u *)&g_1474f96d0 = (void *)&g_1474f96b0;
    *(ptr_u *)&g_1474f96e0 = (void *)&g_1474f96c8;
    *(ptr_u *)&g_1474f96f0 = (void *)sub_145a97270;
    *(ptr_u *)&g_1474f96f8 = (void *)&g_1474f96d8;
    *(ptr_u *)&g_1474f9708 = (void *)&g_1474f96f0;
    *(ptr_u *)&g_1474f9710 = (void *)sub_145c9fa40;
    *(ptr_u *)&g_1474f9718 = (void *)&g_1474f9700;
    *(ptr_u *)&g_1474f9728 = (void *)&g_1474f9710;
    *(ptr_u *)&g_1474f9738 = (void *)sub_145c9fab0;
    *(ptr_u *)&g_1474f9740 = (void *)&g_1474f9720;
    *(ptr_u *)&g_1474f9758 = (void *)&g_1474f9738;
    *(ptr_u *)&g_1474f9760 = (void *)sub_1457eef10;
    *(ptr_u *)&g_1474f9768 = (void *)&g_1474f9750;
    *(ptr_u *)&g_1474f9778 = (void *)&g_1474f9760;
    *(ptr_u *)&g_1474f9780 = (void *)sub_145c9fbd0;
    *(ptr_u *)&g_1474f9788 = (void *)&g_1474f9770;
    *(ptr_u *)&g_1474f9798 = (void *)&g_1474f9780;
    *(ptr_u *)&g_1474f97b0 = (void *)sub_140004380;
    *(ptr_u *)&g_1474f97c8 = (void *)sub_145c9fc90;
    *(ptr_u *)&g_1474f97d0 = (void *)&g_1474f9790;
    *(ptr_u *)&g_1474f97e0 = (void *)&g_1474f97c8;
    *(ptr_u *)&g_1474f97e8 = (void *)sub_14593f4e0;
    *(ptr_u *)&g_1474f97f0 = (void *)&g_1474f97d8;
    *(ptr_u *)&g_1474f9800 = (void *)&g_1474f97e8;
    *(ptr_u *)&g_1474f9808 = (void *)sub_145a97320;
    *(ptr_u *)&g_1474f9810 = (void *)&g_1474f97f8;
    *(ptr_u *)&g_1474f9880 = (void *)&g_1474f9808;
    *(ptr_u *)&g_1474f9888 = (void *)sub_145abcb60;
    *(ptr_u *)&g_1474f9890 = (void *)&g_1474f9878;
    *(ptr_u *)&g_1474f98a0 = (void *)&g_1474f9888;
    *(ptr_u *)&g_1474f98c8 = (void *)sub_145c9fcc0;
    *(ptr_u *)&g_1474f98d0 = (void *)&g_1474f9898;
    *(ptr_u *)&g_1474f9920 = (void *)&g_1474f98c8;
    *(ptr_u *)&g_1474f9928 = (void *)sub_1459b3a50;
    *(ptr_u *)&g_1474f9930 = (void *)&g_1474f9918;
    *(ptr_u *)&g_1474f9940 = (void *)&g_1474f9928;
    *(ptr_u *)&g_14abce390 = (void *)&g_1474f9938;
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "COLOR_MISSING",   &v5);
    v6 = *(uint64_u *)&g_14abce390;
    *(uint32_u *)&g_1474f9948 = v5;
    *(uint64_u *)&g_1474f99a8 = 0;
    *(uint64_u *)&g_1474f9d58 = 0;
    *(uint64_u *)&g_1474fa110 = 0;
    *(uint64_u *)&g_1474fa410 = 0;
    *(uint64_u *)&g_1474f9e30 = 0;
    *(uint64_u *)&g_1474f9e40 = 0;
    *(uint64_u *)&g_1474f9e58 = 0;
    *(uint64_u *)&g_1474f9e68 = 0;
    *(uint64_u *)&g_1474f9ed8 = 0;
    *(uint64_u *)&g_1474f9ee8 = 0;
    *(uint64_u *)&g_1474f9f00 = 0;
    *(uint64_u *)&g_1474f9f10 = 0;
    *(uint64_u *)&g_1474f9f28 = 0;
    *(uint64_u *)&g_1474f9f38 = 0;
    *(uint64_u *)&g_1474f9f50 = 0;
    *(uint64_u *)&g_1474f9f60 = 0;
    *(uint64_u *)&g_1474f9f78 = 0;
    *(uint64_u *)&g_1474f9f88 = 0;
    *(uint64_u *)&g_1474f9fa0 = 0;
    *(uint64_u *)&g_1474f9fb0 = 0;
    *(uint64_u *)&g_1474f9fc8 = 0;
    *(uint64_u *)&g_1474f9fd8 = 0;
    *(uint64_u *)&g_1474fa168 = 0;
    *(uint64_u *)&g_1474fa178 = 0;
    *(uint64_u *)&g_1474fa2e8 = 0;
    *(uint64_u *)&g_1474fa2f8 = 0;
    *(ptr_u *)&g_1474f9e38 = (void *)sub_144084070;
    *(ptr_u *)&g_1474f9e48 = (void *)sub_144084030;
    *(ptr_u *)&g_1474f9e60 = (void *)sub_144084070;
    *(ptr_u *)&g_1474f9e70 = (void *)sub_144084030;
    *(ptr_u *)&g_1474f9ee0 = (void *)sub_144084070;
    *(ptr_u *)&g_1474f9ef0 = (void *)sub_144084030;
    *(ptr_u *)&g_1474f9f08 = (void *)sub_144084070;
    *(ptr_u *)&g_1474f9f18 = (void *)sub_144084030;
    *(ptr_u *)&g_1474f9f30 = (void *)sub_144084070;
    *(ptr_u *)&g_1474f9f40 = (void *)sub_144084030;
    *(ptr_u *)&g_1474f9f58 = (void *)sub_144084070;
    *(ptr_u *)&g_1474f9f68 = (void *)sub_144084030;
    *(ptr_u *)&g_1474f9f80 = (void *)sub_144084070;
    *(ptr_u *)&g_1474f9f90 = (void *)sub_144084030;
    *(ptr_u *)&g_1474f9fa8 = (void *)sub_144084070;
    *(ptr_u *)&g_1474f9fb8 = (void *)sub_144084030;
    *(ptr_u *)&g_1474f9fd0 = (void *)sub_144084070;
    *(ptr_u *)&g_1474f9fe0 = (void *)sub_144084030;
    *(ptr_u *)&g_1474fa170 = (void *)sub_144084070;
    *(ptr_u *)&g_1474fa180 = (void *)sub_144084030;
    *(ptr_u *)&g_1474fa2f0 = (void *)sub_144083f70;
    *(ptr_u *)&g_1474fa300 = (void *)sub_144083f30;
    *(ptr_u *)&g_1474f9980 = (void *)sub_145c9fce0;
    *(ptr_u *)&g_1474f9968 = (void *)sub_145853f10;
    *(ptr_u *)&g_1474f9958 = (void *)sub_1457bcc20;
    *(ptr_u *)&g_1474f9998 = (void *)sub_1457d2da0;
    *(ptr_u *)&g_1474f99b0 = (void *)sub_140004380;
    *(ptr_u *)&g_1474f9970 = (void *)&g_1474f9958;
    *(ptr_u *)&g_1474f99b8 = (void *)sub_145c9fcf0;
    *(ptr_u *)&g_1474f99d0 = (void *)sub_145813060;
    *(ptr_u *)&g_1474f99a0 = (void *)&g_1474f9980;
    *(uint64_u *)&g_1474f9960 = v6;
    *(ptr_u *)&g_1474f99f8 = (void *)sub_1419fec10;
    *(ptr_u *)&g_1474f99e8 = (void *)sub_145805720;
    *(ptr_u *)&g_1474f99d8 = (void *)&g_1474f99b8;
    *(ptr_u *)&g_1474f9988 = (void *)&g_1474f9968;
    *(ptr_u *)&g_1474f9a28 = (void *)sub_145a97440;
    *(ptr_u *)&g_1474f9a38 = (void *)sub_145a973d0;
    *(ptr_u *)&g_1474f9a00 = (void *)&g_1474f99e8;
    *(ptr_u *)&g_1474f99c0 = (void *)&g_1474f9998;
    *(ptr_u *)&g_1474f9a58 = (void *)sub_145a97480;
    *(ptr_u *)&g_1474f9a48 = (void *)sub_145a974f0;
    *(ptr_u *)&g_1474f9a40 = (void *)&g_1474f9a28;
    *(ptr_u *)&g_1474f99f0 = (void *)&g_1474f99d0;
    *(ptr_u *)&g_1474f9a68 = (void *)sub_145a975a0;
    *(ptr_u *)&g_1474f9a78 = (void *)sub_145a97530;
    *(ptr_u *)&g_1474f9a60 = (void *)&g_1474f9a48;
    *(ptr_u *)&g_1474f9a30 = (void *)&g_1474f99f8;
    *(ptr_u *)&g_1474f9a98 = (void *)sub_145a975e0;
    *(ptr_u *)&g_1474f9a88 = (void *)sub_145a97650;
    *(ptr_u *)&g_1474f9a80 = (void *)&g_1474f9a68;
    *(ptr_u *)&g_1474f9a50 = (void *)&g_1474f9a38;
    *(ptr_u *)&g_1474f9aa8 = (void *)sub_145a97700;
    *(ptr_u *)&g_1474f9ab8 = (void *)sub_145a97690;
    *(ptr_u *)&g_1474f9aa0 = (void *)&g_1474f9a88;
    *(ptr_u *)&g_1474f9a70 = (void *)&g_1474f9a58;
    *(ptr_u *)&g_1474f9ad8 = (void *)sub_145a97740;
    *(ptr_u *)&g_1474f9ac8 = (void *)sub_145a977b0;
    *(ptr_u *)&g_1474f9ac0 = (void *)&g_1474f9aa8;
    *(ptr_u *)&g_1474f9a90 = (void *)&g_1474f9a78;
    *(ptr_u *)&g_1474f9ae8 = (void *)sub_145a97860;
    *(ptr_u *)&g_1474f9af8 = (void *)sub_145a977f0;
    *(ptr_u *)&g_1474f9ae0 = (void *)&g_1474f9ac8;
    *(ptr_u *)&g_1474f9ab0 = (void *)&g_1474f9a98;
    *(ptr_u *)&g_1474f9b18 = (void *)sub_145a978a0;
    *(ptr_u *)&g_1474f9b08 = (void *)sub_145a97910;
    *(ptr_u *)&g_1474f9b00 = (void *)&g_1474f9ae8;
    *(ptr_u *)&g_1474f9ad0 = (void *)&g_1474f9ab8;
    *(ptr_u *)&g_1474f9b28 = (void *)sub_145a979c0;
    *(ptr_u *)&g_1474f9b38 = (void *)sub_145a97950;
    *(ptr_u *)&g_1474f9b20 = (void *)&g_1474f9b08;
    *(ptr_u *)&g_1474f9af0 = (void *)&g_1474f9ad8;
    *(ptr_u *)&g_1474f9b58 = (void *)sub_145a97a00;
    *(ptr_u *)&g_1474f9b48 = (void *)sub_145a97a70;
    *(ptr_u *)&g_1474f9b40 = (void *)&g_1474f9b28;
    *(ptr_u *)&g_1474f9b10 = (void *)&g_1474f9af8;
    *(ptr_u *)&g_1474f9b80 = (void *)sub_145a97b20;
    *(ptr_u *)&g_1474f9b90 = (void *)sub_145a97ab0;
    *(ptr_u *)&g_1474f9b60 = (void *)&g_1474f9b48;
    *(ptr_u *)&g_1474f9b30 = (void *)&g_1474f9b18;
    *(ptr_u *)&g_1474f9bb0 = (void *)sub_145af3e80;
    *(ptr_u *)&g_1474f9ba0 = (void *)sub_1422e11f0;
    *(ptr_u *)&g_1474f9b98 = (void *)&g_1474f9b80;
    *(ptr_u *)&g_1474f9b50 = (void *)&g_1474f9b38;
    *(ptr_u *)&g_1474f9bc0 = (void *)sub_145a97bd0;
    *(ptr_u *)&g_1474f9bd0 = (void *)sub_145a97b60;
    *(ptr_u *)&g_1474f9bb8 = (void *)&g_1474f9ba0;
    *(ptr_u *)&g_1474f9b88 = (void *)&g_1474f9b58;
    *(ptr_u *)&g_1474f9bf0 = (void *)sub_145a97c10;
    *(ptr_u *)&g_1474f9be0 = (void *)sub_145a97c80;
    *(ptr_u *)&g_1474f9bd8 = (void *)&g_1474f9bc0;
    *(ptr_u *)&g_1474f9ba8 = (void *)&g_1474f9b90;
    *(ptr_u *)&g_1474f9c00 = (void *)sub_1422e1230;
    *(ptr_u *)&g_1474f9c10 = (void *)sub_145af3ee0;
    *(ptr_u *)&g_1474f9bf8 = (void *)&g_1474f9be0;
    *(ptr_u *)&g_1474f9bc8 = (void *)&g_1474f9bb0;
    *(ptr_u *)&g_1474f9c30 = (void *)sub_145af3f40;
    *(ptr_u *)&g_1474f9c20 = (void *)sub_1422e1270;
    *(ptr_u *)&g_1474f9c18 = (void *)&g_1474f9c00;
    *(ptr_u *)&g_1474f9be8 = (void *)&g_1474f9bd0;
    *(ptr_u *)&g_1474f9c40 = (void *)sub_1422e12b0;
    *(ptr_u *)&g_1474f9c50 = (void *)sub_145af3fa0;
    *(ptr_u *)&g_1474f9c38 = (void *)&g_1474f9c20;
    *(ptr_u *)&g_1474f9c08 = (void *)&g_1474f9bf0;
    *(ptr_u *)&g_1474f9c70 = (void *)sub_145af4000;
    *(ptr_u *)&g_1474f9c60 = (void *)sub_1422e12f0;
    *(ptr_u *)&g_1474f9c58 = (void *)&g_1474f9c40;
    *(ptr_u *)&g_1474f9c28 = (void *)&g_1474f9c10;
    *(ptr_u *)&g_1474f9c88 = (void *)sub_145a97ff0;
    *(ptr_u *)&g_1474f9c98 = (void *)sub_145c9fd60;
    *(ptr_u *)&g_1474f9c78 = (void *)&g_1474f9c60;
    *(ptr_u *)&g_1474f9c48 = (void *)&g_1474f9c30;
    *(ptr_u *)&g_1474f9cc0 = (void *)sub_1422e1330;
    *(ptr_u *)&g_1474f9ca8 = (void *)sub_145934bf0;
    *(ptr_u *)&g_1474f9ca0 = (void *)&g_1474f9c88;
    *(ptr_u *)&g_1474f9c68 = (void *)&g_1474f9c50;
    *(ptr_u *)&g_1474f9cd0 = (void *)sub_145af4060;
    *(ptr_u *)&g_1474f9ce0 = (void *)sub_1422e1390;
    *(ptr_u *)&g_1474f9cc8 = (void *)&g_1474f9ca8;
    *(ptr_u *)&g_1474f9c90 = (void *)&g_1474f9c70;
    *(ptr_u *)&g_1474f9d00 = (void *)sub_145c9fdc0;
    *(ptr_u *)&g_1474f9cf0 = (void *)sub_145af40c0;
    *(ptr_u *)&g_1474f9ce8 = (void *)&g_1474f9cd0;
    *(ptr_u *)&g_1474f9cb0 = (void *)&g_1474f9c98;
    *(ptr_u *)&g_1474f9d10 = (void *)sub_145c9fdd0;
    *(ptr_u *)&g_1474f9d20 = (void *)sub_145934c60;
    *(ptr_u *)&g_1474f9d08 = (void *)&g_1474f9cf0;
    *(ptr_u *)&g_1474f9cd8 = (void *)&g_1474f9cc0;
    *(ptr_u *)&g_1474f9d48 = (void *)sub_145ad28e0;
    *(ptr_u *)&g_1474f9d38 = (void *)sub_145ad2950;
    *(ptr_u *)&g_1474f9d28 = (void *)&g_1474f9d10;
    *(ptr_u *)&g_1474f9cf8 = (void *)&g_1474f9ce0;
    *(ptr_u *)&g_1474f9d60 = (void *)sub_140004380;
    *(ptr_u *)&g_1474f9d68 = (void *)sub_145a8ccd0;
    *(ptr_u *)&g_1474f9d50 = (void *)&g_1474f9d38;
    *(ptr_u *)&g_1474f9d18 = (void *)&g_1474f9d00;
    *(ptr_u *)&g_1474f9d90 = (void *)sub_1458be7a0;
    *(ptr_u *)&g_1474f9d78 = (void *)sub_145a8cc60;
    *(ptr_u *)&g_1474f9d80 = (void *)&g_1474f9d68;
    *(ptr_u *)&g_1474f9d40 = (void *)&g_1474f9d20;
    *(ptr_u *)&g_1474f9da8 = (void *)sub_145c9fe30;
    *(ptr_u *)&g_1474f9dc0 = (void *)sub_1459cda90;
    *(ptr_u *)&g_1474f9db0 = (void *)&g_1474f9d90;
    *(ptr_u *)&g_1474f9d70 = (void *)&g_1474f9d48;
    *(ptr_u *)&g_1474f9de0 = (void *)sub_145c9fef0;
    *(ptr_u *)&g_1474f9dd0 = (void *)sub_145c9fe90;
    *(ptr_u *)&g_1474f9dd8 = (void *)&g_1474f9dc0;
    *(ptr_u *)&g_1474f9d98 = (void *)&g_1474f9d78;
    *(ptr_u *)&g_1474f9df8 = (void *)sub_1458ac130;
    *(ptr_u *)&g_1474f9e08 = (void *)sub_145c9ff50;
    *(ptr_u *)&g_1474f9e00 = (void *)&g_1474f9de0;
    *(ptr_u *)&g_1474f9dc8 = (void *)&g_1474f9da8;
    *(ptr_u *)&g_1474f9e80 = (void *)sub_1422e13f0;
    *(ptr_u *)&g_1474f9e20 = (void *)sub_1459eced0;
    *(ptr_u *)&g_1474f9e28 = (void *)&g_1474f9e08;
    *(ptr_u *)&g_1474f9de8 = (void *)&g_1474f9dd0;
    *(ptr_u *)&g_1474f9e90 = (void *)sub_145af4120;
    *(ptr_u *)&g_1474f9ea0 = (void *)sub_1422e1430;
    *(ptr_u *)&g_1474f9e98 = (void *)&g_1474f9e80;
    *(ptr_u *)&g_1474f9e10 = (void *)&g_1474f9df8;
    *(ptr_u *)&g_1474f9ec8 = (void *)sub_145c9ffb0;
    *(ptr_u *)&g_1474f9eb0 = (void *)sub_14599bf10;
    *(ptr_u *)&g_1474f9eb8 = (void *)&g_1474f9ea0;
    *(ptr_u *)&g_1474f9e88 = (void *)&g_1474f9e20;
    *(ptr_u *)&g_1474f9ff0 = (void *)sub_1422e1470;
    *(ptr_u *)&g_1474fa000 = (void *)sub_145a53250;
    *(ptr_u *)&g_1474f9ff8 = (void *)&g_1474f9ec8;
    *(ptr_u *)&g_1474f9ea8 = (void *)&g_1474f9e90;
    *(ptr_u *)&g_1474fa020 = (void *)sub_1459e04f0;
    *(ptr_u *)&g_1474fa010 = (void *)sub_1422e14b0;
    *(ptr_u *)&g_1474fa018 = (void *)&g_1474fa000;
    *(ptr_u *)&g_1474f9ed0 = (void *)&g_1474f9eb0;
    *(ptr_u *)&g_1474fa030 = (void *)sub_145ca0010;
    *(ptr_u *)&g_1474fa040 = (void *)sub_145a97d30;
    *(ptr_u *)&g_1474fa038 = (void *)&g_1474fa020;
    *(ptr_u *)&g_1474fa008 = (void *)&g_1474f9ff0;
    *(ptr_u *)&g_1474fa060 = (void *)sub_145a97de0;
    *(ptr_u *)&g_1474fa050 = (void *)sub_145a97cc0;
    *(ptr_u *)&g_1474fa058 = (void *)&g_1474fa040;
    *(ptr_u *)&g_1474fa028 = (void *)&g_1474fa010;
    *(ptr_u *)&g_1474fa070 = (void *)sub_145a97d70;
    *(ptr_u *)&g_1474fa080 = (void *)sub_145a97e90;
    *(ptr_u *)&g_1474fa078 = (void *)&g_1474fa060;
    *(ptr_u *)&g_1474fa048 = (void *)&g_1474fa030;
    *(ptr_u *)&g_1474fa0a0 = (void *)sub_1422e14f0;
    *(ptr_u *)&g_1474fa090 = (void *)sub_145a97e20;
    *(ptr_u *)&g_1474fa098 = (void *)&g_1474fa080;
    *(ptr_u *)&g_1474fa068 = (void *)&g_1474fa050;
    *(ptr_u *)&g_1474fa0b0 = (void *)sub_145af4180;
    *(ptr_u *)&g_1474fa0c0 = (void *)sub_145a97f40;
    *(ptr_u *)&g_1474fa0b8 = (void *)&g_1474fa0a0;
    *(ptr_u *)&g_1474fa088 = (void *)&g_1474fa070;
    *(ptr_u *)&g_1474fa0e8 = (void *)sub_145ca0070;
    *(ptr_u *)&g_1474fa0d0 = (void *)sub_145a97ed0;
    *(ptr_u *)&g_1474fa0d8 = (void *)&g_1474fa0c0;
    *(ptr_u *)&g_1474fa0a8 = (void *)&g_1474fa090;
    *(ptr_u *)&g_1474fa100 = (void *)sub_1458be810;
    *(ptr_u *)&g_1474fa118 = (void *)sub_140004380;
    *(ptr_u *)&g_1474fa108 = (void *)&g_1474fa0e8;
    *(ptr_u *)&g_1474fa0c8 = (void *)&g_1474fa0b0;
    *(ptr_u *)&g_1474fa120 = (void *)sub_145b19e10;
    *(ptr_u *)&g_1474fa130 = (void *)sub_145b19eb0;
    *(ptr_u *)&g_1474fa138 = (void *)&g_1474fa120;
    *(ptr_u *)&g_1474fa0f0 = (void *)&g_1474fa0d0;
    *(ptr_u *)&g_1474fa158 = (void *)sub_1458ac1a0;
    *(ptr_u *)&g_1474fa148 = (void *)sub_145ca00d0;
    *(ptr_u *)&g_1474fa160 = (void *)&g_1474fa148;
    *(ptr_u *)&g_1474fa128 = (void *)&g_1474fa100;
    *(ptr_u *)&g_1474fa188 = (void *)sub_145a8cbe0;
    *(ptr_u *)&g_1474fa198 = (void *)sub_145ca0130;
    *(ptr_u *)&g_1474fa1a0 = (void *)&g_1474fa188;
    *(ptr_u *)&g_1474fa150 = (void *)&g_1474fa130;
    *(ptr_u *)&g_1474fa1b8 = (void *)sub_1459ece60;
    *(ptr_u *)&g_1474fa1a8 = (void *)sub_145ca0140;
    *(ptr_u *)&g_1474fa1c0 = (void *)&g_1474fa1a8;
    *(ptr_u *)&g_1474fa190 = (void *)&g_1474fa158;
    *(ptr_u *)&g_1474fa1d0 = (void *)sub_145ca0150;
    *(ptr_u *)&g_1474fa1e0 = (void *)sub_1458be880;
    *(ptr_u *)&g_1474fa1e8 = (void *)&g_1474fa1d0;
    *(ptr_u *)&g_1474fa1b0 = (void *)&g_1474fa198;
    *(ptr_u *)&g_1474fa208 = (void *)sub_145ca01b0;
    *(ptr_u *)&g_1474fa1f0 = (void *)sub_1459ecf40;
    *(ptr_u *)&g_1474fa210 = (void *)&g_1474fa1f0;
    *(ptr_u *)&g_1474fa1d8 = (void *)&g_1474fa1b8;
    *(ptr_u *)&g_1474fa218 = (void *)sub_145ca0210;
    *(ptr_u *)&g_1474fa228 = (void *)sub_145ca0270;
    *(ptr_u *)&g_1474fa230 = (void *)&g_1474fa218;
    *(ptr_u *)&g_1474fa1f8 = (void *)&g_1474fa1e0;
    *(ptr_u *)&g_1474fa250 = (void *)sub_145ca0280;
    *(ptr_u *)&g_1474fa240 = (void *)sub_1459cda20;
    *(ptr_u *)&g_1474fa258 = (void *)&g_1474fa240;
    *(ptr_u *)&g_1474fa220 = (void *)&g_1474fa208;
    *(ptr_u *)&g_1474fa260 = (void *)sub_145ca0290;
    *(ptr_u *)&g_1474fa270 = (void *)sub_145ca02f0;
    *(ptr_u *)&g_1474fa278 = (void *)&g_1474fa260;
    *(ptr_u *)&g_1474fa248 = (void *)&g_1474fa228;
    *(ptr_u *)&g_1474fa298 = (void *)sub_14599be30;
    *(ptr_u *)&g_1474fa288 = (void *)sub_14599bdc0;
    *(ptr_u *)&g_1474fa2a0 = (void *)&g_1474fa288;
    *(ptr_u *)&g_1474fa268 = (void *)&g_1474fa250;
    *(ptr_u *)&g_1474fa2b0 = (void *)sub_145a97f80;
    *(ptr_u *)&g_1474fa2c8 = (void *)sub_14159d780;
    *(ptr_u *)&g_1474fa2d0 = (void *)&g_1474fa2b0;
    *(ptr_u *)&g_1474fa290 = (void *)&g_1474fa270;
    *(ptr_u *)&g_1474fa308 = (void *)sub_145ca0300;
    *(ptr_u *)&g_1474fa2d8 = (void *)sub_1457eef70;
    *(ptr_u *)&g_1474fa310 = (void *)&g_1474fa2d8;
    *(ptr_u *)&g_1474fa2b8 = (void *)&g_1474fa298;
    *(ptr_u *)&g_1474fa318 = (void *)sub_145ca0360;
    *(ptr_u *)&g_1474fa328 = (void *)sub_145ca0370;
    *(ptr_u *)&g_1474fa330 = (void *)&g_1474fa318;
    *(ptr_u *)&g_1474fa2e0 = (void *)&g_1474fa2c8;
    *(ptr_u *)&g_1474fa348 = (void *)sub_145ca0390;
    *(ptr_u *)&g_1474fa338 = (void *)sub_145ca0380;
    *(ptr_u *)&g_1474fa350 = (void *)&g_1474fa338;
    *(ptr_u *)&g_1474fa320 = (void *)&g_1474fa308;
    *(ptr_u *)&g_1474fa358 = (void *)sub_145ca03a0;
    *(ptr_u *)&g_1474fa368 = (void *)sub_145ca03b0;
    *(ptr_u *)&g_1474fa370 = (void *)&g_1474fa358;
    *(ptr_u *)&g_1474fa340 = (void *)&g_1474fa328;
    *(ptr_u *)&g_1474fa388 = (void *)sub_1458be900;
    *(ptr_u *)&g_1474fa378 = (void *)sub_1458f3e20;
    *(ptr_u *)&g_1474fa390 = (void *)&g_1474fa378;
    *(ptr_u *)&g_1474fa360 = (void *)&g_1474fa348;
    *(ptr_u *)&g_1474fa3a0 = (void *)sub_145ca03c0;
    *(ptr_u *)&g_1474fa3b8 = (void *)sub_145ca0420;
    *(ptr_u *)&g_1474fa3c0 = (void *)&g_1474fa3a0;
    *(ptr_u *)&g_1474fa380 = (void *)&g_1474fa368;
    *(ptr_u *)&g_1474fa3e0 = (void *)sub_145ca04e0;
    *(ptr_u *)&g_1474fa3d0 = (void *)sub_145ca0480;
    *(ptr_u *)&g_1474fa3e8 = (void *)&g_1474fa3d0;
    *(ptr_u *)&g_1474fa3a8 = (void *)&g_1474fa388;
    *(ptr_u *)&g_1474fa3f0 = (void *)sub_145ca0540;
    *(ptr_u *)&g_1474fa418 = (void *)sub_140004380;
    *(ptr_u *)&g_1474fa3d8 = (void *)&g_1474fa3b8;
    *(ptr_u *)&g_1474fa428 = (void *)sub_145ca0550;
    *(ptr_u *)&g_1474fa430 = (void *)&g_1474fa3f0;
    *(ptr_u *)&g_1474fa438 = (void *)sub_145b636b0;
    *(ptr_u *)&g_1474fa3f8 = (void *)&g_1474fa3e0;
    *(ptr_u *)&g_1474fa458 = (void *)sub_145ca0590;
    *(ptr_u *)&g_1474fa448 = (void *)sub_145ca0570;
    *(ptr_u *)&g_1474fa450 = (void *)&g_1474fa438;
    *(ptr_u *)&g_1474fa440 = (void *)&g_1474fa428;
    *(ptr_u *)&g_1474fa468 = (void *)sub_14586bd60;
    *(ptr_u *)&g_1474fa470 = (void *)&g_1474fa458;
    *(ptr_u *)&g_1474fa478 = (void *)sub_145b63750;
    *(ptr_u *)&g_1474fa460 = (void *)&g_1474fa448;
    *(ptr_u *)&g_1474fa498 = (void *)sub_145b637f0;
    *(ptr_u *)&g_1474fa488 = (void *)sub_145ca05b0;
    *(ptr_u *)&g_1474fa490 = (void *)&g_1474fa478;
    *(ptr_u *)&g_1474fa480 = (void *)&g_1474fa468;
    *(ptr_u *)&g_1474fa4b0 = (void *)sub_145836b80;
    *(ptr_u *)&g_1474fa4b8 = (void *)&g_1474fa498;
    *(ptr_u *)&g_1474fa4c0 = (void *)sub_145a114c0;
    *(ptr_u *)&g_1474fa4a0 = (void *)&g_1474fa488;
    *(ptr_u *)&g_1474fa4e0 = (void *)sub_1419e5190;
    *(ptr_u *)&g_1474fa4d0 = (void *)sub_1458011c0;
    *(ptr_u *)&g_1474fa4d8 = (void *)&g_1474fa4c0;
    *(ptr_u *)&g_1474fa4c8 = (void *)&g_1474fa4b0;
    *(ptr_u *)&g_1474fa4f8 = (void *)sub_145ca05d0;
    *(ptr_u *)&g_1474fa500 = (void *)&g_1474fa4e0;
    *(ptr_u *)&g_1474fa508 = (void *)sub_145ca05e0;
    *(ptr_u *)&g_1474fa4e8 = (void *)&g_1474fa4d0;
    *(ptr_u *)&g_1474fa528 = (void *)sub_1458e9de0;
    *(ptr_u *)&g_1474fa518 = (void *)sub_1458e9e40;
    *(ptr_u *)&g_1474fa520 = (void *)&g_1474fa508;
    *(ptr_u *)&g_1474fa510 = (void *)&g_1474fa4f8;
    *(ptr_u *)&g_1474fa538 = (void *)sub_145ca0630;
    *(ptr_u *)&g_1474fa540 = (void *)&g_1474fa528;
    *(ptr_u *)&g_1474fa548 = (void *)sub_145ca0640;
    *(ptr_u *)&g_1474fa530 = (void *)&g_1474fa518;
    *(ptr_u *)&g_14abce390 = (void *)&g_1474fa548;
    *(ptr_u *)&g_1474fa550 = (void *)&g_1474fa538;
    return (uint64_t)&g_1474fa528;
}
