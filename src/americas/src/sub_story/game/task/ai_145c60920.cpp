#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145c60920.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140048260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14078d250.h"
#include "americas/src/sub_story/game/stats/stats_140b4a300.h"
#include "americas/src/sub_story/game/renderer/renderer_1415a4120.h"
#include "americas/src/sub_story/game/stats/stats_1418b5a60.h"
#include "americas/src/sub_story/game/audio/audio_1418fa3e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/frontend/frontend_14199ee90.h"
#include "americas/src/sub_story/game/network/network_141a8d320.h"
#include "americas/src/sub_story/game/network/network_141d28560.h"
#include "americas/src/sub_story/game/system/system_141e95b80.h"
#include "americas/src/sub_story/game/system/system_141e95c70.h"
#include "americas/src/sub_story/game/scene/scene_143b97210.h"
#include "americas/src/sub_story/game/scene/scene_143b97220.h"
#include "americas/src/sub_story/game/task/ai_143b97230.h"
#include "americas/src/sub_story/game/task/ai_143b97240.h"
#include "americas/src/sub_story/game/task/ai_143b97250.h"
#include "americas/src/sub_story/game/task/ai_143b97260.h"
#include "americas/src/sub_story/game/scene/scene_143ba1540.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083f30.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083f70.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144084030.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144084070.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/stats/stats_1457d2df0.h"
#include "americas/src/sub_story/game/task/ai_1457f3ac0.h"
#include "americas/src/sub_story/game/streaming/streaming_14583e400.h"
#include "americas/src/sub_story/game/streaming/streaming_14583e460.h"
#include "americas/src/sub_story/game/network/network_1458632c0.h"
#include "americas/src/sub_story/game/network/network_145863320.h"
#include "americas/src/sub_story/game/camera/camera_145886a50.h"
#include "americas/src/sub_story/game/camera/camera_145886ab0.h"
#include "americas/src/sub_story/game/frontend/frontend_145889300.h"
#include "americas/src/sub_story/game/frontend/frontend_145889360.h"
#include "americas/src/sub_story/game/frontend/frontend_14588b2c0.h"
#include "americas/src/sub_story/game/frontend/frontend_14588b320.h"
#include "americas/src/sub_story/game/frontend/frontend_14588b380.h"
#include "americas/src/sub_story/game/network/network_145894360.h"
#include "americas/src/sub_story/game/streaming/streaming_1458a40d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1458a4130.h"
#include "americas/src/sub_story/game/streaming/streaming_1458ac9d0.h"
#include "americas/src/sub_story/game/audio/audio_1458b7fb0.h"
#include "americas/src/sub_story/game/streaming/streaming_1458eb4d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1458eb530.h"
#include "americas/src/sub_story/game/streaming/streaming_1458eb590.h"
#include "americas/src/sub_story/game/streaming/streaming_1458eb5f0.h"
#include "americas/src/sub_story/game/scene/scene_14591e770.h"
#include "americas/src/sub_story/game/task/ai_145920b80.h"
#include "americas/src/sub_story/game/task/ai_145920be0.h"
#include "americas/src/sub_story/game/physics/physics_145978170.h"
#include "americas/src/sub_story/game/frontend/frontend_1459807c0.h"
#include "americas/src/sub_story/game/network/network_145993b50.h"
#include "americas/src/sub_story/game/network/network_1459a0ca0.h"
#include "americas/src/sub_story/game/network/network_1459a0d60.h"
#include "americas/src/sub_story/game/network/network_1459cb830.h"
#include "americas/src/sub_story/game/frontend/frontend_1459efae0.h"
#include "americas/src/sub_story/game/frontend/frontend_145a99050.h"
#include "americas/src/sub_story/game/peds/peds_145ab17f0.h"
#include "americas/src/sub_story/game/frontend/frontend_145ac1fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ac91b0.h"
#include "americas/src/sub_story/game/frontend/frontend_145b7a870.h"
#include "americas/src/sub_story/game/frontend/frontend_145b7a930.h"
#include "americas/src/sub_story/game/frontend/frontend_145b7a9f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b86d60.h"
#include "americas/src/sub_story/game/audio/audio_145c0d350.h"
#include "americas/src/sub_story/game/audio/audio_145c0efe0.h"
#include "americas/src/sub_story/game/scene/scene_145c3ea20.h"
#include "americas/src/sub_story/game/task/ai_145c62ff0.h"
#include "americas/src/sub_story/game/task/ai_145c630c0.h"
#include "americas/src/sub_story/game/task/ai_145c63130.h"
#include "americas/src/sub_story/game/scene/scene_145da4c10.h"
#include "americas/src/sub_story/game/scene/scene_145da4c30.h"
#include "americas/src/sub_story/game/scene/scene_145da4c90.h"
#include "americas/src/sub_story/game/scene/scene_145da4cf0.h"
#include "americas/src/sub_story/game/scene/scene_145da4d50.h"
#include "americas/src/sub_story/game/scene/scene_145da4d60.h"
#include "americas/src/sub_story/game/scene/scene_145da4dc0.h"
#include "americas/src/sub_story/game/scene/scene_145da4e20.h"
#include "americas/src/sub_story/game/scene/scene_145da4e60.h"
#include "americas/src/sub_story/game/audio/audio_145da4ec0.h"
#include "americas/src/sub_story/game/audio/audio_145da4f20.h"
#include "americas/src/sub_story/game/audio/audio_145da4f80.h"
#include "americas/src/sub_story/game/audio/audio_145da4f90.h"
#include "americas/src/sub_story/game/audio/audio_145da4fa0.h"
#include "americas/src/sub_story/game/audio/audio_145da4fb0.h"
#include "americas/src/sub_story/game/audio/audio_145da4fd0.h"
#include "americas/src/sub_story/game/audio/audio_145da5000.h"
#include "americas/src/sub_story/game/audio/audio_145da5070.h"
#include "americas/src/sub_story/game/audio/audio_145da50d0.h"
#include "americas/src/sub_story/game/audio/audio_145da5130.h"
#include "americas/src/sub_story/game/audio/audio_145da5190.h"
#include "americas/src/sub_story/game/audio/audio_145da51f0.h"
#include "americas/src/sub_story/game/audio/audio_145da5250.h"
#include "americas/src/sub_story/game/audio/audio_145da52b0.h"
#include "americas/src/sub_story/game/audio/audio_145da5310.h"
#include "americas/src/sub_story/game/audio/audio_145da5370.h"
#include "americas/src/sub_story/game/audio/audio_145da53d0.h"
#include "americas/src/sub_story/game/audio/audio_145da5430.h"
#include "americas/src/sub_story/game/audio/audio_145da5490.h"
#include "americas/src/sub_story/game/audio/audio_145da54f0.h"
#include "americas/src/sub_story/game/audio/audio_145da5550.h"
#include "americas/src/sub_story/game/audio/audio_145da55b0.h"
#include "americas/src/sub_story/game/audio/audio_145da5610.h"
#include "americas/src/sub_story/game/audio/audio_145da5670.h"
#include "americas/src/sub_story/game/audio/audio_145da56d0.h"
#include "americas/src/sub_story/game/audio/audio_145da5730.h"
#include "americas/src/sub_story/game/audio/audio_145da5790.h"
#include "americas/src/sub_story/game/audio/audio_145da57f0.h"
#include "americas/src/sub_story/game/audio/audio_145da5850.h"
#include "americas/src/sub_story/game/audio/audio_145da58b0.h"
#include "americas/src/sub_story/game/audio/audio_145da5910.h"
#include "americas/src/sub_story/game/audio/audio_145da5970.h"
#include "americas/src/sub_story/game/audio/audio_145da59d0.h"
#include "americas/src/sub_story/game/audio/audio_145da5a30.h"
#include "americas/src/sub_story/game/audio/audio_145da5a90.h"
#include "americas/src/sub_story/game/audio/audio_145da5af0.h"
#include "americas/src/sub_story/game/audio/audio_145da5b50.h"
#include "americas/src/sub_story/game/audio/audio_145da5bb0.h"
#include "americas/src/sub_story/game/audio/audio_145da5c10.h"
#include "americas/src/sub_story/game/audio/audio_145da5c70.h"
#include "americas/src/sub_story/game/audio/audio_145da5cd0.h"
#include "americas/src/sub_story/game/audio/audio_145da5d30.h"
#include "americas/src/sub_story/game/audio/audio_145da5d90.h"
#include "americas/src/sub_story/game/frontend/frontend_145da5df0.h"
#include "americas/src/sub_story/game/frontend/frontend_145da5e50.h"
#include "americas/src/sub_story/game/frontend/frontend_145da5eb0.h"
#include "americas/src/sub_story/game/frontend/frontend_145da5f10.h"
#include "americas/src/sub_story/game/audio/audio_145da5f70.h"
#include "americas/src/sub_story/game/audio/audio_145da5fd0.h"
#include "americas/src/sub_story/game/audio/audio_145da6030.h"
#include "americas/src/sub_story/game/audio/audio_145da6090.h"
#include "americas/src/sub_story/game/frontend/frontend_145da60f0.h"
#include "americas/src/sub_story/game/audio/audio_145da6170.h"
#include "americas/src/sub_story/game/audio/audio_145da61d0.h"
#include "americas/src/sub_story/game/audio/audio_145da6230.h"
#include "americas/src/sub_story/game/audio/audio_145da6290.h"
#include "americas/src/sub_story/game/audio/audio_145da62f0.h"
#include "americas/src/sub_story/game/audio/audio_145da6350.h"
#include "americas/src/sub_story/game/audio/audio_145da63b0.h"
#include "americas/src/sub_story/game/audio/audio_145da6410.h"
#include "americas/src/sub_story/game/audio/audio_145da6470.h"
#include "americas/src/sub_story/game/audio/audio_145da64d0.h"
#include "americas/src/sub_story/game/audio/audio_145da6530.h"
#include "americas/src/sub_story/game/audio/audio_145da6590.h"
#include "americas/src/sub_story/game/audio/audio_145da65f0.h"
#include "americas/src/sub_story/game/audio/audio_145da6650.h"
#include "americas/src/sub_story/game/audio/audio_145da66b0.h"
#include "americas/src/sub_story/game/audio/audio_145da6710.h"
#include "americas/src/sub_story/game/audio/audio_145da6770.h"
#include "americas/src/sub_story/game/audio/audio_145da67d0.h"
#include "americas/src/sub_story/game/audio/audio_145da6830.h"
#include "americas/src/sub_story/game/audio/audio_145da6890.h"
#include "americas/src/sub_story/game/audio/audio_145da68f0.h"
#include "americas/src/sub_story/game/audio/audio_145da6950.h"
#include "americas/src/sub_story/game/audio/audio_145da69b0.h"
#include "americas/src/sub_story/game/audio/audio_145da6a10.h"
#include "americas/src/sub_story/game/audio/audio_145da6a70.h"
#include "americas/src/sub_story/game/audio/audio_145da6ad0.h"
#include "americas/src/sub_story/game/audio/audio_145da6b30.h"
#include "americas/src/sub_story/game/audio/audio_145da6b90.h"
#include "americas/src/sub_story/game/frontend/frontend_145da6bf0.h"
#include "americas/src/sub_story/game/frontend/frontend_145da6c60.h"
#include "americas/src/sub_story/game/frontend/frontend_145da6cd0.h"
#include "americas/src/sub_story/game/frontend/frontend_145da6d30.h"
#include "americas/src/sub_story/game/frontend/frontend_145da6db0.h"
#include "americas/src/sub_story/game/frontend/frontend_145da6e10.h"
#include "americas/src/sub_story/game/frontend/frontend_145da6e20.h"
#include "americas/src/sub_story/game/frontend/frontend_145da6e80.h"
#include "americas/src/sub_story/game/frontend/frontend_145da6ee0.h"
#include "americas/src/sub_story/game/frontend/frontend_145da6f00.h"
#include "americas/src/sub_story/game/frontend/frontend_145da6f70.h"
#include "americas/src/sub_story/game/frontend/frontend_145da6fd0.h"
#include "americas/src/sub_story/game/frontend/frontend_145da7030.h"
#include "americas/src/sub_story/game/frontend/frontend_145da7090.h"
#include "americas/src/sub_story/game/frontend/frontend_145da70f0.h"
#include "americas/src/sub_story/game/streaming/streaming_145da7150.h"
#include "americas/src/sub_story/game/streaming/streaming_145da71b0.h"
#include "americas/src/sub_story/game/streaming/streaming_145da7210.h"
#include "americas/src/sub_story/game/streaming/streaming_145da7270.h"
#include "americas/src/sub_story/game/streaming/streaming_145da72d0.h"
#include "americas/src/sub_story/game/streaming/streaming_145da7330.h"
#include "americas/src/sub_story/game/streaming/streaming_145da7390.h"
#include "americas/src/sub_story/game/streaming/streaming_145da73f0.h"
#include "americas/src/sub_story/game/streaming/streaming_145da7450.h"
#include "americas/src/sub_story/game/streaming/streaming_145da74b0.h"
#include "americas/src/sub_story/game/streaming/streaming_145da7510.h"
#include "americas/src/sub_story/game/streaming/streaming_145da7570.h"
#include "americas/src/sub_story/game/streaming/streaming_145da75d0.h"
#include "americas/src/sub_story/game/streaming/streaming_145da7630.h"
#include "americas/src/sub_story/game/streaming/streaming_145da7690.h"
#include "americas/src/sub_story/game/streaming/streaming_145da76f0.h"
#include "americas/src/sub_story/game/streaming/streaming_145da7750.h"
#include "americas/src/sub_story/game/streaming/streaming_145da77b0.h"
#include "americas/src/sub_story/game/streaming/streaming_145da7810.h"
#include "americas/src/sub_story/game/streaming/streaming_145da7870.h"
#include "americas/src/sub_story/game/streaming/streaming_145da78d0.h"
#include "americas/src/sub_story/game/streaming/streaming_145da7930.h"
#include "americas/src/sub_story/game/streaming/streaming_145da7940.h"
#include "americas/src/sub_story/game/task/ai_145da79a0.h"
#include "americas/src/sub_story/game/task/ai_145da79b0.h"
#include "americas/src/sub_story/game/task/ai_145da79c0.h"
#include "americas/src/sub_story/game/task/ai_145da79d0.h"
#include "americas/src/sub_story/game/task/ai_145da7a00.h"
#include "americas/src/sub_story/game/task/ai_145da7a60.h"
#include "americas/src/sub_story/game/stats/stats_145da7b10.h"
#include "americas/src/sub_story/game/stats/stats_145da7b20.h"
#include "americas/src/sub_story/game/stats/stats_145da7b80.h"
#include "americas/src/sub_story/game/stats/stats_145da7be0.h"
#include "americas/src/sub_story/game/stats/stats_145da7c40.h"
#include "americas/src/sub_story/game/stats/stats_145da7ca0.h"
#include "americas/src/sub_story/game/stats/stats_145da7d00.h"
#include "americas/src/sub_story/game/stats/stats_145da7d60.h"
#include "americas/src/sub_story/game/stats/stats_145da7dc0.h"
#include "americas/src/sub_story/game/stats/stats_145da7e20.h"
#include "americas/src/sub_story/game/stats/stats_145da7e80.h"

int32_t sub_145c60920(void)
{
    uint64_t v1, v2, v3, v4;

    v1 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_1492992c8 = 0;
    *(ptr_u *)&g_1492992d0 = (void *)sub_140004380;
    *(ptr_u *)&g_1492992e8 = (void *)sub_145da4c20;
    *(ptr_u *)&g_149299308 = (void *)sub_14591e840;
    *(uint64_u *)&g_14a9e88d8 = 0;
    *(uint32_u *)&g_14a9e88e0 = 0;
    *(uint8_t *)&g_14a9e8907 = 0;
    *(uint128_u *)&g_14a9e88f0 = 0;
    *(uint32_u *)&g_14a9e8900 = 0;
    *(ptr_u *)&g_1492992d8 = (void *)sub_145da4c10;
    *(ptr_u *)&g_1492992f8 = (void *)sub_14591e900;
    *(ptr_u *)&g_149299318 = (void *)sub_145b7a870;
    *(ptr_u *)&g_1492992f0 = (void *)&g_1492992d8;
    *(ptr_u *)&g_149299328 = (void *)sub_14591e770;
    *(ptr_u *)&g_149299348 = (void *)sub_145da4c30;
    *(uint64_u *)&g_1492992e0 = v1;
    *(ptr_u *)&g_149299310 = (void *)&g_1492992f8;
    *(ptr_u *)&g_149299338 = (void *)sub_145b7a930;
    *(ptr_u *)&g_149299300 = (void *)&g_1492992e8;
    *(ptr_u *)&g_149299330 = (void *)&g_149299318;
    *(ptr_u *)&g_14abce390 = (void *)&g_149299348;
    *(ptr_u *)&g_149299320 = (void *)&g_149299308;
    *(ptr_u *)&g_149299350 = (void *)&g_149299338;
    *(ptr_u *)&g_149299340 = (void *)&g_149299328;
    atexit(sub_143b97210);
    sub_145c62ff0();
    sub_145c63070();
    sub_145c63020();
    v2 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_149299358 = (void *)sub_145da4c90;
    *(ptr_u *)&g_149299368 = (void *)sub_145da4cf0;
    *(ptr_u *)&g_14abce390 = (void *)&g_149299368;
    *(ptr_u *)&g_149299370 = (void *)&g_149299358;
    *(uint64_u *)&g_149299360 = v2;
    ((struct class_1465608e0 *)((struct class_1465608e0 *)&g_149299378))->ctor();
    *(ptr_u *)&g_149299378 = (void *)&g_1465313f0;
    atexit(sub_143b97220);
    v3 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_149299480 = 0;
    *(uint64_u *)&g_1492994a0 = 0;
    *(uint64_u *)&g_149299490 = 0;
    *(uint64_u *)&g_1492994b0 = 0;
    *(uint64_u *)&g_1492993a0 = 0;
    *(uint64_u *)&g_1492993b8 = 0;
    *(uint64_u *)&g_1492993c8 = 0;
    *(uint64_u *)&g_1492993d8 = 0;
    *(uint64_u *)&g_1492993e8 = 0;
    *(uint64_u *)&g_149299400 = 0;
    *(uint64_u *)&g_149299410 = 0;
    *(uint64_u *)&g_149299420 = 0;
    *(uint64_u *)&g_149299430 = 0;
    *(uint64_u *)&g_149299440 = 0;
    *(uint64_u *)&g_149299450 = 0;
    *(uint64_u *)&g_149299460 = 0;
    *(uint64_u *)&g_149299470 = 0;
    *(ptr_u *)&g_149299488 = (void *)sub_144084070;
    *(ptr_u *)&g_1492994a8 = (void *)sub_144084070;
    *(ptr_u *)&g_149299498 = (void *)sub_144084030;
    *(ptr_u *)&g_1492994b8 = (void *)sub_144084030;
    *(ptr_u *)&g_1492994d0 = (void *)sub_145886ac0;
    *(ptr_u *)&g_1492993a8 = (void *)sub_140004380;
    *(ptr_u *)&g_1492993c0 = (void *)sub_140004380;
    *(ptr_u *)&g_1492993d0 = (void *)sub_140004380;
    *(ptr_u *)&g_1492993e0 = (void *)sub_140004380;
    *(ptr_u *)&g_1492993f0 = (void *)sub_140004380;
    *(ptr_u *)&g_149299408 = (void *)sub_144083f70;
    *(ptr_u *)&g_149299418 = (void *)sub_144083f30;
    *(ptr_u *)&g_149299428 = (void *)sub_144083f70;
    *(ptr_u *)&g_149299438 = (void *)sub_144083f30;
    *(ptr_u *)&g_149299448 = (void *)sub_144083f70;
    *(ptr_u *)&g_149299458 = (void *)sub_144083f30;
    *(ptr_u *)&g_149299468 = (void *)sub_144083f70;
    *(ptr_u *)&g_149299478 = (void *)sub_144083f30;
    *(ptr_u *)&g_1492994c0 = (void *)sub_145da4d50;
    *(ptr_u *)&g_149299500 = (void *)sub_145da4dc0;
    *(ptr_u *)&g_1492994d8 = (void *)&g_1492994c0;
    *(ptr_u *)&g_149299510 = (void *)sub_145da4e20;
    *(uint64_u *)&g_1492994c8 = v3;
    *(ptr_u *)&g_149299540 = (void *)sub_145da4e50;
    *(ptr_u *)&g_1492994e0 = (void *)sub_145886a50;
    *(ptr_u *)&g_1492994e8 = (void *)&g_1492994d0;
    *(ptr_u *)&g_149299550 = (void *)sub_1458a4140;
    *(ptr_u *)&g_1492994f0 = (void *)sub_145da4d60;
    *(ptr_u *)&g_149299508 = (void *)&g_1492994f0;
    *(ptr_u *)&g_1492994f8 = (void *)&g_1492994e0;
    *(ptr_u *)&g_149299580 = (void *)sub_145da4ec0;
    *(ptr_u *)&g_149299520 = (void *)sub_145da4e30;
    *(ptr_u *)&g_149299528 = (void *)&g_149299510;
    *(ptr_u *)&g_149299518 = (void *)&g_149299500;
    *(ptr_u *)&g_149299590 = (void *)sub_145da4f20;
    *(ptr_u *)&g_149299530 = (void *)sub_145da4e40;
    *(ptr_u *)&g_149299548 = (void *)&g_149299530;
    *(ptr_u *)&g_149299538 = (void *)&g_149299520;
    *(ptr_u *)&g_1492995c0 = (void *)sub_145993ea0;
    *(ptr_u *)&g_149299560 = (void *)sub_1458a40d0;
    *(ptr_u *)&g_149299568 = (void *)&g_149299550;
    *(ptr_u *)&g_149299558 = (void *)&g_149299540;
    *(ptr_u *)&g_1492995d0 = (void *)sub_145993e20;
    *(ptr_u *)&g_149299570 = (void *)sub_145da4e60;
    *(ptr_u *)&g_149299588 = (void *)&g_149299570;
    *(ptr_u *)&g_149299578 = (void *)&g_149299560;
    *(ptr_u *)&g_149299600 = (void *)sub_145994050;
    *(ptr_u *)&g_1492995a0 = (void *)sub_145993c40;
    *(ptr_u *)&g_1492995a8 = (void *)&g_149299590;
    *(ptr_u *)&g_149299598 = (void *)&g_149299580;
    *(ptr_u *)&g_149299610 = (void *)sub_145993fe0;
    *(ptr_u *)&g_1492995b0 = (void *)sub_145993f10;
    *(ptr_u *)&g_1492995c8 = (void *)&g_1492995b0;
    *(ptr_u *)&g_1492995b8 = (void *)&g_1492995a0;
    *(ptr_u *)&g_149299640 = (void *)sub_145993ce0;
    *(ptr_u *)&g_1492995e0 = (void *)sub_145993da0;
    *(ptr_u *)&g_1492995e8 = (void *)&g_1492995d0;
    *(ptr_u *)&g_1492995d8 = (void *)&g_1492995c0;
    *(ptr_u *)&g_149299650 = (void *)sub_145993c90;
    *(ptr_u *)&g_1492995f0 = (void *)sub_145da4f80;
    *(ptr_u *)&g_149299608 = (void *)&g_1492995f0;
    *(ptr_u *)&g_1492995f8 = (void *)&g_1492995e0;
    *(ptr_u *)&g_14abce390 = (void *)&g_149299660;
    *(ptr_u *)&g_149299620 = (void *)sub_145993f60;
    *(ptr_u *)&g_149299628 = (void *)&g_149299610;
    *(ptr_u *)&g_149299618 = (void *)&g_149299600;
    *(ptr_u *)&g_149299630 = (void *)sub_145993d50;
    *(ptr_u *)&g_149299648 = (void *)&g_149299630;
    *(ptr_u *)&g_149299638 = (void *)&g_149299620;
    *(ptr_u *)&g_149299660 = (void *)sub_145993b50;
    *(ptr_u *)&g_149299668 = (void *)&g_149299650;
    *(ptr_u *)&g_149299658 = (void *)&g_149299640;
    sub_145c630c0(((struct s_143b9ffa0_0 *)(&g_14a9b1a38)));
    atexit(sub_143b97230);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint32_u *)&g_14a9b1200 = 0;
    }
    sub_141e95b80();
    atexit(sub_143b97240);
    sub_141e95c70();
    atexit(sub_143b97250);
    v4 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_14929a508 = (void *)sub_145978480;
    *(uint64_u *)&g_14929a588 = 0;
    *(uint64_u *)&g_14929a598 = 0;
    *(uint64_u *)&g_14929a5a8 = 0;
    *(uint64_u *)&g_14929a5b8 = 0;
    *(uint64_u *)&g_14929a5c8 = 0;
    *(uint64_u *)&g_14929a5d8 = 0;
    *(uint64_u *)&g_14929a5e8 = 0;
    *(uint64_u *)&g_14929a5f8 = 0;
    *(ptr_u *)&g_14929a6e8 = (void *)sub_145da4fa0;
    *(uint64_u *)&g_14929a780 = 0;
    *(ptr_u *)&g_14929a4f8 = (void *)sub_145978290;
    *(uint64_u *)&g_14929a538 = 0;
    *(uint64_u *)&g_14929a548 = 0;
    *(uint64_u *)&g_14929a558 = 0;
    *(uint64_u *)&g_14929a568 = 0;
    *(uint64_u *)&g_14929a578 = 0;
    *(uint64_u *)&g_14929a608 = 0;
    *(ptr_u *)&g_14929a4e8 = (void *)sub_145da4f90;
    *(uint64_u *)&g_14929b188 = 0;
    *(uint64_u *)&g_14929b198 = 0;
    *(uint64_u *)&g_14929b1a8 = 0;
    *(uint64_u *)&g_14929b1b8 = 0;
    *(uint64_u *)&g_14929b1c8 = 0;
    *(uint64_u *)&g_14929aea8 = 0;
    *(uint64_u *)&g_14929b228 = 0;
    *(uint64_u *)&g_14929b2d8 = 0;
    *(uint64_u *)&g_14929b320 = 0;
    *(uint64_u *)&g_14929b338 = 0;
    *(uint64_u *)&g_14929b350 = 0;
    *(uint64_u *)&g_14929a668 = 0;
    *(uint64_u *)&g_14929a678 = 0;
    *(uint64_u *)&g_14929a6c8 = 0;
    *(uint64_u *)&g_14929a6d8 = 0;
    *(uint64_u *)&g_14929a798 = 0;
    *(uint64_u *)&g_14929a888 = 0;
    *(uint64_u *)&g_14929b430 = 0;
    *(uint64_u *)&g_14929b448 = 0;
    *(uint64_u *)&g_14929b458 = 0;
    *(uint64_u *)&g_14929b4e8 = 0;
    *(uint64_u *)&g_14929b4f8 = 0;
    *(uint64_u *)&g_14929b508 = 0;
    *(uint64_u *)&g_14929b518 = 0;
    *(uint64_u *)&g_14929b528 = 0;
    *(uint64_u *)&g_14929b538 = 0;
    *(uint64_u *)&g_14929b548 = 0;
    *(uint64_u *)&g_14929b558 = 0;
    *(uint64_u *)&g_14929b568 = 0;
    *(uint64_u *)&g_14929b5e8 = 0;
    *(uint64_u *)&g_14929b600 = 0;
    *(uint64_u *)&g_14929b618 = 0;
    *(uint64_u *)&g_14929b720 = 0;
    *(uint64_u *)&g_14929b310 = 0;
    *(uint64_u *)&g_14929b8c8 = 0;
    *(uint64_u *)&g_14929b8b8 = 0;
    *(uint64_u *)&g_14929a4b8 = 0;
    *(uint64_u *)&g_14929a4c8 = 0;
    *(uint64_u *)&g_14929a4d8 = 0;
    *(uint64_u *)&g_14929a688 = 0;
    *(uint64_u *)&g_14929a698 = 0;
    *(uint64_u *)&g_14929a6a8 = 0;
    *(uint64_u *)&g_14929a6b8 = 0;
    *(uint64_u *)&g_14929a7a8 = 0;
    *(uint64_u *)&g_14929a7b8 = 0;
    *(uint64_u *)&g_14929a7c8 = 0;
    *(uint64_u *)&g_14929a7e0 = 0;
    *(uint64_u *)&g_14929a7f0 = 0;
    *(uint64_u *)&g_14929a860 = 0;
    *(uint64_u *)&g_14929a878 = 0;
    *(uint64_u *)&g_14929aeb8 = 0;
    *(uint64_u *)&g_14929aec8 = 0;
    *(uint64_u *)&g_14929b238 = 0;
    *(uint64_u *)&g_14929b248 = 0;
    *(uint64_u *)&g_14929b258 = 0;
    *(uint64_u *)&g_14929b268 = 0;
    *(uint64_u *)&g_14929b278 = 0;
    *(uint64_u *)&g_14929b288 = 0;
    *(uint64_u *)&g_14929b298 = 0;
    *(uint64_u *)&g_14929b2a8 = 0;
    *(uint64_u *)&g_14929b2b8 = 0;
    *(uint64_u *)&g_14929b2c8 = 0;
    *(uint64_u *)&g_14929b748 = 0;
    *(uint64_u *)&g_14929b8e0 = 0;
    *(uint64_u *)&g_14929b8f0 = 0;
    *(uint64_u *)&g_14929b900 = 0;
    *(uint64_u *)&g_14929b910 = 0;
    *(uint64_u *)&g_14929b920 = 0;
    *(uint64_u *)&g_14929b930 = 0;
    *(uint64_u *)&g_14929b940 = 0;
    *(uint64_u *)&g_14929b950 = 0;
    *(uint64_u *)&g_14929b960 = 0;
    *(uint64_u *)&g_14929b970 = 0;
    *(uint64_u *)&g_14929b980 = 0;
    *(uint64_u *)&g_14929b990 = 0;
    *(uint64_u *)&g_14929b9a0 = 0;
    *(uint64_u *)&g_14929b9b0 = 0;
    *(ptr_u *)&g_14929a4c0 = (void *)sub_140004380;
    *(ptr_u *)&g_14929a4d0 = (void *)sub_140004380;
    *(ptr_u *)&g_14929a4e0 = (void *)sub_140004380;
    *(ptr_u *)&g_14929a690 = (void *)sub_144083f70;
    *(ptr_u *)&g_14929a6a0 = (void *)sub_144083f30;
    *(ptr_u *)&g_14929a6b0 = (void *)sub_144083f70;
    *(ptr_u *)&g_14929a6c0 = (void *)sub_144083f30;
    *(ptr_u *)&g_14929a7b0 = (void *)sub_140004380;
    *(ptr_u *)&g_14929a7c0 = (void *)sub_140004380;
    *(ptr_u *)&g_14929a7d0 = (void *)sub_140004380;
    *(ptr_u *)&g_14929a7e8 = (void *)sub_140004380;
    *(ptr_u *)&g_14929a7f8 = (void *)sub_140004380;
    *(ptr_u *)&g_14929a868 = (void *)sub_140004380;
    *(ptr_u *)&g_14929a880 = (void *)sub_140004380;
    *(ptr_u *)&g_14929aec0 = (void *)sub_140004380;
    *(ptr_u *)&g_14929aed0 = (void *)sub_140004380;
    *(ptr_u *)&g_14929b240 = (void *)sub_144083f70;
    *(ptr_u *)&g_14929b250 = (void *)sub_144083f30;
    *(ptr_u *)&g_14929b260 = (void *)sub_144083f70;
    *(ptr_u *)&g_14929b270 = (void *)sub_144083f30;
    *(ptr_u *)&g_14929b280 = (void *)sub_144083f70;
    *(ptr_u *)&g_14929b290 = (void *)sub_144083f30;
    *(ptr_u *)&g_14929b2a0 = (void *)sub_144083f70;
    *(ptr_u *)&g_14929b2b0 = (void *)sub_144083f30;
    *(ptr_u *)&g_14929b2c0 = (void *)sub_144083f70;
    *(ptr_u *)&g_14929b2d0 = (void *)sub_144083f30;
    *(ptr_u *)&g_14929b750 = (void *)sub_140004380;
    *(ptr_u *)&g_14929b8e8 = (void *)sub_144083f70;
    *(ptr_u *)&g_14929b8f8 = (void *)sub_144083f30;
    *(ptr_u *)&g_14929b908 = (void *)sub_144083f70;
    *(ptr_u *)&g_14929b918 = (void *)sub_144083f30;
    *(ptr_u *)&g_14929b928 = (void *)sub_144083f70;
    *(ptr_u *)&g_14929b938 = (void *)sub_144083f30;
    *(ptr_u *)&g_14929b948 = (void *)sub_144083f70;
    *(ptr_u *)&g_14929b958 = (void *)sub_144083f30;
    *(ptr_u *)&g_14929b968 = (void *)sub_144083f70;
    *(ptr_u *)&g_14929b978 = (void *)sub_144083f30;
    *(ptr_u *)&g_14929b988 = (void *)sub_144083f70;
    *(ptr_u *)&g_14929b998 = (void *)sub_144083f30;
    *(ptr_u *)&g_14929b9a8 = (void *)sub_144083f70;
    *(ptr_u *)&g_14929b9b8 = (void *)sub_144083f30;
    *(ptr_u *)&g_14929a518 = (void *)sub_145978400;
    *(ptr_u *)&g_14929a718 = (void *)sub_145978650;
    *(ptr_u *)&g_14929a528 = (void *)sub_145978380;
    *(ptr_u *)&g_14929a500 = (void *)&g_14929a4e8;
    *(ptr_u *)&g_14929b9c0 = (void *)sub_145da7e80;
    *(ptr_u *)&g_14929a590 = (void *)sub_140004380;
    *(ptr_u *)&g_14929a5a0 = (void *)sub_140004380;
    *(ptr_u *)&g_14929a5b0 = (void *)sub_140004380;
    *(ptr_u *)&g_14929a5c0 = (void *)sub_140004380;
    *(ptr_u *)&g_14929a5d0 = (void *)sub_140004380;
    *(ptr_u *)&g_14929a5e0 = (void *)sub_140004380;
    *(ptr_u *)&g_14929a5f0 = (void *)sub_140004380;
    *(ptr_u *)&g_14929a600 = (void *)sub_140004380;
    *(ptr_u *)&g_14929a728 = (void *)sub_1459785d0;
    *(ptr_u *)&g_14929a540 = (void *)sub_140004380;
    *(ptr_u *)&g_14929a550 = (void *)sub_140004380;
    *(ptr_u *)&g_14929a560 = (void *)sub_140004380;
    *(ptr_u *)&g_14929a570 = (void *)sub_140004380;
    *(ptr_u *)&g_14929a580 = (void *)sub_140004380;
    *(ptr_u *)&g_14929a520 = (void *)&g_14929a508;
    *(ptr_u *)&g_14929a618 = (void *)sub_145894530;
    *(ptr_u *)&g_14929a758 = (void *)sub_1459782e0;
    *(ptr_u *)&g_14929a610 = (void *)sub_140004380;
    *(uint64_u *)&g_14929a4f0 = v4;
    *(ptr_u *)&g_14929a620 = (void *)&g_14929a528;
    *(ptr_u *)&g_14929a628 = (void *)sub_1458944e0;
    *(ptr_u *)&g_14929a768 = (void *)sub_145978330;
    *(ptr_u *)&g_14929a638 = (void *)sub_1458943d0;
    *(ptr_u *)&g_14929a510 = (void *)&g_14929a4f8;
    *(ptr_u *)&g_14929a640 = (void *)&g_14929a628;
    *(ptr_u *)&g_14929a6f8 = (void *)sub_145da4fb0;
    *(ptr_u *)&g_14929a8a0 = (void *)sub_145da4fd0;
    *(ptr_u *)&g_14929a648 = (void *)sub_145894360;
    *(ptr_u *)&g_14929a530 = (void *)&g_14929a518;
    *(ptr_u *)&g_14929a658 = (void *)&g_146531410;
    *(ptr_u *)&g_14929a708 = (void *)sub_145da4fc0;
    *(ptr_u *)&g_14929a8d0 = (void *)sub_1418b5a60;
    *(ptr_u *)&g_14abce390 = (void *)&g_14929a648;
    *(ptr_u *)&g_14929a6f0 = (void *)&g_14929a648;
    *(ptr_u *)&g_14929a630 = (void *)&g_14929a618;
    *(ptr_u *)&g_14929a670 = (void *)sub_140004380;
    *(ptr_u *)&g_14929a680 = (void *)sub_140004380;
    *(ptr_u *)&g_14929a738 = (void *)sub_145978550;
    *(ptr_u *)&g_14929a8e0 = (void *)sub_1458893d0;
    *(ptr_u *)&g_14929a710 = (void *)&g_14929a6f8;
    *(ptr_u *)&g_14929a650 = (void *)&g_14929a638;
    *(ptr_u *)&g_14929a6d0 = (void *)sub_140004380;
    *(ptr_u *)&g_14929a6e0 = (void *)sub_140004380;
    *(ptr_u *)&g_14929a7a0 = (void *)sub_140004380;
    *(ptr_u *)&g_14929a890 = (void *)sub_140004380;
    *(ptr_u *)&g_14929b438 = (void *)sub_140004380;
    *(ptr_u *)&g_14929a748 = (void *)sub_1459784d0;
    *(ptr_u *)&g_14929a910 = (void *)sub_1459a0d10;
    *(ptr_u *)&g_14929a730 = (void *)&g_14929a718;
    *(ptr_u *)&g_14929a700 = (void *)&g_14929a6e8;
    *(ptr_u *)&g_14929b450 = (void *)sub_140004380;
    *(ptr_u *)&g_14929a788 = (void *)sub_140004380;
    *(ptr_u *)&g_14929a920 = (void *)sub_1459a0ca0;
    *(ptr_u *)&g_14929a750 = (void *)&g_14929a738;
    *(ptr_u *)&g_14929a720 = (void *)&g_14929a708;
    *(ptr_u *)&g_14929b460 = (void *)sub_140004380;
    *(ptr_u *)&g_14929a8b0 = (void *)sub_145da4fe0;
    *(ptr_u *)&g_14929a950 = (void *)sub_145da50d0;
    *(ptr_u *)&g_14929a770 = (void *)&g_14929a758;
    *(ptr_u *)&g_14929a740 = (void *)&g_14929a728;
    *(ptr_u *)&g_14929b468 = (void *)sub_1459efc30;
    *(ptr_u *)&g_14929a8c0 = (void *)sub_145da4ff0;
    *(ptr_u *)&g_14929a960 = (void *)sub_145da5130;
    *(ptr_u *)&g_14929a8b8 = (void *)&g_14929a8a0;
    *(ptr_u *)&g_14929a760 = (void *)&g_14929a748;
    *(ptr_u *)&g_14929a8f0 = (void *)sub_145889370;
    *(ptr_u *)&g_14929a990 = (void *)sub_145da5250;
    *(ptr_u *)&g_14929a8d8 = (void *)&g_14929a8c0;
    *(ptr_u *)&g_14929a8a8 = (void *)&g_14929a768;
    *(ptr_u *)&g_14929a900 = (void *)sub_145da5000;
    *(ptr_u *)&g_14929a9a0 = (void *)sub_145da52b0;
    *(ptr_u *)&g_14929a8f8 = (void *)&g_14929a8e0;
    *(ptr_u *)&g_14929a8c8 = (void *)&g_14929a8b0;
    *(ptr_u *)&g_14929a930 = (void *)sub_145da5070;
    *(ptr_u *)&g_14929a9d0 = (void *)sub_145da53d0;
    *(ptr_u *)&g_14929a918 = (void *)&g_14929a900;
    *(ptr_u *)&g_14929a8e8 = (void *)&g_14929a8d0;
    *(ptr_u *)&g_14929a940 = (void *)sub_1418fa3e0;
    *(ptr_u *)&g_14929a9e0 = (void *)sub_145da5430;
    *(ptr_u *)&g_14929a938 = (void *)&g_14929a920;
    *(ptr_u *)&g_14929a908 = (void *)&g_14929a8f0;
    *(ptr_u *)&g_14929a970 = (void *)sub_145da5190;
    *(ptr_u *)&g_14929aa10 = (void *)sub_145da54f0;
    *(ptr_u *)&g_14929a958 = (void *)&g_14929a940;
    *(ptr_u *)&g_14929a928 = (void *)&g_14929a910;
    *(ptr_u *)&g_14929a980 = (void *)sub_145da51f0;
    *(ptr_u *)&g_14929aa20 = (void *)sub_145da5550;
    *(ptr_u *)&g_14929a978 = (void *)&g_14929a960;
    *(ptr_u *)&g_14929a948 = (void *)&g_14929a930;
    *(ptr_u *)&g_14929a9b0 = (void *)sub_145da5310;
    *(ptr_u *)&g_14929aa50 = (void *)sub_145da5670;
    *(ptr_u *)&g_14929a998 = (void *)&g_14929a980;
    *(ptr_u *)&g_14929a968 = (void *)&g_14929a950;
    *(ptr_u *)&g_14929a9c0 = (void *)sub_145da5370;
    *(ptr_u *)&g_14929aa60 = (void *)sub_145da56d0;
    *(ptr_u *)&g_14929a9b8 = (void *)&g_14929a9a0;
    *(ptr_u *)&g_14929a988 = (void *)&g_14929a970;
    *(ptr_u *)&g_14929a9f0 = (void *)sub_145889300;
    *(ptr_u *)&g_14929aa90 = (void *)sub_145da57f0;
    *(ptr_u *)&g_14929a9d8 = (void *)&g_14929a9c0;
    *(ptr_u *)&g_14929a9a8 = (void *)&g_14929a990;
    *(ptr_u *)&g_14929aa00 = (void *)sub_145da5490;
    *(ptr_u *)&g_14929aaa0 = (void *)sub_145da5850;
    *(ptr_u *)&g_14929a9f8 = (void *)&g_14929a9e0;
    *(ptr_u *)&g_14929a9c8 = (void *)&g_14929a9b0;
    *(ptr_u *)&g_14929aa30 = (void *)sub_145da55b0;
    *(ptr_u *)&g_14929aad0 = (void *)sub_145da5970;
    *(ptr_u *)&g_14929aa18 = (void *)&g_14929aa00;
    *(ptr_u *)&g_14929a9e8 = (void *)&g_14929a9d0;
    *(ptr_u *)&g_14929aa40 = (void *)sub_145da5610;
    *(ptr_u *)&g_14929aae0 = (void *)sub_145da59d0;
    *(ptr_u *)&g_14929aa38 = (void *)&g_14929aa20;
    *(ptr_u *)&g_14929aa08 = (void *)&g_14929a9f0;
    *(ptr_u *)&g_14929aa70 = (void *)sub_145da5730;
    *(ptr_u *)&g_14929ab10 = (void *)sub_145da5af0;
    *(ptr_u *)&g_14929aa58 = (void *)&g_14929aa40;
    *(ptr_u *)&g_14929aa28 = (void *)&g_14929aa10;
    *(ptr_u *)&g_14929aa80 = (void *)sub_145da5790;
    *(ptr_u *)&g_14929ab20 = (void *)sub_145da5b50;
    *(ptr_u *)&g_14929aa78 = (void *)&g_14929aa60;
    *(ptr_u *)&g_14929aa48 = (void *)&g_14929aa30;
    *(ptr_u *)&g_14929aab0 = (void *)sub_145da58b0;
    *(ptr_u *)&g_14929ab50 = (void *)sub_145da5c70;
    *(ptr_u *)&g_14929aa98 = (void *)&g_14929aa80;
    *(ptr_u *)&g_14929aa68 = (void *)&g_14929aa50;
    *(ptr_u *)&g_14929aac0 = (void *)sub_145da5910;
    *(ptr_u *)&g_14929ab60 = (void *)sub_145da5cd0;
    *(ptr_u *)&g_14929aab8 = (void *)&g_14929aaa0;
    *(ptr_u *)&g_14929aa88 = (void *)&g_14929aa70;
    *(ptr_u *)&g_14929aaf0 = (void *)sub_145da5a30;
    *(ptr_u *)&g_14929ab90 = (void *)sub_145da5df0;
    *(ptr_u *)&g_14929aad8 = (void *)&g_14929aac0;
    *(ptr_u *)&g_14929aaa8 = (void *)&g_14929aa90;
    *(ptr_u *)&g_14929ab00 = (void *)sub_145da5a90;
    *(ptr_u *)&g_14929aba0 = (void *)sub_145da5e50;
    *(ptr_u *)&g_14929aaf8 = (void *)&g_14929aae0;
    *(ptr_u *)&g_14929aac8 = (void *)&g_14929aab0;
    *(ptr_u *)&g_14929ab30 = (void *)sub_145da5bb0;
    *(ptr_u *)&g_14929abd0 = (void *)sub_145da5f70;
    *(ptr_u *)&g_14929ab18 = (void *)&g_14929ab00;
    *(ptr_u *)&g_14929aae8 = (void *)&g_14929aad0;
    *(ptr_u *)&g_14929ab40 = (void *)sub_145da5c10;
    *(ptr_u *)&g_14929abe0 = (void *)sub_145da5fd0;
    *(ptr_u *)&g_14929ab38 = (void *)&g_14929ab20;
    *(ptr_u *)&g_14929ab08 = (void *)&g_14929aaf0;
    *(ptr_u *)&g_14929ab70 = (void *)sub_145da5d30;
    *(ptr_u *)&g_14929ac10 = (void *)sub_145da60f0;
    *(ptr_u *)&g_14929ab58 = (void *)&g_14929ab40;
    *(ptr_u *)&g_14929ab28 = (void *)&g_14929ab10;
    *(ptr_u *)&g_14929ab80 = (void *)sub_145da5d90;
    *(ptr_u *)&g_14929ac20 = (void *)sub_145da6170;
    *(ptr_u *)&g_14929ab78 = (void *)&g_14929ab60;
    *(ptr_u *)&g_14929ab48 = (void *)&g_14929ab30;
    *(ptr_u *)&g_14929abb0 = (void *)sub_145da5eb0;
    *(ptr_u *)&g_14929ac50 = (void *)sub_145da6290;
    *(ptr_u *)&g_14929ab98 = (void *)&g_14929ab80;
    *(ptr_u *)&g_14929ab68 = (void *)&g_14929ab50;
    *(ptr_u *)&g_14929abc0 = (void *)sub_145da5f10;
    *(ptr_u *)&g_14929ac60 = (void *)sub_145da62f0;
    *(ptr_u *)&g_14929abb8 = (void *)&g_14929aba0;
    *(ptr_u *)&g_14929ab88 = (void *)&g_14929ab70;
    *(ptr_u *)&g_14929abf0 = (void *)sub_145da6030;
    *(ptr_u *)&g_14929ac90 = (void *)sub_145da6410;
    *(ptr_u *)&g_14929abd8 = (void *)&g_14929abc0;
    *(ptr_u *)&g_14929aba8 = (void *)&g_14929ab90;
    *(ptr_u *)&g_14929ac00 = (void *)sub_145da6090;
    *(ptr_u *)&g_14929aca0 = (void *)sub_145da6470;
    *(ptr_u *)&g_14929abf8 = (void *)&g_14929abe0;
    *(ptr_u *)&g_14929abc8 = (void *)&g_14929abb0;
    *(ptr_u *)&g_14929ac30 = (void *)sub_145da61d0;
    *(ptr_u *)&g_14929acd0 = (void *)sub_145da6590;
    *(ptr_u *)&g_14929ac18 = (void *)&g_14929ac00;
    *(ptr_u *)&g_14929abe8 = (void *)&g_14929abd0;
    *(ptr_u *)&g_14929ac40 = (void *)sub_145da6230;
    *(ptr_u *)&g_14929ace0 = (void *)sub_145da65f0;
    *(ptr_u *)&g_14929ac38 = (void *)&g_14929ac20;
    *(ptr_u *)&g_14929ac08 = (void *)&g_14929abf0;
    *(ptr_u *)&g_14929ac70 = (void *)sub_145da6350;
    *(ptr_u *)&g_14929ad10 = (void *)sub_145da6710;
    *(ptr_u *)&g_14929ac58 = (void *)&g_14929ac40;
    *(ptr_u *)&g_14929ac28 = (void *)&g_14929ac10;
    *(ptr_u *)&g_14929ac80 = (void *)sub_145da63b0;
    *(ptr_u *)&g_14929ad20 = (void *)sub_145da6770;
    *(ptr_u *)&g_14929ac78 = (void *)&g_14929ac60;
    *(ptr_u *)&g_14929ac48 = (void *)&g_14929ac30;
    *(ptr_u *)&g_14929acb0 = (void *)sub_145da64d0;
    *(ptr_u *)&g_14929ad50 = (void *)sub_145da6890;
    *(ptr_u *)&g_14929ac98 = (void *)&g_14929ac80;
    *(ptr_u *)&g_14929ac68 = (void *)&g_14929ac50;
    *(ptr_u *)&g_14929acc0 = (void *)sub_145da6530;
    *(ptr_u *)&g_14929ad60 = (void *)sub_145da68f0;
    *(ptr_u *)&g_14929acb8 = (void *)&g_14929aca0;
    *(ptr_u *)&g_14929ac88 = (void *)&g_14929ac70;
    *(ptr_u *)&g_14929acf0 = (void *)sub_145da6650;
    *(ptr_u *)&g_14929ad90 = (void *)sub_145da6a10;
    *(ptr_u *)&g_14929acd8 = (void *)&g_14929acc0;
    *(ptr_u *)&g_14929aca8 = (void *)&g_14929ac90;
    *(ptr_u *)&g_14929ad00 = (void *)sub_145da66b0;
    *(ptr_u *)&g_14929ada0 = (void *)sub_145da6a70;
    *(ptr_u *)&g_14929acf8 = (void *)&g_14929ace0;
    *(ptr_u *)&g_14929acc8 = (void *)&g_14929acb0;
    *(ptr_u *)&g_14929ad30 = (void *)sub_145da67d0;
    *(ptr_u *)&g_14929add0 = (void *)sub_145da6b90;
    *(ptr_u *)&g_14929ad18 = (void *)&g_14929ad00;
    *(ptr_u *)&g_14929ace8 = (void *)&g_14929acd0;
    *(ptr_u *)&g_14929ad40 = (void *)sub_145da6830;
    *(ptr_u *)&g_14929adf0 = (void *)sub_14199eea0;
    *(ptr_u *)&g_14929ad38 = (void *)&g_14929ad20;
    *(ptr_u *)&g_14929ad08 = (void *)&g_14929acf0;
    *(ptr_u *)&g_14929ad70 = (void *)sub_145da6950;
    *(ptr_u *)&g_14929ae20 = (void *)sub_145da6c60;
    *(ptr_u *)&g_14929ad58 = (void *)&g_14929ad40;
    *(ptr_u *)&g_14929ad28 = (void *)&g_14929ad10;
    *(ptr_u *)&g_14929ad80 = (void *)sub_145da69b0;
    *(ptr_u *)&g_14929ae30 = (void *)sub_145da6cd0;
    *(ptr_u *)&g_14929ad78 = (void *)&g_14929ad60;
    *(ptr_u *)&g_14929ad48 = (void *)&g_14929ad30;
    *(ptr_u *)&g_14929adb0 = (void *)sub_145da6ad0;
    *(ptr_u *)&g_14929ae60 = (void *)sub_145da6db0;
    *(ptr_u *)&g_14929ad98 = (void *)&g_14929ad80;
    *(ptr_u *)&g_14929ad68 = (void *)&g_14929ad50;
    *(ptr_u *)&g_14929adc0 = (void *)sub_145da6b30;
    *(ptr_u *)&g_14929ae70 = (void *)sub_145da6e10;
    *(ptr_u *)&g_14929adb8 = (void *)&g_14929ada0;
    *(ptr_u *)&g_14929ad88 = (void *)&g_14929ad70;
    *(ptr_u *)&g_14929ae00 = (void *)sub_145b7a9f0;
    *(ptr_u *)&g_14929af28 = (void *)sub_145da6ef0;
    *(ptr_u *)&g_14929add8 = (void *)&g_14929adc0;
    *(ptr_u *)&g_14929ada8 = (void *)&g_14929ad90;
    *(ptr_u *)&g_14929ae10 = (void *)sub_145da6bf0;
    *(ptr_u *)&g_14929af38 = (void *)sub_141a8d320;
    *(ptr_u *)&g_14929ae08 = (void *)&g_14929adf0;
    *(ptr_u *)&g_14929adc8 = (void *)&g_14929adb0;
    *(ptr_u *)&g_14929ae40 = (void *)sub_1457f3ac0;
    *(ptr_u *)&g_14929af68 = (void *)sub_145da6f70;
    *(ptr_u *)&g_14929ae28 = (void *)&g_14929ae10;
    *(ptr_u *)&g_14929adf8 = (void *)&g_14929add0;
    *(ptr_u *)&g_14929ae50 = (void *)sub_145da6d30;
    *(ptr_u *)&g_14929af78 = (void *)sub_145da6fd0;
    *(ptr_u *)&g_14929ae48 = (void *)&g_14929ae30;
    *(ptr_u *)&g_14929ae18 = (void *)&g_14929ae00;
    *(ptr_u *)&g_14929ae80 = (void *)sub_145da6e20;
    *(ptr_u *)&g_14929afa8 = (void *)sub_145a990c0;
    *(ptr_u *)&g_14929ae68 = (void *)&g_14929ae50;
    *(ptr_u *)&g_14929ae38 = (void *)&g_14929ae20;
    *(ptr_u *)&g_14929ae90 = (void *)sub_145da6e80;
    *(ptr_u *)&g_14929afb8 = (void *)sub_14588b2c0;
    *(ptr_u *)&g_14929ae88 = (void *)&g_14929ae70;
    *(ptr_u *)&g_14929ae58 = (void *)&g_14929ae40;
    *(ptr_u *)&g_14929af18 = (void *)sub_145da6ee0;
    *(ptr_u *)&g_14929af20 = (void *)&g_14929ae90;
    *(ptr_u *)&g_14929afe8 = (void *)sub_145a99050;
    *(ptr_u *)&g_14929af40 = (void *)&g_14929af28;
    *(ptr_u *)&g_14929ae78 = (void *)&g_14929ae60;
    *(ptr_u *)&g_14929af48 = (void *)sub_14583e470;
    *(ptr_u *)&g_14929af30 = (void *)&g_14929af18;
    *(ptr_u *)&g_14929aff8 = (void *)sub_145da70f0;
    *(ptr_u *)&g_14929ae98 = (void *)&g_14929ae80;
    *(ptr_u *)&g_14929af58 = (void *)sub_145da6f00;
    *(ptr_u *)&g_14929af50 = (void *)&g_14929af38;
    *(ptr_u *)&g_14929b028 = (void *)sub_145da7210;
    *(ptr_u *)&g_14929af60 = (void *)&g_14929af48;
    *(ptr_u *)&g_14929aeb0 = (void *)sub_140004380;
    *(ptr_u *)&g_14929b230 = (void *)sub_140004380;
    *(ptr_u *)&g_14929af88 = (void *)sub_14588b390;
    *(ptr_u *)&g_14929af70 = (void *)&g_14929af58;
    *(ptr_u *)&g_14929b038 = (void *)sub_145da7270;
    *(ptr_u *)&g_14929af80 = (void *)&g_14929af68;
    *(ptr_u *)&g_14929b2e0 = (void *)sub_140004380;
    *(ptr_u *)&g_14929af98 = (void *)sub_14588b330;
    *(ptr_u *)&g_14929af90 = (void *)&g_14929af78;
    *(ptr_u *)&g_14929b068 = (void *)sub_145da7330;
    *(ptr_u *)&g_14929afa0 = (void *)&g_14929af88;
    *(ptr_u *)&g_14929b2e8 = (void *)sub_145978170;
    *(ptr_u *)&g_14929afc8 = (void *)sub_145da7030;
    *(ptr_u *)&g_14929afb0 = (void *)&g_14929af98;
    *(ptr_u *)&g_14929b078 = (void *)sub_145da7390;
    *(ptr_u *)&g_14929afc0 = (void *)&g_14929afa8;
    *(ptr_u *)&g_14929b2f8 = (void *)&g_1465314f0;
    *(ptr_u *)&g_14929afd8 = (void *)sub_145da7090;
    *(ptr_u *)&g_14929afd0 = (void *)&g_14929afb8;
    *(ptr_u *)&g_14929b0a8 = (void *)sub_145da74b0;
    *(ptr_u *)&g_14929afe0 = (void *)&g_14929afc8;
    *(ptr_u *)&g_14929b318 = (void *)sub_140004380;
    *(ptr_u *)&g_14929b8d0 = (void *)sub_140004380;
    *(ptr_u *)&g_14929b008 = (void *)sub_145da7150;
    *(ptr_u *)&g_14929aff0 = (void *)&g_14929afd8;
    *(ptr_u *)&g_14929b0b8 = (void *)sub_145da7510;
    *(ptr_u *)&g_14929b000 = (void *)&g_14929afe8;
    *(ptr_u *)&g_14929b9d0 = (void *)sub_1459cba90;
    *(ptr_u *)&g_14929b9d8 = (void *)&g_14929b9c0;
    *(ptr_u *)&g_14929b018 = (void *)sub_145da71b0;
    *(ptr_u *)&g_14929b010 = (void *)&g_14929aff8;
    *(ptr_u *)&g_14929b0e8 = (void *)sub_145da7630;
    *(ptr_u *)&g_14929b020 = (void *)&g_14929b008;
    *(ptr_u *)&g_14929b9e0 = (void *)sub_1459cba20;
    *(ptr_u *)&g_14929b048 = (void *)sub_14583e400;
    *(ptr_u *)&g_14929b030 = (void *)&g_14929b018;
    *(ptr_u *)&g_14929b0f8 = (void *)sub_145da7690;
    *(ptr_u *)&g_14929b040 = (void *)&g_14929b028;
    *(ptr_u *)&g_14929ba10 = (void *)sub_1459cb980;
    *(ptr_u *)&g_14929b058 = (void *)sub_145da72d0;
    *(ptr_u *)&g_14929b050 = (void *)&g_14929b038;
    *(ptr_u *)&g_14929b128 = (void *)sub_1459a0d60;
    *(ptr_u *)&g_14929b060 = (void *)&g_14929b048;
    *(ptr_u *)&g_14929ba20 = (void *)sub_1459cbd00;
    *(ptr_u *)&g_14929b088 = (void *)sub_145da73f0;
    *(ptr_u *)&g_14929b070 = (void *)&g_14929b058;
    *(ptr_u *)&g_14929b138 = (void *)sub_145da76f0;
    *(ptr_u *)&g_14929b080 = (void *)&g_14929b068;
    *(ptr_u *)&g_14929ba50 = (void *)sub_1459cbdf0;
    *(ptr_u *)&g_14929b098 = (void *)sub_145da7450;
    *(ptr_u *)&g_14929b090 = (void *)&g_14929b078;
    *(ptr_u *)&g_14929b168 = (void *)sub_145da77b0;
    *(ptr_u *)&g_14929b0a0 = (void *)&g_14929b088;
    *(ptr_u *)&g_14929ba60 = (void *)sub_1459cbb40;
    *(ptr_u *)&g_14929b0c8 = (void *)sub_145da7570;
    *(ptr_u *)&g_14929b0b0 = (void *)&g_14929b098;
    *(ptr_u *)&g_14929b178 = (void *)sub_145da7810;
    *(ptr_u *)&g_14929b0c0 = (void *)&g_14929b0a8;
    *(ptr_u *)&g_14929ba90 = (void *)sub_1459cbe40;
    *(ptr_u *)&g_14929b0d8 = (void *)sub_145da75d0;
    *(ptr_u *)&g_14929b0d0 = (void *)&g_14929b0b8;
    *(ptr_u *)&g_14929b1b0 = (void *)sub_140004380;
    *(ptr_u *)&g_14929b0e0 = (void *)&g_14929b0c8;
    *(ptr_u *)&g_14929baa0 = (void *)sub_1459cbae0;
    *(ptr_u *)&g_14929b108 = (void *)sub_1459a0dd0;
    *(ptr_u *)&g_14929b0f0 = (void *)&g_14929b0d8;
    *(ptr_u *)&g_14929b1d8 = (void *)sub_145978730;
    *(ptr_u *)&g_14929b100 = (void *)&g_14929b0e8;
    *(ptr_u *)&g_14929bab0 = (void *)sub_1459cb9d0;
    *(ptr_u *)&g_14929b118 = (void *)sub_145ac2050;
    *(ptr_u *)&g_14929b110 = (void *)&g_14929b0f8;
    *(ptr_u *)&g_14929b208 = (void *)sub_1458aca70;
    *(ptr_u *)&g_14929b120 = (void *)&g_14929b108;
    *(ptr_u *)&g_14929b148 = (void *)sub_145ac1fe0;
    *(ptr_u *)&g_14929b130 = (void *)&g_14929b118;
    *(ptr_u *)&g_14929b218 = (void *)sub_1459786a0;
    *(ptr_u *)&g_14929b140 = (void *)&g_14929b128;
    *(ptr_u *)&g_14929b158 = (void *)sub_145da7750;
    *(ptr_u *)&g_14929b150 = (void *)&g_14929b138;
    *(ptr_u *)&g_14929b328 = (void *)sub_140004380;
    *(ptr_u *)&g_14929b160 = (void *)&g_14929b148;
    *(ptr_u *)&g_14929b190 = (void *)sub_140004380;
    *(ptr_u *)&g_14929b1a0 = (void *)sub_140004380;
    *(ptr_u *)&g_14929b1c0 = (void *)sub_140004380;
    *(ptr_u *)&g_14929b1d0 = (void *)sub_140004380;
    *(ptr_u *)&g_14929b170 = (void *)&g_14929b158;
    *(ptr_u *)&g_14929b358 = (void *)sub_140004380;
    *(ptr_u *)&g_14929b180 = (void *)&g_14929b168;
    *(ptr_u *)&g_14929b1e8 = (void *)sub_145ac9230;
    *(ptr_u *)&g_14929b1e0 = (void *)&g_14929b178;
    *(ptr_u *)&g_14929b380 = (void *)sub_1458632c0;
    *(ptr_u *)&g_14929b1f0 = (void *)&g_14929b1d8;
    *(ptr_u *)&g_14929b1f8 = (void *)sub_1458ac9d0;
    *(ptr_u *)&g_14929b200 = (void *)&g_14929b1e8;
    *(ptr_u *)&g_14929b390 = (void *)sub_145da7870;
    *(ptr_u *)&g_14929b210 = (void *)&g_14929b1f8;
    *(ptr_u *)&g_14929b2f0 = (void *)&g_14929b218;
    *(ptr_u *)&g_14929b220 = (void *)&g_14929b208;
    *(ptr_u *)&g_14929b3c0 = (void *)sub_1458eb540;
    *(ptr_u *)&g_14929b340 = (void *)sub_140004380;
    *(ptr_u *)&g_14abce390 = (void *)&g_14929b2e8;
    *(ptr_u *)&g_14929b3d0 = (void *)sub_1458eb4d0;
    *(ptr_u *)&g_14abce390 = (void *)&g_14929bac0;
    *(ptr_u *)&g_14929b360 = (void *)sub_145863390;
    *(ptr_u *)&g_14929b368 = (void *)&g_14929b2e8;
    *(ptr_u *)&g_14929b400 = (void *)sub_1458eb590;
    *(ptr_u *)&g_14929b370 = (void *)sub_145863330;
    *(ptr_u *)&g_14929b388 = (void *)&g_14929b370;
    *(ptr_u *)&g_14929b410 = (void *)sub_145da7930;
    *(ptr_u *)&g_14929b378 = (void *)&g_14929b360;
    *(ptr_u *)&g_14929b3a0 = (void *)sub_145ab18c0;
    *(ptr_u *)&g_14929b3a8 = (void *)&g_14929b390;
    *(ptr_u *)&g_14929b470 = (void *)&g_14929b420;
    *(ptr_u *)&g_14929b398 = (void *)&g_14929b380;
    *(ptr_u *)&g_14929b3b0 = (void *)sub_145ab17f0;
    *(ptr_u *)&g_14929b3c8 = (void *)&g_14929b3b0;
    *(ptr_u *)&g_14929b498 = (void *)sub_145980870;
    *(ptr_u *)&g_14929b3b8 = (void *)&g_14929b3a0;
    *(ptr_u *)&g_14929b3e0 = (void *)sub_145da78d0;
    *(ptr_u *)&g_14929b3e8 = (void *)&g_14929b3d0;
    *(ptr_u *)&g_14929b4a8 = (void *)sub_1459807c0;
    *(ptr_u *)&g_14929b3d8 = (void *)&g_14929b3c0;
    *(ptr_u *)&g_14929b3f0 = (void *)sub_1458eb600;
    *(ptr_u *)&g_14929b408 = (void *)&g_14929b3f0;
    *(ptr_u *)&g_14929b4f0 = (void *)sub_140004380;
    *(ptr_u *)&g_14929b3f8 = (void *)&g_14929b3e0;
    *(ptr_u *)&g_14929b420 = (void *)sub_145da7940;
    *(ptr_u *)&g_14929b428 = (void *)&g_14929b410;
    *(ptr_u *)&g_14929b510 = (void *)sub_140004380;
    *(ptr_u *)&g_14929b418 = (void *)&g_14929b400;
    *(ptr_u *)&g_14929b478 = (void *)sub_145980850;
    *(ptr_u *)&g_14929b480 = (void *)&g_14929b468;
    *(ptr_u *)&g_14929b530 = (void *)sub_140004380;
    *(ptr_u *)&g_14929b488 = (void *)sub_1459808e0;
    *(ptr_u *)&g_14929b4a0 = (void *)&g_14929b488;
    *(ptr_u *)&g_14929b550 = (void *)sub_140004380;
    *(ptr_u *)&g_14929b490 = (void *)&g_14929b478;
    *(ptr_u *)&g_14929b4b8 = (void *)sub_1459f0090;
    *(ptr_u *)&g_14929b4c0 = (void *)&g_14929b4a8;
    *(ptr_u *)&g_14929b570 = (void *)sub_140004380;
    *(ptr_u *)&g_14929b4b0 = (void *)&g_14929b498;
    *(ptr_u *)&g_14929b4c8 = (void *)sub_1459efff0;
    *(ptr_u *)&g_14929b4d8 = (void *)sub_1459efce0;
    *(ptr_u *)&g_14929b588 = (void *)sub_145da79b0;
    *(ptr_u *)&g_14929b4d0 = (void *)&g_14929b4b8;
    *(ptr_u *)&g_14929b4e0 = (void *)&g_14929b4c8;
    *(ptr_u *)&g_14929b598 = (void *)sub_145da79c0;
    *(ptr_u *)&g_14929b590 = (void *)&g_14929b578;
    *(ptr_u *)&g_14929b500 = (void *)sub_140004380;
    *(ptr_u *)&g_14929b5c8 = (void *)sub_145da79f0;
    *(ptr_u *)&g_14929b520 = (void *)sub_140004380;
    *(ptr_u *)&g_14929b5d8 = (void *)sub_1459efae0;
    *(ptr_u *)&g_14929b540 = (void *)sub_140004380;
    *(ptr_u *)&g_14929b608 = (void *)sub_140004380;
    *(ptr_u *)&g_14929b560 = (void *)sub_140004380;
    *(ptr_u *)&g_14929b630 = (void *)sub_145920c50;
    *(ptr_u *)&g_14929b578 = (void *)sub_145da79a0;
    *(ptr_u *)&g_14929b580 = (void *)&g_14929b4d8;
    *(ptr_u *)&g_14929b660 = (void *)sub_145da7a00;
    *(ptr_u *)&g_14929b5a8 = (void *)sub_145da79d0;
    *(ptr_u *)&g_14929b5b0 = (void *)&g_14929b598;
    *(ptr_u *)&g_14929b5a0 = (void *)&g_14929b588;
    *(ptr_u *)&g_14929b670 = (void *)sub_1459f0120;
    *(ptr_u *)&g_14929b5b8 = (void *)sub_145da79e0;
    *(ptr_u *)&g_14929b5d0 = (void *)&g_14929b5b8;
    *(ptr_u *)&g_14929b5c0 = (void *)&g_14929b5a8;
    *(ptr_u *)&g_14929b6a0 = (void *)sub_1459f0250;
    *(ptr_u *)&g_14929b5f0 = (void *)sub_140004380;
    *(ptr_u *)&g_14929b638 = (void *)&g_14929b5d8;
    *(ptr_u *)&g_14929b5e0 = (void *)&g_14929b5c8;
    *(ptr_u *)&g_14929b6b0 = (void *)sub_1459f01b0;
    *(ptr_u *)&g_14929b620 = (void *)sub_140004380;
    *(ptr_u *)&g_14929b6e0 = (void *)sub_1459f03f0;
    *(ptr_u *)&g_14929b640 = (void *)sub_145920bf0;
    *(ptr_u *)&g_14929b648 = (void *)&g_14929b630;
    *(ptr_u *)&g_14929b6f0 = (void *)sub_1459f0350;
    *(ptr_u *)&g_14929b650 = (void *)sub_145920b80;
    *(ptr_u *)&g_14929b658 = (void *)&g_14929b640;
    *(ptr_u *)&g_14929b668 = (void *)&g_14929b650;
    *(ptr_u *)&g_14929b728 = (void *)sub_140004380;
    *(ptr_u *)&g_14929b680 = (void *)sub_1459efd40;
    *(ptr_u *)&g_14929b678 = (void *)&g_14929b660;
    *(ptr_u *)&g_14929b688 = (void *)&g_14929b670;
    *(ptr_u *)&g_14929b768 = (void *)sub_1458b7fb0;
    *(ptr_u *)&g_14929b690 = (void *)sub_1459f02c0;
    *(ptr_u *)&g_14929b698 = (void *)&g_14929b680;
    *(ptr_u *)&g_14929b6a8 = (void *)&g_14929b690;
    *(ptr_u *)&g_14929b778 = (void *)sub_145b86d60;
    *(ptr_u *)&g_14929b6c0 = (void *)sub_1459efdb0;
    *(ptr_u *)&g_14929b6b8 = (void *)&g_14929b6a0;
    *(ptr_u *)&g_14929b6c8 = (void *)&g_14929b6b0;
    *(ptr_u *)&g_14929b7a8 = (void *)sub_1459eff90;
    *(ptr_u *)&g_14929b6d0 = (void *)sub_1459f0460;
    *(ptr_u *)&g_14929b6d8 = (void *)&g_14929b6c0;
    *(ptr_u *)&g_14929b6e8 = (void *)&g_14929b6d0;
    *(ptr_u *)&g_14929b7b8 = (void *)sub_1459eff20;
    *(ptr_u *)&g_14929b700 = (void *)sub_1459efe20;
    *(ptr_u *)&g_14929b6f8 = (void *)&g_14929b6e0;
    *(ptr_u *)&g_14929b708 = (void *)&g_14929b6f0;
    *(ptr_u *)&g_14929b7e8 = (void *)sub_145da7b80;
    *(ptr_u *)&g_14929b710 = (void *)sub_1459f04f0;
    *(ptr_u *)&g_14929b718 = (void *)&g_14929b700;
    *(ptr_u *)&g_14929b7f8 = (void *)sub_145da7be0;
    *(ptr_u *)&g_14929b758 = (void *)sub_1458b8090;
    *(ptr_u *)&g_14929b770 = (void *)&g_14929b758;
    *(ptr_u *)&g_14929b760 = (void *)&g_14929b710;
    *(ptr_u *)&g_14929b828 = (void *)sub_145da7d00;
    *(ptr_u *)&g_14929b788 = (void *)sub_145da7a60;
    *(ptr_u *)&g_14929b790 = (void *)&g_14929b778;
    *(ptr_u *)&g_14929b780 = (void *)&g_14929b768;
    *(ptr_u *)&g_14929b838 = (void *)sub_145da7d60;
    *(ptr_u *)&g_14929b798 = (void *)sub_145da7b10;
    *(ptr_u *)&g_14929b7b0 = (void *)&g_14929b798;
    *(ptr_u *)&g_14929b7a0 = (void *)&g_14929b788;
    *(ptr_u *)&g_14929b868 = (void *)sub_1459efe90;
    *(ptr_u *)&g_14929b7c8 = (void *)sub_1457d2e00;
    *(ptr_u *)&g_14929b7d0 = (void *)&g_14929b7b8;
    *(ptr_u *)&g_14929b7c0 = (void *)&g_14929b7a8;
    *(ptr_u *)&g_14929b878 = (void *)sub_1458b80c0;
    *(ptr_u *)&g_14929b7d8 = (void *)sub_145da7b20;
    *(ptr_u *)&g_14929b7f0 = (void *)&g_14929b7d8;
    *(ptr_u *)&g_14929b7e0 = (void *)&g_14929b7c8;
    *(ptr_u *)&g_14929b8a8 = (void *)sub_1459f0590;
    *(ptr_u *)&g_14929b808 = (void *)sub_145da7c40;
    *(ptr_u *)&g_14929b810 = (void *)&g_14929b7f8;
    *(ptr_u *)&g_14929b800 = (void *)&g_14929b7e8;
    *(ptr_u *)&g_14929b818 = (void *)sub_145da7ca0;
    *(ptr_u *)&g_14929b830 = (void *)&g_14929b818;
    *(ptr_u *)&g_14929b820 = (void *)&g_14929b808;
    *(ptr_u *)&g_14929b848 = (void *)sub_145da7dc0;
    *(ptr_u *)&g_14929b850 = (void *)&g_14929b838;
    *(ptr_u *)&g_14929b840 = (void *)&g_14929b828;
    *(ptr_u *)&g_14929b858 = (void *)sub_145da7e20;
    *(ptr_u *)&g_14929b870 = (void *)&g_14929b858;
    *(ptr_u *)&g_14929b860 = (void *)&g_14929b848;
    *(ptr_u *)&g_14929b888 = (void *)sub_1459efc80;
    *(ptr_u *)&g_14929b890 = (void *)&g_14929b878;
    *(ptr_u *)&g_14929b880 = (void *)&g_14929b868;
    *(ptr_u *)&g_14929b8b0 = (void *)&g_14929b898;
    *(ptr_u *)&g_14929b898 = (void *)sub_1459f0650;
    *(ptr_u *)&g_14929b8a0 = (void *)&g_14929b888;
    *(ptr_u *)&g_14929b8c0 = (void *)sub_140004380;
    *(ptr_u *)&g_14929b9e8 = (void *)&g_14929b9d0;
    *(ptr_u *)&g_14929b9c8 = (void *)&g_14929b8a8;
    *(ptr_u *)&g_14929b9f0 = (void *)sub_1459cbcb0;
    *(ptr_u *)&g_14929b9f8 = (void *)&g_14929b9e0;
    *(ptr_u *)&g_14929bab8 = (void *)&g_14929baa0;
    *(ptr_u *)&g_14929ba00 = (void *)sub_1459cbc40;
    *(ptr_u *)&g_14929ba08 = (void *)&g_14929b9f0;
    *(ptr_u *)&g_14929ba18 = (void *)&g_14929ba00;
    *(ptr_u *)&g_14929ba30 = (void *)sub_1459cbd50;
    *(ptr_u *)&g_14929ba28 = (void *)&g_14929ba10;
    *(ptr_u *)&g_14929ba38 = (void *)&g_14929ba20;
    *(ptr_u *)&g_14929ba40 = (void *)sub_1459cbda0;
    *(ptr_u *)&g_14929ba48 = (void *)&g_14929ba30;
    *(ptr_u *)&g_14929ba58 = (void *)&g_14929ba40;
    *(ptr_u *)&g_14929ba70 = (void *)sub_1459cbf30;
    *(ptr_u *)&g_14929ba68 = (void *)&g_14929ba50;
    *(ptr_u *)&g_14929ba78 = (void *)&g_14929ba60;
    *(ptr_u *)&g_14929ba80 = (void *)sub_1459cbf80;
    *(ptr_u *)&g_14929ba88 = (void *)&g_14929ba70;
    *(ptr_u *)&g_14929ba98 = (void *)&g_14929ba80;
    *(ptr_u *)&g_14929baa8 = (void *)&g_14929ba90;
    *(ptr_u *)&g_14929bac0 = (void *)sub_1459cb830;
    *(ptr_u *)&g_14929bac8 = (void *)&g_14929bab0;
    sub_145c63130(((struct s_143b97270_0 *)(&g_14929bad0)));
    return atexit(sub_143b97260);
}
