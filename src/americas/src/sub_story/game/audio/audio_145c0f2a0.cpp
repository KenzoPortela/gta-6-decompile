#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145c0f2a0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/scene/scene_140128cb0.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/task/ai_141004a20.h"
#include "americas/src/sub_story/game/audio/audio_1411554b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/audio/audio_1419a1ca0.h"
#include "americas/src/sub_story/game/stats/stats_141ba2c20.h"
#include "americas/src/sub_story/game/network/network_141cc4200.h"
#include "americas/src/sub_story/game/renderer/renderer_141cd6990.h"
#include "americas/src/sub_story/game/weapons/weapons_141d1ef20.h"
#include "americas/src/sub_story/game/weapons/weapons_141d1efa0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d1f020.h"
#include "americas/src/sub_story/game/weapons/weapons_141d1f0a0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d1f120.h"
#include "americas/src/sub_story/game/weapons/weapons_141d1f1a0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d1f220.h"
#include "americas/src/sub_story/game/weapons/weapons_141d1f2a0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d1f320.h"
#include "americas/src/sub_story/game/weapons/weapons_141d1f3a0.h"
#include "americas/src/sub_story/game/network/network_141d25c00.h"
#include "americas/src/sub_story/game/network/network_141d25c90.h"
#include "americas/src/sub_story/game/network/network_141d25d20.h"
#include "americas/src/sub_story/game/network/network_141d25db0.h"
#include "americas/src/sub_story/game/network/network_141d25e40.h"
#include "americas/src/sub_story/game/animation/animation_141d25ed0.h"
#include "americas/src/sub_story/game/audio/audio_141d25f60.h"
#include "americas/src/sub_story/game/audio/audio_141d25ff0.h"
#include "americas/src/sub_story/game/audio/audio_141d26080.h"
#include "americas/src/sub_story/game/audio/audio_141d26110.h"
#include "americas/src/sub_story/game/audio/audio_141d261a0.h"
#include "americas/src/sub_story/game/audio/audio_141d26230.h"
#include "americas/src/sub_story/game/audio/audio_141d262c0.h"
#include "americas/src/sub_story/game/vfx/vfx_141d26350.h"
#include "americas/src/sub_story/game/audio/audio_141d263e0.h"
#include "americas/src/sub_story/game/audio/audio_141d26470.h"
#include "americas/src/sub_story/game/audio/audio_141d26500.h"
#include "americas/src/sub_story/game/network/network_141d2a080.h"
#include "americas/src/sub_story/game/audio/audio_141d561c0.h"
#include "americas/src/sub_story/game/network/network_141dff730.h"
#include "americas/src/sub_story/game/network/network_141dff7b0.h"
#include "americas/src/sub_story/game/network/network_141dff830.h"
#include "americas/src/sub_story/game/network/network_141dff8c0.h"
#include "americas/src/sub_story/game/network/network_141dff970.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144084030.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144084070.h"
#include "americas/src/sub_story/game/scene/scene_144995010.h"
#include "americas/src/sub_story/game/scene/scene_144995020.h"
#include "americas/src/sub_story/game/scene/scene_144995030.h"
#include "americas/src/sub_story/game/scene/scene_144995040.h"
#include "americas/src/sub_story/game/scene/scene_144995050.h"
#include "americas/src/sub_story/game/scene/scene_144995060.h"
#include "americas/src/sub_story/game/scene/scene_1449950a0.h"
#include "americas/src/sub_story/game/scene/scene_1449950b0.h"
#include "americas/src/sub_story/game/network/network_1449950c0.h"
#include "americas/src/sub_story/game/network/network_1449950d0.h"
#include "americas/src/sub_story/game/network/network_1449950e0.h"
#include "americas/src/sub_story/game/network/network_1449950f0.h"
#include "americas/src/sub_story/game/network/network_144995100.h"
#include "americas/src/sub_story/game/network/network_144995110.h"
#include "americas/src/sub_story/game/network/network_144995120.h"
#include "americas/src/sub_story/game/network/network_144995130.h"
#include "americas/src/sub_story/game/network/network_144995140.h"
#include "americas/src/sub_story/game/network/network_144995150.h"
#include "americas/src/sub_story/game/network/network_144995160.h"
#include "americas/src/sub_story/game/network/network_144995170.h"
#include "americas/src/sub_story/game/network/network_144995180.h"
#include "americas/src/sub_story/game/network/network_144995190.h"
#include "americas/src/sub_story/game/network/network_1449951d0.h"
#include "americas/src/sub_story/game/network/network_144995210.h"
#include "americas/src/sub_story/game/network/network_144995330.h"
#include "americas/src/sub_story/game/network/network_1449953e0.h"
#include "americas/src/sub_story/game/network/network_1449953f0.h"
#include "americas/src/sub_story/game/network/network_144995400.h"
#include "americas/src/sub_story/game/network/network_144995410.h"
#include "americas/src/sub_story/game/renderer/renderer_144995420.h"
#include "americas/src/sub_story/game/renderer/renderer_144995430.h"
#include "americas/src/sub_story/game/renderer/renderer_144995440.h"
#include "americas/src/sub_story/game/renderer/renderer_144995450.h"
#include "americas/src/sub_story/game/renderer/renderer_144995460.h"
#include "americas/src/sub_story/game/renderer/renderer_144995470.h"
#include "americas/src/sub_story/game/renderer/renderer_144995480.h"
#include "americas/src/sub_story/game/renderer/renderer_144995490.h"
#include "americas/src/sub_story/game/renderer/renderer_1449954a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1449954f0.h"
#include "americas/src/sub_story/game/scene/scene_144a0b790.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_1458c41a0.h"
#include "americas/src/sub_story/game/peds/peds_145987590.h"
#include "americas/src/sub_story/game/peds/peds_1459e8340.h"
#include "americas/src/sub_story/game/peds/peds_1459e8420.h"
#include "americas/src/sub_story/game/system/system_145b31be0.h"
#include "americas/src/sub_story/game/peds/peds_145bb0360.h"
#include "americas/src/sub_story/game/audio/audio_145c0fb20.h"
#include "americas/src/sub_story/game/scene/scene_145e87a70.h"
#include "americas/src/sub_story/game/scene/scene_145e87a80.h"

int32_t sub_145c0f2a0(void)
{
    uint64_t v1, v2, v3, v4, v5;

    v1 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_149fefb30 = (void *)sub_1458c42e0;
    *(ptr_u *)&g_149fefb40 = (void *)sub_1458c4220;
    *(ptr_u *)&g_14abce390 = (void *)&g_149fefb40;
    *(ptr_u *)&g_149fefb48 = (void *)&g_149fefb30;
    *(uint64_u *)&g_149fefb38 = v1;
    ((struct class_1466a6a70 *)((struct class_1466a6a70 *)&g_149fefb50))->ctor();
    atexit(sub_144995010);
    ((struct class_1466a77e0 *)((struct class_1466a77e0 *)&g_149fefb68))->ctor();
    atexit(sub_144995020);
    ((struct class_1466a7c70 *)((struct class_1466a7c70 *)&g_149fefb90))->ctor();
    atexit(sub_144995030);
    *(uint32_u *)&g_149fefbf8 = 0;
    ((struct class_1466a8e50 *)((struct class_1466a8e50 *)&g_149fefc08))->ctor();
    atexit(sub_144995040);
    v2 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_149fefd38 = 0;
    *(ptr_u *)&g_149fefd40 = (void *)sub_140004380;
    *(ptr_u *)&g_149fefd58 = (void *)sub_145b31c60;
    *(ptr_u *)&g_14abce390 = (void *)&g_149fefd58;
    *(ptr_u *)&g_149fefd48 = (void *)sub_145bb03e0;
    *(ptr_u *)&g_149fefd60 = (void *)&g_149fefd48;
    *(uint64_u *)&g_149fefd50 = v2;
    ((struct class_1466a9ff0 *)((struct class_1466a9ff0 *)&g_149fefd68))->ctor();
    atexit(sub_144995050);
    ((struct class_1466aa010 *)((struct class_1466aa010 *)&g_149fefd90))->ctor();
    atexit(sub_144995060);
    ((struct class_1466aad90 *)((struct class_1466aad90 *)&g_149fefeb0))->ctor();
    atexit(sub_1449950a0);
    ((struct class_1466ab220 *)((struct class_1466ab220 *)&g_149feff48))->ctor();
    atexit(sub_1449950b0);
    ((struct class_1466ab6b0 *)((struct class_1466ab6b0 *)&g_14a01afd0))->ctor();
    atexit(sub_1449950c0);
    ((struct class_1466abb40 *)((struct class_1466abb40 *)&g_14a01afe8))->ctor();
    atexit(sub_1449950d0);
    ((struct class_1466abfd0 *)((struct class_1466abfd0 *)&g_14a01b038))->ctor();
    atexit(sub_1449950e0);
    ((struct class_1466ac460 *)((struct class_1466ac460 *)&g_14a01b0a0))->ctor();
    atexit(sub_1449950f0);
    ((struct class_1466ac8f0 *)((struct class_1466ac8f0 *)&g_14a01b100))->ctor();
    atexit(sub_144995100);
    ((struct class_1466acd80 *)((struct class_1466acd80 *)&g_14a01b128))->ctor();
    atexit(sub_144995110);
    ((struct class_1466adf80 *)((struct class_1466adf80 *)&g_14a01b140))->ctor();
    atexit(sub_144995120);
    ((struct class_1466ae410 *)((struct class_1466ae410 *)&g_14a01b168))->ctor();
    atexit(sub_144995130);
    ((struct class_1466af5f0 *)((struct class_1466af5f0 *)&g_14a01b180))->ctor();
    atexit(sub_144995140);
    ((struct class_1466afa80 *)((struct class_1466afa80 *)&g_14a01b1a0))->ctor();
    atexit(sub_144995150);
    ((struct class_1466b0380 *)((struct class_1466b0380 *)&g_14a01b1b8))->ctor();
    atexit(sub_144995160);
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_14a01b1d8))->ctor(0xf62a6306);
    *(ptr_u *)&g_14a01b1d8 = (void *)&g_146719cd0;
    *(uint16_u *)&g_14a01b208 = 1;
    ((struct class_146719cd0 *)((struct class_146719cd0 *)&g_14a01b1d8))->vf0();
    atexit(sub_144995170);
    ((struct class_1466b0c80 *)((struct class_1466b0c80 *)&g_14a01b210))->ctor();
    atexit(sub_144995180);
    v3 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_14a01b248 = 0;
    *(ptr_u *)&g_14a01b250 = (void *)sub_140004380;
    *(ptr_u *)&g_14a01b268 = (void *)sub_1459e8340;
    *(ptr_u *)&g_14abce390 = (void *)&g_14a01b268;
    *(ptr_u *)&g_14a01b258 = (void *)sub_1459e83d0;
    *(ptr_u *)&g_14a01b270 = (void *)&g_14a01b258;
    *(uint64_u *)&g_14a01b260 = v3;
    ((struct class_1466b22d0 *)((struct class_1466b22d0 *)&g_14a01b278))->ctor();
    atexit(sub_144995190);
    v4 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_14a01b2e0 = 0;
    *(ptr_u *)&g_14a01b2e8 = (void *)sub_140004380;
    *(ptr_u *)&g_14a01b300 = (void *)sub_1459e8420;
    *(ptr_u *)&g_14abce390 = (void *)&g_14a01b300;
    *(ptr_u *)&g_14a01b2f0 = (void *)sub_1459e84b0;
    *(ptr_u *)&g_14a01b308 = (void *)&g_14a01b2f0;
    *(uint64_u *)&g_14a01b2f8 = v4;
    ((struct class_1466b22f0 *)((struct class_1466b22f0 *)&g_14a01b310))->ctor();
    atexit(sub_1449951d0);
    *(uint64_u *)&g_14a01b360 = 16;
    *(uint64_u *)&g_14a01b370 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a01b370)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a01b400 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a01b400)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a01b490 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a01b490)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a01b520 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a01b520)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a01b5b0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a01b5b0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a01b640 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a01b640)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a01b6d0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a01b6d0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a01b760 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a01b760)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a01b7f0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a01b7f0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a01b880 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a01b880)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a01b910 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a01b910)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a01b9a0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a01b9a0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a01ba30 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a01ba30)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a01bac0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a01bac0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a01bb50 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a01bb50)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a01bbe0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a01bbe0)) + 8) = 0x8080808080808080;
    *(uint8_t *)&g_14a01bc71 = 0;
    *(uint8_t *)&g_14a01bc70 = 200;
    *(uint16_u *)&g_14a01e200 = 255;
    atexit(sub_144995210);
    sub_145c0fb20();
    atexit(sub_144995330);
    *(uint32_u *)&g_14a01e250 = 0;
    ((struct class_1466b3060 *)((struct class_1466b3060 *)&g_14a01e258))->ctor();
    atexit(sub_1449953e0);
    ((struct class_1466b6920 *)((struct class_1466b6920 *)&g_14a01e2a8))->ctor();
    atexit(sub_1449953f0);
    ((struct class_1466b8430 *)((struct class_1466b8430 *)&g_14a01e2d8))->ctor();
    atexit(sub_144995400);
    ((struct class_1466b91a0 *)((struct class_1466b91a0 *)&g_14a01e328))->ctor();
    atexit(sub_144995410);
    ((struct class_1466b9630 *)((struct class_1466b9630 *)&g_14a01e340))->ctor();
    atexit(sub_144995420);
    ((struct class_1466b9f30 *)((struct class_1466b9f30 *)&g_14a01e380))->ctor();
    atexit(sub_144995430);
    ((struct class_1466ba830 *)((struct class_1466ba830 *)&g_14a01e3e0))->ctor();
    atexit(sub_144995440);
    ((struct class_1466bc760 *)((struct class_1466bc760 *)&g_14a01e400))->ctor();
    atexit(sub_144995450);
    ((struct class_1466bcbf0 *)((struct class_1466bcbf0 *)&g_14a01e428))->ctor();
    atexit(sub_144995460);
    ((struct class_1466bd4f0 *)((struct class_1466bd4f0 *)&g_14a01e450))->ctor();
    atexit(sub_144995470);
    ((struct class_1466bd980 *)((struct class_1466bd980 *)&g_14a01e478))->ctor();
    atexit(sub_144995480);
    ((struct class_1466bde10 *)((struct class_1466bde10 *)&g_14a01e4b0))->ctor();
    atexit(sub_144995490);
    ((struct class_1466bf8d0 *)((struct class_1466bf8d0 *)&g_14a01e4e8))->ctor();
    atexit(sub_1449954a0);
    v5 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_14a01e560 = 0;
    *(uint64_u *)&g_14a01e570 = 0;
    *(ptr_u *)&g_14a01e568 = (void *)sub_144084070;
    *(ptr_u *)&g_14a01e590 = (void *)sub_145987ce0;
    *(ptr_u *)&g_14a01e5b0 = (void *)sub_145987d80;
    *(ptr_u *)&g_14a01e578 = (void *)sub_144084030;
    *(ptr_u *)&g_14a01e5a0 = (void *)sub_145987d30;
    *(ptr_u *)&g_14a01e5c0 = (void *)sub_145987dd0;
    *(ptr_u *)&g_14a01e580 = (void *)sub_145e87a70;
    *(ptr_u *)&g_14a01e5d0 = (void *)sub_145987e20;
    *(ptr_u *)&g_14a01e5f0 = (void *)sub_145987870;
    *(uint64_u *)&g_14a01e588 = v5;
    *(ptr_u *)&g_14a01e598 = (void *)&g_14a01e580;
    *(ptr_u *)&g_14a01e5e0 = (void *)sub_145987e70;
    *(ptr_u *)&g_14a01e600 = (void *)sub_1459878c0;
    *(ptr_u *)&g_14a01e5a8 = (void *)&g_14a01e590;
    *(ptr_u *)&g_14a01e5b8 = (void *)&g_14a01e5a0;
    *(ptr_u *)&g_14a01e610 = (void *)sub_145987820;
    *(ptr_u *)&g_14a01e630 = (void *)sub_145987af0;
    *(ptr_u *)&g_14a01e5c8 = (void *)&g_14a01e5b0;
    *(ptr_u *)&g_14a01e5d8 = (void *)&g_14a01e5c0;
    *(ptr_u *)&g_14a01e620 = (void *)sub_145987b60;
    *(ptr_u *)&g_14a01e640 = (void *)sub_145987bb0;
    *(ptr_u *)&g_14a01e5e8 = (void *)&g_14a01e5d0;
    *(ptr_u *)&g_14a01e5f8 = (void *)&g_14a01e5e0;
    *(ptr_u *)&g_14a01e650 = (void *)sub_145987910;
    *(ptr_u *)&g_14a01e670 = (void *)sub_1459879b0;
    *(ptr_u *)&g_14a01e608 = (void *)&g_14a01e5f0;
    *(ptr_u *)&g_14a01e618 = (void *)&g_14a01e600;
    *(ptr_u *)&g_14a01e660 = (void *)sub_145987960;
    *(ptr_u *)&g_14a01e680 = (void *)sub_145987a00;
    *(ptr_u *)&g_14a01e628 = (void *)&g_14a01e610;
    *(ptr_u *)&g_14a01e638 = (void *)&g_14a01e620;
    *(ptr_u *)&g_14a01e690 = (void *)sub_145987a50;
    *(ptr_u *)&g_14a01e6b0 = (void *)sub_145987690;
    *(ptr_u *)&g_14a01e648 = (void *)&g_14a01e630;
    *(ptr_u *)&g_14a01e658 = (void *)&g_14a01e640;
    *(ptr_u *)&g_14a01e6a0 = (void *)sub_145987aa0;
    *(ptr_u *)&g_14a01e6c0 = (void *)sub_145e87a80;
    *(ptr_u *)&g_14a01e668 = (void *)&g_14a01e650;
    *(ptr_u *)&g_14a01e678 = (void *)&g_14a01e660;
    *(ptr_u *)&g_14a01e6d0 = (void *)sub_145987610;
    *(ptr_u *)&g_14abce390 = (void *)&g_14a01e6d0;
    *(ptr_u *)&g_14a01e688 = (void *)&g_14a01e670;
    *(ptr_u *)&g_14a01e698 = (void *)&g_14a01e680;
    *(ptr_u *)&g_14a01e6a8 = (void *)&g_14a01e690;
    *(ptr_u *)&g_14a01e6b8 = (void *)&g_14a01e6a0;
    *(ptr_u *)&g_14a01e6c8 = (void *)&g_14a01e6b0;
    *(ptr_u *)&g_14a01e6d8 = (void *)&g_14a01e6c0;
    ((struct class_1466c0c90 *)((struct class_1466c0c90 *)&g_14a01e6e0))->ctor();
    return atexit(sub_1449954f0);
}
