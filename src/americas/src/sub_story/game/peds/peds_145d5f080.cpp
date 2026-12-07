#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145d5f080.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/task/ai_1414455f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/peds/peds_141d46340.h"
#include "americas/src/sub_story/game/system/system_141e182a0.h"
#include "americas/src/sub_story/game/stats/stats_143600f90.h"
#include "americas/src/sub_story/game/stats/stats_143600fd0.h"
#include "americas/src/sub_story/game/stats/stats_143601020.h"
#include "americas/src/sub_story/game/stats/stats_143601120.h"
#include "americas/src/sub_story/game/stats/stats_143601220.h"
#include "americas/src/sub_story/game/stats/stats_143601320.h"
#include "americas/src/sub_story/game/stats/stats_143601420.h"
#include "americas/src/sub_story/game/stats/stats_143601620.h"
#include "americas/src/sub_story/game/stats/stats_143601820.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083f30.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083f70.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144084030.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144084070.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/streaming/streaming_14584a4d0.h"
#include "americas/src/sub_story/game/streaming/streaming_145874850.h"
#include "americas/src/sub_story/game/frontend/frontend_145887020.h"
#include "americas/src/sub_story/game/frontend/frontend_14588b1a0.h"
#include "americas/src/sub_story/game/frontend/frontend_14588b200.h"
#include "americas/src/sub_story/game/stats/stats_14589b690.h"
#include "americas/src/sub_story/game/stats/stats_14589b700.h"
#include "americas/src/sub_story/game/audio/audio_1458bb670.h"
#include "americas/src/sub_story/game/audio/audio_1458bb6e0.h"
#include "americas/src/sub_story/game/task/ai_1458cfd00.h"
#include "americas/src/sub_story/game/text/text_1458d2890.h"
#include "americas/src/sub_story/game/text/text_1458d28f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1458eb260.h"
#include "americas/src/sub_story/game/streaming/streaming_1458eb2c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1458eb320.h"
#include "americas/src/sub_story/game/peds/peds_1458eb380.h"
#include "americas/src/sub_story/game/network/network_145906460.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145918e40.h"
#include "americas/src/sub_story/game/task/ai_145922f20.h"
#include "americas/src/sub_story/game/task/ai_145922f80.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"
#include "americas/src/sub_story/game/system/system_145979540.h"
#include "americas/src/sub_story/game/audio/audio_1459bec60.h"
#include "americas/src/sub_story/game/peds/peds_1459d8a60.h"
#include "americas/src/sub_story/game/peds/peds_1459e0ab0.h"
#include "americas/src/sub_story/game/peds/peds_1459e0b10.h"
#include "americas/src/sub_story/game/peds/peds_1459e78c0.h"
#include "americas/src/sub_story/game/peds/peds_1459e79a0.h"
#include "americas/src/sub_story/game/audio/audio_1459e9de0.h"
#include "americas/src/sub_story/game/physics/physics_1459ff030.h"
#include "americas/src/sub_story/game/peds/peds_145a23880.h"
#include "americas/src/sub_story/game/peds/peds_145a72cc0.h"
#include "americas/src/sub_story/game/streaming/streaming_145a84cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ad3c60.h"
#include "americas/src/sub_story/game/renderer/renderer_145ad3d30.h"
#include "americas/src/sub_story/game/frontend/frontend_145af4490.h"
#include "americas/src/sub_story/game/frontend/frontend_145af44f0.h"
#include "americas/src/sub_story/game/physics/physics_145b14df0.h"
#include "americas/src/sub_story/game/frontend/frontend_145b1d110.h"
#include "americas/src/sub_story/game/peds/peds_145d611c0.h"
#include "americas/src/sub_story/game/peds/peds_145d611d0.h"
#include "americas/src/sub_story/game/peds/peds_145d61230.h"
#include "americas/src/sub_story/game/peds/peds_145d61290.h"
#include "americas/src/sub_story/game/peds/peds_145d612f0.h"
#include "americas/src/sub_story/game/peds/peds_145d61350.h"
#include "americas/src/sub_story/game/peds/peds_145d61420.h"
#include "americas/src/sub_story/game/peds/peds_145d61480.h"
#include "americas/src/sub_story/game/peds/peds_145d614f0.h"
#include "americas/src/sub_story/game/peds/peds_145d61580.h"
#include "americas/src/sub_story/game/peds/peds_145d615f0.h"
#include "americas/src/sub_story/game/peds/peds_145d61660.h"
#include "americas/src/sub_story/game/peds/peds_145d616c0.h"
#include "americas/src/sub_story/game/peds/peds_145d61710.h"
#include "americas/src/sub_story/game/peds/peds_145d61720.h"
#include "americas/src/sub_story/game/peds/peds_145d61750.h"
#include "americas/src/sub_story/game/peds/peds_145d61760.h"
#include "americas/src/sub_story/game/peds/peds_145d617c0.h"
#include "americas/src/sub_story/game/peds/peds_145d61820.h"
#include "americas/src/sub_story/game/peds/peds_145d61880.h"
#include "americas/src/sub_story/game/peds/peds_145d618e0.h"
#include "americas/src/sub_story/game/peds/peds_145d61940.h"
#include "americas/src/sub_story/game/peds/peds_145d619a0.h"
#include "americas/src/sub_story/game/peds/peds_145d61a20.h"
#include "americas/src/sub_story/game/peds/peds_145d61a80.h"
#include "americas/src/sub_story/game/peds/peds_145d61ae0.h"
#include "americas/src/sub_story/game/peds/peds_145d61b40.h"
#include "americas/src/sub_story/game/peds/peds_145d61b80.h"
#include "americas/src/sub_story/game/peds/peds_145d61be0.h"
#include "americas/src/sub_story/game/peds/peds_145d61c40.h"
#include "americas/src/sub_story/game/peds/peds_145d61ca0.h"
#include "americas/src/sub_story/game/peds/peds_145d61d00.h"
#include "americas/src/sub_story/game/peds/peds_145d61d60.h"
#include "americas/src/sub_story/game/peds/peds_145d61dc0.h"
#include "americas/src/sub_story/game/peds/peds_145d61e20.h"
#include "americas/src/sub_story/game/peds/peds_145d61e70.h"
#include "americas/src/sub_story/game/peds/peds_145d61ed0.h"
#include "americas/src/sub_story/game/peds/peds_145d61f30.h"
#include "americas/src/sub_story/game/peds/peds_145d61f90.h"
#include "americas/src/sub_story/game/peds/peds_145d61ff0.h"
#include "americas/src/sub_story/game/peds/peds_145d62050.h"
#include "americas/src/sub_story/game/peds/peds_145d620b0.h"
#include "americas/src/sub_story/game/peds/peds_145d62110.h"
#include "americas/src/sub_story/game/peds/peds_145d62170.h"
#include "americas/src/sub_story/game/peds/peds_145d62180.h"
#include "americas/src/sub_story/game/peds/peds_145d621e0.h"
#include "americas/src/sub_story/game/peds/peds_145d62240.h"
#include "americas/src/sub_story/game/peds/peds_145d622a0.h"
#include "americas/src/sub_story/game/peds/peds_145d62300.h"
#include "americas/src/sub_story/game/peds/peds_145d62360.h"
#include "americas/src/sub_story/game/peds/peds_145d623c0.h"
#include "americas/src/sub_story/game/peds/peds_145d62420.h"
#include "americas/src/sub_story/game/peds/peds_145d62480.h"
#include "americas/src/sub_story/game/peds/peds_145d624e0.h"
#include "americas/src/sub_story/game/peds/peds_145d62540.h"
#include "americas/src/sub_story/game/peds/peds_145d625a0.h"
#include "americas/src/sub_story/game/peds/peds_145d62600.h"
#include "americas/src/sub_story/game/peds/peds_145d62660.h"
#include "americas/src/sub_story/game/peds/peds_145d626c0.h"
#include "americas/src/sub_story/game/peds/peds_145d62720.h"
#include "americas/src/sub_story/game/peds/peds_145d62730.h"
#include "americas/src/sub_story/game/peds/peds_145d62740.h"
#include "americas/src/sub_story/game/peds/peds_145d627a0.h"
#include "americas/src/sub_story/game/peds/peds_145d627d0.h"
#include "americas/src/sub_story/game/peds/peds_145d62830.h"
#include "americas/src/sub_story/game/peds/peds_145d628c0.h"
#include "americas/src/sub_story/game/peds/peds_145d62930.h"
#include "americas/src/sub_story/game/peds/peds_145d62990.h"
#include "americas/src/sub_story/game/peds/peds_145d629f0.h"
#include "americas/src/sub_story/game/peds/peds_145d62a00.h"
#include "americas/src/sub_story/game/peds/peds_145d62a50.h"
#include "americas/src/sub_story/game/peds/peds_145d62ab0.h"
#include "americas/src/sub_story/game/peds/peds_145d62b10.h"
#include "americas/src/sub_story/game/peds/peds_145d62b80.h"
#include "americas/src/sub_story/game/peds/peds_145d62be0.h"
#include "americas/src/sub_story/game/peds/peds_145d62c40.h"
#include "americas/src/sub_story/game/peds/peds_145d62ca0.h"
#include "americas/src/sub_story/game/peds/peds_145d62d00.h"
#include "americas/src/sub_story/game/peds/peds_145d62d60.h"
#include "americas/src/sub_story/game/peds/peds_145d62dc0.h"
#include "americas/src/sub_story/game/peds/peds_145d62e20.h"
#include "americas/src/sub_story/game/peds/peds_145d62e80.h"
#include "americas/src/sub_story/game/renderer/renderer_145d62e90.h"
#include "americas/src/sub_story/game/renderer/renderer_145d62ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d62f50.h"
#include "americas/src/sub_story/game/frontend/frontend_145d62fb0.h"
#include "americas/src/sub_story/game/frontend/frontend_145d63010.h"
#include "americas/src/sub_story/game/peds/peds_145d63070.h"
#include "americas/src/sub_story/game/peds/peds_145d63080.h"
#include "americas/src/sub_story/game/peds/peds_145d630e0.h"
#include "americas/src/sub_story/game/peds/peds_145d630f0.h"
#include "americas/src/sub_story/game/peds/peds_145d63100.h"
#include "americas/src/sub_story/game/peds/peds_145d63130.h"
#include "americas/src/sub_story/game/frontend/frontend_145d63190.h"
#include "americas/src/sub_story/game/peds/peds_145d631f0.h"
#include "americas/src/sub_story/game/peds/peds_145d63250.h"
#include "americas/src/sub_story/game/frontend/frontend_145d632b0.h"
#include "americas/src/sub_story/game/frontend/frontend_145d63310.h"
#include "americas/src/sub_story/game/peds/peds_145d63370.h"
#include "americas/src/sub_story/game/peds/peds_145d633d0.h"
#include "americas/src/sub_story/game/peds/peds_145d63430.h"
#include "americas/src/sub_story/game/renderer/renderer_145d63450.h"
#include "americas/src/sub_story/game/peds/peds_145d634b0.h"
#include "americas/src/sub_story/game/peds/peds_145d63510.h"
#include "americas/src/sub_story/game/peds/peds_145d63520.h"
#include "americas/src/sub_story/game/peds/peds_145d63580.h"
#include "americas/src/sub_story/game/peds/peds_145d635e0.h"
#include "americas/src/sub_story/game/peds/peds_145d63640.h"
#include "americas/src/sub_story/game/peds/peds_145d636a0.h"
#include "americas/src/sub_story/game/peds/peds_145d63700.h"
#include "americas/src/sub_story/game/peds/peds_145d63760.h"
#include "americas/src/sub_story/game/peds/peds_145d637c0.h"
#include "americas/src/sub_story/game/peds/peds_145d63820.h"
#include "americas/src/sub_story/game/peds/peds_145d63880.h"
#include "americas/src/sub_story/game/peds/peds_145d638e0.h"
#include "americas/src/sub_story/game/peds/peds_145d63940.h"
#include "americas/src/sub_story/game/peds/peds_145d639a0.h"
#include "americas/src/sub_story/game/peds/peds_145d63a00.h"
#include "americas/src/sub_story/game/peds/peds_145d63a60.h"
#include "americas/src/sub_story/game/peds/peds_145d63ac0.h"
#include "americas/src/sub_story/game/peds/peds_145d63b20.h"
#include "americas/src/sub_story/game/peds/peds_145d63b80.h"
#include "americas/src/sub_story/game/peds/peds_145d63be0.h"
#include "americas/src/sub_story/game/peds/peds_145d63c40.h"
#include "americas/src/sub_story/game/peds/peds_145d63ca0.h"
#include "americas/src/sub_story/game/peds/peds_145d63d00.h"
#include "americas/src/sub_story/game/peds/peds_145d63d60.h"
#include "americas/src/sub_story/game/peds/peds_145d63dc0.h"
#include "americas/src/sub_story/game/peds/peds_145d63e20.h"
#include "americas/src/sub_story/game/peds/peds_145d63e80.h"
#include "americas/src/sub_story/game/peds/peds_145d63ee0.h"
#include "americas/src/sub_story/game/peds/peds_145d63f40.h"
#include "americas/src/sub_story/game/peds/peds_145d63fa0.h"
#include "americas/src/sub_story/game/peds/peds_145d64000.h"
#include "americas/src/sub_story/game/peds/peds_145d64060.h"
#include "americas/src/sub_story/game/peds/peds_145d640c0.h"
#include "americas/src/sub_story/game/audio/audio_145d64120.h"
#include "americas/src/sub_story/game/peds/peds_145d64180.h"
#include "americas/src/sub_story/game/peds/peds_145d641e0.h"
#include "americas/src/sub_story/game/peds/peds_145d64240.h"
#include "americas/src/sub_story/game/peds/peds_145d642a0.h"
#include "americas/src/sub_story/game/peds/peds_145d64300.h"
#include "americas/src/sub_story/game/audio/audio_145d64360.h"
#include "americas/src/sub_story/game/peds/peds_145d643c0.h"
#include "americas/src/sub_story/game/peds/peds_145d64420.h"
#include "americas/src/sub_story/game/peds/peds_145d64480.h"
#include "americas/src/sub_story/game/peds/peds_145d644e0.h"
#include "americas/src/sub_story/game/peds/peds_145d64540.h"
#include "americas/src/sub_story/game/peds/peds_145d645a0.h"
#include "americas/src/sub_story/game/peds/peds_145d64600.h"
#include "americas/src/sub_story/game/peds/peds_145d64660.h"
#include "americas/src/sub_story/game/peds/peds_145d646c0.h"
#include "americas/src/sub_story/game/peds/peds_145d64720.h"
#include "americas/src/sub_story/game/peds/peds_145d64780.h"
#include "americas/src/sub_story/game/peds/peds_145d647e0.h"
#include "americas/src/sub_story/game/peds/peds_145d64830.h"
#include "americas/src/sub_story/game/peds/peds_145d64890.h"
#include "americas/src/sub_story/game/peds/peds_145d648f0.h"
#include "americas/src/sub_story/game/peds/peds_145d64950.h"
#include "americas/src/sub_story/game/peds/peds_145d649b0.h"
#include "americas/src/sub_story/game/peds/peds_145d64a10.h"
#include "americas/src/sub_story/game/peds/peds_145d64a70.h"
#include "americas/src/sub_story/game/peds/peds_145d64ad0.h"
#include "americas/src/sub_story/game/peds/peds_145d64b30.h"
#include "americas/src/sub_story/game/peds/peds_145d64b90.h"
#include "americas/src/sub_story/game/peds/peds_145d64bf0.h"
#include "americas/src/sub_story/game/frontend/frontend_145d64c50.h"
#include "americas/src/sub_story/game/frontend/frontend_145d64cb0.h"
#include "americas/src/sub_story/game/frontend/frontend_145d64cc0.h"
#include "americas/src/sub_story/game/frontend/frontend_145d64d20.h"
#include "americas/src/sub_story/game/frontend/frontend_145d64d80.h"
#include "americas/src/sub_story/game/frontend/frontend_145d64de0.h"
#include "americas/src/sub_story/game/frontend/frontend_145d64e40.h"
#include "americas/src/sub_story/game/frontend/frontend_145d64ea0.h"
#include "americas/src/sub_story/game/frontend/frontend_145d64f00.h"
#include "americas/src/sub_story/game/frontend/frontend_145d64f60.h"
#include "americas/src/sub_story/game/frontend/frontend_145d64fc0.h"
#include "americas/src/sub_story/game/frontend/frontend_145d65020.h"
#include "americas/src/sub_story/game/frontend/frontend_145d65080.h"
#include "americas/src/sub_story/game/frontend/frontend_145d650e0.h"
#include "americas/src/sub_story/game/frontend/frontend_145d65140.h"
#include "americas/src/sub_story/game/frontend/frontend_145d65160.h"
#include "americas/src/sub_story/game/frontend/frontend_145d65180.h"
#include "americas/src/sub_story/game/frontend/frontend_145d651f0.h"
#include "americas/src/sub_story/game/frontend/frontend_145d65250.h"

uint64_t sub_145d5f080(void)
{
    uint64_t v1, v2, v3, v4, v5;

    v1 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_148ef8350 = (void *)sub_145d611d0;
    *(ptr_u *)&g_148ef8360 = (void *)sub_145d61230;
    *(ptr_u *)&g_148ef8340 = (void *)sub_145d611c0;
    *(uint64_u *)&g_148ef83b8 = 0;
    *(uint64_u *)&g_148ef8540 = 0;
    *(uint64_u *)&g_148ef87a0 = 0;
    *(uint64_u *)&g_148ef87b0 = 0;
    *(uint64_u *)&g_148ef87c8 = 0;
    *(uint64_u *)&g_148ef87d8 = 0;
    *(uint64_u *)&g_148ef8530 = 0;
    *(ptr_u *)&g_148ef8538 = (void *)sub_140004380;
    *(uint128_u *)&g_148ef88f0 = 0;
    *(ptr_u *)&g_148ef8370 = (void *)sub_145d61290;
    *(ptr_u *)&g_148ef8380 = (void *)sub_145d612f0;
    *(ptr_u *)&g_148ef8358 = (void *)&g_148ef8340;
    *(ptr_u *)&g_148ef8390 = (void *)sub_145d61350;
    *(ptr_u *)&g_148ef83a8 = (void *)sub_145d61420;
    *(ptr_u *)&g_148ef8378 = (void *)&g_148ef8360;
    *(uint64_u *)&g_148ef8348 = v1;
    *(ptr_u *)&g_148ef83c0 = (void *)sub_140004380;
    *(ptr_u *)&g_148ef83c8 = (void *)sub_145d61480;
    *(ptr_u *)&g_148ef8398 = (void *)&g_148ef8380;
    *(ptr_u *)&g_148ef8368 = (void *)&g_148ef8350;
    *(ptr_u *)&g_148ef83d8 = (void *)sub_145d614f0;
    *(ptr_u *)&g_148ef83e8 = (void *)sub_145d61580;
    *(ptr_u *)&g_148ef83d0 = (void *)&g_148ef83a8;
    *(ptr_u *)&g_148ef8388 = (void *)&g_148ef8370;
    *(ptr_u *)&g_148ef83f8 = (void *)sub_145d615f0;
    *(ptr_u *)&g_148ef8410 = (void *)sub_145d61660;
    *(ptr_u *)&g_148ef83f0 = (void *)&g_148ef83d8;
    *(ptr_u *)&g_148ef83b0 = (void *)&g_148ef8390;
    *(ptr_u *)&g_148ef8420 = (void *)sub_145d616c0;
    *(ptr_u *)&g_148ef8430 = (void *)sub_145d616d0;
    *(ptr_u *)&g_148ef8418 = (void *)&g_148ef83f8;
    *(ptr_u *)&g_148ef83e0 = (void *)&g_148ef83c8;
    *(ptr_u *)&g_148ef8440 = (void *)sub_145d616e0;
    *(ptr_u *)&g_148ef8450 = (void *)sub_145d616f0;
    *(ptr_u *)&g_148ef8438 = (void *)&g_148ef8420;
    *(ptr_u *)&g_148ef8400 = (void *)&g_148ef83e8;
    *(ptr_u *)&g_148ef8460 = (void *)sub_145d61700;
    *(ptr_u *)&g_148ef8470 = (void *)sub_145d61710;
    *(ptr_u *)&g_148ef8458 = (void *)&g_148ef8440;
    *(ptr_u *)&g_148ef8428 = (void *)&g_148ef8410;
    *(ptr_u *)&g_148ef8480 = (void *)sub_145d61720;
    *(ptr_u *)&g_148ef8490 = (void *)sub_145d61730;
    *(ptr_u *)&g_148ef8478 = (void *)&g_148ef8460;
    *(ptr_u *)&g_148ef8448 = (void *)&g_148ef8430;
    *(ptr_u *)&g_148ef84a0 = (void *)sub_145d61740;
    *(ptr_u *)&g_148ef84b0 = (void *)sub_145d61750;
    *(ptr_u *)&g_148ef8498 = (void *)&g_148ef8480;
    *(ptr_u *)&g_148ef8468 = (void *)&g_148ef8450;
    *(ptr_u *)&g_148ef84c8 = (void *)sub_145d61760;
    *(ptr_u *)&g_148ef84d8 = (void *)sub_145d617c0;
    *(ptr_u *)&g_148ef84b8 = (void *)&g_148ef84a0;
    *(ptr_u *)&g_148ef8488 = (void *)&g_148ef8470;
    *(ptr_u *)&g_148ef84e8 = (void *)sub_145d61820;
    *(ptr_u *)&g_148ef84f8 = (void *)sub_145d61880;
    *(ptr_u *)&g_148ef84e0 = (void *)&g_148ef84c8;
    *(ptr_u *)&g_148ef84a8 = (void *)&g_148ef8490;
    *(ptr_u *)&g_148ef8508 = (void *)sub_145d618e0;
    *(ptr_u *)&g_148ef8518 = (void *)sub_145d61940;
    *(ptr_u *)&g_148ef8500 = (void *)&g_148ef84e8;
    *(ptr_u *)&g_148ef84d0 = (void *)&g_148ef84b0;
    *(ptr_u *)&g_148ef8548 = (void *)sub_140004380;
    *(ptr_u *)&g_148ef8568 = (void *)sub_14589b720;
    *(ptr_u *)&g_148ef8520 = (void *)&g_148ef8508;
    *(ptr_u *)&g_148ef84f0 = (void *)&g_148ef84d8;
    *(ptr_u *)&g_148ef8578 = (void *)sub_14589b770;
    *(ptr_u *)&g_148ef8588 = (void *)sub_14589b690;
    *(ptr_u *)&g_148ef8580 = (void *)&g_148ef8568;
    *(ptr_u *)&g_148ef8510 = (void *)&g_148ef84f8;
    *(ptr_u *)&g_148ef8598 = (void *)sub_145d619a0;
    *(ptr_u *)&g_148ef85a8 = (void *)sub_145d61a20;
    *(ptr_u *)&g_148ef85a0 = (void *)&g_148ef8588;
    *(ptr_u *)&g_148ef8570 = (void *)&g_148ef8518;
    *(ptr_u *)&g_148ef85b8 = (void *)sub_145d61a80;
    *(ptr_u *)&g_148ef85c8 = (void *)sub_145a84da0;
    *(ptr_u *)&g_148ef85c0 = (void *)&g_148ef85a8;
    *(ptr_u *)&g_148ef8590 = (void *)&g_148ef8578;
    *(ptr_u *)&g_148ef85d8 = (void *)sub_145a84d30;
    *(ptr_u *)&g_148ef85e8 = (void *)sub_145a84cb0;
    *(ptr_u *)&g_148ef85e0 = (void *)&g_148ef85c8;
    *(ptr_u *)&g_148ef85b0 = (void *)&g_148ef8598;
    *(ptr_u *)&g_148ef85f8 = (void *)sub_145d61ae0;
    *(ptr_u *)&g_148ef8608 = (void *)sub_145d61b40;
    *(ptr_u *)&g_148ef8600 = (void *)&g_148ef85e8;
    *(ptr_u *)&g_148ef85d0 = (void *)&g_148ef85b8;
    *(ptr_u *)&g_148ef8618 = (void *)sub_145d61b80;
    *(ptr_u *)&g_148ef8628 = (void *)sub_145d61be0;
    *(ptr_u *)&g_148ef8620 = (void *)&g_148ef8608;
    *(ptr_u *)&g_148ef85f0 = (void *)&g_148ef85d8;
    *(ptr_u *)&g_148ef8638 = (void *)sub_1458eb2d0;
    *(ptr_u *)&g_148ef8648 = (void *)sub_1458eb260;
    *(ptr_u *)&g_148ef8640 = (void *)&g_148ef8628;
    *(ptr_u *)&g_148ef8610 = (void *)&g_148ef85f8;
    *(ptr_u *)&g_148ef8658 = (void *)sub_145d61c40;
    *(ptr_u *)&g_148ef8668 = (void *)sub_145d61ca0;
    *(ptr_u *)&g_148ef8660 = (void *)&g_148ef8648;
    *(ptr_u *)&g_148ef8630 = (void *)&g_148ef8618;
    *(ptr_u *)&g_148ef8678 = (void *)sub_145d61d00;
    *(ptr_u *)&g_148ef8688 = (void *)sub_145d61d60;
    *(ptr_u *)&g_148ef8680 = (void *)&g_148ef8668;
    *(ptr_u *)&g_148ef8650 = (void *)&g_148ef8638;
    *(ptr_u *)&g_148ef8698 = (void *)sub_145ad3cd0;
    *(ptr_u *)&g_148ef86a8 = (void *)sub_145ad3c60;
    *(ptr_u *)&g_148ef86a0 = (void *)&g_148ef8688;
    *(ptr_u *)&g_148ef8670 = (void *)&g_148ef8658;
    *(ptr_u *)&g_148ef86b8 = (void *)sub_145ad3da0;
    *(ptr_u *)&g_148ef86c8 = (void *)sub_145ad3d30;
    *(ptr_u *)&g_148ef86c0 = (void *)&g_148ef86a8;
    *(ptr_u *)&g_148ef8690 = (void *)&g_148ef8678;
    *(ptr_u *)&g_148ef86d8 = (void *)sub_145d61dc0;
    *(ptr_u *)&g_148ef86e8 = (void *)sub_145d61e20;
    *(ptr_u *)&g_148ef86e0 = (void *)&g_148ef86c8;
    *(ptr_u *)&g_148ef86b0 = (void *)&g_148ef8698;
    *(ptr_u *)&g_148ef86f8 = (void *)sub_145d61e70;
    *(ptr_u *)&g_148ef8708 = (void *)sub_145d61ed0;
    *(ptr_u *)&g_148ef8700 = (void *)&g_148ef86e8;
    *(ptr_u *)&g_148ef86d0 = (void *)&g_148ef86b8;
    *(ptr_u *)&g_148ef8720 = (void *)sub_145d61f30;
    *(ptr_u *)&g_148ef8730 = (void *)sub_145d61f90;
    *(ptr_u *)&g_148ef8728 = (void *)&g_148ef8708;
    *(ptr_u *)&g_148ef86f0 = (void *)&g_148ef86d8;
    *(ptr_u *)&g_148ef8740 = (void *)sub_145d61ff0;
    *(ptr_u *)&g_148ef8750 = (void *)sub_145d62050;
    *(ptr_u *)&g_148ef8748 = (void *)&g_148ef8730;
    *(ptr_u *)&g_148ef8710 = (void *)&g_148ef86f8;
    *(ptr_u *)&g_148ef8770 = (void *)sub_145d620b0;
    *(ptr_u *)&g_148ef8780 = (void *)sub_14584a4d0;
    *(ptr_u *)&g_148ef8778 = (void *)&g_148ef8750;
    *(ptr_u *)&g_148ef8738 = (void *)&g_148ef8720;
    *(ptr_u *)&g_148ef8790 = (void *)sub_145d62110;
    *(ptr_u *)&g_148ef87a8 = (void *)sub_140004380;
    *(ptr_u *)&g_148ef87b8 = (void *)sub_140004380;
    *(ptr_u *)&g_148ef87d0 = (void *)sub_140004380;
    *(ptr_u *)&g_148ef87e0 = (void *)sub_140004380;
    *(ptr_u *)&g_148ef8798 = (void *)&g_148ef8780;
    *(ptr_u *)&g_148ef8758 = (void *)&g_148ef8740;
    *(ptr_u *)&g_148ef8800 = (void *)sub_145d62180;
    *(ptr_u *)&g_148ef87f0 = (void *)sub_145d62170;
    *(ptr_u *)&g_148ef8808 = (void *)&g_148ef87f0;
    *(ptr_u *)&g_148ef8788 = (void *)&g_148ef8770;
    *(ptr_u *)&g_148ef8820 = (void *)sub_145d62240;
    *(ptr_u *)&g_148ef8810 = (void *)sub_145d621e0;
    *(ptr_u *)&g_148ef8828 = (void *)&g_148ef8810;
    *(ptr_u *)&g_148ef87f8 = (void *)&g_148ef8790;
    *(ptr_u *)&g_148ef8840 = (void *)sub_145d62300;
    *(ptr_u *)&g_148ef8830 = (void *)sub_145d622a0;
    *(ptr_u *)&g_148ef8848 = (void *)&g_148ef8830;
    *(ptr_u *)&g_148ef8818 = (void *)&g_148ef8800;
    *(ptr_u *)&g_148ef8860 = (void *)sub_145d623c0;
    *(ptr_u *)&g_148ef8850 = (void *)sub_145d62360;
    *(ptr_u *)&g_148ef8868 = (void *)&g_148ef8850;
    *(ptr_u *)&g_148ef8838 = (void *)&g_148ef8820;
    *(ptr_u *)&g_148ef8880 = (void *)sub_145d62480;
    *(ptr_u *)&g_148ef8870 = (void *)sub_145d62420;
    *(ptr_u *)&g_148ef8888 = (void *)&g_148ef8870;
    *(ptr_u *)&g_148ef8858 = (void *)&g_148ef8840;
    *(ptr_u *)&g_148ef88a0 = (void *)sub_145d62540;
    *(ptr_u *)&g_148ef8890 = (void *)sub_145d624e0;
    *(ptr_u *)&g_148ef88a8 = (void *)&g_148ef8890;
    *(ptr_u *)&g_148ef8878 = (void *)&g_148ef8860;
    *(ptr_u *)&g_148ef88c0 = (void *)sub_145d62600;
    *(ptr_u *)&g_148ef88b0 = (void *)sub_145d625a0;
    *(ptr_u *)&g_148ef88c8 = (void *)&g_148ef88b0;
    *(ptr_u *)&g_148ef8898 = (void *)&g_148ef8880;
    *(ptr_u *)&g_148ef88d0 = (void *)sub_145d62660;
    *(ptr_u *)&g_148ef88e0 = (void *)sub_145d626c0;
    *(ptr_u *)&g_148ef88e8 = (void *)&g_148ef88d0;
    *(ptr_u *)&g_148ef88b8 = (void *)&g_148ef88a0;
    *(ptr_u *)&g_14abce390 = (void *)&g_148ef88e0;
    *(ptr_u *)&g_148ef88d8 = (void *)&g_148ef88c0;
    atexit(sub_143600f90);
    ((struct class_1464770a0 *)((struct class_1464770a0 *)&g_148ef8900))->ctor();
    atexit(sub_143600fd0);
    *(uint64_u *)&g_148ef8928 = 0;
    v2 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_148ef8938 = 0;
    *(uint64_u *)&g_148ef8948 = 0;
    *(uint64_u *)&g_148ef8958 = 0;
    *(uint64_u *)&g_148ef8968 = 0;
    *(uint64_u *)&g_148ef8978 = 0;
    *(uint64_u *)&g_148ef8988 = 0;
    *(uint64_u *)&g_148ef8998 = 0;
    *(ptr_u *)&g_148ef89a0 = (void *)sub_140004380;
    *(ptr_u *)&g_148ef8930 = (void *)sub_140004380;
    *(ptr_u *)&g_148ef89b8 = (void *)sub_145b14e70;
    *(ptr_u *)&g_148ef89d8 = (void *)sub_145d62730;
    *(ptr_u *)&g_148ef8960 = (void *)sub_144084070;
    *(ptr_u *)&g_148ef8970 = (void *)sub_144084030;
    *(ptr_u *)&g_148ef8980 = (void *)sub_144084070;
    *(ptr_u *)&g_148ef8990 = (void *)sub_144084030;
    *(ptr_u *)&g_148ef8940 = (void *)sub_140004380;
    *(ptr_u *)&g_148ef89c8 = (void *)sub_145b14df0;
    *(ptr_u *)&g_148ef89e8 = (void *)sub_145d62740;
    *(ptr_u *)&g_148ef8950 = (void *)sub_140004380;
    *(ptr_u *)&g_148ef89f8 = (void *)sub_145d627a0;
    *(ptr_u *)&g_148ef8a18 = (void *)sub_145d627c0;
    *(ptr_u *)&g_148ef89a8 = (void *)sub_145d62720;
    *(uint64_u *)&g_148ef89b0 = v2;
    *(ptr_u *)&g_148ef8a08 = (void *)sub_145d627b0;
    *(ptr_u *)&g_148ef8a28 = (void *)sub_145918fa0;
    *(ptr_u *)&g_148ef89c0 = (void *)&g_148ef89a8;
    *(ptr_u *)&g_148ef89d0 = (void *)&g_148ef89b8;
    *(ptr_u *)&g_148ef8a38 = (void *)sub_145918f30;
    *(ptr_u *)&g_148ef8a58 = (void *)sub_145d62830;
    *(ptr_u *)&g_148ef89e0 = (void *)&g_148ef89c8;
    *(ptr_u *)&g_148ef89f0 = (void *)&g_148ef89d8;
    *(ptr_u *)&g_148ef8a48 = (void *)sub_145d627d0;
    *(ptr_u *)&g_148ef8a68 = (void *)sub_145d628c0;
    *(ptr_u *)&g_148ef8a00 = (void *)&g_148ef89e8;
    *(ptr_u *)&g_148ef8a10 = (void *)&g_148ef89f8;
    *(ptr_u *)&g_148ef8a78 = (void *)sub_145d62930;
    *(ptr_u *)&g_148ef8a98 = (void *)sub_145d629f0;
    *(ptr_u *)&g_148ef8a20 = (void *)&g_148ef8a08;
    *(ptr_u *)&g_148ef8a30 = (void *)&g_148ef8a18;
    *(ptr_u *)&g_148ef8a88 = (void *)sub_145d62990;
    *(ptr_u *)&g_148ef8aa8 = (void *)sub_145d62a00;
    *(ptr_u *)&g_148ef8a40 = (void *)&g_148ef8a28;
    *(ptr_u *)&g_148ef8a50 = (void *)&g_148ef8a38;
    *(ptr_u *)&g_148ef8ab8 = (void *)sub_145d62a50;
    *(ptr_u *)&g_148ef8ae8 = (void *)sub_145d62b10;
    *(ptr_u *)&g_148ef8a60 = (void *)&g_148ef8a48;
    *(ptr_u *)&g_148ef8a70 = (void *)&g_148ef8a58;
    *(ptr_u *)&g_148ef8ac8 = (void *)sub_145d62ab0;
    *(ptr_u *)&g_148ef8af8 = (void *)sub_145d62b80;
    *(ptr_u *)&g_148ef8a80 = (void *)&g_148ef8a68;
    *(ptr_u *)&g_148ef8a90 = (void *)&g_148ef8a78;
    *(ptr_u *)&g_148ef8b08 = (void *)sub_145d62be0;
    *(ptr_u *)&g_148ef8b28 = (void *)sub_145d62ca0;
    *(ptr_u *)&g_148ef8aa0 = (void *)&g_148ef8a88;
    *(ptr_u *)&g_148ef8ab0 = (void *)&g_148ef8a98;
    *(ptr_u *)&g_148ef8b18 = (void *)sub_145d62c40;
    *(ptr_u *)&g_148ef8b38 = (void *)sub_145d62d00;
    *(ptr_u *)&g_148ef8ac0 = (void *)&g_148ef8aa8;
    *(ptr_u *)&g_148ef8ad0 = (void *)&g_148ef8ab8;
    *(ptr_u *)&g_148ef8b48 = (void *)sub_145d62d60;
    *(ptr_u *)&g_148ef8b68 = (void *)sub_145d62e20;
    *(ptr_u *)&g_148ef8af0 = (void *)&g_148ef8ac8;
    *(ptr_u *)&g_148ef8b00 = (void *)&g_148ef8ae8;
    *(ptr_u *)&g_148ef8b58 = (void *)sub_145d62dc0;
    *(ptr_u *)&g_148ef8b78 = (void *)sub_145d62e80;
    *(ptr_u *)&g_148ef8b10 = (void *)&g_148ef8af8;
    *(ptr_u *)&g_148ef8b20 = (void *)&g_148ef8b08;
    *(ptr_u *)&g_148ef8b88 = (void *)sub_145d62e90;
    *(ptr_u *)&g_148ef8ba8 = (void *)sub_145d62ef0;
    *(ptr_u *)&g_148ef8b30 = (void *)&g_148ef8b18;
    *(ptr_u *)&g_148ef8b40 = (void *)&g_148ef8b28;
    *(ptr_u *)&g_148ef8b98 = (void *)sub_145906460;
    *(ptr_u *)&g_148ef8bb8 = (void *)sub_145d62f50;
    *(ptr_u *)&g_148ef8b50 = (void *)&g_148ef8b38;
    *(ptr_u *)&g_148ef8b60 = (void *)&g_148ef8b48;
    *(ptr_u *)&g_148ef8bd8 = (void *)sub_14588b210;
    *(ptr_u *)&g_148ef8bf8 = (void *)sub_145d62fb0;
    *(ptr_u *)&g_148ef8b70 = (void *)&g_148ef8b58;
    *(ptr_u *)&g_148ef8b80 = (void *)&g_148ef8b68;
    *(ptr_u *)&g_148ef8be8 = (void *)sub_14588b1a0;
    *(ptr_u *)&g_148ef8c08 = (void *)sub_145d63010;
    *(ptr_u *)&g_148ef8b90 = (void *)&g_148ef8b78;
    *(ptr_u *)&g_148ef8ba0 = (void *)&g_148ef8b88;
    *(ptr_u *)&g_148ef8c18 = (void *)sub_145d63070;
    *(ptr_u *)&g_148ef8c40 = (void *)sub_145d630e0;
    *(ptr_u *)&g_148ef8bb0 = (void *)&g_148ef8b98;
    *(ptr_u *)&g_148ef8bc0 = (void *)&g_148ef8ba8;
    *(ptr_u *)&g_148ef8c28 = (void *)sub_145d63080;
    *(ptr_u *)&g_148ef8c50 = (void *)sub_145d630f0;
    *(ptr_u *)&g_148ef8be0 = (void *)&g_148ef8bb8;
    *(ptr_u *)&g_148ef8bf0 = (void *)&g_148ef8bd8;
    *(ptr_u *)&g_148ef8c60 = (void *)sub_145d63100;
    *(ptr_u *)&g_148ef8c80 = (void *)sub_145d63120;
    *(ptr_u *)&g_148ef8c00 = (void *)&g_148ef8be8;
    *(ptr_u *)&g_148ef8c10 = (void *)&g_148ef8bf8;
    *(ptr_u *)&g_148ef8c70 = (void *)sub_145d63110;
    *(ptr_u *)&g_148ef8c98 = (void *)sub_145d63130;
    *(ptr_u *)&g_148ef8c20 = (void *)&g_148ef8c08;
    *(ptr_u *)&g_148ef8c30 = (void *)&g_148ef8c18;
    *(ptr_u *)&g_148ef8ca8 = (void *)sub_145d63190;
    *(ptr_u *)&g_148ef8cd8 = (void *)sub_145d63250;
    *(ptr_u *)&g_148ef8c48 = (void *)&g_148ef8c28;
    *(ptr_u *)&g_148ef8c58 = (void *)&g_148ef8c40;
    *(ptr_u *)&g_148ef8cb8 = (void *)sub_145d631f0;
    *(ptr_u *)&g_148ef8ce8 = (void *)sub_145d632b0;
    *(ptr_u *)&g_148ef8c68 = (void *)&g_148ef8c50;
    *(ptr_u *)&g_148ef8c78 = (void *)&g_148ef8c60;
    *(ptr_u *)&g_14abce390 = (void *)&g_148ef8cf8;
    *(ptr_u *)&g_148ef8cf8 = (void *)sub_145d63310;
    *(ptr_u *)&g_148ef8c88 = (void *)&g_148ef8c70;
    *(ptr_u *)&g_148ef8ca0 = (void *)&g_148ef8c80;
    *(ptr_u *)&g_148ef8cb0 = (void *)&g_148ef8c98;
    *(ptr_u *)&g_148ef8cc0 = (void *)&g_148ef8ca8;
    *(ptr_u *)&g_148ef8ce0 = (void *)&g_148ef8cb8;
    *(ptr_u *)&g_148ef8cf0 = (void *)&g_148ef8cd8;
    *(ptr_u *)&g_148ef8d00 = (void *)&g_148ef8ce8;
    sub_141e182a0(((struct s_141e182a0_0 *)(&g_148ef8d10)), &g_148ef8d08, 0xb69f64a0, 0, 0x28c00f1, ((uint64_t)(sub_143601020)), 0, 0);
    sub_141e182a0(((struct s_141e182a0_0 *)(&g_148ef8d40)), &g_148ef8d08, 0xec19a230, 0, 0x28c00f1, ((uint64_t)(sub_143601120)), 0, 0);
    sub_141e182a0(((struct s_141e182a0_0 *)(&g_148ef8d78)), &g_148ef8d70, 0x746cdde1, 0, 0x28c00f1, ((uint64_t)(sub_143601220)), 0, 0);
    sub_141e182a0(((struct s_141e182a0_0 *)(&g_148ef8da8)), &g_148ef8d70, 0xaeba17f2, 0, 0x28c00f1, ((uint64_t)(sub_143601320)), 0, 0);
    v3 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_148ef9238 = 0;
    *(uint64_u *)&g_148ef9258 = 0;
    *(uint64_u *)&g_148ef9298 = 0;
    *(uint64_u *)&g_148ef9248 = 0;
    *(uint64_u *)&g_148ef92a8 = 0;
    *(uint64_u *)&g_148ef9278 = 0;
    *(uint64_u *)&g_148ef9288 = 0;
    *(uint64_u *)&g_148ef92c8 = 0;
    *(uint64_u *)&g_148ef92f8 = 0;
    *(uint64_u *)&g_148ef9308 = 0;
    *(uint64_u *)&g_148ef9318 = 0;
    *(uint64_u *)&g_148ef9328 = 0;
    *(uint64_u *)&g_148ef9338 = 0;
    *(uint64_u *)&g_148ef9388 = 0;
    *(uint64_u *)&g_148ef9398 = 0;
    *(uint64_u *)&g_148ef92d8 = 0;
    *(uint64_u *)&g_148ef92e8 = 0;
    *(uint64_u *)&g_148ef9348 = 0;
    *(uint64_u *)&g_148ef9358 = 0;
    *(uint64_u *)&g_148ef9368 = 0;
    *(uint64_u *)&g_148ef9378 = 0;
    *(uint64_u *)&g_148ef9678 = 0;
    *(uint64_u *)&g_148ef9688 = 0;
    *(ptr_u *)&g_148ef92e0 = (void *)sub_144084070;
    *(ptr_u *)&g_148ef92f0 = (void *)sub_144084030;
    *(ptr_u *)&g_148ef9350 = (void *)sub_144084070;
    *(ptr_u *)&g_148ef9360 = (void *)sub_144084030;
    *(ptr_u *)&g_148ef9370 = (void *)sub_144084070;
    *(ptr_u *)&g_148ef9380 = (void *)sub_144084030;
    *(ptr_u *)&g_148ef9680 = (void *)sub_140004380;
    *(ptr_u *)&g_148ef9690 = (void *)sub_140004380;
    *(ptr_u *)&g_148ef8dd8 = (void *)sub_1459e7950;
    *(ptr_u *)&g_148ef8de8 = (void *)sub_1459e78c0;
    *(ptr_u *)&g_148ef8df8 = (void *)sub_145d63370;
    *(ptr_u *)&g_148ef8df0 = (void *)&g_148ef8dd8;
    *(ptr_u *)&g_148ef8e08 = (void *)sub_1459e7a30;
    *(ptr_u *)&g_148ef8e18 = (void *)sub_1459e79a0;
    *(ptr_u *)&g_148ef8e10 = (void *)&g_148ef8df8;
    *(ptr_u *)&g_148ef8e30 = (void *)sub_145d633d0;
    *(ptr_u *)&g_148ef8e40 = (void *)sub_145d63430;
    *(ptr_u *)&g_148ef8e38 = (void *)&g_148ef8e18;
    *(ptr_u *)&g_148ef8e58 = (void *)sub_145d63440;
    *(ptr_u *)&g_148ef8e68 = (void *)sub_145d63450;
    *(uint64_u *)&g_148ef8de0 = v3;
    *(ptr_u *)&g_148ef8e60 = (void *)&g_148ef8e40;
    *(ptr_u *)&g_148ef8e78 = (void *)sub_145d634b0;
    *(ptr_u *)&g_148ef8e90 = (void *)sub_145d63510;
    *(ptr_u *)&g_148ef8e00 = (void *)&g_148ef8de8;
    *(ptr_u *)&g_148ef8e80 = (void *)&g_148ef8e68;
    *(ptr_u *)&g_148ef8ea0 = (void *)sub_145d63520;
    *(ptr_u *)&g_148ef8eb0 = (void *)sub_145d63580;
    *(ptr_u *)&g_148ef8e20 = (void *)&g_148ef8e08;
    *(ptr_u *)&g_148ef8ea8 = (void *)&g_148ef8e90;
    *(ptr_u *)&g_148ef8ec0 = (void *)sub_145d635e0;
    *(ptr_u *)&g_148ef8ed0 = (void *)sub_145d63640;
    *(ptr_u *)&g_148ef8e48 = (void *)&g_148ef8e30;
    *(ptr_u *)&g_148ef8ec8 = (void *)&g_148ef8eb0;
    *(ptr_u *)&g_148ef8ee0 = (void *)sub_145d636a0;
    *(ptr_u *)&g_148ef8ef0 = (void *)sub_145d63700;
    *(ptr_u *)&g_148ef8e70 = (void *)&g_148ef8e58;
    *(ptr_u *)&g_148ef8ee8 = (void *)&g_148ef8ed0;
    *(ptr_u *)&g_148ef8f08 = (void *)sub_145d63760;
    *(ptr_u *)&g_148ef8f20 = (void *)sub_145d637c0;
    *(ptr_u *)&g_148ef8e98 = (void *)&g_148ef8e78;
    *(ptr_u *)&g_148ef8f10 = (void *)&g_148ef8ef0;
    *(ptr_u *)&g_148ef8f40 = (void *)sub_145d63820;
    *(ptr_u *)&g_148ef8f50 = (void *)sub_145d63880;
    *(ptr_u *)&g_148ef8eb8 = (void *)&g_148ef8ea0;
    *(ptr_u *)&g_148ef8f48 = (void *)&g_148ef8f20;
    *(ptr_u *)&g_148ef8f60 = (void *)sub_145d638e0;
    *(ptr_u *)&g_148ef8f80 = (void *)sub_1458d2960;
    *(ptr_u *)&g_148ef8ed8 = (void *)&g_148ef8ec0;
    *(ptr_u *)&g_148ef8f68 = (void *)&g_148ef8f50;
    *(ptr_u *)&g_148ef8f90 = (void *)sub_1458d2900;
    *(ptr_u *)&g_148ef8fa0 = (void *)sub_1458d2890;
    *(ptr_u *)&g_148ef8ef8 = (void *)&g_148ef8ee0;
    *(ptr_u *)&g_148ef8f98 = (void *)&g_148ef8f80;
    *(ptr_u *)&g_148ef8fb0 = (void *)sub_145d63940;
    *(ptr_u *)&g_148ef8fc0 = (void *)sub_145d639a0;
    *(ptr_u *)&g_148ef8f28 = (void *)&g_148ef8f08;
    *(ptr_u *)&g_148ef8fb8 = (void *)&g_148ef8fa0;
    *(ptr_u *)&g_148ef8fd0 = (void *)sub_145d63a00;
    *(ptr_u *)&g_148ef8fe0 = (void *)sub_145887020;
    *(ptr_u *)&g_148ef8f58 = (void *)&g_148ef8f40;
    *(ptr_u *)&g_148ef8fd8 = (void *)&g_148ef8fc0;
    *(ptr_u *)&g_148ef8ff0 = (void *)sub_145922f20;
    *(ptr_u *)&g_148ef9028 = (void *)sub_145d63a60;
    *(ptr_u *)&g_148ef8f88 = (void *)&g_148ef8f60;
    *(ptr_u *)&g_148ef8ff8 = (void *)&g_148ef8fe0;
    *(ptr_u *)&g_148ef9038 = (void *)sub_145d63ac0;
    *(ptr_u *)&g_148ef9048 = (void *)sub_145d63b20;
    *(ptr_u *)&g_148ef8fa8 = (void *)&g_148ef8f90;
    *(ptr_u *)&g_148ef9040 = (void *)&g_148ef9028;
    *(ptr_u *)&g_148ef9058 = (void *)sub_145d63b80;
    *(ptr_u *)&g_148ef9068 = (void *)sub_145d63be0;
    *(ptr_u *)&g_148ef8fc8 = (void *)&g_148ef8fb0;
    *(ptr_u *)&g_148ef9060 = (void *)&g_148ef9048;
    *(ptr_u *)&g_148ef9078 = (void *)sub_145d63c40;
    *(ptr_u *)&g_148ef9088 = (void *)sub_145d63ca0;
    *(ptr_u *)&g_148ef8fe8 = (void *)&g_148ef8fd0;
    *(ptr_u *)&g_148ef9080 = (void *)&g_148ef9068;
    *(ptr_u *)&g_148ef9098 = (void *)sub_145d63d00;
    *(ptr_u *)&g_148ef90a8 = (void *)sub_145d63d60;
    *(ptr_u *)&g_148ef9030 = (void *)&g_148ef8ff0;
    *(ptr_u *)&g_148ef90a0 = (void *)&g_148ef9088;
    *(ptr_u *)&g_148ef90b8 = (void *)sub_145d63dc0;
    *(ptr_u *)&g_148ef90c8 = (void *)sub_145d63e20;
    *(ptr_u *)&g_148ef9050 = (void *)&g_148ef9038;
    *(ptr_u *)&g_148ef90c0 = (void *)&g_148ef90a8;
    *(ptr_u *)&g_148ef90d8 = (void *)sub_145d63e80;
    *(ptr_u *)&g_148ef90e8 = (void *)sub_145d63ee0;
    *(ptr_u *)&g_148ef9070 = (void *)&g_148ef9058;
    *(ptr_u *)&g_148ef90e0 = (void *)&g_148ef90c8;
    *(ptr_u *)&g_148ef90f8 = (void *)sub_145d63f40;
    *(ptr_u *)&g_148ef9138 = (void *)sub_145d63fa0;
    *(ptr_u *)&g_148ef9090 = (void *)&g_148ef9078;
    *(ptr_u *)&g_148ef9100 = (void *)&g_148ef90e8;
    *(ptr_u *)&g_148ef9148 = (void *)sub_145d64000;
    *(ptr_u *)&g_148ef9158 = (void *)sub_145922f80;
    *(ptr_u *)&g_148ef90b0 = (void *)&g_148ef9098;
    *(ptr_u *)&g_148ef9150 = (void *)&g_148ef9138;
    *(ptr_u *)&g_148ef9168 = (void *)sub_1459e0ab0;
    *(ptr_u *)&g_148ef9178 = (void *)sub_1459e0b10;
    *(ptr_u *)&g_148ef90d0 = (void *)&g_148ef90b8;
    *(ptr_u *)&g_148ef9170 = (void *)&g_148ef9158;
    *(ptr_u *)&g_148ef9188 = (void *)sub_145d64060;
    *(ptr_u *)&g_148ef9198 = (void *)sub_145d640c0;
    *(ptr_u *)&g_148ef90f0 = (void *)&g_148ef90d8;
    *(ptr_u *)&g_148ef9190 = (void *)&g_148ef9178;
    *(ptr_u *)&g_148ef91a8 = (void *)sub_145d64120;
    *(ptr_u *)&g_148ef91b8 = (void *)sub_145d64180;
    *(ptr_u *)&g_148ef9140 = (void *)&g_148ef90f8;
    *(ptr_u *)&g_148ef91b0 = (void *)&g_148ef9198;
    *(ptr_u *)&g_148ef91c8 = (void *)sub_145d641e0;
    *(ptr_u *)&g_148ef91d8 = (void *)sub_145af4490;
    *(ptr_u *)&g_148ef9160 = (void *)&g_148ef9148;
    *(ptr_u *)&g_148ef91d0 = (void *)&g_148ef91b8;
    *(ptr_u *)&g_148ef91e8 = (void *)sub_145d64240;
    *(ptr_u *)&g_148ef91f8 = (void *)sub_145d642a0;
    *(ptr_u *)&g_148ef9180 = (void *)&g_148ef9168;
    *(ptr_u *)&g_148ef91f0 = (void *)&g_148ef91d8;
    *(ptr_u *)&g_148ef9208 = (void *)sub_145d64300;
    *(ptr_u *)&g_148ef9218 = (void *)sub_145d64360;
    *(ptr_u *)&g_148ef91a0 = (void *)&g_148ef9188;
    *(ptr_u *)&g_148ef9210 = (void *)&g_148ef91f8;
    *(ptr_u *)&g_148ef91c0 = (void *)&g_148ef91a8;
    *(ptr_u *)&g_148ef9250 = (void *)sub_144083f70;
    *(ptr_u *)&g_148ef9228 = (void *)sub_145af44f0;
    *(ptr_u *)&g_148ef9230 = (void *)&g_148ef9218;
    *(ptr_u *)&g_148ef91e0 = (void *)&g_148ef91c8;
    *(ptr_u *)&g_148ef9280 = (void *)sub_140004380;
    *(ptr_u *)&g_148ef9290 = (void *)sub_140004380;
    *(ptr_u *)&g_148ef92d0 = (void *)sub_140004380;
    *(ptr_u *)&g_148ef9320 = (void *)sub_140004380;
    *(ptr_u *)&g_148ef9330 = (void *)sub_140004380;
    *(ptr_u *)&g_148ef9240 = (void *)sub_140004380;
    *(ptr_u *)&g_148ef9200 = (void *)&g_148ef91e8;
    *(ptr_u *)&g_148ef9390 = (void *)sub_140004380;
    *(ptr_u *)&g_148ef9260 = (void *)sub_144083f30;
    *(ptr_u *)&g_148ef93a8 = (void *)sub_1458cfdf0;
    *(ptr_u *)&g_148ef9220 = (void *)&g_148ef9208;
    *(ptr_u *)&g_148ef93b0 = (void *)&g_148ef9228;
    *(ptr_u *)&g_148ef92a0 = (void *)sub_140004380;
    *(ptr_u *)&g_148ef93b8 = (void *)sub_1458cfd00;
    *(ptr_u *)&g_148ef93c0 = (void *)&g_148ef93a8;
    *(ptr_u *)&g_148ef92b0 = (void *)sub_140004380;
    *(ptr_u *)&g_148ef93e8 = (void *)sub_145d64480;
    *(ptr_u *)&g_148ef9300 = (void *)sub_140004380;
    *(ptr_u *)&g_148ef9310 = (void *)sub_140004380;
    *(ptr_u *)&g_148ef93f8 = (void *)sub_145d644e0;
    *(ptr_u *)&g_148ef9340 = (void *)sub_140004380;
    *(ptr_u *)&g_148ef9428 = (void *)sub_145d64600;
    *(ptr_u *)&g_148ef93a0 = (void *)sub_140004380;
    *(ptr_u *)&g_148ef9438 = (void *)sub_145d64660;
    *(ptr_u *)&g_148ef93c8 = (void *)sub_145d643c0;
    *(ptr_u *)&g_148ef93d0 = (void *)&g_148ef93b8;
    *(ptr_u *)&g_148ef9468 = (void *)sub_145b1d190;
    *(ptr_u *)&g_148ef93d8 = (void *)sub_145d64420;
    *(ptr_u *)&g_148ef93e0 = (void *)&g_148ef93c8;
    *(ptr_u *)&g_148ef93f0 = (void *)&g_148ef93d8;
    *(ptr_u *)&g_148ef9478 = (void *)sub_1459ff030;
    *(ptr_u *)&g_148ef9408 = (void *)sub_145d64540;
    *(ptr_u *)&g_148ef9400 = (void *)&g_148ef93e8;
    *(ptr_u *)&g_148ef9410 = (void *)&g_148ef93f8;
    *(ptr_u *)&g_148ef94a8 = (void *)sub_145d64720;
    *(ptr_u *)&g_148ef9418 = (void *)sub_145d645a0;
    *(ptr_u *)&g_148ef9420 = (void *)&g_148ef9408;
    *(ptr_u *)&g_148ef9430 = (void *)&g_148ef9418;
    *(ptr_u *)&g_148ef94b8 = (void *)sub_145d64780;
    *(ptr_u *)&g_148ef9448 = (void *)sub_1459ff140;
    *(ptr_u *)&g_148ef9440 = (void *)&g_148ef9428;
    *(ptr_u *)&g_148ef9450 = (void *)&g_148ef9438;
    *(ptr_u *)&g_148ef94e8 = (void *)sub_1459d8c40;
    *(ptr_u *)&g_148ef9458 = (void *)sub_1459ff0b0;
    *(ptr_u *)&g_148ef9460 = (void *)&g_148ef9448;
    *(ptr_u *)&g_148ef9470 = (void *)&g_148ef9458;
    *(ptr_u *)&g_148ef94f8 = (void *)sub_1459d8bc0;
    *(ptr_u *)&g_148ef9488 = (void *)sub_145b1d110;
    *(ptr_u *)&g_148ef9480 = (void *)&g_148ef9468;
    *(ptr_u *)&g_148ef9490 = (void *)&g_148ef9478;
    *(ptr_u *)&g_148ef9528 = (void *)sub_1459d8a60;
    *(ptr_u *)&g_148ef9498 = (void *)sub_145d646c0;
    *(ptr_u *)&g_148ef94a0 = (void *)&g_148ef9488;
    *(ptr_u *)&g_148ef94b0 = (void *)&g_148ef9498;
    *(ptr_u *)&g_148ef9538 = (void *)sub_145d647e0;
    *(ptr_u *)&g_148ef94c8 = (void *)sub_1458eb390;
    *(ptr_u *)&g_148ef94c0 = (void *)&g_148ef94a8;
    *(ptr_u *)&g_148ef94d0 = (void *)&g_148ef94b8;
    *(ptr_u *)&g_148ef9568 = (void *)sub_145a72d40;
    *(ptr_u *)&g_148ef94d8 = (void *)sub_1458eb320;
    *(ptr_u *)&g_148ef94e0 = (void *)&g_148ef94c8;
    *(ptr_u *)&g_148ef94f0 = (void *)&g_148ef94d8;
    *(ptr_u *)&g_148ef9578 = (void *)sub_145a72cc0;
    *(ptr_u *)&g_148ef9508 = (void *)sub_1459d8b70;
    *(ptr_u *)&g_148ef9500 = (void *)&g_148ef94e8;
    *(ptr_u *)&g_148ef9510 = (void *)&g_148ef94f8;
    *(ptr_u *)&g_148ef95a8 = (void *)sub_145d64950;
    *(ptr_u *)&g_148ef9518 = (void *)sub_1459d8ae0;
    *(ptr_u *)&g_148ef9520 = (void *)&g_148ef9508;
    *(ptr_u *)&g_148ef9530 = (void *)&g_148ef9518;
    *(ptr_u *)&g_148ef95b8 = (void *)sub_145d649b0;
    *(ptr_u *)&g_148ef9548 = (void *)sub_145d64830;
    *(ptr_u *)&g_148ef9540 = (void *)&g_148ef9528;
    *(ptr_u *)&g_148ef9550 = (void *)&g_148ef9538;
    *(ptr_u *)&g_148ef95e8 = (void *)sub_145d64ad0;
    *(ptr_u *)&g_148ef9558 = (void *)sub_145a72db0;
    *(ptr_u *)&g_148ef9560 = (void *)&g_148ef9548;
    *(ptr_u *)&g_148ef9570 = (void *)&g_148ef9558;
    *(ptr_u *)&g_148ef95f8 = (void *)sub_145d64b30;
    *(ptr_u *)&g_148ef9588 = (void *)sub_145d64890;
    *(ptr_u *)&g_148ef9580 = (void *)&g_148ef9568;
    *(ptr_u *)&g_148ef9590 = (void *)&g_148ef9578;
    *(ptr_u *)&g_148ef9628 = (void *)sub_145d64c50;
    *(ptr_u *)&g_148ef9598 = (void *)sub_145d648f0;
    *(ptr_u *)&g_148ef95a0 = (void *)&g_148ef9588;
    *(ptr_u *)&g_148ef95b0 = (void *)&g_148ef9598;
    *(ptr_u *)&g_148ef9638 = (void *)sub_145d64cb0;
    *(ptr_u *)&g_148ef95c8 = (void *)sub_145d64a10;
    *(ptr_u *)&g_148ef95c0 = (void *)&g_148ef95a8;
    *(ptr_u *)&g_148ef95d0 = (void *)&g_148ef95b8;
    *(ptr_u *)&g_148ef9668 = (void *)sub_145d64d80;
    *(ptr_u *)&g_148ef95d8 = (void *)sub_145d64a70;
    *(ptr_u *)&g_148ef95e0 = (void *)&g_148ef95c8;
    *(ptr_u *)&g_148ef95f0 = (void *)&g_148ef95d8;
    *(ptr_u *)&g_148ef9698 = (void *)sub_145d64de0;
    *(ptr_u *)&g_148ef9608 = (void *)sub_145d64b90;
    *(ptr_u *)&g_148ef9600 = (void *)&g_148ef95e8;
    *(ptr_u *)&g_148ef9610 = (void *)&g_148ef95f8;
    *(ptr_u *)&g_148ef9618 = (void *)sub_145d64bf0;
    *(ptr_u *)&g_148ef9620 = (void *)&g_148ef9608;
    *(ptr_u *)&g_148ef9630 = (void *)&g_148ef9618;
    *(ptr_u *)&g_148ef9648 = (void *)sub_145d64cc0;
    *(ptr_u *)&g_148ef9640 = (void *)&g_148ef9628;
    *(ptr_u *)&g_148ef9650 = (void *)&g_148ef9638;
    *(ptr_u *)&g_148ef9658 = (void *)sub_145d64d20;
    *(ptr_u *)&g_148ef9660 = (void *)&g_148ef9648;
    *(ptr_u *)&g_148ef9670 = (void *)&g_148ef9658;
    *(ptr_u *)&g_148ef96a0 = (void *)&g_148ef9668;
    *(ptr_u *)&g_148ef96a8 = (void *)sub_145d64e40;
    *(ptr_u *)&g_148ef96b0 = (void *)&g_148ef9698;
    *(ptr_u *)&g_14abce390 = (void *)&g_148ef96a8;
    sub_141e182a0(((struct s_141e182a0_0 *)(&g_148ef96c0)), &g_148ef96b8, 0x2e1fbf5a, 0x3bac9830, 0x549919e3, ((uint64_t)(sub_143601420)), ((uint64_t)(sub_145955790)), 0);
    sub_141e182a0(((struct s_141e182a0_0 *)(&g_148ef96f0)), &g_148ef96b8, 0xc93ca86e, 0, 0xb35f8816, ((uint64_t)(sub_143601620)), 0, 0);
    v4 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_148ef9728 = (void *)sub_145d64ea0;
    *(ptr_u *)&g_148ef9740 = (void *)sub_145d64f00;
    *(ptr_u *)&g_148ef9768 = (void *)sub_145d64fc0;
    *(ptr_u *)&g_148ef9748 = (void *)&g_148ef9728;
    *(ptr_u *)&g_148ef9750 = (void *)sub_145d64f60;
    *(ptr_u *)&g_148ef9770 = (void *)&g_148ef9750;
    *(ptr_u *)&g_14abce390 = (void *)&g_148ef9768;
    *(uint64_u *)&g_148ef9730 = v4;
    *(ptr_u *)&g_148ef9758 = (void *)&g_148ef9740;
    sub_141e182a0(((struct s_141e182a0_0 *)(&g_148ef9780)), &g_148ef9778, 0xa15f62f2, 0, 0xf6b5919b, ((uint64_t)(sub_143601820)), 0, 0);
    v5 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_148ef97d8 = 0;
    *(uint64_u *)&g_148ef97e8 = 0;
    *(uint64_u *)&g_148ef97f8 = 0;
    *(uint64_u *)&g_148ef9868 = 0;
    *(uint64_u *)&g_148ef9878 = 0;
    *(ptr_u *)&g_148ef97e0 = (void *)sub_140004380;
    *(ptr_u *)&g_148ef97b8 = (void *)sub_145d65020;
    *(ptr_u *)&g_148ef97c8 = (void *)sub_145d65080;
    *(ptr_u *)&g_148ef9808 = (void *)sub_145a23970;
    *(ptr_u *)&g_148ef97d0 = (void *)&g_148ef97b8;
    *(ptr_u *)&g_148ef97f0 = (void *)sub_140004380;
    *(ptr_u *)&g_148ef9800 = (void *)sub_140004380;
    *(ptr_u *)&g_148ef9818 = (void *)sub_145a23880;
    *(ptr_u *)&g_148ef9820 = (void *)&g_148ef9808;
    *(ptr_u *)&g_148ef9828 = (void *)sub_1458bb6f0;
    *(uint64_u *)&g_148ef97c0 = v5;
    *(ptr_u *)&g_148ef9848 = (void *)sub_1458bb670;
    *(ptr_u *)&g_148ef9838 = (void *)sub_145d650e0;
    *(ptr_u *)&g_148ef9840 = (void *)&g_148ef9828;
    *(ptr_u *)&g_148ef9810 = (void *)&g_148ef97c8;
    *(ptr_u *)&g_148ef9858 = (void *)sub_145874850;
    *(ptr_u *)&g_148ef9860 = (void *)&g_148ef9848;
    *(ptr_u *)&g_148ef9870 = (void *)sub_140004380;
    *(ptr_u *)&g_148ef9880 = (void *)sub_140004380;
    *(ptr_u *)&g_148ef9830 = (void *)&g_148ef9818;
    *(ptr_u *)&g_148ef9890 = (void *)sub_145d65140;
    *(ptr_u *)&g_148ef98a0 = (void *)sub_145d65150;
    *(ptr_u *)&g_148ef98a8 = (void *)&g_148ef9890;
    *(ptr_u *)&g_148ef9850 = (void *)&g_148ef9838;
    *(ptr_u *)&g_148ef98c0 = (void *)sub_145d65170;
    *(ptr_u *)&g_148ef98b0 = (void *)sub_145d65160;
    *(ptr_u *)&g_148ef98c8 = (void *)&g_148ef98b0;
    *(ptr_u *)&g_148ef9898 = (void *)&g_148ef9858;
    *(ptr_u *)&g_148ef98d0 = (void *)sub_1459bece0;
    *(ptr_u *)&g_148ef98e0 = (void *)sub_1459bec60;
    *(ptr_u *)&g_148ef98e8 = (void *)&g_148ef98d0;
    *(ptr_u *)&g_148ef98b8 = (void *)&g_148ef98a0;
    *(ptr_u *)&g_148ef9900 = (void *)sub_145979540;
    *(ptr_u *)&g_148ef98f0 = (void *)sub_145d65180;
    *(ptr_u *)&g_148ef9908 = (void *)&g_148ef98f0;
    *(ptr_u *)&g_148ef98d8 = (void *)&g_148ef98c0;
    *(ptr_u *)&g_148ef9918 = (void *)sub_145d651f0;
    *(ptr_u *)&g_148ef9930 = (void *)sub_145d65250;
    *(ptr_u *)&g_148ef9938 = (void *)&g_148ef9918;
    *(ptr_u *)&g_148ef98f8 = (void *)&g_148ef98e0;
    *(ptr_u *)&g_14abce390 = (void *)&g_148ef9930;
    *(ptr_u *)&g_148ef9920 = (void *)&g_148ef9900;
    return (uint64_t)&g_148ef9918;
}
