#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/KitMetaDataStore.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/peds/peds_1401b2b00.h"
#include "americas/src/sub_story/game/network/network_14026a9e0.h"
#include "americas/src/sub_story/game/peds/peds_140fb65a0.h"
#include "americas/src/sub_story/game/camera/camera_141789590.h"
#include "americas/src/sub_story/game/audio/audio_14179e8d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/animation/animation_141c47940.h"
#include "americas/src/sub_story/game/streaming/streaming_141ca01b0.h"
#include "americas/src/sub_story/game/network/network_143e21f50.h"
#include "americas/src/sub_story/game/network/network_143e21f60.h"
#include "americas/src/sub_story/game/network/network_143e21fa0.h"
#include "americas/src/sub_story/game/network/network_143e22170.h"
#include "americas/src/sub_story/game/peds/peds_143e221b0.h"
#include "americas/src/sub_story/game/peds/peds_143e22200.h"
#include "americas/src/sub_story/game/network/network_143e22230.h"
#include "americas/src/sub_story/game/peds/peds_143e22260.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083f30.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083f70.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144084030.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144084070.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/audio/audio_1457c20d0.h"
#include "americas/src/sub_story/game/stats/stats_1457d2e20.h"
#include "americas/src/sub_story/game/text/text_1458cc030.h"
#include "americas/src/sub_story/game/streaming/streaming_1458d9380.h"
#include "americas/src/sub_story/game/task/ai_1458f22d0.h"
#include "americas/src/sub_story/game/task/ai_145923120.h"
#include "americas/src/sub_story/game/task/ai_145923190.h"
#include "americas/src/sub_story/game/task/ai_1459285a0.h"
#include "americas/src/sub_story/game/stats/stats_14595d4a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145964640.h"
#include "americas/src/sub_story/game/stats/stats_145969d70.h"
#include "americas/src/sub_story/game/network/network_14599cc40.h"
#include "americas/src/sub_story/game/script/script_1459a1c90.h"
#include "americas/src/sub_story/game/streaming/streaming_1459aaa60.h"
#include "americas/src/sub_story/game/network/network_1459bc720.h"
#include "americas/src/sub_story/game/text/text_1459c1bd0.h"
#include "americas/src/sub_story/game/peds/peds_1459e4f70.h"
#include "americas/src/sub_story/game/peds/peds_1459e7a80.h"
#include "americas/src/sub_story/game/audio/audio_145a0fc60.h"
#include "americas/src/sub_story/game/streaming/streaming_145a16630.h"
#include "americas/src/sub_story/game/renderer/renderer_145a1ecd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145a50030.h"
#include "americas/src/sub_story/game/script/script_145a60770.h"
#include "americas/src/sub_story/game/task/ai_145a6cc40.h"
#include "americas/src/sub_story/game/text/text_145a7d8c0.h"
#include "americas/src/sub_story/game/streaming/streaming_145a840d0.h"
#include "americas/src/sub_story/game/streaming/streaming_145a84220.h"
#include "americas/src/sub_story/game/streaming/streaming_145a84370.h"
#include "americas/src/sub_story/game/renderer/renderer_145aca1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145aca2c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145aca390.h"
#include "americas/src/sub_story/game/network/network_145af9a90.h"
#include "americas/src/sub_story/game/network/network_145af9b70.h"
#include "americas/src/sub_story/game/renderer/renderer_145afd6f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145afd7d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b021e0.h"
#include "americas/src/sub_story/game/network/network_145b07a00.h"
#include "americas/src/sub_story/game/network/network_145b2a3e0.h"
#include "americas/src/sub_story/game/streaming/fwdbStore.h"
#include "americas/src/sub_story/game/streaming/streaming_145c7c9d0.h"
#include "americas/src/sub_story/game/stats/stats_145dbf330.h"
#include "americas/src/sub_story/game/stats/stats_145dbf350.h"
#include "americas/src/sub_story/game/stats/stats_145dbf3b0.h"
#include "americas/src/sub_story/game/stats/stats_145dbf3c0.h"
#include "americas/src/sub_story/game/stats/stats_145dbf420.h"
#include "americas/src/sub_story/game/stats/stats_145dbf430.h"
#include "americas/src/sub_story/game/stats/stats_145dbf440.h"
#include "americas/src/sub_story/game/stats/stats_145dbf450.h"
#include "americas/src/sub_story/game/stats/stats_145dbf460.h"
#include "americas/src/sub_story/game/stats/stats_145dbf470.h"
#include "americas/src/sub_story/game/stats/stats_145dbf480.h"
#include "americas/src/sub_story/game/stats/stats_145dbf490.h"
#include "americas/src/sub_story/game/stats/stats_145dbf4c0.h"
#include "americas/src/sub_story/game/stats/stats_145dbf4d0.h"
#include "americas/src/sub_story/game/stats/stats_145dbf4e0.h"
#include "americas/src/sub_story/game/stats/stats_145dbf4f0.h"
#include "americas/src/sub_story/game/stats/stats_145dbf500.h"
#include "americas/src/sub_story/game/stats/stats_145dbf510.h"
#include "americas/src/sub_story/game/stats/stats_145dbf520.h"
#include "americas/src/sub_story/game/stats/stats_145dbf530.h"
#include "americas/src/sub_story/game/stats/stats_145dbf540.h"
#include "americas/src/sub_story/game/stats/stats_145dbf550.h"
#include "americas/src/sub_story/game/stats/stats_145dbf560.h"
#include "americas/src/sub_story/game/stats/stats_145dbf570.h"
#include "americas/src/sub_story/game/stats/stats_145dbf580.h"
#include "americas/src/sub_story/game/stats/stats_145dbf590.h"
#include "americas/src/sub_story/game/stats/stats_145dbf5a0.h"
#include "americas/src/sub_story/game/stats/stats_145dbf5b0.h"
#include "americas/src/sub_story/game/stats/stats_145dbf5c0.h"
#include "americas/src/sub_story/game/stats/stats_145dbf5d0.h"
#include "americas/src/sub_story/game/stats/stats_145dbf5e0.h"
#include "americas/src/sub_story/game/stats/stats_145dbf5f0.h"
#include "americas/src/sub_story/game/stats/stats_145dbf600.h"
#include "americas/src/sub_story/game/stats/stats_145dbf610.h"
#include "americas/src/sub_story/game/stats/stats_145dbf620.h"
#include "americas/src/sub_story/game/stats/stats_145dbf630.h"
#include "americas/src/sub_story/game/stats/stats_145dbf640.h"
#include "americas/src/sub_story/game/stats/stats_145dbf690.h"
#include "americas/src/sub_story/game/stats/stats_145dbf6e0.h"
#include "americas/src/sub_story/game/stats/stats_145dbf730.h"
#include "americas/src/sub_story/game/stats/stats_145dbf790.h"
#include "americas/src/sub_story/game/stats/stats_145dbf7a0.h"
#include "americas/src/sub_story/game/stats/stats_145dbf800.h"
#include "americas/src/sub_story/game/stats/stats_145dbf810.h"
#include "americas/src/sub_story/game/stats/stats_145dbf820.h"
#include "americas/src/sub_story/game/stats/stats_145dbf880.h"
#include "americas/src/sub_story/game/stats/stats_145dbf8a0.h"
#include "americas/src/sub_story/game/stats/stats_145dbf8c0.h"
#include "americas/src/sub_story/game/stats/stats_145dbf920.h"
#include "americas/src/sub_story/game/stats/stats_145dbf980.h"
#include "americas/src/sub_story/game/stats/stats_145dbf990.h"
#include "americas/src/sub_story/game/stats/stats_145dbf9f0.h"
#include "americas/src/sub_story/game/stats/stats_145dbfa50.h"
#include "americas/src/sub_story/game/stats/stats_145dbfab0.h"
#include "americas/src/sub_story/game/stats/stats_145dbfb10.h"
#include "americas/src/sub_story/game/stats/stats_145dbfb20.h"
#include "americas/src/sub_story/game/stats/stats_145dbfb80.h"
#include "americas/src/sub_story/game/stats/stats_145dbfb90.h"
#include "americas/src/sub_story/game/stats/stats_145dbfbf0.h"
#include "americas/src/sub_story/game/stats/stats_145dbfc00.h"
#include "americas/src/sub_story/game/task/ai_145dbfc10.h"
#include "americas/src/sub_story/game/task/ai_145dbfc80.h"
#include "americas/src/sub_story/game/task/ai_145dbfcf0.h"
#include "americas/src/sub_story/game/stats/stats_145dbfd60.h"
#include "americas/src/sub_story/game/stats/stats_145dbfdc0.h"
#include "americas/src/sub_story/game/stats/stats_145dbfeb0.h"
#include "americas/src/sub_story/game/stats/stats_145dbff10.h"
#include "americas/src/sub_story/game/stats/stats_145dbff70.h"
#include "americas/src/sub_story/game/stats/stats_145dbffd0.h"
#include "americas/src/sub_story/game/stats/stats_145dc0030.h"
#include "americas/src/sub_story/game/stats/stats_145dc0050.h"
#include "americas/src/sub_story/game/stats/stats_145dc0060.h"
#include "americas/src/sub_story/game/stats/stats_145dc0070.h"
#include "americas/src/sub_story/game/stats/stats_145dc00d0.h"
#include "americas/src/sub_story/game/stats/stats_145dc0130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145dc0160.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145dc01d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145dc0230.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145dc0290.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145dc0300.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145dc0360.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145dc03c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145dc0420.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145dc0480.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145dc04e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145dc0540.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145dc05a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145dc05c0.h"
#include "americas/src/sub_story/game/audio/audio_145dc0620.h"
#include "americas/src/sub_story/game/stats/stats_145dc0680.h"
#include "americas/src/sub_story/game/stats/stats_145dc0690.h"
#include "americas/src/sub_story/game/stats/stats_145dc06f0.h"
#include "americas/src/sub_story/game/stats/stats_145dc0750.h"
#include "americas/src/sub_story/game/stats/stats_145dc07b0.h"
#include "americas/src/sub_story/game/stats/stats_145dc07e0.h"
#include "americas/src/sub_story/game/stats/stats_145dc07f0.h"
#include "americas/src/sub_story/game/stats/stats_145dc0820.h"
#include "americas/src/sub_story/game/stats/stats_145dc0830.h"
#include "americas/src/sub_story/game/stats/stats_145dc0840.h"
#include "americas/src/sub_story/game/stats/stats_145dc0850.h"
#include "americas/src/sub_story/game/stats/stats_145dc0860.h"
#include "americas/src/sub_story/game/stats/stats_145dc0890.h"
#include "americas/src/sub_story/game/stats/stats_145dc08f0.h"
#include "americas/src/sub_story/game/stats/stats_145dc0950.h"
#include "americas/src/sub_story/game/stats/stats_145dc09b0.h"
#include "americas/src/sub_story/game/stats/stats_145dc0a10.h"
#include "americas/src/sub_story/game/stats/stats_145dc0a70.h"
#include "americas/src/sub_story/game/stats/stats_145dc0ad0.h"
#include "americas/src/sub_story/game/stats/stats_145dc0b30.h"
#include "americas/src/sub_story/game/stats/stats_145dc0b90.h"
#include "americas/src/sub_story/game/stats/stats_145dc0bf0.h"

int32_t sub_141ed0060(void)
{
    uint32_t v1, v3, v6;
    uint64_t v2, v4, v7, v8, v9, v10;
    void *v5;

    sub_145c7c8c0();
    atexit(sub_143e21f50);
    v1 = *(uint32_u *)&g_14abce170;
    v2 = *(uint64_u *)&g_14abce390;
    *(uint8_t *)&g_1498cc222 = 0;
    *(ptr_u *)&g_1498cbb80 = (void *)sub_145dbf330;
    *(ptr_u *)&g_1498cbb90 = (void *)sub_145dbf340;
    *(uint64_u *)&g_1498cbde0 = 0;
    *(uint64_u *)&g_1498cbdf0 = 0;
    *(ptr_u *)&g_1498cbde8 = (void *)sub_144083f70;
    *(ptr_u *)&g_1498cbdf8 = (void *)sub_144083f30;
    *(uint32_u *)&g_1498cc0e8 = 0;
    *(uint16_u *)&g_1498cc220 = 0;
    *(uint128_u *)&g_1498cc228 = 0;
    *(ptr_u *)&g_1498cbb98 = (void *)&g_1498cbb80;
    *(ptr_u *)&g_1498cbbe0 = (void *)sub_14595e7f0;
    *(ptr_u *)&g_1498cbc18 = (void *)sub_14595e8b0;
    v3 = v1 + 1;
    *(uint64_u *)&g_1498cbb88 = v2;
    *(ptr_u *)&g_1498cbc28 = (void *)sub_14595daa0;
    *(uint32_u *)&g_14abce170 = v3;
    *(uint32_u *)&g_1498cbba0 = v3;
    *(ptr_u *)&g_1498cbbe8 = (void *)&g_1498cbb90;
    *(ptr_u *)&g_1498cbc58 = (void *)sub_14595ddf0;
    *(ptr_u *)&g_1498cbbf0 = (void *)sub_14595e850;
    *(ptr_u *)&g_1498cbbf8 = (void *)&g_1498cbbe0;
    *(ptr_u *)&g_1498cbc68 = (void *)sub_14595de50;
    *(ptr_u *)&g_1498cbc08 = (void *)sub_14595db20;
    *(ptr_u *)&g_1498cbc10 = (void *)&g_1498cbbf0;
    *(ptr_u *)&g_1498cbc20 = (void *)&g_1498cbc08;
    *(ptr_u *)&g_1498cbca0 = (void *)sub_145dbf350;
    *(ptr_u *)&g_1498cbc38 = (void *)sub_14595dd30;
    *(ptr_u *)&g_1498cbc30 = (void *)&g_1498cbc18;
    *(ptr_u *)&g_1498cbc40 = (void *)&g_1498cbc28;
    *(ptr_u *)&g_1498cbcb0 = (void *)sub_14595e040;
    *(ptr_u *)&g_1498cbc48 = (void *)sub_14595dd90;
    *(ptr_u *)&g_1498cbc50 = (void *)&g_1498cbc38;
    *(ptr_u *)&g_1498cbc60 = (void *)&g_1498cbc48;
    *(ptr_u *)&g_1498cbce0 = (void *)sub_14595e160;
    *(ptr_u *)&g_1498cbc78 = (void *)sub_14595dc60;
    *(ptr_u *)&g_1498cbc70 = (void *)&g_1498cbc58;
    *(ptr_u *)&g_1498cbc80 = (void *)&g_1498cbc68;
    *(ptr_u *)&g_1498cbcf0 = (void *)sub_14595e1c0;
    *(ptr_u *)&g_1498cbc90 = (void *)sub_14595dfe0;
    *(ptr_u *)&g_1498cbc98 = (void *)&g_1498cbc78;
    *(ptr_u *)&g_1498cbca8 = (void *)&g_1498cbc90;
    *(ptr_u *)&g_1498cbd30 = (void *)sub_14595e3b0;
    *(ptr_u *)&g_1498cbcc0 = (void *)sub_14595e0a0;
    *(ptr_u *)&g_1498cbcb8 = (void *)&g_1498cbca0;
    *(ptr_u *)&g_1498cbcc8 = (void *)&g_1498cbcb0;
    *(ptr_u *)&g_1498cbd40 = (void *)sub_14595e410;
    *(ptr_u *)&g_1498cbcd0 = (void *)sub_14595e100;
    *(ptr_u *)&g_1498cbcd8 = (void *)&g_1498cbcc0;
    *(ptr_u *)&g_1498cbce8 = (void *)&g_1498cbcd0;
    *(ptr_u *)&g_1498cbd70 = (void *)sub_14595e540;
    *(ptr_u *)&g_1498cbd00 = (void *)sub_14595e220;
    *(ptr_u *)&g_1498cbcf8 = (void *)&g_1498cbce0;
    *(ptr_u *)&g_1498cbd08 = (void *)&g_1498cbcf0;
    *(ptr_u *)&g_1498cbd80 = (void *)sub_14595e5a0;
    *(ptr_u *)&g_1498cbd10 = (void *)sub_14595deb0;
    *(ptr_u *)&g_1498cbd18 = (void *)&g_1498cbd00;
    *(ptr_u *)&g_1498cbd38 = (void *)&g_1498cbd10;
    *(ptr_u *)&g_1498cbdb0 = (void *)sub_14595e280;
    *(ptr_u *)&g_1498cbd50 = (void *)sub_14595e4e0;
    *(ptr_u *)&g_1498cbd48 = (void *)&g_1498cbd30;
    *(ptr_u *)&g_1498cbd58 = (void *)&g_1498cbd40;
    *(ptr_u *)&g_1498cbdc0 = (void *)sub_1417895a0;
    *(ptr_u *)&g_1498cbd60 = (void *)sub_14595e470;
    *(ptr_u *)&g_1498cbd68 = (void *)&g_1498cbd50;
    *(ptr_u *)&g_1498cbd78 = (void *)&g_1498cbd60;
    *(ptr_u *)&g_1498cbe10 = (void *)sub_145dbf420;
    *(ptr_u *)&g_1498cbd90 = (void *)sub_14595e600;
    *(ptr_u *)&g_1498cbd88 = (void *)&g_1498cbd70;
    *(ptr_u *)&g_1498cbd98 = (void *)&g_1498cbd80;
    *(ptr_u *)&g_1498cbe20 = (void *)sub_145dbf430;
    *(ptr_u *)&g_1498cbda0 = (void *)sub_14595e660;
    *(ptr_u *)&g_1498cbda8 = (void *)&g_1498cbd90;
    *(ptr_u *)&g_1498cbdb8 = (void *)&g_1498cbda0;
    *(ptr_u *)&g_1498cbe50 = (void *)sub_145dbf460;
    *(ptr_u *)&g_1498cbdd0 = (void *)sub_145dbf3b0;
    *(ptr_u *)&g_1498cbdc8 = (void *)&g_1498cbdb0;
    *(ptr_u *)&g_1498cbdd8 = (void *)&g_1498cbdc0;
    *(ptr_u *)&g_1498cbe60 = (void *)sub_145dbf470;
    *(ptr_u *)&g_1498cbe00 = (void *)sub_145dbf3c0;
    *(ptr_u *)&g_1498cbe08 = (void *)&g_1498cbdd0;
    *(ptr_u *)&g_1498cbe18 = (void *)&g_1498cbe00;
    *(ptr_u *)&g_1498cbe90 = (void *)sub_145dbf4a0;
    *(ptr_u *)&g_1498cbe30 = (void *)sub_145dbf440;
    *(ptr_u *)&g_1498cbe28 = (void *)&g_1498cbe10;
    *(ptr_u *)&g_1498cbe38 = (void *)&g_1498cbe20;
    *(ptr_u *)&g_1498cbea0 = (void *)sub_145dbf4b0;
    *(ptr_u *)&g_1498cbe40 = (void *)sub_145dbf450;
    *(ptr_u *)&g_1498cbe48 = (void *)&g_1498cbe30;
    *(ptr_u *)&g_1498cbe58 = (void *)&g_1498cbe40;
    *(ptr_u *)&g_1498cbed0 = (void *)sub_145dbf4e0;
    *(ptr_u *)&g_1498cbe70 = (void *)sub_145dbf480;
    *(ptr_u *)&g_1498cbe68 = (void *)&g_1498cbe50;
    *(ptr_u *)&g_1498cbe78 = (void *)&g_1498cbe60;
    *(ptr_u *)&g_1498cbee0 = (void *)sub_145dbf4f0;
    *(ptr_u *)&g_1498cbe80 = (void *)sub_145dbf490;
    *(ptr_u *)&g_1498cbe88 = (void *)&g_1498cbe70;
    *(ptr_u *)&g_1498cbe98 = (void *)&g_1498cbe80;
    *(ptr_u *)&g_1498cbf10 = (void *)sub_145dbf520;
    *(ptr_u *)&g_1498cbeb0 = (void *)sub_145dbf4c0;
    *(ptr_u *)&g_1498cbea8 = (void *)&g_1498cbe90;
    *(ptr_u *)&g_1498cbeb8 = (void *)&g_1498cbea0;
    *(ptr_u *)&g_1498cbf20 = (void *)sub_145dbf530;
    *(ptr_u *)&g_1498cbec0 = (void *)sub_145dbf4d0;
    *(ptr_u *)&g_1498cbec8 = (void *)&g_1498cbeb0;
    *(ptr_u *)&g_1498cbed8 = (void *)&g_1498cbec0;
    *(ptr_u *)&g_1498cbf50 = (void *)sub_145dbf560;
    *(ptr_u *)&g_1498cbef0 = (void *)sub_145dbf500;
    *(ptr_u *)&g_1498cbee8 = (void *)&g_1498cbed0;
    *(ptr_u *)&g_1498cbef8 = (void *)&g_1498cbee0;
    *(ptr_u *)&g_1498cbf60 = (void *)sub_145dbf570;
    *(ptr_u *)&g_1498cbf00 = (void *)sub_145dbf510;
    *(ptr_u *)&g_1498cbf08 = (void *)&g_1498cbef0;
    *(ptr_u *)&g_1498cbf18 = (void *)&g_1498cbf00;
    *(ptr_u *)&g_1498cbf90 = (void *)sub_145dbf5a0;
    *(ptr_u *)&g_1498cbf30 = (void *)sub_145dbf540;
    *(ptr_u *)&g_1498cbf28 = (void *)&g_1498cbf10;
    *(ptr_u *)&g_1498cbf38 = (void *)&g_1498cbf20;
    *(ptr_u *)&g_1498cbfa0 = (void *)sub_145dbf5b0;
    *(ptr_u *)&g_1498cbf40 = (void *)sub_145dbf550;
    *(ptr_u *)&g_1498cbf48 = (void *)&g_1498cbf30;
    *(ptr_u *)&g_1498cbf58 = (void *)&g_1498cbf40;
    *(ptr_u *)&g_1498cbfd0 = (void *)sub_145dbf5e0;
    *(ptr_u *)&g_1498cbf70 = (void *)sub_145dbf580;
    *(ptr_u *)&g_1498cbf68 = (void *)&g_1498cbf50;
    *(ptr_u *)&g_1498cbf78 = (void *)&g_1498cbf60;
    *(ptr_u *)&g_1498cbfe0 = (void *)sub_145dbf5f0;
    *(ptr_u *)&g_1498cbf80 = (void *)sub_145dbf590;
    *(ptr_u *)&g_1498cbf88 = (void *)&g_1498cbf70;
    *(ptr_u *)&g_1498cbf98 = (void *)&g_1498cbf80;
    *(ptr_u *)&g_1498cc018 = (void *)sub_14595da30;
    *(ptr_u *)&g_1498cbfb0 = (void *)sub_145dbf5c0;
    *(ptr_u *)&g_1498cbfa8 = (void *)&g_1498cbf90;
    *(ptr_u *)&g_1498cbfb8 = (void *)&g_1498cbfa0;
    *(ptr_u *)&g_1498cc028 = (void *)sub_14595e910;
    *(ptr_u *)&g_1498cbfc0 = (void *)sub_145dbf5d0;
    *(ptr_u *)&g_1498cbfc8 = (void *)&g_1498cbfb0;
    *(ptr_u *)&g_1498cbfd8 = (void *)&g_1498cbfc0;
    *(ptr_u *)&g_1498cc058 = (void *)sub_14595eba0;
    *(ptr_u *)&g_1498cbff8 = (void *)sub_14595dc00;
    *(ptr_u *)&g_1498cbfe8 = (void *)&g_1498cbfd0;
    *(ptr_u *)&g_1498cc000 = (void *)&g_1498cbfe0;
    *(ptr_u *)&g_1498cc068 = (void *)sub_14595eaa0;
    *(ptr_u *)&g_1498cc008 = (void *)sub_14595db80;
    *(ptr_u *)&g_1498cc010 = (void *)&g_1498cbff8;
    *(ptr_u *)&g_1498cc020 = (void *)&g_1498cc008;
    *(ptr_u *)&g_1498cc098 = (void *)sub_14595d8d0;
    *(ptr_u *)&g_1498cc038 = (void *)sub_14595e970;
    *(ptr_u *)&g_1498cc030 = (void *)&g_1498cc018;
    *(ptr_u *)&g_1498cc040 = (void *)&g_1498cc028;
    *(ptr_u *)&g_1498cc0a8 = (void *)sub_14595d790;
    *(ptr_u *)&g_1498cc048 = (void *)sub_14595eb50;
    *(ptr_u *)&g_1498cc050 = (void *)&g_1498cc038;
    *(ptr_u *)&g_1498cc060 = (void *)&g_1498cc048;
    *(ptr_u *)&g_1498cc1e0 = (void *)sub_145dbf600;
    *(ptr_u *)&g_1498cc078 = (void *)sub_14595e9d0;
    *(ptr_u *)&g_1498cc070 = (void *)&g_1498cc058;
    *(ptr_u *)&g_1498cc080 = (void *)&g_1498cc068;
    *(ptr_u *)&g_1498cc1f0 = (void *)sub_145dbf610;
    *(ptr_u *)&g_1498cc088 = (void *)sub_14595ea40;
    *(ptr_u *)&g_1498cc090 = (void *)&g_1498cc078;
    *(ptr_u *)&g_1498cc0a0 = (void *)&g_1498cc088;
    *(ptr_u *)&g_1498cc0c0 = (void *)sub_14595d9d0;
    *(ptr_u *)&g_1498cc0b0 = (void *)&g_1498cc098;
    *(ptr_u *)&g_1498cc0c8 = (void *)&g_1498cc0a8;
    *(ptr_u *)&g_1498cc0d0 = (void *)sub_14595e6c0;
    *(ptr_u *)&g_1498cc0d8 = (void *)&g_1498cc0c0;
    *(ptr_u *)&g_1498cc1e8 = (void *)&g_1498cc0d0;
    *(ptr_u *)&g_1498cc1f8 = (void *)&g_1498cc1e0;
    *(ptr_u *)&g_14abce390 = (void *)&g_1498cc1f0;
    atexit(sub_143e21f60);
    *(uint64_u *)&g_1498cc240 = 127;
    *(uint64_u *)&g_1498cc238 = 0xffffffff00000000;
    *(uint32_u *)&g_1498cc248 = 0;
    *(uint32_u *)&g_1498cc254 = 1000;
    *(uint128_u *)&g_1498cc260 = 0;
    *(uint32_u *)&g_1498cc258 = 0;
    *(uint16_u *)&g_1498cc25c = 0xffff;
    *(uint16_u *)&g_1498cc25e = 0;
    *(uint32_u *)&g_1498cc270 = 0xffffffff;
    *(uint64_u *)&g_1498cc278 = 0;
    *(uint16_u *)&g_1498cc280 = 0;
    *(uint128_u *)&g_1498cc288 = 0;
    atexit(sub_143e21fa0);
    *(uint128_u *)&g_1498cc2b8 = 0;
    atexit(sub_143e22170);
    memset(&g_1498cc308, 0, 864);
    atexit(sub_143e221b0);
    *(uint32_u *)&g_1498cc668 = 0;
    *(uint16_u *)&g_1498cc66c = 0xffff;
    *(uint16_u *)&g_1498cc66e = 0;
    *(uint32_u *)&g_1498cc680 = 0xffffffff;
    *(ptr_u *)&g_1498cc670 = (void *)&g_1498cc698;
    *(uint64_u *)&g_1498cc678 = 0x400001000;
    *(uint32_u *)&g_1498cc668 = 0;
    *(uint16_u *)&g_1498cc66c = 0;
    *(uint16_u *)&g_1498cc66e = 4096;
    v4 = 0xfffffffffffff001;
    v5 = (void *)&g_1498cc698;
    do {
        v6 = v4 + 4096;
        *(uint16_u *)v5 = v6;
        v5 = ((char *)(v5)) + 4;
        v4 = v4 + 1;
    } while (v4 != 0);
    *(uint16_u *)v5 = 0xffff;
    *(ptr_u *)&g_1498cc688 = (void *)&g_1498d0698;
    *(uint16_u *)&g_1498cc690 = 4096;
    memset(&g_1498d0698, ((uint64_t)v6 & 0xffffffffffffff00) | 255, 8192);
    atexit(sub_143e22200);
    *(uint128_u *)&g_1498d26a8 = 0;
    *(uint32_u *)&g_1498d26b8 = 0;
    *(uint128_u *)&g_1498d26c0 = 0;
    atexit(sub_143e22230);
    *(uint64_u *)&g_1498d2950 = 0;
    *(uint64_u *)&g_1498d29c0 = 0;
    *(uint64_u *)&g_1498d29d0 = 0;
    *(uint64_u *)&g_1498d29e0 = 0;
    *(uint64_u *)&g_1498d29f0 = 0;
    *(uint64_u *)&g_1498d2a90 = 0;
    *(uint64_u *)&g_1498d2b00 = 0;
    *(uint64_u *)&g_1498d2b40 = 0;
    *(uint64_u *)&g_1498d2b50 = 0;
    *(uint64_u *)&g_1498d2b60 = 0;
    *(uint64_u *)&g_1498d2bb0 = 0;
    *(uint64_u *)&g_1498d2bc0 = 0;
    *(uint64_u *)&g_1498d2c00 = 0;
    *(uint64_u *)&g_1498d2c10 = 0;
    *(uint64_u *)&g_1498d2c20 = 0;
    *(uint64_u *)&g_1498d2c30 = 0;
    *(uint64_u *)&g_1498d2c40 = 0;
    *(uint64_u *)&g_1498d2d30 = 0;
    *(uint64_u *)&g_1498d2d40 = 0;
    *(uint64_u *)&g_1498d2d50 = 0;
    *(uint64_u *)&g_1498d2d60 = 0;
    *(uint64_u *)&g_1498d2e50 = 0;
    *(uint64_u *)&g_1498d2e60 = 0;
    *(uint64_u *)&g_1498d2e70 = 0;
    *(uint64_u *)&g_1498d2f70 = 0;
    *(uint64_u *)&g_1498d2aa0 = 0;
    *(uint64_u *)&g_1498d2ab0 = 0;
    *(uint64_u *)&g_1498d2e80 = 0;
    *(uint64_u *)&g_1498d2e90 = 0;
    *(uint64_u *)&g_1498d2ec0 = 0;
    *(uint64_u *)&g_1498d2ed0 = 0;
    *(uint64_u *)&g_1498d2ee0 = 0;
    *(uint64_u *)&g_1498d2ef0 = 0;
    *(uint64_u *)&g_1498d2f10 = 0;
    *(uint64_u *)&g_1498d2f20 = 0;
    v7 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_1498d2f30 = 0;
    *(uint64_u *)&g_1498d28b0 = 0;
    *(uint64_u *)&g_1498d2f60 = 0;
    *(uint64_u *)&g_1498d2890 = 0;
    *(uint64_u *)&g_1498d28a0 = 0;
    *(uint64_u *)&g_1498d2d80 = 0;
    *(uint64_u *)&g_1498d2f40 = 0;
    *(uint64_u *)&g_1498d2f50 = 0;
    *(uint64_u *)&g_1498d3b58 = 0;
    *(uint64_u *)&g_1498d3bb8 = 0;
    *(uint64_u *)&g_1498d2760 = 0;
    *(uint64_u *)&g_1498d27d0 = 0;
    *(uint64_u *)&g_1498d2840 = 0;
    *(uint64_u *)&g_1498d29b0 = 0;
    *(uint64_u *)&g_1498d2a40 = 0;
    *(uint64_u *)&g_1498d3da8 = 0;
    *(uint64_u *)&g_1498d3e68 = 0;
    *(uint64_u *)&g_1498d3e78 = 0;
    *(uint64_u *)&g_1498d3e98 = 0;
    *(uint64_u *)&g_1498d2800 = 0;
    *(uint64_u *)&g_1498d3ea8 = 0;
    *(uint64_u *)&g_1498d27e0 = 0;
    *(uint64_u *)&g_1498d2810 = 0;
    *(uint64_u *)&g_1498d2820 = 0;
    *(uint64_u *)&g_1498d2830 = 0;
    *(uint64_u *)&g_1498d2860 = 0;
    *(uint64_u *)&g_1498d28c0 = 0;
    *(uint64_u *)&g_1498d28e0 = 0;
    *(uint64_u *)&g_1498d2910 = 0;
    *(uint64_u *)&g_1498d2930 = 0;
    *(uint64_u *)&g_1498d2970 = 0;
    *(uint64_u *)&g_1498d2990 = 0;
    *(uint64_u *)&g_1498d2a00 = 0;
    *(uint64_u *)&g_1498d2a20 = 0;
    *(uint64_u *)&g_1498d2a50 = 0;
    *(uint64_u *)&g_1498d2d10 = 0;
    *(uint64_u *)&g_1498d2d90 = 0;
    *(uint64_u *)&g_1498d2ea0 = 0;
    *(uint64_u *)&g_1498d3bc8 = 0;
    *(uint64_u *)&g_1498d3cb8 = 0;
    *(uint64_u *)&g_1498d3d08 = 0;
    *(uint64_u *)&g_1498d3f18 = 0;
    *(uint64_u *)&g_1498d2850 = 0;
    *(uint64_u *)&g_1498d3d28 = 0;
    *(uint64_u *)&g_1498d2880 = 0;
    *(uint64_u *)&g_1498d3d38 = 0;
    *(uint64_u *)&g_1498d2900 = 0;
    *(uint64_u *)&g_1498d3d68 = 0;
    *(uint64_u *)&g_1498d41c8 = 0;
    *(uint64_u *)&g_1498d27f0 = 0;
    *(uint64_u *)&g_1498d2870 = 0;
    *(uint64_u *)&g_1498d28d0 = 0;
    *(uint64_u *)&g_1498d28f0 = 0;
    *(uint64_u *)&g_1498d2920 = 0;
    *(uint64_u *)&g_1498d2940 = 0;
    *(uint64_u *)&g_1498d2980 = 0;
    *(uint64_u *)&g_1498d29a0 = 0;
    *(uint64_u *)&g_1498d2a10 = 0;
    *(uint64_u *)&g_1498d2a30 = 0;
    *(uint64_u *)&g_1498d2a60 = 0;
    *(uint64_u *)&g_1498d2d20 = 0;
    *(uint64_u *)&g_1498d2da0 = 0;
    *(uint64_u *)&g_1498d2eb0 = 0;
    *(uint64_u *)&g_1498d3bd8 = 0;
    *(uint64_u *)&g_1498d3cc8 = 0;
    *(uint64_u *)&g_1498d3d18 = 0;
    *(uint64_u *)&g_1498d3d78 = 0;
    *(uint64_u *)&g_1498d2ad0 = 0;
    *(uint64_u *)&g_1498d2ae0 = 0;
    *(uint64_u *)&g_1498d2af0 = 0;
    *(uint64_u *)&g_1498d2b10 = 0;
    *(uint64_u *)&g_1498d2b20 = 0;
    *(uint64_u *)&g_1498d3b40 = 0;
    *(uint64_u *)&g_1498d2960 = 0;
    *(uint64_u *)&g_1498d2ac0 = 0;
    *(uint64_u *)&g_1498d2be0 = 0;
    *(uint64_u *)&g_1498d2cb0 = 0;
    *(uint64_u *)&g_1498d2b30 = 0;
    *(uint64_u *)&g_1498d2b70 = 0;
    *(uint64_u *)&g_1498d2cc0 = 0;
    *(uint64_u *)&g_1498d2b80 = 0;
    *(uint64_u *)&g_1498d2cd0 = 0;
    *(uint64_u *)&g_1498d2b90 = 0;
    *(uint64_u *)&g_1498d2ba0 = 0;
    *(uint64_u *)&g_1498d2ce0 = 0;
    *(uint64_u *)&g_1498d2bd0 = 0;
    *(uint64_u *)&g_1498d2cf0 = 0;
    *(uint64_u *)&g_1498d2bf0 = 0;
    *(uint64_u *)&g_1498d2d00 = 0;
    *(uint64_u *)&g_1498d2c50 = 0;
    *(uint64_u *)&g_1498d2d70 = 0;
    *(uint64_u *)&g_1498d2c60 = 0;
    *(uint64_u *)&g_1498d2db0 = 0;
    *(uint64_u *)&g_1498d2c70 = 0;
    *(uint64_u *)&g_1498d2dc0 = 0;
    *(uint64_u *)&g_1498d2dd0 = 0;
    *(uint64_u *)&g_1498d2de0 = 0;
    *(uint64_u *)&g_1498d2df0 = 0;
    *(uint64_u *)&g_1498d2e00 = 0;
    *(uint64_u *)&g_1498d2e10 = 0;
    *(uint64_u *)&g_1498d2e20 = 0;
    *(uint64_u *)&g_1498d2c80 = 0;
    *(uint64_u *)&g_1498d2e30 = 0;
    *(uint64_u *)&g_1498d3ca8 = 0;
    *(uint64_u *)&g_1498d2c90 = 0;
    *(uint64_u *)&g_1498d2e40 = 0;
    *(uint64_u *)&g_1498d3ce8 = 0;
    *(uint64_u *)&g_1498d2a70 = 0;
    *(uint64_u *)&g_1498d2a80 = 0;
    *(uint64_u *)&g_1498d3cd8 = 0;
    *(uint64_u *)&g_1498d3d48 = 0;
    *(uint64_u *)&g_1498d3d58 = 0;
    *(uint64_u *)&g_1498d3d88 = 0;
    *(uint64_u *)&g_1498d3d98 = 0;
    *(uint64_u *)&g_1498d3db8 = 0;
    *(uint64_u *)&g_1498d3dc8 = 0;
    *(uint64_u *)&g_1498d3dd8 = 0;
    *(uint64_u *)&g_1498d3de8 = 0;
    *(uint64_u *)&g_1498d3df8 = 0;
    *(uint64_u *)&g_1498d3e08 = 0;
    *(uint64_u *)&g_1498d3e18 = 0;
    *(uint64_u *)&g_1498d3e28 = 0;
    *(uint64_u *)&g_1498d3e38 = 0;
    *(uint64_u *)&g_1498d3e48 = 0;
    *(uint64_u *)&g_1498d3e58 = 0;
    *(uint64_u *)&g_1498d3e88 = 0;
    *(uint64_u *)&g_1498d3eb8 = 0;
    *(uint64_u *)&g_1498d3ec8 = 0;
    *(uint64_u *)&g_1498d3ed8 = 0;
    *(uint64_u *)&g_1498d3ee8 = 0;
    *(uint64_u *)&g_1498d3ef8 = 0;
    *(uint64_u *)&g_1498d3f08 = 0;
    *(uint64_u *)&g_1498d3f28 = 0;
    *(uint64_u *)&g_1498d3f38 = 0;
    *(uint64_u *)&g_1498d3f48 = 0;
    *(uint64_u *)&g_1498d3f58 = 0;
    *(uint64_u *)&g_1498d3f68 = 0;
    *(uint64_u *)&g_1498d3f78 = 0;
    *(uint64_u *)&g_1498d3f88 = 0;
    *(uint64_u *)&g_1498d3f98 = 0;
    *(uint64_u *)&g_1498d3fa8 = 0;
    *(uint64_u *)&g_1498d3fb8 = 0;
    *(uint64_u *)&g_1498d3fc8 = 0;
    *(uint64_u *)&g_1498d3fd8 = 0;
    *(uint64_u *)&g_1498d3fe8 = 0;
    *(uint64_u *)&g_1498d3ff8 = 0;
    *(uint64_u *)&g_1498d4008 = 0;
    *(uint64_u *)&g_1498d4018 = 0;
    *(uint64_u *)&g_1498d4028 = 0;
    *(uint64_u *)&g_1498d4038 = 0;
    *(uint64_u *)&g_1498d4048 = 0;
    *(uint64_u *)&g_1498d4058 = 0;
    *(uint64_u *)&g_1498d4068 = 0;
    *(uint64_u *)&g_1498d4078 = 0;
    *(uint64_u *)&g_1498d4088 = 0;
    *(uint64_u *)&g_1498d4098 = 0;
    *(uint64_u *)&g_1498d40a8 = 0;
    *(uint64_u *)&g_1498d40b8 = 0;
    *(uint64_u *)&g_1498d40c8 = 0;
    *(uint64_u *)&g_1498d40d8 = 0;
    *(uint64_u *)&g_1498d40e8 = 0;
    *(uint64_u *)&g_1498d40f8 = 0;
    *(uint64_u *)&g_1498d4108 = 0;
    *(uint64_u *)&g_1498d4118 = 0;
    *(uint64_u *)&g_1498d4128 = 0;
    *(uint64_u *)&g_1498d4138 = 0;
    *(uint64_u *)&g_1498d4148 = 0;
    *(uint64_u *)&g_1498d4158 = 0;
    *(uint64_u *)&g_1498d4168 = 0;
    *(uint64_u *)&g_1498d4178 = 0;
    *(uint64_u *)&g_1498d4188 = 0;
    *(uint64_u *)&g_1498d4198 = 0;
    *(uint64_u *)&g_1498d41a8 = 0;
    *(uint64_u *)&g_1498d41b8 = 0;
    *(uint64_u *)&g_1498d41d8 = 0;
    *(uint64_u *)&g_1498d41e8 = 0;
    *(uint64_u *)&g_1498d41f8 = 0;
    *(uint64_u *)&g_1498d4208 = 0;
    *(uint64_u *)&g_1498d4218 = 0;
    *(uint64_u *)&g_1498d4228 = 0;
    *(uint64_u *)&g_1498d4238 = 0;
    *(uint64_u *)&g_1498d4248 = 0;
    *(uint64_u *)&g_1498d4258 = 0;
    *(uint64_u *)&g_1498d4268 = 0;
    *(uint64_u *)&g_1498d4278 = 0;
    *(uint64_u *)&g_1498d2ca0 = 0;
    *(uint64_u *)&g_1498d2f00 = 0;
    *(uint64_u *)&g_1498d3cf8 = 0;
    *(ptr_u *)&g_1498d3d50 = (void *)sub_144083f70;
    *(ptr_u *)&g_1498d3d60 = (void *)sub_144083f30;
    *(ptr_u *)&g_1498d3dc0 = (void *)sub_144083f70;
    *(ptr_u *)&g_1498d3dd0 = (void *)sub_144083f30;
    *(ptr_u *)&g_1498d3de0 = (void *)sub_144083f70;
    *(ptr_u *)&g_1498d3df0 = (void *)sub_144083f30;
    *(ptr_u *)&g_1498d3e00 = (void *)sub_144083f70;
    *(ptr_u *)&g_1498d3e10 = (void *)sub_144083f30;
    *(ptr_u *)&g_1498d3e30 = (void *)sub_144083f70;
    *(ptr_u *)&g_1498d3e40 = (void *)sub_144083f30;
    *(ptr_u *)&g_1498d3e50 = (void *)sub_144083f70;
    *(ptr_u *)&g_1498d3e60 = (void *)sub_144083f30;
    *(ptr_u *)&g_1498d3ec0 = (void *)sub_144083f70;
    *(ptr_u *)&g_1498d3ed0 = (void *)sub_144083f30;
    *(ptr_u *)&g_1498d3ee0 = (void *)sub_144083f70;
    *(ptr_u *)&g_1498d3ef0 = (void *)sub_144083f30;
    *(ptr_u *)&g_1498d3f00 = (void *)sub_144083f70;
    *(ptr_u *)&g_1498d3f10 = (void *)sub_144083f30;
    *(ptr_u *)&g_1498d3f30 = (void *)sub_144083f70;
    *(ptr_u *)&g_1498d3f40 = (void *)sub_144083f30;
    *(ptr_u *)&g_1498d3f50 = (void *)sub_144083f70;
    *(ptr_u *)&g_1498d3f60 = (void *)sub_144083f30;
    *(ptr_u *)&g_1498d3f70 = (void *)sub_144083f70;
    *(ptr_u *)&g_1498d3f80 = (void *)sub_144083f30;
    *(ptr_u *)&g_1498d4030 = (void *)sub_144083f70;
    *(ptr_u *)&g_1498d4040 = (void *)sub_144083f30;
    *(ptr_u *)&g_1498d4050 = (void *)sub_144083f70;
    *(ptr_u *)&g_1498d4060 = (void *)sub_144083f30;
    *(ptr_u *)&g_1498d4070 = (void *)sub_144083f70;
    *(ptr_u *)&g_1498d4080 = (void *)sub_144083f30;
    *(ptr_u *)&g_1498d4090 = (void *)sub_144083f70;
    *(ptr_u *)&g_1498d40a0 = (void *)sub_144083f30;
    *(ptr_u *)&g_1498d40b0 = (void *)sub_144083f70;
    *(ptr_u *)&g_1498d40c0 = (void *)sub_144083f30;
    *(ptr_u *)&g_1498d40d0 = (void *)sub_144083f70;
    *(ptr_u *)&g_1498d40e0 = (void *)sub_144083f30;
    *(ptr_u *)&g_1498d40f0 = (void *)sub_144083f70;
    *(ptr_u *)&g_1498d4100 = (void *)sub_144083f30;
    *(ptr_u *)&g_1498d4110 = (void *)sub_144083f70;
    *(ptr_u *)&g_1498d4120 = (void *)sub_144083f30;
    *(ptr_u *)&g_1498d4130 = (void *)sub_144083f70;
    *(ptr_u *)&g_1498d4140 = (void *)sub_144083f30;
    *(ptr_u *)&g_1498d4150 = (void *)sub_144083f70;
    *(ptr_u *)&g_1498d4160 = (void *)sub_144083f30;
    *(ptr_u *)&g_1498d4170 = (void *)sub_144083f70;
    *(ptr_u *)&g_1498d4180 = (void *)sub_144083f30;
    *(ptr_u *)&g_1498d4190 = (void *)sub_144083f70;
    *(ptr_u *)&g_1498d41a0 = (void *)sub_144083f30;
    *(ptr_u *)&g_1498d41b0 = (void *)sub_144083f70;
    *(ptr_u *)&g_1498d41c0 = (void *)sub_144083f30;
    *(ptr_u *)&g_1498d41e0 = (void *)sub_144083f70;
    *(ptr_u *)&g_1498d41f0 = (void *)sub_144083f30;
    *(ptr_u *)&g_1498d4200 = (void *)sub_144083f70;
    *(ptr_u *)&g_1498d4210 = (void *)sub_144083f30;
    *(ptr_u *)&g_1498d4220 = (void *)sub_144083f70;
    *(ptr_u *)&g_1498d4230 = (void *)sub_144083f30;
    *(ptr_u *)&g_1498d4240 = (void *)sub_144083f70;
    *(ptr_u *)&g_1498d4250 = (void *)sub_144083f30;
    *(ptr_u *)&g_1498d4270 = (void *)sub_144083f70;
    *(ptr_u *)&g_1498d4280 = (void *)sub_144083f30;
    *(ptr_u *)&g_1498d2958 = (void *)sub_140004380;
    *(ptr_u *)&g_1498d29c8 = (void *)sub_140004380;
    *(ptr_u *)&g_1498d29d8 = (void *)sub_140004380;
    *(ptr_u *)&g_1498d29e8 = (void *)sub_140004380;
    *(ptr_u *)&g_1498d29f8 = (void *)sub_140004380;
    *(ptr_u *)&g_1498d2a98 = (void *)sub_140004380;
    *(ptr_u *)&g_1498d2b08 = (void *)sub_140004380;
    *(ptr_u *)&g_1498d2b48 = (void *)sub_140004380;
    *(ptr_u *)&g_1498d2b58 = (void *)sub_140004380;
    *(ptr_u *)&g_1498d2b68 = (void *)sub_140004380;
    *(ptr_u *)&g_1498d2bb8 = (void *)sub_140004380;
    *(ptr_u *)&g_1498d2bc8 = (void *)sub_140004380;
    *(ptr_u *)&g_1498d2c08 = (void *)sub_140004380;
    *(ptr_u *)&g_1498d2c18 = (void *)sub_140004380;
    *(ptr_u *)&g_1498d2c28 = (void *)sub_140004380;
    *(ptr_u *)&g_1498d2c38 = (void *)sub_140004380;
    *(ptr_u *)&g_1498d2c48 = (void *)sub_140004380;
    *(ptr_u *)&g_1498d2d38 = (void *)sub_140004380;
    *(ptr_u *)&g_1498d2d48 = (void *)sub_140004380;
    *(ptr_u *)&g_1498d2d58 = (void *)sub_140004380;
    *(ptr_u *)&g_1498d2d68 = (void *)sub_140004380;
    *(ptr_u *)&g_1498d2e58 = (void *)sub_140004380;
    *(ptr_u *)&g_1498d2e68 = (void *)sub_140004380;
    *(ptr_u *)&g_1498d2e78 = (void *)sub_140004380;
    *(ptr_u *)&g_1498d2f78 = (void *)sub_140004380;
    *(ptr_u *)&g_1498d2aa8 = (void *)sub_140004380;
    *(ptr_u *)&g_1498d2780 = (void *)sub_1458cc040;
    *(ptr_u *)&g_1498d2790 = (void *)sub_145dbf630;
    *(ptr_u *)&g_1498d28b8 = (void *)sub_140004380;
    *(ptr_u *)&g_1498d2f68 = (void *)sub_140004380;
    *(ptr_u *)&g_1498d2770 = (void *)sub_145dbf620;
    *(ptr_u *)&g_1498d2768 = (void *)sub_140004380;
    *(ptr_u *)&g_1498d27d8 = (void *)sub_140004380;
    *(ptr_u *)&g_1498d2848 = (void *)sub_140004380;
    *(ptr_u *)&g_1498d29b8 = (void *)sub_140004380;
    *(ptr_u *)&g_1498d2a48 = (void *)sub_140004380;
    *(ptr_u *)&g_1498d3db0 = (void *)sub_140004380;
    *(ptr_u *)&g_1498d2ad8 = (void *)sub_140004380;
    *(ptr_u *)&g_1498d2ae8 = (void *)sub_140004380;
    *(ptr_u *)&g_1498d2af8 = (void *)sub_140004380;
    *(ptr_u *)&g_1498d2968 = (void *)sub_140004380;
    *(ptr_u *)&g_1498d2ac8 = (void *)sub_140004380;
    *(ptr_u *)&g_1498d2be8 = (void *)sub_140004380;
    *(ptr_u *)&g_1498d2cb8 = (void *)sub_140004380;
    *(ptr_u *)&g_1498d2a78 = (void *)sub_140004380;
    *(ptr_u *)&g_1498d2a88 = (void *)sub_140004380;
    *(ptr_u *)&g_1498d3ce0 = (void *)sub_140004380;
    *(ptr_u *)&g_1498d3d90 = (void *)sub_140004380;
    *(ptr_u *)&g_1498d3da0 = (void *)sub_140004380;
    *(ptr_u *)&g_1498d3e20 = (void *)sub_140004380;
    *(ptr_u *)&g_1498d3e90 = (void *)sub_140004380;
    *(ptr_u *)&g_1498d3f90 = (void *)sub_140004380;
    *(ptr_u *)&g_1498d3fa0 = (void *)sub_140004380;
    *(ptr_u *)&g_1498d3fb0 = (void *)sub_140004380;
    *(ptr_u *)&g_1498d3fc0 = (void *)sub_140004380;
    *(ptr_u *)&g_1498d3fd0 = (void *)sub_140004380;
    *(ptr_u *)&g_1498d3fe0 = (void *)sub_140004380;
    *(ptr_u *)&g_1498d3ff0 = (void *)sub_140004380;
    *(ptr_u *)&g_1498d4000 = (void *)sub_140004380;
    *(ptr_u *)&g_1498d4010 = (void *)sub_140004380;
    *(ptr_u *)&g_1498d4020 = (void *)sub_140004380;
    *(ptr_u *)&g_1498d4260 = (void *)sub_140004380;
    *(ptr_u *)&g_1498d2f90 = (void *)sub_145dbf790;
    *(ptr_u *)&g_1498d2ab8 = (void *)sub_140004380;
    *(ptr_u *)&g_1498d2e88 = (void *)sub_140004380;
    *(ptr_u *)&g_1498d27a0 = (void *)sub_145dbf640;
    *(ptr_u *)&g_1498d27b0 = (void *)sub_145dbf690;
    *(ptr_u *)&g_1498d2788 = (void *)&g_1498d2770;
    *(ptr_u *)&g_1498d3e70 = (void *)sub_140004380;
    *(ptr_u *)&g_1498d2b18 = (void *)sub_140004380;
    *(ptr_u *)&g_1498d2cc8 = (void *)sub_140004380;
    *(ptr_u *)&g_1498d2fa0 = (void *)sub_145dbf7a0;
    *(ptr_u *)&g_1498d2e98 = (void *)sub_140004380;
    *(ptr_u *)&g_14abce390 = (void *)&g_1498d27c0;
    *(ptr_u *)&g_1498d27c0 = (void *)sub_145dbf6e0;
    *(ptr_u *)&g_1498d27a8 = (void *)&g_1498d2790;
    *(ptr_u *)&g_1498d3e80 = (void *)sub_140004380;
    *(ptr_u *)&g_1498d2b28 = (void *)sub_140004380;
    *(ptr_u *)&g_1498d2cd8 = (void *)sub_140004380;
    *(ptr_u *)&g_1498d2fd0 = (void *)sub_145dbf810;
    *(ptr_u *)&g_1498d2ec8 = (void *)sub_140004380;
    *(ptr_u *)&g_1498d2ed8 = (void *)sub_140004380;
    *(ptr_u *)&g_1498d2898 = (void *)sub_140004380;
    *(ptr_u *)&g_1498d28a8 = (void *)sub_140004380;
    *(ptr_u *)&g_1498d2d88 = (void *)sub_140004380;
    *(ptr_u *)&g_1498d2f58 = (void *)sub_140004380;
    v8 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_1498d2778 = v7;
    *(ptr_u *)&g_1498d27c8 = (void *)&g_1498d27b0;
    *(ptr_u *)&g_1498d3ea0 = (void *)sub_140004380;
    *(ptr_u *)&g_1498d27f8 = (void *)sub_144084030;
    *(ptr_u *)&g_1498d2878 = (void *)sub_144084030;
    *(ptr_u *)&g_1498d28d8 = (void *)sub_144084030;
    *(ptr_u *)&g_1498d28f8 = (void *)sub_144084030;
    *(ptr_u *)&g_1498d2928 = (void *)sub_144084030;
    *(ptr_u *)&g_1498d2948 = (void *)sub_144084030;
    *(ptr_u *)&g_1498d2988 = (void *)sub_144084030;
    *(ptr_u *)&g_1498d29a8 = (void *)sub_144084030;
    *(ptr_u *)&g_1498d2a18 = (void *)sub_144084030;
    *(ptr_u *)&g_1498d2a38 = (void *)sub_144084030;
    *(ptr_u *)&g_1498d2a68 = (void *)sub_144084030;
    *(ptr_u *)&g_1498d2d28 = (void *)sub_144084030;
    *(ptr_u *)&g_1498d2da8 = (void *)sub_144084030;
    *(ptr_u *)&g_1498d2eb8 = (void *)sub_144084030;
    *(ptr_u *)&g_1498d3be0 = (void *)sub_144084030;
    *(ptr_u *)&g_1498d3cd0 = (void *)sub_144084030;
    *(ptr_u *)&g_1498d3d20 = (void *)sub_144084030;
    *(ptr_u *)&g_1498d2b38 = (void *)sub_140004380;
    *(ptr_u *)&g_1498d2ce8 = (void *)sub_140004380;
    *(ptr_u *)&g_1498d2fe0 = (void *)sub_145dbf820;
    *(ptr_u *)&g_1498d2ee8 = (void *)sub_140004380;
    *(ptr_u *)&g_1498d2f80 = (void *)sub_145dbf730;
    *(ptr_u *)&g_1498d2798 = (void *)&g_1498d2780;
    *(ptr_u *)&g_1498d2808 = (void *)sub_140004380;
    *(ptr_u *)&g_1498d3eb0 = (void *)sub_140004380;
    *(ptr_u *)&g_1498d42a8 = (void *)sub_145dc0820;
    *(ptr_u *)&g_1498d2b78 = (void *)sub_140004380;
    *(ptr_u *)&g_1498d2cf8 = (void *)sub_140004380;
    *(ptr_u *)&g_1498d3010 = (void *)sub_14599cd30;
    *(ptr_u *)&g_1498d2ef8 = (void *)sub_140004380;
    *(ptr_u *)&g_1498d2f18 = (void *)sub_140004380;
    *(ptr_u *)&g_1498d2f28 = (void *)sub_140004380;
    *(ptr_u *)&g_1498d2f98 = (void *)&g_1498d2f80;
    *(ptr_u *)&g_1498d27b8 = (void *)&g_1498d27a0;
    *(ptr_u *)&g_1498d2818 = (void *)sub_140004380;
    *(ptr_u *)&g_1498d2828 = (void *)sub_140004380;
    *(ptr_u *)&g_1498d2838 = (void *)sub_140004380;
    *(ptr_u *)&g_1498d3f20 = (void *)sub_140004380;
    *(ptr_u *)&g_1498d42b8 = (void *)sub_1459a2080;
    *(ptr_u *)&g_1498d2b88 = (void *)sub_140004380;
    *(ptr_u *)&g_1498d2d08 = (void *)sub_140004380;
    *(ptr_u *)&g_1498d3020 = (void *)sub_14599cc40;
    *(ptr_u *)&g_1498d2f38 = (void *)sub_140004380;
    *(ptr_u *)&g_1498d27e8 = (void *)sub_144084070;
    *(ptr_u *)&g_1498d2868 = (void *)sub_144084070;
    *(ptr_u *)&g_1498d28c8 = (void *)sub_144084070;
    *(ptr_u *)&g_1498d28e8 = (void *)sub_144084070;
    *(ptr_u *)&g_1498d2918 = (void *)sub_144084070;
    *(ptr_u *)&g_1498d2938 = (void *)sub_144084070;
    *(ptr_u *)&g_1498d2978 = (void *)sub_144084070;
    *(ptr_u *)&g_1498d2998 = (void *)sub_144084070;
    *(ptr_u *)&g_1498d2a08 = (void *)sub_144084070;
    *(ptr_u *)&g_1498d2a28 = (void *)sub_144084070;
    *(ptr_u *)&g_1498d2a58 = (void *)sub_144084070;
    *(ptr_u *)&g_1498d2d18 = (void *)sub_144084070;
    *(ptr_u *)&g_1498d2d98 = (void *)sub_144084070;
    *(ptr_u *)&g_1498d2ea8 = (void *)sub_144084070;
    *(ptr_u *)&g_1498d3bd0 = (void *)sub_144084070;
    *(ptr_u *)&g_1498d3cc0 = (void *)sub_144084070;
    *(ptr_u *)&g_1498d3d10 = (void *)sub_144084070;
    *(ptr_u *)&g_1498d2858 = (void *)sub_140004380;
    *(ptr_u *)&g_1498d42e8 = (void *)sub_1459a20d0;
    *(ptr_u *)&g_1498d2b98 = (void *)sub_140004380;
    *(ptr_u *)&g_1498d2ba8 = (void *)sub_140004380;
    *(ptr_u *)&g_1498d2d78 = (void *)sub_140004380;
    *(ptr_u *)&g_1498d3050 = (void *)sub_145a6cce0;
    *(ptr_u *)&g_1498d2f48 = (void *)sub_140004380;
    *(uint64_u *)&g_1498d2f88 = v8;
    *(ptr_u *)&g_1498d3d30 = (void *)sub_140004380;
    *(ptr_u *)&g_1498d2888 = (void *)sub_140004380;
    *(ptr_u *)&g_1498d42f8 = (void *)sub_145dc0830;
    *(ptr_u *)&g_1498d2bd8 = (void *)sub_140004380;
    *(ptr_u *)&g_1498d2db8 = (void *)sub_140004380;
    *(ptr_u *)&g_1498d3060 = (void *)sub_145a6cd30;
    *(ptr_u *)&g_1498d2fb0 = (void *)sub_145dbf800;
    *(ptr_u *)&g_1498d2fb8 = (void *)&g_1498d2fa0;
    *(ptr_u *)&g_1498d2fa8 = (void *)&g_1498d2f90;
    *(ptr_u *)&g_1498d3d40 = (void *)sub_140004380;
    *(ptr_u *)&g_1498d2908 = (void *)sub_140004380;
    *(ptr_u *)&g_1498d41d0 = (void *)sub_140004380;
    *(ptr_u *)&g_1498d4328 = (void *)sub_1459a2e00;
    *(ptr_u *)&g_1498d2bf8 = (void *)sub_140004380;
    *(ptr_u *)&g_1498d2dc8 = (void *)sub_140004380;
    *(ptr_u *)&g_1498d2dd8 = (void *)sub_140004380;
    *(ptr_u *)&g_1498d2de8 = (void *)sub_140004380;
    *(ptr_u *)&g_1498d2df8 = (void *)sub_140004380;
    *(ptr_u *)&g_1498d2e08 = (void *)sub_140004380;
    *(ptr_u *)&g_1498d2e18 = (void *)sub_140004380;
    *(ptr_u *)&g_1498d2e28 = (void *)sub_140004380;
    *(ptr_u *)&g_1498d3090 = (void *)sub_145a50140;
    *(ptr_u *)&g_1498d2fc0 = (void *)sub_14599ce20;
    *(ptr_u *)&g_1498d2fd8 = (void *)&g_1498d2fc0;
    *(ptr_u *)&g_1498d2fc8 = (void *)&g_1498d2fb0;
    *(ptr_u *)&g_1498d3d70 = (void *)sub_140004380;
    *(ptr_u *)&g_1498d4288 = (void *)sub_1459a1fc0;
    *(ptr_u *)&g_1498d4338 = (void *)sub_1459a2f30;
    *(ptr_u *)&g_1498d2c58 = (void *)sub_140004380;
    *(ptr_u *)&g_1498d2e38 = (void *)sub_140004380;
    *(ptr_u *)&g_1498d30a0 = (void *)sub_145a50190;
    *(ptr_u *)&g_1498d2ff0 = (void *)sub_14599cd80;
    *(ptr_u *)&g_1498d2ff8 = (void *)&g_1498d2fe0;
    *(ptr_u *)&g_1498d2fe8 = (void *)&g_1498d2fd0;
    *(ptr_u *)&g_1498d3d80 = (void *)sub_140004380;
    *(ptr_u *)&g_1498d4368 = (void *)sub_1459a2d00;
    *(ptr_u *)&g_1498d2c68 = (void *)sub_140004380;
    *(ptr_u *)&g_1498d2e48 = (void *)sub_140004380;
    *(ptr_u *)&g_1498d30d0 = (void *)sub_145dbf8b0;
    *(ptr_u *)&g_1498d3000 = (void *)sub_14599cdd0;
    *(ptr_u *)&g_1498d3018 = (void *)&g_1498d3000;
    *(ptr_u *)&g_1498d3008 = (void *)&g_1498d2ff0;
    *(ptr_u *)&g_1498d4298 = (void *)sub_1459a1f50;
    *(ptr_u *)&g_1498d42a0 = (void *)&g_1498d4288;
    *(ptr_u *)&g_1498d4378 = (void *)sub_145dc0840;
    *(ptr_u *)&g_1498d2c78 = (void *)sub_140004380;
    *(ptr_u *)&g_1498d2f08 = (void *)sub_140004380;
    *(ptr_u *)&g_1498d30e0 = (void *)sub_145dbf8c0;
    *(ptr_u *)&g_1498d3030 = (void *)sub_145dbf880;
    *(ptr_u *)&g_1498d3038 = (void *)&g_1498d3020;
    *(ptr_u *)&g_1498d3028 = (void *)&g_1498d3010;
    *(ptr_u *)&g_1498d42c8 = (void *)sub_1459a2010;
    *(ptr_u *)&g_1498d42c0 = (void *)&g_1498d42a8;
    *(ptr_u *)&g_1498d43a8 = (void *)sub_1459a22e0;
    *(ptr_u *)&g_1498d2c88 = (void *)sub_140004380;
    *(ptr_u *)&g_1498d3110 = (void *)sub_145dbf990;
    *(ptr_u *)&g_1498d3040 = (void *)sub_145dbf890;
    *(ptr_u *)&g_1498d3058 = (void *)&g_1498d3040;
    *(ptr_u *)&g_1498d3048 = (void *)&g_1498d3030;
    *(ptr_u *)&g_1498d42d8 = (void *)sub_1459a2140;
    *(ptr_u *)&g_1498d42e0 = (void *)&g_1498d42c8;
    *(ptr_u *)&g_1498d43b8 = (void *)sub_1459a2270;
    *(ptr_u *)&g_1498d2c98 = (void *)sub_140004380;
    *(ptr_u *)&g_1498d3120 = (void *)sub_145b2a460;
    *(ptr_u *)&g_1498d3070 = (void *)sub_145a6cc40;
    *(ptr_u *)&g_1498d3078 = (void *)&g_1498d3060;
    *(ptr_u *)&g_1498d3068 = (void *)&g_1498d3050;
    *(ptr_u *)&g_1498d4308 = (void *)sub_1459a1eb0;
    *(ptr_u *)&g_1498d4300 = (void *)&g_1498d42e8;
    *(ptr_u *)&g_1498d43e8 = (void *)sub_1459a2c30;
    *(ptr_u *)&g_1498d2ca8 = (void *)sub_140004380;
    *(ptr_u *)&g_1498d3150 = (void *)sub_145b021e0;
    *(ptr_u *)&g_1498d3080 = (void *)sub_145a500f0;
    *(ptr_u *)&g_1498d3098 = (void *)&g_1498d3080;
    *(ptr_u *)&g_1498d3088 = (void *)&g_1498d3070;
    *(ptr_u *)&g_1498d4318 = (void *)sub_1459a2e70;
    *(ptr_u *)&g_1498d4320 = (void *)&g_1498d4308;
    *(ptr_u *)&g_1498d43f8 = (void *)sub_1459a2330;
    *(ptr_u *)&g_1498d3160 = (void *)sub_145dbf9f0;
    *(ptr_u *)&g_1498d30b0 = (void *)sub_145a50030;
    *(ptr_u *)&g_1498d30b8 = (void *)&g_1498d30a0;
    *(ptr_u *)&g_1498d30a8 = (void *)&g_1498d3090;
    *(ptr_u *)&g_1498d4348 = (void *)sub_1459a2ec0;
    *(ptr_u *)&g_1498d4340 = (void *)&g_1498d4328;
    *(ptr_u *)&g_1498d4428 = (void *)sub_1459a23a0;
    *(ptr_u *)&g_1498d3190 = (void *)sub_145a840d0;
    *(ptr_u *)&g_1498d30c0 = (void *)sub_145dbf8a0;
    *(ptr_u *)&g_1498d30d8 = (void *)&g_1498d30c0;
    *(ptr_u *)&g_1498d30c8 = (void *)&g_1498d30b0;
    *(ptr_u *)&g_1498d4358 = (void *)sub_1459a2db0;
    *(ptr_u *)&g_1498d4360 = (void *)&g_1498d4348;
    *(ptr_u *)&g_1498d4438 = (void *)sub_1459a24f0;
    *(ptr_u *)&g_1498d31a0 = (void *)sub_145a84310;
    *(ptr_u *)&g_1498d30f0 = (void *)sub_145dbf920;
    *(ptr_u *)&g_1498d30f8 = (void *)&g_1498d30e0;
    *(ptr_u *)&g_1498d30e8 = (void *)&g_1498d30d0;
    *(ptr_u *)&g_1498d4388 = (void *)sub_1459a2200;
    *(ptr_u *)&g_1498d4380 = (void *)&g_1498d4368;
    *(ptr_u *)&g_1498d4468 = (void *)sub_1459a2b10;
    *(ptr_u *)&g_1498d31d0 = (void *)sub_145a84460;
    *(ptr_u *)&g_1498d3100 = (void *)sub_145dbf980;
    *(ptr_u *)&g_1498d3118 = (void *)&g_1498d3100;
    *(ptr_u *)&g_1498d3108 = (void *)&g_1498d30f0;
    *(ptr_u *)&g_1498d4398 = (void *)sub_1459a2190;
    *(ptr_u *)&g_1498d43a0 = (void *)&g_1498d4388;
    *(ptr_u *)&g_1498d4478 = (void *)sub_1459a2aa0;
    *(ptr_u *)&g_1498d31e0 = (void *)sub_145a84370;
    *(ptr_u *)&g_1498d3130 = (void *)sub_145b02260;
    *(ptr_u *)&g_1498d3138 = (void *)&g_1498d3120;
    *(ptr_u *)&g_1498d3128 = (void *)&g_1498d3110;
    *(ptr_u *)&g_1498d43c8 = (void *)sub_1459a1f00;
    *(ptr_u *)&g_1498d43c0 = (void *)&g_1498d43a8;
    *(ptr_u *)&g_1498d44a8 = (void *)sub_145dc0870;
    *(ptr_u *)&g_1498d3210 = (void *)sub_145aca270;
    *(ptr_u *)&g_1498d3140 = (void *)sub_145b2a3e0;
    *(ptr_u *)&g_1498d3158 = (void *)&g_1498d3140;
    *(ptr_u *)&g_1498d3148 = (void *)&g_1498d3130;
    *(ptr_u *)&g_1498d43d8 = (void *)sub_1459a2cb0;
    *(ptr_u *)&g_1498d43e0 = (void *)&g_1498d43c8;
    *(ptr_u *)&g_1498d44b8 = (void *)sub_145dc0880;
    *(ptr_u *)&g_1498d3220 = (void *)sub_145aca1f0;
    *(ptr_u *)&g_1498d3170 = (void *)sub_145a84170;
    *(ptr_u *)&g_1498d3178 = (void *)&g_1498d3160;
    *(ptr_u *)&g_1498d3168 = (void *)&g_1498d3150;
    *(ptr_u *)&g_1498d4408 = (void *)sub_145dc0850;
    *(ptr_u *)&g_1498d4400 = (void *)&g_1498d43e8;
    *(ptr_u *)&g_1498d44e8 = (void *)sub_1459a2a10;
    *(ptr_u *)&g_1498d3250 = (void *)sub_145dbfb80;
    *(ptr_u *)&g_1498d3180 = (void *)sub_145a841c0;
    *(ptr_u *)&g_1498d3198 = (void *)&g_1498d3180;
    *(ptr_u *)&g_1498d3188 = (void *)&g_1498d3170;
    *(ptr_u *)&g_1498d4418 = (void *)sub_1459a29b0;
    *(ptr_u *)&g_1498d4420 = (void *)&g_1498d4408;
    *(ptr_u *)&g_1498d44f8 = (void *)sub_1459a2540;
    *(ptr_u *)&g_1498d3260 = (void *)sub_145dbfb90;
    *(ptr_u *)&g_1498d31b0 = (void *)sub_145a84220;
    *(ptr_u *)&g_1498d31b8 = (void *)&g_1498d31a0;
    *(ptr_u *)&g_1498d31a8 = (void *)&g_1498d3190;
    *(ptr_u *)&g_1498d4448 = (void *)sub_1459a2480;
    *(ptr_u *)&g_1498d4440 = (void *)&g_1498d4428;
    *(ptr_u *)&g_1498d4528 = (void *)sub_1459a2770;
    *(ptr_u *)&g_1498d3290 = (void *)sub_145dbfbf0;
    *(ptr_u *)&g_1498d31c0 = (void *)sub_145a84410;
    *(ptr_u *)&g_1498d31d8 = (void *)&g_1498d31c0;
    *(ptr_u *)&g_1498d31c8 = (void *)&g_1498d31b0;
    *(ptr_u *)&g_1498d4458 = (void *)sub_1459a2410;
    *(ptr_u *)&g_1498d4460 = (void *)&g_1498d4448;
    *(ptr_u *)&g_1498d4538 = (void *)sub_1459a2700;
    *(ptr_u *)&g_1498d32a0 = (void *)sub_1458f23c0;
    *(ptr_u *)&g_1498d31f0 = (void *)sub_145dbfa50;
    *(ptr_u *)&g_1498d31f8 = (void *)&g_1498d31e0;
    *(ptr_u *)&g_1498d31e8 = (void *)&g_1498d31d0;
    *(ptr_u *)&g_1498d4488 = (void *)sub_1459a3020;
    *(ptr_u *)&g_1498d4480 = (void *)&g_1498d4468;
    *(ptr_u *)&g_1498d4568 = (void *)sub_1459a25b0;
    *(ptr_u *)&g_1498d32d0 = (void *)sub_145dbfc00;
    *(ptr_u *)&g_1498d3200 = (void *)sub_145dbfab0;
    *(ptr_u *)&g_1498d3218 = (void *)&g_1498d3200;
    *(ptr_u *)&g_1498d3208 = (void *)&g_1498d31f0;
    *(ptr_u *)&g_1498d4498 = (void *)sub_145dc0860;
    *(ptr_u *)&g_1498d44a0 = (void *)&g_1498d4488;
    *(ptr_u *)&g_1498d4578 = (void *)sub_1459a2be0;
    *(ptr_u *)&g_1498d32e0 = (void *)sub_145923290;
    *(ptr_u *)&g_1498d3230 = (void *)sub_145dbfb10;
    *(ptr_u *)&g_1498d3238 = (void *)&g_1498d3220;
    *(ptr_u *)&g_1498d3228 = (void *)&g_1498d3210;
    *(ptr_u *)&g_1498d44c8 = (void *)sub_1459a3070;
    *(ptr_u *)&g_1498d44c0 = (void *)&g_1498d44a8;
    *(ptr_u *)&g_1498d45a8 = (void *)sub_1459a27c0;
    *(ptr_u *)&g_1498d3310 = (void *)sub_145dbfc10;
    *(ptr_u *)&g_1498d3240 = (void *)sub_145dbfb20;
    *(ptr_u *)&g_1498d3258 = (void *)&g_1498d3240;
    *(ptr_u *)&g_1498d3248 = (void *)&g_1498d3230;
    *(ptr_u *)&g_1498d44d8 = (void *)sub_1459a2f80;
    *(ptr_u *)&g_1498d44e0 = (void *)&g_1498d44c8;
    *(ptr_u *)&g_1498d45b8 = (void *)sub_1459a2960;
    *(ptr_u *)&g_1498d3320 = (void *)sub_145dbfc80;
    *(ptr_u *)&g_1498d3270 = (void *)sub_1458f2370;
    *(ptr_u *)&g_1498d3278 = (void *)&g_1498d3260;
    *(ptr_u *)&g_1498d3268 = (void *)&g_1498d3250;
    *(ptr_u *)&g_1498d4508 = (void *)sub_1459a3180;
    *(ptr_u *)&g_1498d4500 = (void *)&g_1498d44e8;
    *(ptr_u *)&g_1498d45e8 = (void *)sub_1459a1c90;
    *(ptr_u *)&g_1498d3350 = (void *)sub_145dbfd60;
    *(ptr_u *)&g_1498d3280 = (void *)sub_145af9b20;
    *(ptr_u *)&g_1498d3298 = (void *)&g_1498d3280;
    *(ptr_u *)&g_1498d3288 = (void *)&g_1498d3270;
    *(ptr_u *)&g_1498d4518 = (void *)sub_1459a30c0;
    *(ptr_u *)&g_1498d4520 = (void *)&g_1498d4508;
    *(ptr_u *)&g_1498d3360 = (void *)sub_145dbfdc0;
    *(ptr_u *)&g_1498d32b0 = (void *)sub_1458f22d0;
    *(ptr_u *)&g_1498d32b8 = (void *)&g_1498d32a0;
    *(ptr_u *)&g_1498d32a8 = (void *)&g_1498d3290;
    *(ptr_u *)&g_1498d4548 = (void *)sub_1459a2690;
    *(ptr_u *)&g_1498d4540 = (void *)&g_1498d4528;
    *(ptr_u *)&g_1498d3390 = (void *)sub_145b07aa0;
    *(ptr_u *)&g_1498d32c0 = (void *)sub_145923240;
    *(ptr_u *)&g_1498d32d8 = (void *)&g_1498d32c0;
    *(ptr_u *)&g_1498d32c8 = (void *)&g_1498d32b0;
    *(ptr_u *)&g_1498d4558 = (void *)sub_1459a2620;
    *(ptr_u *)&g_1498d4560 = (void *)&g_1498d4548;
    *(ptr_u *)&g_1498d33a0 = (void *)sub_145b07a00;
    *(ptr_u *)&g_1498d32f0 = (void *)sub_1459231a0;
    *(ptr_u *)&g_1498d32f8 = (void *)&g_1498d32e0;
    *(ptr_u *)&g_1498d32e8 = (void *)&g_1498d32d0;
    *(ptr_u *)&g_1498d4588 = (void *)sub_1459a2b60;
    *(ptr_u *)&g_1498d4580 = (void *)&g_1498d4568;
    *(ptr_u *)&g_1498d33d0 = (void *)sub_145dbff70;
    *(ptr_u *)&g_1498d3300 = (void *)sub_145923120;
    *(ptr_u *)&g_1498d3318 = (void *)&g_1498d3300;
    *(ptr_u *)&g_1498d3308 = (void *)&g_1498d32f0;
    *(ptr_u *)&g_1498d4598 = (void *)sub_1459a2830;
    *(ptr_u *)&g_1498d45a0 = (void *)&g_1498d4588;
    *(ptr_u *)&g_1498d33e0 = (void *)sub_145dbffd0;
    *(ptr_u *)&g_1498d3330 = (void *)sub_145dbfcf0;
    *(ptr_u *)&g_1498d3338 = (void *)&g_1498d3320;
    *(ptr_u *)&g_1498d3328 = (void *)&g_1498d3310;
    *(ptr_u *)&g_1498d45c8 = (void *)sub_1459a28f0;
    *(ptr_u *)&g_1498d45c0 = (void *)&g_1498d45a8;
    *(ptr_u *)&g_1498d3410 = (void *)sub_145928930;
    *(ptr_u *)&g_1498d3340 = (void *)sub_145af9a90;
    *(ptr_u *)&g_1498d3358 = (void *)&g_1498d3340;
    *(ptr_u *)&g_1498d3348 = (void *)&g_1498d3330;
    *(ptr_u *)&g_1498d45d8 = (void *)sub_1459a2880;
    *(ptr_u *)&g_1498d45e0 = (void *)&g_1498d45c8;
    *(ptr_u *)&g_1498d3420 = (void *)sub_1459288e0;
    *(ptr_u *)&g_1498d3370 = (void *)sub_145dbfe30;
    *(ptr_u *)&g_1498d3378 = (void *)&g_1498d3360;
    *(ptr_u *)&g_1498d3368 = (void *)&g_1498d3350;
    *(ptr_u *)&g_1498d3450 = (void *)sub_1459286e0;
    *(ptr_u *)&g_1498d3380 = (void *)sub_145dbfe40;
    *(ptr_u *)&g_1498d3398 = (void *)&g_1498d3380;
    *(ptr_u *)&g_1498d3388 = (void *)&g_1498d3370;
    *(ptr_u *)&g_1498d3460 = (void *)sub_145928660;
    *(ptr_u *)&g_1498d33b0 = (void *)sub_145dbfeb0;
    *(ptr_u *)&g_1498d33b8 = (void *)&g_1498d33a0;
    *(ptr_u *)&g_1498d33a8 = (void *)&g_1498d3390;
    *(ptr_u *)&g_1498d3490 = (void *)sub_1459285a0;
    *(ptr_u *)&g_1498d33c0 = (void *)sub_145dbff10;
    *(ptr_u *)&g_1498d33d8 = (void *)&g_1498d33c0;
    *(ptr_u *)&g_1498d33c8 = (void *)&g_1498d33b0;
    *(ptr_u *)&g_1498d34a0 = (void *)sub_1459e51f0;
    *(ptr_u *)&g_1498d33f0 = (void *)sub_145dc0030;
    *(ptr_u *)&g_1498d33f8 = (void *)&g_1498d33e0;
    *(ptr_u *)&g_1498d33e8 = (void *)&g_1498d33d0;
    *(ptr_u *)&g_1498d34d0 = (void *)sub_1459e52e0;
    *(ptr_u *)&g_1498d3400 = (void *)sub_145dc0040;
    *(ptr_u *)&g_1498d3418 = (void *)&g_1498d3400;
    *(ptr_u *)&g_1498d3408 = (void *)&g_1498d33f0;
    *(ptr_u *)&g_1498d34e0 = (void *)sub_1459e5330;
    *(ptr_u *)&g_1498d3430 = (void *)sub_145928980;
    *(ptr_u *)&g_1498d3438 = (void *)&g_1498d3420;
    *(ptr_u *)&g_1498d3428 = (void *)&g_1498d3410;
    *(ptr_u *)&g_1498d3510 = (void *)sub_1459e5420;
    *(ptr_u *)&g_1498d3440 = (void *)sub_145928810;
    *(ptr_u *)&g_1498d3458 = (void *)&g_1498d3440;
    *(ptr_u *)&g_1498d3448 = (void *)&g_1498d3430;
    *(ptr_u *)&g_1498d3520 = (void *)sub_1459e5470;
    *(ptr_u *)&g_1498d3470 = (void *)sub_1459287c0;
    *(ptr_u *)&g_1498d3478 = (void *)&g_1498d3460;
    *(ptr_u *)&g_1498d3468 = (void *)&g_1498d3450;
    *(ptr_u *)&g_1498d3550 = (void *)sub_1459e5510;
    *(ptr_u *)&g_1498d3480 = (void *)sub_145928730;
    *(ptr_u *)&g_1498d3498 = (void *)&g_1498d3480;
    *(ptr_u *)&g_1498d3488 = (void *)&g_1498d3470;
    *(ptr_u *)&g_1498d3560 = (void *)sub_1459e5560;
    *(ptr_u *)&g_1498d34b0 = (void *)sub_1459e5240;
    *(ptr_u *)&g_1498d34b8 = (void *)&g_1498d34a0;
    *(ptr_u *)&g_1498d34a8 = (void *)&g_1498d3490;
    *(ptr_u *)&g_1498d3590 = (void *)sub_1459e5650;
    *(ptr_u *)&g_1498d34c0 = (void *)sub_1459e5290;
    *(ptr_u *)&g_1498d34d8 = (void *)&g_1498d34c0;
    *(ptr_u *)&g_1498d34c8 = (void *)&g_1498d34b0;
    *(ptr_u *)&g_1498d35a0 = (void *)sub_1459e56a0;
    *(ptr_u *)&g_1498d34f0 = (void *)sub_1459e5380;
    *(ptr_u *)&g_1498d34f8 = (void *)&g_1498d34e0;
    *(ptr_u *)&g_1498d34e8 = (void *)&g_1498d34d0;
    *(ptr_u *)&g_1498d35d0 = (void *)sub_145dc0060;
    *(ptr_u *)&g_1498d3500 = (void *)sub_1459e53d0;
    *(ptr_u *)&g_1498d3518 = (void *)&g_1498d3500;
    *(ptr_u *)&g_1498d3508 = (void *)&g_1498d34f0;
    *(ptr_u *)&g_1498d35e0 = (void *)sub_1459e5790;
    *(ptr_u *)&g_1498d3530 = (void *)sub_145dc0050;
    *(ptr_u *)&g_1498d3538 = (void *)&g_1498d3520;
    *(ptr_u *)&g_1498d3528 = (void *)&g_1498d3510;
    *(ptr_u *)&g_1498d3610 = (void *)sub_145dc00d0;
    *(ptr_u *)&g_1498d3540 = (void *)sub_1459e54c0;
    *(ptr_u *)&g_1498d3558 = (void *)&g_1498d3540;
    *(ptr_u *)&g_1498d3548 = (void *)&g_1498d3530;
    *(ptr_u *)&g_1498d3620 = (void *)sub_1458d9450;
    *(ptr_u *)&g_1498d3570 = (void *)sub_1459e55b0;
    *(ptr_u *)&g_1498d3578 = (void *)&g_1498d3560;
    *(ptr_u *)&g_1498d3568 = (void *)&g_1498d3550;
    *(ptr_u *)&g_1498d3650 = (void *)sub_145dc0150;
    *(ptr_u *)&g_1498d3580 = (void *)sub_1459e5600;
    *(ptr_u *)&g_1498d3598 = (void *)&g_1498d3580;
    *(ptr_u *)&g_1498d3588 = (void *)&g_1498d3570;
    *(ptr_u *)&g_1498d3660 = (void *)sub_1459ab2f0;
    *(ptr_u *)&g_1498d35b0 = (void *)sub_1459e56f0;
    *(ptr_u *)&g_1498d35b8 = (void *)&g_1498d35a0;
    *(ptr_u *)&g_1498d35a8 = (void *)&g_1498d3590;
    *(ptr_u *)&g_1498d3690 = (void *)sub_1459ab340;
    *(ptr_u *)&g_1498d35c0 = (void *)sub_1459e5740;
    *(ptr_u *)&g_1498d35d8 = (void *)&g_1498d35c0;
    *(ptr_u *)&g_1498d35c8 = (void *)&g_1498d35b0;
    *(ptr_u *)&g_1498d36a0 = (void *)sub_1459ab1e0;
    *(ptr_u *)&g_1498d35f0 = (void *)sub_1459e4f70;
    *(ptr_u *)&g_1498d35f8 = (void *)&g_1498d35e0;
    *(ptr_u *)&g_1498d35e8 = (void *)&g_1498d35d0;
    *(ptr_u *)&g_1498d36d0 = (void *)sub_1459ab140;
    *(ptr_u *)&g_1498d3600 = (void *)sub_145dc0070;
    *(ptr_u *)&g_1498d3618 = (void *)&g_1498d3600;
    *(ptr_u *)&g_1498d3608 = (void *)&g_1498d35f0;
    *(ptr_u *)&g_1498d36e0 = (void *)sub_1459ab190;
    *(ptr_u *)&g_1498d3630 = (void *)sub_145dc0130;
    *(ptr_u *)&g_1498d3638 = (void *)&g_1498d3620;
    *(ptr_u *)&g_1498d3628 = (void *)&g_1498d3610;
    *(ptr_u *)&g_1498d3710 = (void *)sub_1459ab060;
    *(ptr_u *)&g_1498d3640 = (void *)sub_145dc0140;
    *(ptr_u *)&g_1498d3658 = (void *)&g_1498d3640;
    *(ptr_u *)&g_1498d3648 = (void *)&g_1498d3630;
    *(ptr_u *)&g_1498d3720 = (void *)sub_1459aaf60;
    *(ptr_u *)&g_1498d3670 = (void *)sub_1459aad00;
    *(ptr_u *)&g_1498d3678 = (void *)&g_1498d3660;
    *(ptr_u *)&g_1498d3668 = (void *)&g_1498d3650;
    *(ptr_u *)&g_1498d3750 = (void *)sub_1459aaec0;
    *(ptr_u *)&g_1498d3680 = (void *)sub_1459ab2a0;
    *(ptr_u *)&g_1498d3698 = (void *)&g_1498d3680;
    *(ptr_u *)&g_1498d3688 = (void *)&g_1498d3670;
    *(ptr_u *)&g_1498d3760 = (void *)sub_1459aaf10;
    *(ptr_u *)&g_1498d36b0 = (void *)sub_1459aac70;
    *(ptr_u *)&g_1498d36b8 = (void *)&g_1498d36a0;
    *(ptr_u *)&g_1498d36a8 = (void *)&g_1498d3690;
    *(ptr_u *)&g_1498d3790 = (void *)sub_1459aaa60;
    *(ptr_u *)&g_1498d36c0 = (void *)sub_1459ab010;
    *(ptr_u *)&g_1498d36d8 = (void *)&g_1498d36c0;
    *(ptr_u *)&g_1498d36c8 = (void *)&g_1498d36b0;
    *(ptr_u *)&g_1498d37a0 = (void *)sub_145dc0160;
    *(ptr_u *)&g_1498d36f0 = (void *)sub_1459ab0b0;
    *(ptr_u *)&g_1498d36f8 = (void *)&g_1498d36e0;
    *(ptr_u *)&g_1498d36e8 = (void *)&g_1498d36d0;
    *(ptr_u *)&g_1498d37d0 = (void *)sub_145a16900;
    *(ptr_u *)&g_1498d3700 = (void *)sub_1459aade0;
    *(ptr_u *)&g_1498d3718 = (void *)&g_1498d3700;
    *(ptr_u *)&g_1498d3708 = (void *)&g_1498d36f0;
    *(ptr_u *)&g_1498d37e0 = (void *)sub_145a16950;
    *(ptr_u *)&g_1498d3730 = (void *)sub_1459aad50;
    *(ptr_u *)&g_1498d3738 = (void *)&g_1498d3720;
    *(ptr_u *)&g_1498d3728 = (void *)&g_1498d3710;
    *(ptr_u *)&g_1498d3810 = (void *)sub_145a16740;
    *(ptr_u *)&g_1498d3740 = (void *)sub_1459aabd0;
    *(ptr_u *)&g_1498d3758 = (void *)&g_1498d3740;
    *(ptr_u *)&g_1498d3748 = (void *)&g_1498d3730;
    *(ptr_u *)&g_1498d3820 = (void *)sub_145a16630;
    *(ptr_u *)&g_1498d3770 = (void *)sub_1459aae30;
    *(ptr_u *)&g_1498d3778 = (void *)&g_1498d3760;
    *(ptr_u *)&g_1498d3768 = (void *)&g_1498d3750;
    *(ptr_u *)&g_1498d3850 = (void *)sub_145aca2c0;
    *(ptr_u *)&g_1498d3780 = (void *)sub_1459aac20;
    *(ptr_u *)&g_1498d3798 = (void *)&g_1498d3780;
    *(ptr_u *)&g_1498d3788 = (void *)&g_1498d3770;
    *(ptr_u *)&g_1498d3860 = (void *)sub_1459c1c70;
    *(ptr_u *)&g_1498d37b0 = (void *)sub_145a16860;
    *(ptr_u *)&g_1498d37b8 = (void *)&g_1498d37a0;
    *(ptr_u *)&g_1498d37a8 = (void *)&g_1498d3790;
    *(ptr_u *)&g_1498d3890 = (void *)sub_145a7d970;
    *(ptr_u *)&g_1498d37c0 = (void *)sub_145a168b0;
    *(ptr_u *)&g_1498d37d8 = (void *)&g_1498d37c0;
    *(ptr_u *)&g_1498d37c8 = (void *)&g_1498d37b0;
    *(ptr_u *)&g_1498d38a0 = (void *)sub_145a7d9c0;
    *(ptr_u *)&g_1498d37f0 = (void *)sub_145a166f0;
    *(ptr_u *)&g_1498d37f8 = (void *)&g_1498d37e0;
    *(ptr_u *)&g_1498d37e8 = (void *)&g_1498d37d0;
    *(ptr_u *)&g_1498d38d0 = (void *)sub_1458d9610;
    *(ptr_u *)&g_1498d3800 = (void *)sub_145a16790;
    *(ptr_u *)&g_1498d3818 = (void *)&g_1498d3800;
    *(ptr_u *)&g_1498d3808 = (void *)&g_1498d37f0;
    *(ptr_u *)&g_1498d38e0 = (void *)sub_1458d94a0;
    *(ptr_u *)&g_1498d3830 = (void *)sub_145dc01d0;
    *(ptr_u *)&g_1498d3838 = (void *)&g_1498d3820;
    *(ptr_u *)&g_1498d3828 = (void *)&g_1498d3810;
    *(ptr_u *)&g_1498d3910 = (void *)sub_1458d9380;
    *(ptr_u *)&g_1498d3840 = (void *)sub_145aca340;
    *(ptr_u *)&g_1498d3858 = (void *)&g_1498d3840;
    *(ptr_u *)&g_1498d3848 = (void *)&g_1498d3830;
    *(ptr_u *)&g_1498d3920 = (void *)sub_145dc0290;
    *(ptr_u *)&g_1498d3870 = (void *)sub_1459c1cc0;
    *(ptr_u *)&g_1498d3878 = (void *)&g_1498d3860;
    *(ptr_u *)&g_1498d3868 = (void *)&g_1498d3850;
    *(ptr_u *)&g_1498d3950 = (void *)sub_145dc03c0;
    *(ptr_u *)&g_1498d3880 = (void *)sub_1459c1bd0;
    *(ptr_u *)&g_1498d3898 = (void *)&g_1498d3880;
    *(ptr_u *)&g_1498d3888 = (void *)&g_1498d3870;
    *(ptr_u *)&g_1498d3960 = (void *)sub_145dc0420;
    *(ptr_u *)&g_1498d38b0 = (void *)sub_145a7d8c0;
    *(ptr_u *)&g_1498d38b8 = (void *)&g_1498d38a0;
    *(ptr_u *)&g_1498d38a8 = (void *)&g_1498d3890;
    *(ptr_u *)&g_1498d3990 = (void *)sub_145aca390;
    *(ptr_u *)&g_1498d38c0 = (void *)sub_145dc0230;
    *(ptr_u *)&g_1498d38d8 = (void *)&g_1498d38c0;
    *(ptr_u *)&g_1498d38c8 = (void *)&g_1498d38b0;
    *(ptr_u *)&g_1498d39a0 = (void *)sub_145dc04e0;
    *(ptr_u *)&g_1498d38f0 = (void *)sub_1458d94f0;
    *(ptr_u *)&g_1498d38f8 = (void *)&g_1498d38e0;
    *(ptr_u *)&g_1498d38e8 = (void *)&g_1498d38d0;
    *(ptr_u *)&g_1498d39d0 = (void *)sub_145dc05b0;
    *(ptr_u *)&g_1498d3900 = (void *)sub_1458d9540;
    *(ptr_u *)&g_1498d3918 = (void *)&g_1498d3900;
    *(ptr_u *)&g_1498d3908 = (void *)&g_1498d38f0;
    *(ptr_u *)&g_1498d39e0 = (void *)sub_145a1edc0;
    *(ptr_u *)&g_1498d3930 = (void *)sub_145dc0300;
    *(ptr_u *)&g_1498d3938 = (void *)&g_1498d3920;
    *(ptr_u *)&g_1498d3928 = (void *)&g_1498d3910;
    *(ptr_u *)&g_1498d3a10 = (void *)sub_145a1eeb0;
    *(ptr_u *)&g_1498d3940 = (void *)sub_145dc0360;
    *(ptr_u *)&g_1498d3958 = (void *)&g_1498d3940;
    *(ptr_u *)&g_1498d3948 = (void *)&g_1498d3930;
    *(ptr_u *)&g_1498d3a20 = (void *)sub_145a1ef00;
    *(ptr_u *)&g_1498d3970 = (void *)sub_145dc0480;
    *(ptr_u *)&g_1498d3978 = (void *)&g_1498d3960;
    *(ptr_u *)&g_1498d3968 = (void *)&g_1498d3950;
    *(ptr_u *)&g_1498d3a50 = (void *)sub_145dc0620;
    *(ptr_u *)&g_1498d3980 = (void *)sub_145aca410;
    *(ptr_u *)&g_1498d3998 = (void *)&g_1498d3980;
    *(ptr_u *)&g_1498d3988 = (void *)&g_1498d3970;
    *(ptr_u *)&g_1498d3a60 = (void *)sub_1459e7b10;
    *(ptr_u *)&g_1498d39b0 = (void *)sub_145dc0540;
    *(ptr_u *)&g_1498d39b8 = (void *)&g_1498d39a0;
    *(ptr_u *)&g_1498d39a8 = (void *)&g_1498d3990;
    *(ptr_u *)&g_1498d3a90 = (void *)sub_1459647a0;
    *(ptr_u *)&g_1498d39c0 = (void *)sub_145dc05a0;
    *(ptr_u *)&g_1498d39d8 = (void *)&g_1498d39c0;
    *(ptr_u *)&g_1498d39c8 = (void *)&g_1498d39b0;
    *(ptr_u *)&g_1498d3aa0 = (void *)sub_145964750;
    *(ptr_u *)&g_1498d39f0 = (void *)sub_145a1ee10;
    *(ptr_u *)&g_1498d39f8 = (void *)&g_1498d39e0;
    *(ptr_u *)&g_1498d39e8 = (void *)&g_1498d39d0;
    *(ptr_u *)&g_1498d3ad0 = (void *)sub_145afd770;
    *(ptr_u *)&g_1498d3a00 = (void *)sub_145a1ee60;
    *(ptr_u *)&g_1498d3a18 = (void *)&g_1498d3a00;
    *(ptr_u *)&g_1498d3a08 = (void *)&g_1498d39f0;
    *(ptr_u *)&g_1498d3ae0 = (void *)sub_145afd850;
    *(ptr_u *)&g_1498d3a30 = (void *)sub_145a1ecd0;
    *(ptr_u *)&g_1498d3a38 = (void *)&g_1498d3a20;
    *(ptr_u *)&g_1498d3a28 = (void *)&g_1498d3a10;
    *(ptr_u *)&g_1498d3b10 = (void *)sub_145dc0690;
    *(ptr_u *)&g_1498d3a40 = (void *)sub_145dc05c0;
    *(ptr_u *)&g_1498d3a58 = (void *)&g_1498d3a40;
    *(ptr_u *)&g_1498d3a48 = (void *)&g_1498d3a30;
    *(ptr_u *)&g_1498d3b20 = (void *)sub_145dc06f0;
    *(ptr_u *)&g_1498d3a70 = (void *)sub_1459e7a80;
    *(ptr_u *)&g_1498d3a78 = (void *)&g_1498d3a60;
    *(ptr_u *)&g_1498d3a68 = (void *)&g_1498d3a50;
    *(ptr_u *)&g_1498d3b60 = (void *)sub_140004380;
    *(ptr_u *)&g_1498d3a80 = (void *)sub_145dc0680;
    *(ptr_u *)&g_1498d3a98 = (void *)&g_1498d3a80;
    *(ptr_u *)&g_1498d3a88 = (void *)&g_1498d3a70;
    *(ptr_u *)&g_1498d3b78 = (void *)sub_1457c20e0;
    *(ptr_u *)&g_1498d3ab0 = (void *)sub_1459646c0;
    *(ptr_u *)&g_1498d3ab8 = (void *)&g_1498d3aa0;
    *(ptr_u *)&g_1498d3aa8 = (void *)&g_1498d3a90;
    *(ptr_u *)&g_1498d3b88 = (void *)sub_14179e8e0;
    *(ptr_u *)&g_1498d3ac0 = (void *)sub_145964640;
    *(ptr_u *)&g_1498d3ad8 = (void *)&g_1498d3ac0;
    *(ptr_u *)&g_1498d3ac8 = (void *)&g_1498d3ab0;
    *(ptr_u *)&g_1498d3bc0 = (void *)sub_140004380;
    *(ptr_u *)&g_1498d3af0 = (void *)sub_145afd6f0;
    *(ptr_u *)&g_1498d3af8 = (void *)&g_1498d3ae0;
    *(ptr_u *)&g_1498d3ae8 = (void *)&g_1498d3ad0;
    *(ptr_u *)&g_1498d3bf8 = (void *)sub_145dc07c0;
    *(ptr_u *)&g_1498d3b00 = (void *)sub_145afd7d0;
    *(ptr_u *)&g_1498d3b18 = (void *)&g_1498d3b00;
    *(ptr_u *)&g_1498d3b08 = (void *)&g_1498d3af0;
    *(ptr_u *)&g_1498d3c08 = (void *)sub_145dc07d0;
    *(ptr_u *)&g_1498d3b30 = (void *)sub_145dc0750;
    *(ptr_u *)&g_1498d3b38 = (void *)&g_1498d3b20;
    *(ptr_u *)&g_1498d3b28 = (void *)&g_1498d3b10;
    *(ptr_u *)&g_1498d3c38 = (void *)sub_1459bca90;
    *(ptr_u *)&g_1498d3b48 = (void *)sub_140004380;
    *(ptr_u *)&g_1498d3b80 = (void *)&g_1498d3b68;
    *(ptr_u *)&g_1498d3c48 = (void *)sub_1459bc870;
    *(ptr_u *)&g_1498d3b68 = (void *)sub_145af9b70;
    *(ptr_u *)&g_1498d3b70 = (void *)&g_1498d3b30;
    *(ptr_u *)&g_1498d3c78 = (void *)sub_145dc0800;
    *(ptr_u *)&g_1498d3b98 = (void *)sub_145af9be0;
    *(ptr_u *)&g_1498d3ba0 = (void *)&g_1498d3b88;
    *(ptr_u *)&g_1498d3b90 = (void *)&g_1498d3b78;
    *(ptr_u *)&g_1498d3c88 = (void *)sub_145dc0810;
    *(ptr_u *)&g_1498d3ba8 = (void *)sub_145a842c0;
    *(ptr_u *)&g_1498d3bb0 = (void *)&g_1498d3b98;
    *(ptr_u *)&g_14abce390 = (void *)&g_1498d3c98;
    *(ptr_u *)&g_1498d3be8 = (void *)sub_145dc07b0;
    *(ptr_u *)&g_1498d3bf0 = (void *)&g_1498d3ba8;
    *(ptr_u *)&g_1498d3c00 = (void *)&g_1498d3be8;
    v9 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_1498d3c18 = (void *)sub_1459bcb00;
    *(ptr_u *)&g_1498d3c10 = (void *)&g_1498d3bf8;
    *(ptr_u *)&g_1498d3c20 = (void *)&g_1498d3c08;
    *(ptr_u *)&g_14abce390 = (void *)&g_1498d45e8;
    *(ptr_u *)&g_1498d3c28 = (void *)sub_1459bca40;
    *(ptr_u *)&g_1498d3c30 = (void *)&g_1498d3c18;
    *(ptr_u *)&g_1498d3c40 = (void *)&g_1498d3c28;
    *(ptr_u *)&g_1498d3c58 = (void *)sub_145dc07e0;
    *(ptr_u *)&g_1498d3c50 = (void *)&g_1498d3c38;
    *(ptr_u *)&g_1498d3c60 = (void *)&g_1498d3c48;
    *(ptr_u *)&g_1498d3c68 = (void *)sub_145dc07f0;
    *(ptr_u *)&g_1498d3c70 = (void *)&g_1498d3c58;
    *(ptr_u *)&g_1498d3c80 = (void *)&g_1498d3c68;
    *(uint64_u *)&g_1498d4290 = v9;
    *(ptr_u *)&g_1498d3c90 = (void *)&g_1498d3c78;
    *(ptr_u *)&g_1498d3c98 = (void *)sub_145a60770;
    *(ptr_u *)&g_1498d3ca0 = (void *)&g_1498d3c88;
    *(ptr_u *)&g_1498d42b0 = (void *)&g_1498d4298;
    *(ptr_u *)&g_1498d3cb0 = (void *)sub_140004380;
    *(ptr_u *)&g_1498d42d0 = (void *)&g_1498d42b8;
    *(ptr_u *)&g_1498d3cf0 = (void *)sub_140004380;
    *(ptr_u *)&g_1498d42f0 = (void *)&g_1498d42d8;
    *(ptr_u *)&g_1498d3d00 = (void *)sub_140004380;
    *(ptr_u *)&g_1498d4310 = (void *)&g_1498d42f8;
    *(ptr_u *)&g_1498d4330 = (void *)&g_1498d4318;
    *(ptr_u *)&g_1498d4350 = (void *)&g_1498d4338;
    *(ptr_u *)&g_1498d4370 = (void *)&g_1498d4358;
    *(ptr_u *)&g_1498d4390 = (void *)&g_1498d4378;
    *(ptr_u *)&g_1498d43b0 = (void *)&g_1498d4398;
    *(ptr_u *)&g_1498d43d0 = (void *)&g_1498d43b8;
    *(ptr_u *)&g_1498d43f0 = (void *)&g_1498d43d8;
    *(ptr_u *)&g_1498d4410 = (void *)&g_1498d43f8;
    *(ptr_u *)&g_1498d4430 = (void *)&g_1498d4418;
    *(ptr_u *)&g_1498d4450 = (void *)&g_1498d4438;
    *(ptr_u *)&g_1498d4470 = (void *)&g_1498d4458;
    *(ptr_u *)&g_1498d4490 = (void *)&g_1498d4478;
    *(ptr_u *)&g_1498d44b0 = (void *)&g_1498d4498;
    *(ptr_u *)&g_1498d44d0 = (void *)&g_1498d44b8;
    *(ptr_u *)&g_1498d44f0 = (void *)&g_1498d44d8;
    *(ptr_u *)&g_1498d4510 = (void *)&g_1498d44f8;
    *(ptr_u *)&g_1498d4530 = (void *)&g_1498d4518;
    *(ptr_u *)&g_1498d4550 = (void *)&g_1498d4538;
    *(ptr_u *)&g_1498d4570 = (void *)&g_1498d4558;
    *(ptr_u *)&g_1498d4590 = (void *)&g_1498d4578;
    *(ptr_u *)&g_1498d45b0 = (void *)&g_1498d4598;
    *(ptr_u *)&g_1498d45d0 = (void *)&g_1498d45b8;
    *(ptr_u *)&g_1498d45f0 = (void *)&g_1498d45d8;
    *(uint64_u *)&g_1498d4600 = 127;
    *(uint64_u *)&g_1498d45f8 = 0xffffffff00000000;
    *(uint32_u *)&g_1498d4608 = 0;
    *(uint32_u *)&g_1498d4614 = 1000;
    *(uint64_u *)&g_1498d4620 = 127;
    *(uint64_u *)&g_1498d4618 = 0xffffffff00000000;
    *(uint32_u *)&g_1498d4628 = 0;
    *(uint32_u *)&g_1498d4634 = 1000;
    *(uint32_u *)&g_1498d4638 = 0;
    *(uint64_u *)&g_1498d4640 = 127;
    *(uint64_u *)&g_1498d4648 = 127;
    sub_145c7c9d0();
    atexit(sub_143e22260);
    *(uint64_u *)&g_1498d47d8 = 0;
    *(uint64_u *)&g_1498d4838 = 0;
    *(uint64_u *)&g_1498d4878 = 0;
    *(uint64_u *)&g_1498d4868 = 0;
    *(uint64_u *)&g_1498d4888 = 0;
    *(uint64_u *)&g_1498d4798 = 0;
    *(uint64_u *)&g_1498d4698 = 0;
    *(uint64_u *)&g_1498d46a8 = 0;
    *(uint64_u *)&g_1498d46b8 = 0;
    *(uint64_u *)&g_1498d46c8 = 0;
    *(uint64_u *)&g_1498d46d8 = 0;
    *(uint64_u *)&g_1498d46e8 = 0;
    *(uint64_u *)&g_1498d46f8 = 0;
    *(uint64_u *)&g_1498d4708 = 0;
    *(uint64_u *)&g_1498d4718 = 0;
    *(uint64_u *)&g_1498d4728 = 0;
    *(uint64_u *)&g_1498d4738 = 0;
    *(uint64_u *)&g_1498d4748 = 0;
    *(uint64_u *)&g_1498d4758 = 0;
    *(uint64_u *)&g_1498d4768 = 0;
    *(uint64_u *)&g_1498d4778 = 0;
    *(uint64_u *)&g_1498d4788 = 0;
    *(uint64_u *)&g_1498d47a8 = 0;
    *(uint64_u *)&g_1498d47b8 = 0;
    *(uint64_u *)&g_1498d47c8 = 0;
    *(uint64_u *)&g_1498d47e8 = 0;
    *(uint64_u *)&g_1498d47f8 = 0;
    *(uint64_u *)&g_1498d4808 = 0;
    *(uint64_u *)&g_1498d4818 = 0;
    *(uint64_u *)&g_1498d4828 = 0;
    *(uint64_u *)&g_1498d4848 = 0;
    *(uint64_u *)&g_1498d4858 = 0;
    *(ptr_u *)&g_1498d46a0 = (void *)sub_144083f70;
    *(ptr_u *)&g_1498d46b0 = (void *)sub_144083f30;
    *(ptr_u *)&g_1498d46c0 = (void *)sub_144083f70;
    *(ptr_u *)&g_1498d46d0 = (void *)sub_144083f30;
    *(ptr_u *)&g_1498d46e0 = (void *)sub_140004380;
    *(ptr_u *)&g_1498d46f0 = (void *)sub_144083f70;
    *(ptr_u *)&g_1498d4700 = (void *)sub_144083f30;
    *(ptr_u *)&g_1498d4710 = (void *)sub_144083f70;
    *(ptr_u *)&g_1498d4720 = (void *)sub_144083f30;
    *(ptr_u *)&g_1498d4730 = (void *)sub_144083f70;
    *(ptr_u *)&g_1498d4740 = (void *)sub_144083f30;
    *(ptr_u *)&g_1498d4750 = (void *)sub_144083f70;
    *(ptr_u *)&g_1498d4760 = (void *)sub_144083f30;
    *(ptr_u *)&g_1498d4770 = (void *)sub_140004380;
    *(ptr_u *)&g_1498d4780 = (void *)sub_144083f70;
    *(ptr_u *)&g_1498d4790 = (void *)sub_144083f30;
    *(ptr_u *)&g_1498d47b0 = (void *)sub_140004380;
    *(ptr_u *)&g_1498d47c0 = (void *)sub_144083f70;
    *(ptr_u *)&g_1498d47d0 = (void *)sub_144083f30;
    *(ptr_u *)&g_1498d47f0 = (void *)sub_144083f70;
    *(ptr_u *)&g_1498d4800 = (void *)sub_144083f30;
    *(ptr_u *)&g_1498d4810 = (void *)sub_140004380;
    *(ptr_u *)&g_1498d4820 = (void *)sub_144083f70;
    *(ptr_u *)&g_1498d4830 = (void *)sub_144083f30;
    *(ptr_u *)&g_1498d4850 = (void *)sub_144083f70;
    *(ptr_u *)&g_1498d4860 = (void *)sub_144083f30;
    *(ptr_u *)&g_1498d47e0 = (void *)sub_140004380;
    *(ptr_u *)&g_1498d4840 = (void *)sub_140004380;
    *(ptr_u *)&g_1498d4870 = (void *)sub_140004380;
    *(ptr_u *)&g_1498d47a0 = (void *)sub_140004380;
    *(ptr_u *)&g_1498d48c8 = (void *)sub_145dc0950;
    *(ptr_u *)&g_1498d4880 = (void *)sub_140004380;
    *(ptr_u *)&g_1498d4890 = (void *)sub_140004380;
    *(ptr_u *)&g_1498d48d8 = (void *)sub_145dc09b0;
    *(ptr_u *)&g_1498d4898 = (void *)sub_1457d2e30;
    v10 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_1498d48a8 = (void *)sub_145dc0890;
    *(ptr_u *)&g_1498d48b0 = (void *)&g_1498d4898;
    *(ptr_u *)&g_1498d4908 = (void *)sub_145dc0ad0;
    *(ptr_u *)&g_1498d48b8 = (void *)sub_145dc08f0;
    *(ptr_u *)&g_1498d48d0 = (void *)&g_1498d48b8;
    *(ptr_u *)&g_1498d4918 = (void *)sub_145dc0b30;
    *(ptr_u *)&g_1498d48e8 = (void *)sub_145dc0a10;
    *(ptr_u *)&g_1498d48f0 = (void *)&g_1498d48d8;
    *(ptr_u *)&g_1498d4948 = (void *)sub_14596a280;
    *(ptr_u *)&g_1498d48f8 = (void *)sub_145dc0a70;
    *(ptr_u *)&g_1498d4910 = (void *)&g_1498d48f8;
    *(ptr_u *)&g_1498d4958 = (void *)sub_145dc0bf0;
    *(uint64_u *)&g_1498d48a0 = v10;
    *(ptr_u *)&g_1498d4928 = (void *)sub_145dc0b90;
    *(ptr_u *)&g_1498d4930 = (void *)&g_1498d4918;
    *(ptr_u *)&g_1498d4988 = (void *)sub_14596a0e0;
    *(ptr_u *)&g_1498d48c0 = (void *)&g_1498d48a8;
    *(ptr_u *)&g_1498d4938 = (void *)sub_14596a2f0;
    *(ptr_u *)&g_1498d4950 = (void *)&g_1498d4938;
    *(ptr_u *)&g_1498d4998 = (void *)sub_145a608d0;
    *(ptr_u *)&g_1498d48e0 = (void *)&g_1498d48c8;
    *(ptr_u *)&g_1498d4968 = (void *)sub_145969f80;
    *(ptr_u *)&g_1498d4970 = (void *)&g_1498d4958;
    *(ptr_u *)&g_1498d49c8 = (void *)sub_145a100f0;
    *(ptr_u *)&g_1498d4900 = (void *)&g_1498d48e8;
    *(ptr_u *)&g_1498d4978 = (void *)sub_145969ef0;
    *(ptr_u *)&g_1498d4990 = (void *)&g_1498d4978;
    *(ptr_u *)&g_1498d4920 = (void *)&g_1498d4908;
    *(ptr_u *)&g_1498d49a8 = (void *)sub_145a60800;
    *(ptr_u *)&g_1498d49b0 = (void *)&g_1498d4998;
    *(ptr_u *)&g_1498d4940 = (void *)&g_1498d4928;
    *(ptr_u *)&g_1498d49b8 = (void *)sub_145a60860;
    *(ptr_u *)&g_1498d49d0 = (void *)&g_1498d49b8;
    *(ptr_u *)&g_1498d4960 = (void *)&g_1498d4948;
    *(ptr_u *)&g_14abce390 = (void *)&g_1498d49c8;
    *(ptr_u *)&g_1498d4980 = (void *)&g_1498d4968;
    *(ptr_u *)&g_1498d49a0 = (void *)&g_1498d4988;
    *(ptr_u *)&g_1498d49c0 = (void *)&g_1498d49a8;
    ((struct class_1461cf6b0 *)((struct class_1461cf6b0 *)&g_1498d49e0))->ctor(((void *)("KitMetaDataStore")), 113);
    return atexit(sub_143e22270);
}
