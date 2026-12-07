#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1441c1d00.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/script/script_14074a3b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141621d90.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/network/network_141a16f80.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083fb0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083ff0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144084030.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144084070.h"
#include "americas/src/sub_story/game/network/network_1441c2590.h"
#include "americas/src/sub_story/game/network/network_1441c25a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/streaming/streaming_14584c000.h"
#include "americas/src/sub_story/game/streaming/streaming_14584c060.h"
#include "americas/src/sub_story/game/network/network_14585daf0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14591a830.h"
#include "americas/src/sub_story/game/streaming/streaming_1459ac0a0.h"
#include "americas/src/sub_story/game/streaming/streaming_145a18290.h"
#include "americas/src/sub_story/game/scene/scene_145a34c30.h"
#include "americas/src/sub_story/game/stats/stats_145aa9250.h"
#include "americas/src/sub_story/game/renderer/renderer_145b00360.h"
#include "americas/src/sub_story/game/network/network_145defc00.h"
#include "americas/src/sub_story/game/network/network_145defc60.h"
#include "americas/src/sub_story/game/network/network_145defcc0.h"
#include "americas/src/sub_story/game/network/network_145defd20.h"
#include "americas/src/sub_story/game/network/network_145defd30.h"
#include "americas/src/sub_story/game/network/network_145defd80.h"
#include "americas/src/sub_story/game/network/network_145defde0.h"
#include "americas/src/sub_story/game/network/network_145defe20.h"
#include "americas/src/sub_story/game/network/network_145defe70.h"
#include "americas/src/sub_story/game/network/network_145defe80.h"
#include "americas/src/sub_story/game/network/network_145defe90.h"
#include "americas/src/sub_story/game/network/network_145deff00.h"
#include "americas/src/sub_story/game/network/network_145deff60.h"
#include "americas/src/sub_story/game/network/network_145deffc0.h"

uint64_t sub_1441c1d00(void)
{
    uint64_t v1, v2, v3;

    v1 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_1499ff450 = (void *)sub_14584c000;
    *(ptr_u *)&g_1499ff460 = (void *)sub_145defc00;
    *(ptr_u *)&g_1499ff480 = (void *)sub_145defcc0;
    *(ptr_u *)&g_1499ff468 = (void *)&g_1499ff450;
    *(ptr_u *)&g_1499ff470 = (void *)sub_145defc60;
    *(ptr_u *)&g_1499ff488 = (void *)&g_1499ff470;
    *(ptr_u *)&g_14abce390 = (void *)&g_1499ff480;
    *(uint64_u *)&g_1499ff458 = v1;
    *(ptr_u *)&g_1499ff498 = (void *)&g_1499ff4a0;
    *(uint64_u *)&g_1499ff490 = 1;
    *(ptr_u *)&g_1499ff478 = (void *)&g_1499ff460;
    *(uint64_u *)&g_1499ff4d0 = 0x100003f800000;
    *(uint64_u *)((void *)&g_1499ff4d0 + 8) = 0x100000001;
    *(uint32_u *)&g_1499ff4e0 = 1;
    *(uint32_u *)&g_1499ff4e4 = 0;
    sub_141a16f80(&g_1499ff490);
    sub_141621d90(*(uint32_u *)&g_1499ff494, *(uint64_u *)&g_1499ff498);
    atexit(sub_1441c2590);
    *(uint64_u *)&g_1499ff728 = 0xf000ff;
    *(uint64_u *)&g_1499ff548 = 0;
    *(ptr_u *)&g_1499ff550 = (void *)sub_140004380;
    *(uint64_u *)&g_1499ff588 = 0;
    *(uint64_u *)&g_1499ff4f8 = 0;
    *(uint64_u *)&g_1499ff598 = 0;
    *(uint64_u *)&g_1499ff5b8 = 0;
    *(uint64_u *)&g_1499ff5d8 = 0;
    *(uint64_u *)&g_1499ff5f8 = 0;
    *(uint64_u *)&g_1499ff618 = 0;
    *(uint64_u *)&g_1499ff638 = 0;
    *(ptr_u *)&g_1499ff500 = (void *)sub_144084070;
    *(ptr_u *)&g_1499ff5a0 = (void *)sub_144084070;
    *(ptr_u *)&g_1499ff5c0 = (void *)sub_144084070;
    *(ptr_u *)&g_1499ff5e0 = (void *)sub_144084070;
    *(ptr_u *)&g_1499ff600 = (void *)sub_144084070;
    *(ptr_u *)&g_1499ff620 = (void *)sub_144084070;
    *(ptr_u *)&g_1499ff640 = (void *)sub_144084070;
    *(uint64_u *)&g_1499ff508 = 0;
    *(uint64_u *)&g_1499ff5a8 = 0;
    *(uint64_u *)&g_1499ff5c8 = 0;
    *(uint64_u *)&g_1499ff5e8 = 0;
    *(uint64_u *)&g_1499ff608 = 0;
    *(uint64_u *)&g_1499ff628 = 0;
    *(uint64_u *)&g_1499ff648 = 0;
    *(ptr_u *)&g_1499ff668 = (void *)sub_145a183f0;
    *(ptr_u *)&g_1499ff510 = (void *)sub_144084030;
    *(ptr_u *)&g_1499ff5b0 = (void *)sub_144084030;
    *(ptr_u *)&g_1499ff5d0 = (void *)sub_144084030;
    *(ptr_u *)&g_1499ff5f0 = (void *)sub_144084030;
    *(ptr_u *)&g_1499ff610 = (void *)sub_144084030;
    *(ptr_u *)&g_1499ff630 = (void *)sub_144084030;
    *(ptr_u *)&g_1499ff650 = (void *)sub_144084030;
    *(uint64_u *)&g_1499ff4e8 = 0;
    *(ptr_u *)&g_1499ff4f0 = (void *)sub_140004380;
    *(uint64_u *)&g_1499ff518 = 0;
    *(uint64_u *)&g_1499ff528 = 0;
    *(uint64_u *)&g_1499ff538 = 0;
    *(uint64_u *)&g_1499ff578 = 0;
    *(uint64_u *)&g_1499ff7c0 = 0;
    *(uint64_u *)&g_1499ff7d0 = 0;
    *(uint64_u *)&g_1499ff7e0 = 0;
    *(uint64_u *)&g_1499ff7f0 = 0;
    *(uint64_u *)&g_1499ff800 = 0;
    *(uint64_u *)&g_1499ff810 = 0;
    *(uint64_u *)&g_1499ff820 = 0;
    *(uint64_u *)&g_1499ff830 = 0;
    *(uint64_u *)&g_1499ff840 = 0;
    *(uint64_u *)&g_1499ff850 = 0;
    *(uint64_u *)&g_1499ff860 = 0;
    *(uint64_u *)&g_1499ff870 = 0;
    *(uint64_u *)&g_1499ff880 = 0;
    *(uint64_u *)&g_1499ff890 = 0;
    *(uint64_u *)&g_1499ff910 = 0;
    *(uint64_u *)&g_1499ff558 = 0;
    *(uint64_u *)&g_1499ff568 = 0;
    *(ptr_u *)&g_1499ff560 = (void *)sub_140004380;
    *(ptr_u *)&g_1499ff570 = (void *)sub_140004380;
    *(uint128_u *)&g_1499ff980 = 0;
    *(ptr_u *)&g_1499ff590 = (void *)sub_140004380;
    v2 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_1499ff658 = (void *)sub_145defd20;
    *(ptr_u *)&g_1499ff678 = (void *)sub_145a18380;
    *(ptr_u *)&g_1499ff680 = (void *)&g_1499ff668;
    *(ptr_u *)&g_1499ff520 = (void *)sub_140004380;
    *(ptr_u *)&g_1499ff6a8 = (void *)sub_1459ac0a0;
    *(ptr_u *)&g_1499ff670 = (void *)&g_1499ff658;
    *(ptr_u *)&g_1499ff530 = (void *)sub_140004380;
    *(ptr_u *)&g_1499ff6b8 = (void *)sub_145a184b0;
    *(ptr_u *)&g_1499ff540 = (void *)sub_140004380;
    *(ptr_u *)&g_1499ff580 = (void *)sub_140004380;
    *(ptr_u *)&g_1499ff7c8 = (void *)sub_140004380;
    *(ptr_u *)&g_1499ff7d8 = (void *)sub_140004380;
    *(ptr_u *)&g_1499ff7e8 = (void *)sub_140004380;
    *(ptr_u *)&g_1499ff7f8 = (void *)sub_140004380;
    *(ptr_u *)&g_1499ff808 = (void *)sub_140004380;
    *(ptr_u *)&g_1499ff818 = (void *)sub_140004380;
    *(ptr_u *)&g_1499ff828 = (void *)sub_140004380;
    *(ptr_u *)&g_1499ff838 = (void *)sub_140004380;
    *(ptr_u *)&g_1499ff848 = (void *)sub_140004380;
    *(ptr_u *)&g_1499ff858 = (void *)sub_140004380;
    *(ptr_u *)&g_1499ff868 = (void *)sub_140004380;
    *(ptr_u *)&g_1499ff6e8 = (void *)sub_145a18570;
    *(ptr_u *)&g_1499ff878 = (void *)sub_140004380;
    *(uint64_u *)&g_1499ff660 = v2;
    *(ptr_u *)&g_1499ff6f8 = (void *)sub_145a18500;
    *(ptr_u *)&g_1499ff888 = (void *)sub_140004380;
    *(ptr_u *)&g_1499ff688 = (void *)sub_1459ac180;
    *(ptr_u *)&g_1499ff690 = (void *)&g_1499ff678;
    *(ptr_u *)&g_1499ff730 = (void *)sub_14584c070;
    *(ptr_u *)&g_1499ff898 = (void *)sub_140004380;
    *(ptr_u *)&g_1499ff698 = (void *)sub_1459ac110;
    *(ptr_u *)&g_1499ff6a0 = (void *)&g_1499ff688;
    *(ptr_u *)&g_1499ff6b0 = (void *)&g_1499ff698;
    *(ptr_u *)&g_1499ff740 = (void *)sub_145defd30;
    *(ptr_u *)&g_1499ff8a0 = (void *)sub_145defe30;
    *(ptr_u *)&g_1499ff6c8 = (void *)sub_145a18440;
    *(ptr_u *)&g_1499ff6c0 = (void *)&g_1499ff6a8;
    *(ptr_u *)&g_1499ff6d0 = (void *)&g_1499ff6b8;
    *(ptr_u *)&g_1499ff770 = (void *)sub_145defdf0;
    *(ptr_u *)&g_1499ff6d8 = (void *)sub_145a18630;
    *(ptr_u *)&g_1499ff6e0 = (void *)&g_1499ff6c8;
    *(ptr_u *)&g_1499ff6f0 = (void *)&g_1499ff6d8;
    *(ptr_u *)&g_1499ff780 = (void *)sub_145defe00;
    *(ptr_u *)&g_1499ff708 = (void *)sub_145a185c0;
    *(ptr_u *)&g_1499ff700 = (void *)&g_1499ff6e8;
    *(ptr_u *)&g_1499ff710 = (void *)&g_1499ff6f8;
    *(ptr_u *)&g_1499ff7b0 = (void *)sub_145defe20;
    *(ptr_u *)&g_1499ff718 = (void *)sub_145a18290;
    *(ptr_u *)&g_1499ff720 = (void *)&g_1499ff708;
    *(ptr_u *)&g_1499ff738 = (void *)&g_1499ff718;
    *(ptr_u *)&g_1499ff750 = (void *)sub_145defd80;
    *(ptr_u *)&g_1499ff748 = (void *)&g_1499ff730;
    *(ptr_u *)&g_1499ff758 = (void *)&g_1499ff740;
    *(ptr_u *)&g_1499ff760 = (void *)sub_145defde0;
    *(ptr_u *)&g_1499ff768 = (void *)&g_1499ff750;
    *(ptr_u *)&g_1499ff778 = (void *)&g_1499ff760;
    *(ptr_u *)&g_1499ff790 = (void *)sub_145defe10;
    *(ptr_u *)&g_1499ff788 = (void *)&g_1499ff770;
    *(ptr_u *)&g_1499ff798 = (void *)&g_1499ff780;
    *(ptr_u *)&g_1499ff7a0 = (void *)sub_145a34ce0;
    *(ptr_u *)&g_1499ff7a8 = (void *)&g_1499ff790;
    *(ptr_u *)&g_1499ff7b8 = (void *)&g_1499ff7a0;
    *(ptr_u *)&g_1499ff8a8 = (void *)&g_1499ff7b0;
    *(ptr_u *)&g_1499ff8b0 = (void *)sub_145defe40;
    *(ptr_u *)&g_1499ff8c0 = (void *)sub_145defe50;
    *(ptr_u *)&g_1499ff8b8 = (void *)&g_1499ff8a0;
    *(ptr_u *)&g_1499ff8c8 = (void *)&g_1499ff8b0;
    *(ptr_u *)&g_1499ff8d0 = (void *)sub_145defe60;
    *(ptr_u *)&g_1499ff8e0 = (void *)sub_145a34d30;
    *(ptr_u *)&g_1499ff8d8 = (void *)&g_1499ff8c0;
    *(ptr_u *)&g_1499ff8e8 = (void *)&g_1499ff8d0;
    *(ptr_u *)&g_1499ff8f0 = (void *)sub_145a34d80;
    *(ptr_u *)&g_1499ff900 = (void *)sub_145a34c30;
    *(ptr_u *)&g_1499ff8f8 = (void *)&g_1499ff8e0;
    *(ptr_u *)&g_1499ff908 = (void *)&g_1499ff8f0;
    *(ptr_u *)&g_1499ff920 = (void *)sub_145defe70;
    *(ptr_u *)&g_1499ff918 = (void *)sub_140004380;
    *(ptr_u *)&g_1499ff928 = (void *)&g_1499ff900;
    *(ptr_u *)&g_1499ff940 = (void *)sub_145aa9250;
    *(ptr_u *)&g_1499ff930 = (void *)sub_145aa92c0;
    *(ptr_u *)&g_1499ff938 = (void *)&g_1499ff920;
    *(ptr_u *)&g_1499ff948 = (void *)&g_1499ff930;
    *(ptr_u *)&g_1499ff970 = (void *)sub_14585db70;
    *(ptr_u *)&g_1499ff978 = (void *)&g_1499ff940;
    *(ptr_u *)&g_14abce390 = (void *)&g_1499ff970;
    atexit(sub_1441c25a0);
    v3 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_1499ff990 = 0;
    *(uint64_u *)&g_1499ff9a0 = 0;
    *(uint64_u *)&g_1499ff9b0 = 0;
    *(uint64_u *)&g_1499ffa20 = 0;
    *(uint64_u *)&g_1499ffa30 = 0;
    *(uint64_u *)&g_1499ff9c0 = 0;
    *(ptr_u *)&g_1499ff9c8 = (void *)sub_140004380;
    *(ptr_u *)&g_1499ff998 = (void *)sub_140004380;
    *(ptr_u *)&g_1499ff9e0 = (void *)sub_14591a8c0;
    *(ptr_u *)&g_1499ffa00 = (void *)sub_145defe90;
    *(ptr_u *)&g_1499ff9a8 = (void *)sub_140004380;
    *(ptr_u *)&g_1499ff9b8 = (void *)sub_140004380;
    *(ptr_u *)&g_1499ff9f0 = (void *)sub_14591a830;
    *(ptr_u *)&g_1499ffa10 = (void *)sub_145deff00;
    *(ptr_u *)&g_1499ff9d0 = (void *)sub_145defe80;
    *(ptr_u *)&g_1499ffa28 = (void *)sub_144083ff0;
    *(ptr_u *)&g_1499ffa38 = (void *)sub_144083fb0;
    *(uint64_u *)&g_1499ff9d8 = v3;
    *(ptr_u *)&g_1499ff9e8 = (void *)&g_1499ff9d0;
    *(ptr_u *)&g_1499ffa40 = (void *)sub_145b00360;
    *(ptr_u *)&g_1499ffa60 = (void *)sub_145deffc0;
    *(ptr_u *)&g_1499ff9f8 = (void *)&g_1499ff9e0;
    *(ptr_u *)&g_1499ffa08 = (void *)&g_1499ff9f0;
    *(ptr_u *)&g_1499ffa50 = (void *)sub_145deff60;
    *(ptr_u *)&g_1499ffa18 = (void *)&g_1499ffa00;
    *(ptr_u *)&g_1499ffa48 = (void *)&g_1499ffa10;
    *(ptr_u *)&g_14abce390 = (void *)&g_1499ffa60;
    *(ptr_u *)&g_1499ffa58 = (void *)&g_1499ffa40;
    *(ptr_u *)&g_1499ffa68 = (void *)&g_1499ffa50;
    return (uint64_t)&g_1499ffa50;
}
