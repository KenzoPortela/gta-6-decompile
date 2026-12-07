#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145c79430.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1406dd5e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/peds/peds_141d475d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141eb9c20.h"
#include "americas/src/sub_story/game/task/ai_142d16410.h"
#include "americas/src/sub_story/game/peds/peds_1441a8fb0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_145895800.h"
#include "americas/src/sub_story/game/text/text_1458cc800.h"
#include "americas/src/sub_story/game/script/script_1458e2460.h"
#include "americas/src/sub_story/game/text/text_145914ce0.h"
#include "americas/src/sub_story/game/weapons/weapons_145a9e3f0.h"
#include "americas/src/sub_story/game/text/text_145aca940.h"
#include "americas/src/sub_story/game/text/text_145def6f0.h"
#include "americas/src/sub_story/game/network/network_145def760.h"
#include "americas/src/sub_story/game/network/network_145def770.h"
#include "americas/src/sub_story/game/network/network_145def7d0.h"
#include "americas/src/sub_story/game/network/network_145def830.h"
#include "americas/src/sub_story/game/network/network_145def880.h"
#include "americas/src/sub_story/game/network/network_145def890.h"
#include "americas/src/sub_story/game/network/network_145def8a0.h"
#include "americas/src/sub_story/game/network/network_145def8c0.h"
#include "americas/src/sub_story/game/network/network_145def8d0.h"
#include "americas/src/sub_story/game/network/network_145def8e0.h"
#include "americas/src/sub_story/game/network/network_145def8f0.h"
#include "americas/src/sub_story/game/network/network_145def920.h"
#include "americas/src/sub_story/game/network/network_145def930.h"
#include "americas/src/sub_story/game/network/network_145def940.h"
#include "americas/src/sub_story/game/network/network_145def950.h"
#include "americas/src/sub_story/game/network/network_145def960.h"
#include "americas/src/sub_story/game/network/network_145defa40.h"
#include "americas/src/sub_story/game/network/network_145defa50.h"
#include "americas/src/sub_story/game/network/network_145defaa0.h"
#include "americas/src/sub_story/game/network/network_145defab0.h"
#include "americas/src/sub_story/game/network/network_145defac0.h"
#include "americas/src/sub_story/game/network/network_145defad0.h"
#include "americas/src/sub_story/game/network/network_145defb00.h"
#include "americas/src/sub_story/game/network/network_145defb10.h"

uint64_t sub_145c79430(void)
{
    uint64_t v1, v2, v3, v4;

    v1 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_1499fed48 = 0;
    *(uint64_u *)&g_1499fed70 = 0;
    *(ptr_u *)&g_1499fed50 = (void *)sub_140004380;
    *(ptr_u *)&g_1499fed78 = (void *)sub_140004380;
    *(uint64_u *)&g_1499fed60 = 0;
    *(ptr_u *)&g_1499fed68 = (void *)sub_140004380;
    *(ptr_u *)&g_1499fed90 = (void *)sub_145895a10;
    *(ptr_u *)&g_1499fed80 = (void *)sub_1458959c0;
    *(ptr_u *)&g_1499feda0 = (void *)sub_145895920;
    *(ptr_u *)&g_1499feda8 = (void *)&g_1499fed90;
    *(ptr_u *)&g_1499fed98 = (void *)&g_1499fed80;
    *(ptr_u *)&g_1499fedd0 = (void *)sub_145aca9c0;
    *(uint64_u *)&g_1499fed88 = v1;
    *(ptr_u *)&g_1499fede0 = (void *)sub_145aca940;
    *(ptr_u *)&g_1499fedb0 = (void *)sub_1458958b0;
    *(ptr_u *)&g_1499fedb8 = (void *)&g_1499feda0;
    *(ptr_u *)&g_14abce390 = (void *)&g_1499fedf0;
    *(ptr_u *)&g_1499fedc0 = (void *)sub_1458cc810;
    *(ptr_u *)&g_1499fedc8 = (void *)&g_1499fedb0;
    *(ptr_u *)&g_1499fedd8 = (void *)&g_1499fedc0;
    *(ptr_u *)&g_1499fede8 = (void *)&g_1499fedd0;
    *(ptr_u *)&g_1499fedf0 = (void *)sub_145def6f0;
    *(ptr_u *)&g_1499fedf8 = (void *)&g_1499fede0;
    *(uint64_u *)&g_149ab0758 = 127;
    *(uint64_u *)&g_149ab0750 = 0xffffffff00000000;
    *(uint32_u *)&g_149ab0760 = 0;
    *(uint32_u *)&g_149ab076c = 1000;
    *(uint128_u *)&g_1499fee28 = 0;
    atexit(sub_1441a8fb0);
    ((struct class_1465b2680 *)((struct class_1465b2680 *)&g_1499fee80))->ctor();
    atexit(sub_1441a8ff0);
    v2 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_1499feed0 = 0;
    *(uint64_u *)&g_1499feee0 = 0;
    *(uint64_u *)&g_1499feec0 = 0;
    *(uint128_u *)&g_1499fef40 = 0;
    *(ptr_u *)&g_1499feed8 = (void *)sub_140004380;
    *(ptr_u *)&g_1499fef00 = (void *)sub_1458e25e0;
    *(ptr_u *)&g_1499fef20 = (void *)sub_1458e2500;
    *(ptr_u *)&g_1499feec8 = (void *)sub_140004380;
    *(ptr_u *)&g_1499feee8 = (void *)sub_140004380;
    *(ptr_u *)&g_1499fef10 = (void *)sub_145def760;
    *(ptr_u *)&g_1499fef30 = (void *)sub_145def770;
    *(ptr_u *)&g_1499feef0 = (void *)sub_1458e2590;
    *(uint64_u *)&g_1499feef8 = v2;
    *(ptr_u *)&g_1499fef08 = (void *)&g_1499feef0;
    *(ptr_u *)&g_1499fef18 = (void *)&g_1499fef00;
    *(ptr_u *)&g_1499fef28 = (void *)&g_1499fef10;
    *(ptr_u *)&g_1499fef38 = (void *)&g_1499fef20;
    *(ptr_u *)&g_14abce390 = (void *)&g_1499fef30;
    atexit(sub_1441a9030);
    v3 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_1499fef60 = 0;
    *(uint64_u *)&g_1499fefe8 = 0;
    *(uint64_u *)&g_1499fefd8 = 0;
    *(uint64_u *)&g_1499fef50 = 0;
    *(ptr_u *)&g_1499fef58 = (void *)sub_140004380;
    *(uint64_u *)&g_1499feff8 = 0;
    *(uint64_u *)&g_1499fefa8 = 0;
    *(uint64_u *)&g_1499fefb8 = 0;
    *(uint64_u *)&g_1499fefc8 = 0;
    *(ptr_u *)&g_1499fef68 = (void *)sub_140004380;
    *(ptr_u *)&g_1499fef80 = (void *)sub_1458e2480;
    *(ptr_u *)&g_1499fef90 = (void *)sub_145def7d0;
    *(ptr_u *)&g_1499fefb0 = (void *)sub_140004380;
    *(ptr_u *)&g_1499fefc0 = (void *)sub_140004380;
    *(ptr_u *)&g_1499fefd0 = (void *)sub_140004380;
    *(ptr_u *)&g_1499fef70 = (void *)sub_1458e2630;
    *(ptr_u *)&g_1499feff0 = (void *)sub_1441a9170;
    *(ptr_u *)&g_1499fefe0 = (void *)sub_142d16410;
    *(ptr_u *)&g_1499fef88 = (void *)&g_1499fef70;
    *(ptr_u *)&g_1499ff008 = (void *)sub_145a9e4c0;
    *(ptr_u *)&g_1499ff000 = (void *)sub_140004380;
    *(uint64_u *)&g_1499fef78 = v3;
    *(ptr_u *)&g_1499ff010 = (void *)&g_1499fef90;
    *(ptr_u *)&g_1499ff018 = (void *)sub_145a9e510;
    *(ptr_u *)&g_1499ff028 = (void *)sub_145a9e3f0;
    *(ptr_u *)&g_1499fef98 = (void *)&g_1499fef80;
    *(ptr_u *)&g_1499ff030 = (void *)&g_1499ff018;
    *(ptr_u *)&g_14abce390 = (void *)&g_1499ff028;
    *(ptr_u *)&g_1499ff020 = (void *)&g_1499ff008;
    sub_141ebf1a0(((struct s_141ebf1a0_0 *)(&g_14a9453a0)));
    atexit(sub_1441a91b0);
    v4 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_1499ff0e0 = 0;
    *(ptr_u *)&g_1499ff0e8 = (void *)sub_140004380;
    *(ptr_u *)&g_1499ff0a0 = (void *)sub_145def830;
    *(ptr_u *)&g_1499ff0c0 = (void *)sub_145def850;
    *(ptr_u *)&g_1499ff0b0 = (void *)sub_145def840;
    *(ptr_u *)&g_1499ff0b8 = (void *)&g_1499ff0a0;
    *(ptr_u *)&g_1499ff0d0 = (void *)sub_145def860;
    *(ptr_u *)&g_1499ff0f0 = (void *)sub_145def870;
    *(ptr_u *)&g_1499ff0d8 = (void *)&g_1499ff0c0;
    *(ptr_u *)&g_1499ff110 = (void *)sub_145def890;
    *(ptr_u *)&g_1499ff100 = (void *)sub_145def880;
    *(uint64_u *)&g_1499ff0a8 = v4;
    *(ptr_u *)&g_1499ff108 = (void *)&g_1499ff0f0;
    *(ptr_u *)&g_1499ff120 = (void *)sub_145def8a0;
    *(ptr_u *)&g_1499ff130 = (void *)sub_145def8b0;
    *(ptr_u *)&g_1499ff0c8 = (void *)&g_1499ff0b0;
    *(ptr_u *)&g_1499ff128 = (void *)&g_1499ff110;
    *(ptr_u *)&g_1499ff150 = (void *)sub_145def8d0;
    *(ptr_u *)&g_1499ff140 = (void *)sub_145def8c0;
    *(ptr_u *)&g_1499ff0f8 = (void *)&g_1499ff0d0;
    *(ptr_u *)&g_1499ff148 = (void *)&g_1499ff130;
    *(ptr_u *)&g_1499ff160 = (void *)sub_145def8e0;
    *(ptr_u *)&g_1499ff170 = (void *)sub_145def8f0;
    *(ptr_u *)&g_1499ff118 = (void *)&g_1499ff100;
    *(ptr_u *)&g_1499ff168 = (void *)&g_1499ff150;
    *(ptr_u *)&g_1499ff190 = (void *)sub_145def910;
    *(ptr_u *)&g_1499ff180 = (void *)sub_145def900;
    *(ptr_u *)&g_1499ff138 = (void *)&g_1499ff120;
    *(ptr_u *)&g_1499ff188 = (void *)&g_1499ff170;
    *(ptr_u *)&g_1499ff1a0 = (void *)sub_145def920;
    *(ptr_u *)&g_1499ff1b0 = (void *)sub_145def930;
    *(ptr_u *)&g_1499ff158 = (void *)&g_1499ff140;
    *(ptr_u *)&g_1499ff1a8 = (void *)&g_1499ff190;
    *(ptr_u *)&g_1499ff1d0 = (void *)sub_145def950;
    *(ptr_u *)&g_1499ff1c0 = (void *)sub_145def940;
    *(ptr_u *)&g_1499ff178 = (void *)&g_1499ff160;
    *(ptr_u *)&g_1499ff1c8 = (void *)&g_1499ff1b0;
    *(ptr_u *)&g_1499ff1e0 = (void *)sub_145def960;
    *(ptr_u *)&g_1499ff1f0 = (void *)sub_145def970;
    *(ptr_u *)&g_1499ff198 = (void *)&g_1499ff180;
    *(ptr_u *)&g_1499ff1e8 = (void *)&g_1499ff1d0;
    *(ptr_u *)&g_1499ff210 = (void *)sub_145def990;
    *(ptr_u *)&g_1499ff200 = (void *)sub_145def980;
    *(ptr_u *)&g_1499ff1b8 = (void *)&g_1499ff1a0;
    *(ptr_u *)&g_1499ff208 = (void *)&g_1499ff1f0;
    *(ptr_u *)&g_1499ff220 = (void *)sub_145def9a0;
    *(ptr_u *)&g_1499ff230 = (void *)sub_145def9b0;
    *(ptr_u *)&g_1499ff1d8 = (void *)&g_1499ff1c0;
    *(ptr_u *)&g_1499ff228 = (void *)&g_1499ff210;
    *(ptr_u *)&g_1499ff250 = (void *)sub_145def9d0;
    *(ptr_u *)&g_1499ff240 = (void *)sub_145def9c0;
    *(ptr_u *)&g_1499ff1f8 = (void *)&g_1499ff1e0;
    *(ptr_u *)&g_1499ff248 = (void *)&g_1499ff230;
    *(ptr_u *)&g_1499ff260 = (void *)sub_145def9e0;
    *(ptr_u *)&g_1499ff270 = (void *)sub_145def9f0;
    *(ptr_u *)&g_1499ff218 = (void *)&g_1499ff200;
    *(ptr_u *)&g_1499ff268 = (void *)&g_1499ff250;
    *(ptr_u *)&g_1499ff290 = (void *)sub_145defa10;
    *(ptr_u *)&g_1499ff280 = (void *)sub_145defa00;
    *(ptr_u *)&g_1499ff238 = (void *)&g_1499ff220;
    *(ptr_u *)&g_1499ff288 = (void *)&g_1499ff270;
    *(ptr_u *)&g_1499ff2a0 = (void *)sub_145defa20;
    *(ptr_u *)&g_1499ff2b0 = (void *)sub_145defa30;
    *(ptr_u *)&g_1499ff258 = (void *)&g_1499ff240;
    *(ptr_u *)&g_1499ff2a8 = (void *)&g_1499ff290;
    *(ptr_u *)&g_1499ff2d0 = (void *)sub_145914f00;
    *(ptr_u *)&g_1499ff2c0 = (void *)sub_145defa40;
    *(ptr_u *)&g_1499ff278 = (void *)&g_1499ff260;
    *(ptr_u *)&g_1499ff2c8 = (void *)&g_1499ff2b0;
    *(ptr_u *)&g_1499ff2e0 = (void *)sub_145defa50;
    *(ptr_u *)&g_1499ff2f0 = (void *)sub_145defa60;
    *(ptr_u *)&g_1499ff298 = (void *)&g_1499ff280;
    *(ptr_u *)&g_1499ff2e8 = (void *)&g_1499ff2d0;
    *(ptr_u *)&g_1499ff310 = (void *)sub_145defa80;
    *(ptr_u *)&g_1499ff300 = (void *)sub_145defa70;
    *(ptr_u *)&g_1499ff2b8 = (void *)&g_1499ff2a0;
    *(ptr_u *)&g_1499ff308 = (void *)&g_1499ff2f0;
    *(ptr_u *)&g_1499ff320 = (void *)sub_145defa90;
    *(ptr_u *)&g_1499ff330 = (void *)sub_145defaa0;
    *(ptr_u *)&g_1499ff2d8 = (void *)&g_1499ff2c0;
    *(ptr_u *)&g_1499ff328 = (void *)&g_1499ff310;
    *(ptr_u *)&g_1499ff350 = (void *)sub_145defac0;
    *(ptr_u *)&g_1499ff340 = (void *)sub_145defab0;
    *(ptr_u *)&g_1499ff2f8 = (void *)&g_1499ff2e0;
    *(ptr_u *)&g_1499ff348 = (void *)&g_1499ff330;
    *(ptr_u *)&g_1499ff360 = (void *)sub_145defad0;
    *(ptr_u *)&g_1499ff370 = (void *)sub_145defae0;
    *(ptr_u *)&g_1499ff318 = (void *)&g_1499ff300;
    *(ptr_u *)&g_1499ff368 = (void *)&g_1499ff350;
    *(ptr_u *)&g_1499ff390 = (void *)sub_145defb00;
    *(ptr_u *)&g_1499ff380 = (void *)sub_145defaf0;
    *(ptr_u *)&g_1499ff338 = (void *)&g_1499ff320;
    *(ptr_u *)&g_1499ff388 = (void *)&g_1499ff370;
    *(ptr_u *)&g_1499ff3a0 = (void *)sub_145defb10;
    *(ptr_u *)&g_1499ff3b0 = (void *)sub_145defb20;
    *(ptr_u *)&g_1499ff358 = (void *)&g_1499ff340;
    *(ptr_u *)&g_1499ff3a8 = (void *)&g_1499ff390;
    *(ptr_u *)&g_14abce390 = (void *)&g_1499ff3b0;
    *(ptr_u *)&g_1499ff378 = (void *)&g_1499ff360;
    *(ptr_u *)&g_1499ff398 = (void *)&g_1499ff380;
    *(ptr_u *)&g_1499ff3b8 = (void *)&g_1499ff3a0;
    return (uint64_t)&g_1499ff390;
}
