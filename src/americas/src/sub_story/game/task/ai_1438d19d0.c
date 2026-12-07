#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1438d19d0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/peds/peds_140233970.h"
#include "americas/src/sub_story/game/audio/audio_14027a160.h"
#include "americas/src/sub_story/game/physics/physics_14033df90.h"
#include "americas/src/sub_story/game/stats/stats_1403553c0.h"
#include "americas/src/sub_story/game/peds/peds_1404b4ee0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405c8050.h"
#include "americas/src/sub_story/game/system/system_1408be9b0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/renderer/renderer_141cedde0.h"
#include "americas/src/sub_story/game/stats/stats_141d76d50.h"
#include "americas/src/sub_story/game/task/ai_1438d23c0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083f30.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083f70.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/audio/audio_14581cfa0.h"
#include "americas/src/sub_story/game/audio/audio_14581d000.h"
#include "americas/src/sub_story/game/audio/audio_1458d5350.h"
#include "americas/src/sub_story/game/script/script_1459b3de0.h"
#include "americas/src/sub_story/game/network/network_1459bc720.h"
#include "americas/src/sub_story/game/network/network_1459bd300.h"
#include "americas/src/sub_story/game/frontend/frontend_145a26020.h"
#include "americas/src/sub_story/game/animation/animation_145a5d3b0.h"
#include "americas/src/sub_story/game/stats/stats_145aa81d0.h"
#include "americas/src/sub_story/game/stats/stats_145aa8290.h"
#include "americas/src/sub_story/game/renderer/renderer_145accc20.h"
#include "americas/src/sub_story/game/renderer/renderer_145acd190.h"
#include "americas/src/sub_story/game/renderer/renderer_145b006e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b007c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b008a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d98820.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d98870.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d98880.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d98890.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d988b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d98910.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d98970.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d989d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d98a30.h"

int32_t sub_1438d19d0(void)
{
    v256_t v1, v2, v3;
    uint64_t v4, v5, v6, v7, v8, v9;

    v1 = *(v256_t *)&g_146174620;
    v2 = *(v256_t *)&g_146174640;
    *(uint32_u *)&g_149090138 = 0;
    *(uint64_u *)&g_149090140 = 127;
    *(uint64_u *)&g_149090148 = 127;
    *(uint32_u *)&g_149090150 = 0;
    *(uint64_u *)&g_149090158 = 127;
    *(uint64_u *)&g_149090160 = 127;
    *(v256_u *)&g_14999f028 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14999f038 = v256(0, 0, 0, 0);
    *(uint64_u *)&g_149090168 = 0xffffffffffffffff;
    *(uint8_t *)&g_149090170 = 0;
    *(uint64_u *)&g_14999f058 = 0x3f0000003f800000;
    *(uint8_t *)&g_14999f060 = 1;
    *(v256_u *)&g_14999f064 = v1;
    v3 = *(v256_t *)&g_146174660;
    *(v256_u *)&g_14999f084 = v2;
    *(v256_u *)&g_14999f0a4 = v3;
    *(uint64_u *)&g_14999f0c4 = 0x3f8000003f000000;
    *(uint64_u *)((void *)&g_14999f0c4 + 8) = 0x3e4ccccd3fc00000;
    *(uint32_u *)&g_14999f0d4 = 0;
    atexit(sub_1438d23c0);
    *(uint64_u *)&g_149090180 = 127;
    *(uint64_u *)&g_149090178 = 0xffffffff00000000;
    *(uint32_u *)&g_149090188 = 0;
    *(uint32_u *)&g_1492ab4a8 = 0;
    *(uint128_u *)&g_1492ab498 = 0;
    *(uint32_u *)&g_149090194 = 1000;
    *(uint128_u *)&g_1492ab4af = 0;
    *(uint8_t *)&g_1492ab4bf = 0;
    atexit(sub_1438d23d0);
    *(uint64_u *)&g_1490901a8 = 0;
    *(uint64_u *)&g_1490901c8 = 0;
    *(uint64_u *)&g_1490901b8 = 0;
    *(uint64_u *)&g_149090198 = 0;
    *(uint64_u *)&g_1490901d8 = 0;
    *(ptr_u *)&g_1490901b0 = (void *)sub_140004380;
    *(ptr_u *)&g_1490901c0 = (void *)sub_140004380;
    *(ptr_u *)&g_1490901a0 = (void *)sub_140004380;
    *(ptr_u *)&g_1490901f8 = (void *)sub_145a26190;
    *(ptr_u *)&g_1490901d0 = (void *)sub_140004380;
    *(ptr_u *)&g_1490901e0 = (void *)sub_140004380;
    *(ptr_u *)&g_149090200 = (void *)&g_1490901e8;
    *(ptr_u *)&g_149090208 = (void *)sub_145a261e0;
    *(ptr_u *)&g_1490901e8 = (void *)sub_145a26140;
    v4 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_149090218 = (void *)sub_145a26090;
    *(ptr_u *)&g_149090220 = (void *)&g_149090208;
    *(ptr_u *)&g_149090238 = (void *)sub_145d98820;
    *(ptr_u *)&g_149090228 = (void *)sub_145a26020;
    *(ptr_u *)&g_149090240 = (void *)&g_149090228;
    *(ptr_u *)&g_14abce390 = (void *)&g_149090238;
    *(uint64_u *)&g_1490901f0 = v4;
    *(ptr_u *)&g_149090210 = (void *)&g_1490901f8;
    *(ptr_u *)&g_149090230 = (void *)&g_149090218;
    *(uint64_u *)&g_149090250 = 127;
    *(uint64_u *)&g_149090248 = 0xffffffff00000000;
    *(uint32_u *)&g_149090258 = 0;
    *(uint32_u *)&g_149090264 = 1000;
    sub_1438d23e0();
    atexit(sub_1438d2750);
    v5 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_149090288 = 0;
    *(uint64_u *)&g_1490902f0 = 0;
    *(uint64_u *)&g_1490903e8 = 0;
    *(uint64_u *)&g_149090298 = 0;
    *(uint64_u *)&g_1490902a8 = 0;
    *(uint64_u *)&g_1490903f8 = 0;
    *(uint64_u *)&g_149090408 = 0;
    *(uint64_u *)&g_149e498e0 = 0;
    *(uint32_u *)&g_149e498e8 = 0;
    *(uint8_t *)&g_149e498d8 = 1;
    *(uint64_u *)&g_149e498f8 = 0;
    *(uint32_u *)&g_149e49900 = 0;
    *(uint8_t *)&g_149e498f0 = 1;
    *(uint32_u *)&g_149e4990c = 0;
    *(uint32_u *)&g_149e49908 = 48;
    *(ptr_u *)&g_149090290 = (void *)sub_140004380;
    *(ptr_u *)&g_149090278 = (void *)sub_145d98870;
    *(ptr_u *)&g_1490902b8 = (void *)sub_145acd2f0;
    *(ptr_u *)&g_1490902a0 = (void *)sub_144083f70;
    *(ptr_u *)&g_1490902b0 = (void *)sub_144083f30;
    *(ptr_u *)&g_149090400 = (void *)sub_144083f70;
    *(ptr_u *)&g_149090410 = (void *)sub_144083f30;
    *(ptr_u *)&g_1490902d8 = (void *)sub_145acd190;
    *(ptr_u *)&g_1490902c0 = (void *)&g_149090278;
    *(ptr_u *)&g_1490902c8 = (void *)sub_145acd240;
    *(ptr_u *)&g_1490902f8 = (void *)sub_140004380;
    *(ptr_u *)&g_1490902e0 = (void *)&g_1490902c8;
    *(ptr_u *)&g_149090308 = (void *)sub_145d98880;
    *(uint64_u *)&g_149090280 = v5;
    *(ptr_u *)&g_149090328 = (void *)sub_14581cfa0;
    *(ptr_u *)&g_149090318 = (void *)sub_14581d010;
    *(ptr_u *)&g_149090320 = (void *)&g_149090308;
    *(ptr_u *)&g_1490902d0 = (void *)&g_1490902b8;
    *(ptr_u *)&g_149090338 = (void *)sub_145d98890;
    *(ptr_u *)&g_149090340 = (void *)&g_149090328;
    *(ptr_u *)&g_149090348 = (void *)sub_145d988a0;
    *(ptr_u *)&g_149090310 = (void *)&g_1490902d8;
    *(ptr_u *)&g_149090368 = (void *)sub_1458d5480;
    *(ptr_u *)&g_149090358 = (void *)sub_145b00840;
    *(ptr_u *)&g_149090360 = (void *)&g_149090348;
    *(ptr_u *)&g_149090330 = (void *)&g_149090318;
    *(ptr_u *)&g_149090378 = (void *)sub_145b00760;
    *(ptr_u *)&g_149090380 = (void *)&g_149090368;
    *(ptr_u *)&g_149090388 = (void *)sub_145d988b0;
    *(ptr_u *)&g_149090350 = (void *)&g_149090338;
    *(ptr_u *)&g_1490903a8 = (void *)sub_145d98970;
    *(ptr_u *)&g_149090398 = (void *)sub_145d98910;
    *(ptr_u *)&g_1490903a0 = (void *)&g_149090388;
    *(ptr_u *)&g_149090370 = (void *)&g_149090358;
    *(ptr_u *)&g_1490903b8 = (void *)sub_145b00920;
    *(ptr_u *)&g_1490903c0 = (void *)&g_1490903a8;
    *(ptr_u *)&g_1490903c8 = (void *)sub_145d989d0;
    *(ptr_u *)&g_149090390 = (void *)&g_149090378;
    *(ptr_u *)&g_149090418 = (void *)sub_145a5d490;
    *(ptr_u *)&g_1490903f0 = (void *)sub_140004380;
    *(ptr_u *)&g_149090420 = (void *)&g_1490903c8;
    *(ptr_u *)&g_1490903b0 = (void *)&g_149090398;
    *(ptr_u *)&g_149090428 = (void *)sub_145a5d420;
    *(ptr_u *)&g_149090438 = (void *)sub_145a5d3b0;
    *(ptr_u *)&g_149090440 = (void *)&g_149090428;
    *(ptr_u *)&g_1490903d0 = (void *)&g_1490903b8;
    *(ptr_u *)&g_14abce390 = (void *)&g_149090438;
    *(ptr_u *)&g_149090430 = (void *)&g_149090418;
    atexit(sub_1438d2760);
    *(uint64_u *)&g_149090488 = 0;
    *(uint32_u *)&g_149090490 = 0;
    atexit(sub_1438d2820);
    v6 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_1490904e0 = 0;
    *(uint64_u *)&g_1490904f0 = 0;
    *(uint64_u *)&g_149090500 = 0;
    *(uint8_t *)&g_1492a7f58 = 1;
    *(uint128_u *)&g_1490905d8 = 0;
    *(ptr_u *)&g_1490904e8 = (void *)sub_140004380;
    *(ptr_u *)&g_149090520 = (void *)sub_145aa81d0;
    *(ptr_u *)&g_149090540 = (void *)sub_1459bd370;
    *(ptr_u *)&g_1490904f8 = (void *)sub_140004380;
    *(ptr_u *)&g_149090530 = (void *)sub_1459bd3f0;
    *(ptr_u *)&g_149090550 = (void *)sub_1459bd300;
    *(ptr_u *)&g_149090508 = (void *)sub_140004380;
    *(ptr_u *)&g_149090560 = (void *)sub_145accc90;
    *(ptr_u *)&g_149090580 = (void *)sub_1459b3e60;
    *(ptr_u *)&g_149090510 = (void *)sub_145aa8240;
    *(uint64_u *)&g_149090518 = v6;
    *(ptr_u *)&g_149090570 = (void *)sub_145accc20;
    *(ptr_u *)&g_149090590 = (void *)sub_1459b3de0;
    *(ptr_u *)&g_149090528 = (void *)&g_149090510;
    *(ptr_u *)&g_149090538 = (void *)&g_149090520;
    *(ptr_u *)&g_149090548 = (void *)&g_149090530;
    *(ptr_u *)&g_149090558 = (void *)&g_149090540;
    *(ptr_u *)&g_149090568 = (void *)&g_149090550;
    *(ptr_u *)&g_149090578 = (void *)&g_149090560;
    *(ptr_u *)&g_149090588 = (void *)&g_149090570;
    *(ptr_u *)&g_149090598 = (void *)&g_149090580;
    *(ptr_u *)&g_14abce390 = (void *)&g_149090590;
    atexit(sub_1438d2840);
    *(uint64_u *)&g_149090608 = 0;
    *(v256_u *)&g_1490905e8 = v256(0, 0, 0, 0);
    atexit(sub_1438d2880);
    *(uint128_u *)&g_149090618 = 0;
    memset(&g_149090628, 0, 264);
    *(uint32_u *)&g_149090770 = 0xfffffff;
    *(uint64_u *)&g_149090750 = 0x8000000080000000;
    *(uint64_u *)((void *)&g_149090750 + 8) = 0x80000000bf800000;
    atexit(sub_1438d28a0);
    *(uint32_u *)&g_149090774 = 0xfffffff;
    atexit(sub_1438d28b0);
    *(uint32_u *)&g_149090780 = 0;
    *(uint32_u *)&g_149090784 = 0;
    *(uint32_u *)&g_149090788 = 0;
    *(uint128_u *)&g_149090790 = 0;
    atexit(sub_1438d28c0);
    memset(&g_1490907a0, 0, 264);
    *(uint64_u *)&g_1490908a8 = 2560;
    atexit(sub_1438d2900);
    memset(&g_1490958b8, 0, 264);
    *(uint128_u *)&g_1490959c0 = 0;
    atexit(sub_1438d2920);
    *(uint128_u *)&g_1490959d0 = 0;
    atexit(sub_1438d2980);
    v7 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_1490959e0 = 0;
    *(uint64_u *)&g_1490959f0 = 0;
    *(uint64_u *)&g_149095a00 = 0;
    *(uint64_u *)&g_149095a10 = 0;
    *(uint64_u *)&g_149095a20 = 0;
    *(uint64_u *)&g_149e40b30 = 0;
    *(uint32_u *)&g_149e40b38 = 0;
    *(ptr_u *)&g_149095a18 = (void *)sub_144083f70;
    *(ptr_u *)&g_149095a28 = (void *)sub_144083f30;
    *(uint8_t *)&g_149e40b28 = 1;
    *(ptr_u *)&g_1490959e8 = (void *)sub_140004380;
    *(ptr_u *)&g_1490959f8 = (void *)sub_140004380;
    *(ptr_u *)&g_149095a40 = (void *)sub_1459bc950;
    *(ptr_u *)&g_149095a60 = (void *)sub_1459bc9f0;
    *(ptr_u *)&g_149095a08 = (void *)sub_140004380;
    *(ptr_u *)&g_149095a50 = (void *)sub_1459bc9a0;
    *(ptr_u *)&g_149095a70 = (void *)sub_145d98a30;
    *(ptr_u *)&g_149095a30 = (void *)sub_1459bc900;
    *(ptr_u *)&g_149095a80 = (void *)sub_1459bc790;
    *(uint64_u *)&g_149095a38 = v7;
    *(ptr_u *)&g_149095a48 = (void *)&g_149095a30;
    *(ptr_u *)&g_149095a90 = (void *)sub_1459bc720;
    *(ptr_u *)&g_149095a58 = (void *)&g_149095a40;
    *(ptr_u *)&g_149095a68 = (void *)&g_149095a50;
    *(ptr_u *)&g_149095a78 = (void *)&g_149095a60;
    *(ptr_u *)&g_149095a88 = (void *)&g_149095a70;
    *(ptr_u *)&g_149095a98 = (void *)&g_149095a80;
    *(ptr_u *)&g_14abce390 = (void *)&g_149095a90;
    atexit(sub_1438d29e0);
    v8 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_149095aa0 = 0;
    *(ptr_u *)&g_149095aa8 = (void *)sub_140004380;
    *(ptr_u *)&g_149095ac0 = (void *)sub_145aa8290;
    *(ptr_u *)&g_14abce390 = (void *)&g_149095ac0;
    *(ptr_u *)&g_149095ab0 = (void *)sub_145aa8300;
    *(ptr_u *)&g_149095ac8 = (void *)&g_149095ab0;
    *(uint64_u *)&g_149095ab8 = v8;
    *(uint64_u *)&g_149095ad0 = 0x200000002;
    *(v256_u *)&g_149095ad8 = v256(0, 0, 0, 0);
    v9 = atexit(sub_1438d2a00);
    *(uint32_u *)&g_149095af8 = 0;
    return v9;
}
