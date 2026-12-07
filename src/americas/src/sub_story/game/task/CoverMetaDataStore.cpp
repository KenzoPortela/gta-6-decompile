#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/CoverMetaDataStore.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/task/ai_141c38c50.h"
#include "americas/src/sub_story/game/task/ai_141c38d10.h"
#include "americas/src/sub_story/game/task/ai_141c38df0.h"
#include "americas/src/sub_story/game/task/ai_141c38e60.h"
#include "americas/src/sub_story/game/streaming/streaming_141ca01b0.h"
#include "americas/src/sub_story/game/task/ai_141cf7640.h"
#include "americas/src/sub_story/game/task/ai_141d0d1b0.h"
#include "americas/src/sub_story/game/task/ai_141dc0440.h"
#include "americas/src/sub_story/game/task/ai_141dec320.h"
#include "americas/src/sub_story/game/network/network_141df1520.h"
#include "americas/src/sub_story/game/task/ai_142647580.h"
#include "americas/src/sub_story/game/task/ai_143a928d0.h"
#include "americas/src/sub_story/game/task/ai_143a929a0.h"
#include "americas/src/sub_story/game/task/ai_143a92a70.h"
#include "americas/src/sub_story/game/task/ai_143a92af0.h"
#include "americas/src/sub_story/game/task/ai_143a92b50.h"
#include "americas/src/sub_story/game/task/ai_143a92b90.h"
#include "americas/src/sub_story/game/task/ai_143a92bd0.h"
#include "americas/src/sub_story/game/task/ai_143a92ca0.h"
#include "americas/src/sub_story/game/task/ai_143a92cb0.h"
#include "americas/src/sub_story/game/task/ai_143a92cc0.h"
#include "americas/src/sub_story/game/task/ai_143a92d00.h"
#include "americas/src/sub_story/game/task/ai_143a92d10.h"
#include "americas/src/sub_story/game/task/ai_143a92d20.h"
#include "americas/src/sub_story/game/audio/audio_143a944a0.h"
#include "americas/src/sub_story/game/peds/peds_143aa9340.h"
#include "americas/src/sub_story/game/peds/peds_143ada930.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083f30.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083f70.h"
#include "americas/src/sub_story/game/renderer/renderer_144f66800.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_14583c990.h"
#include "americas/src/sub_story/game/camera/camera_145886350.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145894ba0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145894c20.h"
#include "americas/src/sub_story/game/audio/audio_1458bcd30.h"
#include "americas/src/sub_story/game/audio/audio_1458bcd90.h"
#include "americas/src/sub_story/game/task/ai_1458cad00.h"
#include "americas/src/sub_story/game/audio/audio_1458dc530.h"
#include "americas/src/sub_story/game/audio/audio_1458dc820.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458fc6b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458fc710.h"
#include "americas/src/sub_story/game/task/ai_1459221b0.h"
#include "americas/src/sub_story/game/audio/audio_1459c20b0.h"
#include "americas/src/sub_story/game/network/network_1459c51e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1459f1a10.h"
#include "americas/src/sub_story/game/renderer/renderer_145a30940.h"
#include "americas/src/sub_story/game/scene/scene_145a34750.h"
#include "americas/src/sub_story/game/network/network_145a578b0.h"
#include "americas/src/sub_story/game/text/text_145a80040.h"
#include "americas/src/sub_story/game/stats/stats_145aa8410.h"
#include "americas/src/sub_story/game/stats/stats_145aa84d0.h"
#include "americas/src/sub_story/game/network/network_145ac1e40.h"
#include "americas/src/sub_story/game/network/network_145ac30e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ac9eb0.h"
#include "americas/src/sub_story/game/task/ai_145d9ece0.h"
#include "americas/src/sub_story/game/task/ai_145d9ecf0.h"
#include "americas/src/sub_story/game/task/ai_145d9ed00.h"
#include "americas/src/sub_story/game/task/ai_145d9ed60.h"
#include "americas/src/sub_story/game/task/ai_145d9edd0.h"
#include "americas/src/sub_story/game/task/ai_145d9ee20.h"
#include "americas/src/sub_story/game/task/ai_145d9ee30.h"
#include "americas/src/sub_story/game/task/ai_145d9ee90.h"
#include "americas/src/sub_story/game/task/ai_145d9eef0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d9ef50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d9efa0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d9eff0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d9f000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d9f050.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d9f070.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d9f0b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d9f100.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d9f150.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d9f1c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d9f1d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d9f220.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d9f280.h"
#include "americas/src/sub_story/game/renderer/renderer_145d9f2e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d9f2f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d9f350.h"

uint64_t sub_145920ce0(void)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8;

    *(uint64_u *)&g_149249728 = 0;
    *(ptr_u *)&g_149249730 = (void *)sub_140004380;
    *(uint64_u *)&g_149249748 = 0;
    *(uint64_u *)&g_149249718 = 0;
    *(ptr_u *)&g_149249720 = (void *)sub_140004380;
    *(uint64_u *)&g_149249738 = 0;
    *(uint64_u *)&g_149249758 = 0;
    *(uint64_u *)&g_149249708 = 0;
    *(ptr_u *)&g_149249710 = (void *)sub_140004380;
    *(ptr_u *)&g_149249798 = (void *)sub_14583cff0;
    *(ptr_u *)&g_149249750 = (void *)sub_140004380;
    *(ptr_u *)&g_149249740 = (void *)sub_140004380;
    *(ptr_u *)&g_1492497a8 = (void *)sub_14583cf50;
    *(ptr_u *)&g_149249768 = (void *)sub_145d9ece0;
    v1 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_149249760 = (void *)sub_140004380;
    *(ptr_u *)&g_1492497d8 = (void *)sub_145d9ecf0;
    *(ptr_u *)&g_149249778 = (void *)sub_14583d0c0;
    *(ptr_u *)&g_149249780 = (void *)&g_149249768;
    *(ptr_u *)&g_1492497e8 = (void *)sub_1458dc830;
    *(ptr_u *)&g_149249788 = (void *)sub_14583d040;
    *(ptr_u *)&g_1492497a0 = (void *)&g_149249788;
    *(ptr_u *)&g_149249818 = (void *)sub_1458dc740;
    *(ptr_u *)&g_1492497b8 = (void *)sub_14583ce60;
    *(ptr_u *)&g_1492497c0 = (void *)&g_1492497a8;
    *(ptr_u *)&g_149249828 = (void *)sub_1458dc6a0;
    *(uint64_u *)&g_149249770 = v1;
    *(ptr_u *)&g_1492497c8 = (void *)sub_145886510;
    *(ptr_u *)&g_1492497e0 = (void *)&g_1492497c8;
    *(ptr_u *)&g_149249858 = (void *)sub_1458863d0;
    *(ptr_u *)&g_149249790 = (void *)&g_149249778;
    *(ptr_u *)&g_1492497f8 = (void *)sub_145d9ed00;
    *(ptr_u *)&g_149249800 = (void *)&g_1492497e8;
    *(ptr_u *)&g_149249868 = (void *)sub_145ac3160;
    *(ptr_u *)&g_1492497b0 = (void *)&g_149249798;
    *(ptr_u *)&g_149249808 = (void *)sub_145d9ed60;
    *(ptr_u *)&g_149249820 = (void *)&g_149249808;
    *(ptr_u *)&g_149249898 = (void *)sub_14583ca10;
    *(ptr_u *)&g_1492497d0 = (void *)&g_1492497b8;
    *(ptr_u *)&g_149249838 = (void *)sub_1458dc6f0;
    *(ptr_u *)&g_149249840 = (void *)&g_149249828;
    *(ptr_u *)&g_1492498a8 = (void *)sub_145d9edd0;
    *(ptr_u *)&g_1492497f0 = (void *)&g_1492497d8;
    *(ptr_u *)&g_149249848 = (void *)sub_145886560;
    *(ptr_u *)&g_149249860 = (void *)&g_149249848;
    *(ptr_u *)&g_1492498d8 = (void *)sub_145d9ee90;
    *(ptr_u *)&g_149249810 = (void *)&g_1492497f8;
    *(ptr_u *)&g_149249878 = (void *)sub_14583cd10;
    *(ptr_u *)&g_149249880 = (void *)&g_149249868;
    *(ptr_u *)&g_1492498e8 = (void *)sub_145d9eef0;
    *(ptr_u *)&g_149249830 = (void *)&g_149249818;
    *(ptr_u *)&g_149249888 = (void *)sub_14583cdc0;
    *(ptr_u *)&g_1492498a0 = (void *)&g_149249888;
    *(ptr_u *)&g_149249918 = (void *)sub_1458dc5b0;
    *(ptr_u *)&g_149249850 = (void *)&g_149249838;
    *(ptr_u *)&g_1492498b8 = (void *)sub_145d9ee20;
    *(ptr_u *)&g_1492498c0 = (void *)&g_1492498a8;
    *(ptr_u *)&g_149249870 = (void *)&g_149249858;
    *(ptr_u *)&g_1492498c8 = (void *)sub_145d9ee30;
    *(ptr_u *)&g_1492498e0 = (void *)&g_1492498c8;
    *(ptr_u *)&g_149249890 = (void *)&g_149249878;
    *(ptr_u *)&g_1492498f8 = (void *)sub_145d9ef50;
    *(ptr_u *)&g_149249900 = (void *)&g_1492498e8;
    *(ptr_u *)&g_1492498b0 = (void *)&g_149249898;
    *(ptr_u *)&g_149249908 = (void *)sub_145d9efa0;
    *(ptr_u *)&g_149249920 = (void *)&g_149249908;
    *(ptr_u *)&g_1492498d0 = (void *)&g_1492498b8;
    *(ptr_u *)&g_14abce390 = (void *)&g_149249918;
    *(ptr_u *)&g_1492498f0 = (void *)&g_1492498d8;
    *(ptr_u *)&g_149249910 = (void *)&g_1492498f8;
    ((struct class_1465283d0 *)((struct class_1465283d0 *)&g_149249930))->ctor();
    ((struct class_1465283d0 *)((struct class_1465283d0 *)&g_149249b10))->ctor();
    ((struct class_1465283d0 *)((struct class_1465283d0 *)&g_149249cf0))->ctor();
    ((struct class_1465283d0 *)((struct class_1465283d0 *)&g_149249ed0))->ctor();
    ((struct class_1465283d0 *)((struct class_1465283d0 *)&g_14924a0b0))->ctor();
    ((struct class_1465283d0 *)((struct class_1465283d0 *)&g_14924a290))->ctor();
    ((struct class_1465283d0 *)((struct class_1465283d0 *)&g_14924a470))->ctor();
    ((struct class_1465283d0 *)((struct class_1465283d0 *)&g_14924a650))->ctor();
    ((struct class_1465283d0 *)((struct class_1465283d0 *)&g_14924a830))->ctor();
    ((struct class_1465283d0 *)((struct class_1465283d0 *)&g_14924aa10))->ctor();
    ((struct class_1465283d0 *)((struct class_1465283d0 *)&g_14924abf0))->ctor();
    ((struct class_1465283d0 *)((struct class_1465283d0 *)&g_14924add0))->ctor();
    ((struct class_1465283d0 *)((struct class_1465283d0 *)&g_14924afb0))->ctor();
    ((struct class_1465283d0 *)((struct class_1465283d0 *)&g_14924b190))->ctor();
    ((struct class_1465283d0 *)((struct class_1465283d0 *)&g_14924b370))->ctor();
    ((struct class_1465283d0 *)((struct class_1465283d0 *)&g_14924b550))->ctor();
    *(uint32_u *)&g_14924b730 = 0;
    atexit(sub_143a928d0);
    ((struct class_1465283d0 *)((struct class_1465283d0 *)&g_14924b740))->ctor();
    ((struct class_1465283d0 *)((struct class_1465283d0 *)&g_14924b920))->ctor();
    ((struct class_1465283d0 *)((struct class_1465283d0 *)&g_14924bb00))->ctor();
    ((struct class_1465283d0 *)((struct class_1465283d0 *)&g_14924bce0))->ctor();
    ((struct class_1465283d0 *)((struct class_1465283d0 *)&g_14924bec0))->ctor();
    ((struct class_1465283d0 *)((struct class_1465283d0 *)&g_14924c0a0))->ctor();
    ((struct class_1465283d0 *)((struct class_1465283d0 *)&g_14924c280))->ctor();
    ((struct class_1465283d0 *)((struct class_1465283d0 *)&g_14924c460))->ctor();
    ((struct class_1465283d0 *)((struct class_1465283d0 *)&g_14924c640))->ctor();
    ((struct class_1465283d0 *)((struct class_1465283d0 *)&g_14924c820))->ctor();
    ((struct class_1465283d0 *)((struct class_1465283d0 *)&g_14924ca00))->ctor();
    ((struct class_1465283d0 *)((struct class_1465283d0 *)&g_14924cbe0))->ctor();
    ((struct class_1465283d0 *)((struct class_1465283d0 *)&g_14924cdc0))->ctor();
    ((struct class_1465283d0 *)((struct class_1465283d0 *)&g_14924cfa0))->ctor();
    ((struct class_1465283d0 *)((struct class_1465283d0 *)&g_14924d180))->ctor();
    ((struct class_1465283d0 *)((struct class_1465283d0 *)&g_14924d360))->ctor();
    *(uint32_u *)&g_14924d540 = 0;
    atexit(sub_143a929a0);
    sub_1459223f0();
    atexit(sub_143a92a70);
    ((struct class_1465283b0 *)((struct class_1465283b0 *)&g_14924f460))->ctor();
    *(uint64_u *)&g_14924f640 = 0;
    ((struct class_1465283b0 *)((struct class_1465283b0 *)&g_14924f460))->vf2();
    *(uint8_t *)&g_14924f630 = *(uint8_t *)&g_14924f630 & 0xfe;
    sub_1450bc1b0(((struct s_140030be0_0 *)(&g_14924f638)), 0);
    atexit(sub_143a92af0);
    v2 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_14924f650 = 0;
    *(ptr_u *)&g_14924f658 = (void *)sub_140004380;
    *(ptr_u *)&g_14924f670 = (void *)sub_145ac9eb0;
    *(ptr_u *)&g_14abce390 = (void *)&g_14924f670;
    *(ptr_u *)&g_14924f660 = (void *)sub_145ac9f30;
    *(ptr_u *)&g_14924f678 = (void *)&g_14924f660;
    *(uint64_u *)&g_14924f668 = v2;
    ((struct class_146526de0 *)((struct class_146526de0 *)&g_14924f680))->ctor();
    atexit(sub_143a92b50);
    *(uint64_u *)&g_14924f6c0 = 0;
    *(uint64_u *)&g_14924f6e0 = 0;
    *(uint64_u *)&g_14924f6b0 = 0;
    *(uint64_u *)&g_14924f6d0 = 0;
    *(uint64_u *)&g_14924f6f0 = 0;
    *(uint64_u *)&g_14924f6a0 = 0;
    *(ptr_u *)&g_14924f6c8 = (void *)sub_140004380;
    *(ptr_u *)&g_14924f6b8 = (void *)sub_140004380;
    *(ptr_u *)&g_14924f6a8 = (void *)sub_140004380;
    *(ptr_u *)&g_14924f710 = (void *)sub_145d9f000;
    *(ptr_u *)&g_14924f6e8 = (void *)sub_140004380;
    *(ptr_u *)&g_14924f6d8 = (void *)sub_140004380;
    *(ptr_u *)&g_14924f718 = (void *)&g_14924f700;
    *(ptr_u *)&g_14924f740 = (void *)sub_145d9f030;
    *(ptr_u *)&g_14924f700 = (void *)sub_145d9eff0;
    v3 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_14924f6f8 = (void *)sub_140004380;
    *(ptr_u *)&g_14924f750 = (void *)sub_145d9f040;
    *(ptr_u *)&g_14924f720 = (void *)sub_145d9f010;
    *(ptr_u *)&g_14924f780 = (void *)sub_1459c24a0;
    *(ptr_u *)&g_14924f730 = (void *)sub_145d9f020;
    *(ptr_u *)&g_14924f738 = (void *)&g_14924f720;
    *(ptr_u *)&g_14924f790 = (void *)sub_1459c23c0;
    *(ptr_u *)&g_14924f760 = (void *)sub_145894d60;
    *(ptr_u *)&g_14924f758 = (void *)&g_14924f740;
    *(ptr_u *)&g_14924f7c0 = (void *)sub_145d9f060;
    *(uint64_u *)&g_14924f708 = v3;
    *(ptr_u *)&g_14924f770 = (void *)sub_1459c2450;
    *(ptr_u *)&g_14924f778 = (void *)&g_14924f760;
    *(ptr_u *)&g_14924f7d0 = (void *)sub_1459c2230;
    *(ptr_u *)&g_14924f728 = (void *)&g_14924f710;
    *(ptr_u *)&g_14924f7a0 = (void *)sub_145894c30;
    *(ptr_u *)&g_14924f798 = (void *)&g_14924f780;
    *(ptr_u *)&g_14924f800 = (void *)sub_145d9f070;
    *(ptr_u *)&g_14924f748 = (void *)&g_14924f730;
    *(ptr_u *)&g_14924f7b0 = (void *)sub_145d9f050;
    *(ptr_u *)&g_14924f7b8 = (void *)&g_14924f7a0;
    *(ptr_u *)&g_14924f810 = (void *)sub_145d9f080;
    *(ptr_u *)&g_14924f768 = (void *)&g_14924f750;
    *(ptr_u *)&g_14924f7e0 = (void *)sub_145aa8480;
    *(ptr_u *)&g_14924f7d8 = (void *)&g_14924f7c0;
    *(ptr_u *)&g_14924f840 = (void *)sub_145894ba0;
    *(ptr_u *)&g_14924f788 = (void *)&g_14924f770;
    *(ptr_u *)&g_14924f7f0 = (void *)sub_145aa8410;
    *(ptr_u *)&g_14924f7f8 = (void *)&g_14924f7e0;
    *(ptr_u *)&g_14924f7a8 = (void *)&g_14924f790;
    *(ptr_u *)&g_14924f820 = (void *)sub_145d9f090;
    *(ptr_u *)&g_14924f818 = (void *)&g_14924f800;
    *(ptr_u *)&g_14924f7c8 = (void *)&g_14924f7b0;
    *(ptr_u *)&g_14924f830 = (void *)sub_145d9f0a0;
    *(ptr_u *)&g_14924f838 = (void *)&g_14924f820;
    *(ptr_u *)&g_14924f7e8 = (void *)&g_14924f7d0;
    *(ptr_u *)&g_14abce390 = (void *)&g_14924f840;
    *(ptr_u *)&g_14924f808 = (void *)&g_14924f7f0;
    *(ptr_u *)&g_14924f828 = (void *)&g_14924f810;
    *(ptr_u *)&g_14924f848 = (void *)&g_14924f830;
    ((struct class_1461cf6b0 *)((struct class_1461cf6b0 *)&g_14924f850))->ctor(((void *)("CoverMetaDataStore")), 115);
    atexit(sub_143a92b90);
    *(uint64_u *)&g_14924fa30 = 0;
    *(uint64_u *)&g_14924fa70 = 0;
    *(uint64_u *)&g_14924fab0 = 0;
    *(uint64_u *)&g_14924fb00 = 0;
    *(uint64_u *)&g_14924fb10 = 0;
    *(uint64_u *)&g_14924fb80 = 0;
    *(uint64_u *)&g_14924fb90 = 0;
    *(uint64_u *)&g_14924fbb0 = 0;
    *(uint64_u *)&g_14924fc10 = 0;
    *(uint64_u *)&g_14924fc20 = 0;
    *(uint64_u *)&g_14924fc70 = 0;
    *(uint64_u *)&g_14924fa60 = 0;
    *(uint64_u *)&g_14924fcb0 = 0;
    *(uint64_u *)&g_14924fbe0 = 0;
    *(uint64_u *)&g_14924fcd0 = 0;
    *(uint64_u *)&g_14924fc60 = 0;
    *(uint64_u *)&g_14924fc80 = 0;
    *(uint64_u *)&g_14924fcc0 = 0;
    *(uint64_u *)&g_14924fa40 = 0;
    *(uint64_u *)&g_14924fa50 = 0;
    *(uint64_u *)&g_14924fce0 = 0;
    *(uint64_u *)&g_14924faa0 = 0;
    *(uint64_u *)&g_14924fba0 = 0;
    *(uint64_u *)&g_14924fc30 = 0;
    *(uint64_u *)&g_14924fa80 = 0;
    *(uint64_u *)&g_14924fa90 = 0;
    *(uint64_u *)&g_14924fac0 = 0;
    *(uint64_u *)&g_14924fad0 = 0;
    *(uint64_u *)&g_14924fae0 = 0;
    *(uint64_u *)&g_14924faf0 = 0;
    *(uint64_u *)&g_14924fb20 = 0;
    *(uint64_u *)&g_14924fb30 = 0;
    *(uint64_u *)&g_14924fb40 = 0;
    *(uint64_u *)&g_14924fb50 = 0;
    *(uint64_u *)&g_14924fb60 = 0;
    *(uint64_u *)&g_14924fb70 = 0;
    *(uint64_u *)&g_14924fbc0 = 0;
    *(uint64_u *)&g_14924fbd0 = 0;
    *(uint64_u *)&g_14924fbf0 = 0;
    *(uint64_u *)&g_14924fc00 = 0;
    *(uint64_u *)&g_14924fc40 = 0;
    *(uint64_u *)&g_14924fc50 = 0;
    *(uint64_u *)&g_14924fc90 = 0;
    *(uint64_u *)&g_14924fca0 = 0;
    *(uint64_u *)&g_14924fcf0 = 0;
    *(uint64_u *)&g_14924fd00 = 0;
    *(uint64_u *)&g_14924fd10 = 0;
    *(uint64_u *)&g_14924fd20 = 0;
    *(uint64_u *)&g_14924fd30 = 0;
    *(uint64_u *)&g_14924fd40 = 0;
    *(uint64_u *)&g_14924ff80 = 0;
    *(ptr_u *)&g_14924fa38 = (void *)sub_140004380;
    *(ptr_u *)&g_14924fa78 = (void *)sub_140004380;
    *(ptr_u *)&g_14924fab8 = (void *)sub_140004380;
    *(ptr_u *)&g_14924fb08 = (void *)sub_140004380;
    *(ptr_u *)&g_14924fa68 = (void *)sub_140004380;
    *(ptr_u *)&g_14924fa48 = (void *)sub_140004380;
    *(ptr_u *)&g_14924fa58 = (void *)sub_140004380;
    *(ptr_u *)&g_14924fa88 = (void *)sub_144083f70;
    *(ptr_u *)&g_14924fa98 = (void *)sub_144083f30;
    *(ptr_u *)&g_14924fac8 = (void *)sub_144083f70;
    *(ptr_u *)&g_14924fad8 = (void *)sub_144083f30;
    *(ptr_u *)&g_14924fae8 = (void *)sub_144083f70;
    *(ptr_u *)&g_14924faf8 = (void *)sub_144083f30;
    *(ptr_u *)&g_14924fb28 = (void *)sub_144083f70;
    *(ptr_u *)&g_14924fb38 = (void *)sub_144083f30;
    *(ptr_u *)&g_14924fb48 = (void *)sub_144083f70;
    *(ptr_u *)&g_14924fb58 = (void *)sub_144083f30;
    *(ptr_u *)&g_14924fb68 = (void *)sub_144083f70;
    *(ptr_u *)&g_14924fb78 = (void *)sub_144083f30;
    *(ptr_u *)&g_14924fbc8 = (void *)sub_144083f70;
    *(ptr_u *)&g_14924fbd8 = (void *)sub_144083f30;
    *(ptr_u *)&g_14924fbf8 = (void *)sub_144083f70;
    *(ptr_u *)&g_14924fc08 = (void *)sub_144083f30;
    *(ptr_u *)&g_14924fc48 = (void *)sub_144083f70;
    *(ptr_u *)&g_14924fc58 = (void *)sub_144083f30;
    *(ptr_u *)&g_14924fc98 = (void *)sub_144083f70;
    *(ptr_u *)&g_14924fca8 = (void *)sub_144083f30;
    *(ptr_u *)&g_14924fcf8 = (void *)sub_144083f70;
    *(ptr_u *)&g_14924fd08 = (void *)sub_144083f30;
    *(ptr_u *)&g_14924fd18 = (void *)sub_144083f70;
    *(ptr_u *)&g_14924fd28 = (void *)sub_144083f30;
    *(ptr_u *)&g_14924fd38 = (void *)sub_144083f70;
    *(ptr_u *)&g_14924fd48 = (void *)sub_144083f30;
    *(uint128_u *)&g_14924ff70 = 0;
    *(ptr_u *)&g_14924fb18 = (void *)sub_140004380;
    *(ptr_u *)&g_14924fbe8 = (void *)sub_140004380;
    *(ptr_u *)&g_14924faa8 = (void *)sub_140004380;
    *(ptr_u *)&g_14924fba8 = (void *)sub_140004380;
    *(ptr_u *)&g_14924fc38 = (void *)sub_140004380;
    *(ptr_u *)&g_14924fb88 = (void *)sub_140004380;
    *(ptr_u *)&g_14924fc68 = (void *)sub_140004380;
    *(ptr_u *)&g_14924fd80 = (void *)sub_145ac1eb0;
    *(ptr_u *)&g_14924fb98 = (void *)sub_140004380;
    *(ptr_u *)&g_14924fc88 = (void *)sub_140004380;
    *(ptr_u *)&g_14924fd90 = (void *)sub_145ac1e40;
    *(ptr_u *)&g_14924fbb8 = (void *)sub_140004380;
    *(ptr_u *)&g_14924fc18 = (void *)sub_140004380;
    *(ptr_u *)&g_14924fcc8 = (void *)sub_140004380;
    *(ptr_u *)&g_14924fdc0 = (void *)sub_1458fc720;
    *(ptr_u *)&g_14924fc28 = (void *)sub_140004380;
    *(ptr_u *)&g_14924fce8 = (void *)sub_140004380;
    *(ptr_u *)&g_14924fdd0 = (void *)sub_1458fc6b0;
    *(ptr_u *)&g_14924fc78 = (void *)sub_140004380;
    *(ptr_u *)&g_14924fd60 = (void *)sub_1459c2290;
    *(ptr_u *)&g_14924fd68 = (void *)&g_14924fd50;
    *(ptr_u *)&g_14924fe00 = (void *)sub_1459f1b00;
    *(ptr_u *)&g_14924fcb8 = (void *)sub_140004380;
    *(ptr_u *)&g_14924fd70 = (void *)sub_1459c20b0;
    *(ptr_u *)&g_14924fd88 = (void *)&g_14924fd70;
    *(ptr_u *)&g_14924fe10 = (void *)sub_1459f1ba0;
    *(ptr_u *)&g_14924fcd8 = (void *)sub_140004380;
    *(ptr_u *)&g_14924fda0 = (void *)sub_145d9f0b0;
    *(ptr_u *)&g_14924fda8 = (void *)&g_14924fd90;
    *(ptr_u *)&g_14924fe40 = (void *)sub_145d9f1c0;
    *(ptr_u *)&g_14924fd50 = (void *)sub_1459c21e0;
    v4 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_14924fdb0 = (void *)sub_145d9f100;
    *(ptr_u *)&g_14924fdc8 = (void *)&g_14924fdb0;
    *(ptr_u *)&g_14924fe50 = (void *)sub_145a30ad0;
    *(ptr_u *)&g_14924fde0 = (void *)sub_145d9f150;
    *(ptr_u *)&g_14924fde8 = (void *)&g_14924fdd0;
    *(ptr_u *)&g_14924fe80 = (void *)sub_145a309d0;
    *(ptr_u *)&g_14924fdf0 = (void *)sub_1459f1c00;
    *(ptr_u *)&g_14924fe08 = (void *)&g_14924fdf0;
    *(ptr_u *)&g_14924fe90 = (void *)sub_145a30b80;
    *(ptr_u *)&g_14924fe20 = (void *)sub_1459f1ab0;
    *(ptr_u *)&g_14924fe28 = (void *)&g_14924fe10;
    *(ptr_u *)&g_14924fec0 = (void *)sub_145a80130;
    *(uint64_u *)&g_14924fd58 = v4;
    *(ptr_u *)&g_14924fe30 = (void *)sub_1459f1a10;
    *(ptr_u *)&g_14924fe48 = (void *)&g_14924fe30;
    *(ptr_u *)&g_14924fed0 = (void *)sub_145a80040;
    *(ptr_u *)&g_14924fd78 = (void *)&g_14924fd60;
    *(ptr_u *)&g_14924fe60 = (void *)sub_145a30a60;
    *(ptr_u *)&g_14924fe68 = (void *)&g_14924fe50;
    *(ptr_u *)&g_14924ff00 = (void *)sub_1459c5260;
    *(ptr_u *)&g_14924fd98 = (void *)&g_14924fd80;
    *(ptr_u *)&g_14924fe70 = (void *)sub_145a30b20;
    *(ptr_u *)&g_14924fe88 = (void *)&g_14924fe70;
    *(ptr_u *)&g_14924ff10 = (void *)sub_1459c51e0;
    *(ptr_u *)&g_14924fdb8 = (void *)&g_14924fda0;
    *(ptr_u *)&g_14924fea0 = (void *)sub_145a30940;
    *(ptr_u *)&g_14924fea8 = (void *)&g_14924fe90;
    *(ptr_u *)&g_14924ff40 = (void *)sub_145894db0;
    *(ptr_u *)&g_14924fdd8 = (void *)&g_14924fdc0;
    *(ptr_u *)&g_14924feb0 = (void *)sub_145a800d0;
    *(ptr_u *)&g_14924fec8 = (void *)&g_14924feb0;
    *(ptr_u *)&g_14924fdf8 = (void *)&g_14924fde0;
    *(ptr_u *)&g_14924fee0 = (void *)sub_1459c5340;
    *(ptr_u *)&g_14924fee8 = (void *)&g_14924fed0;
    *(ptr_u *)&g_14924fe18 = (void *)&g_14924fe00;
    *(ptr_u *)&g_14924fef0 = (void *)sub_1459c52d0;
    *(ptr_u *)&g_14924ff08 = (void *)&g_14924fef0;
    *(ptr_u *)&g_14924fe38 = (void *)&g_14924fe20;
    *(ptr_u *)&g_14924ff20 = (void *)sub_145aa8540;
    *(ptr_u *)&g_14924ff28 = (void *)&g_14924ff10;
    *(ptr_u *)&g_14924fe58 = (void *)&g_14924fe40;
    *(ptr_u *)&g_14924ff30 = (void *)sub_145aa84d0;
    *(ptr_u *)&g_14924ff48 = (void *)&g_14924ff30;
    *(ptr_u *)&g_14924fe78 = (void *)&g_14924fe60;
    *(ptr_u *)&g_14abce390 = (void *)&g_14924ff40;
    *(ptr_u *)&g_14924ff68 = (void *)&g_14924ff68;
    *(ptr_u *)&g_14924fe98 = (void *)&g_14924fe80;
    *(ptr_u *)&g_14924feb8 = (void *)&g_14924fea0;
    *(ptr_u *)&g_14924fed8 = (void *)&g_14924fec0;
    *(ptr_u *)&g_14924fef8 = (void *)&g_14924fee0;
    *(ptr_u *)&g_14924ff18 = (void *)&g_14924ff00;
    *(ptr_u *)&g_14924ff38 = (void *)&g_14924ff20;
    atexit(sub_143a92bd0);
    *(uint64_u *)&g_14924ffa0 = *(uint64_u *)&g_14924ff68;
    *(uint8_t *)&g_14924ffa8 = 0;
    *(uint128_u *)&g_14924ff88 = 0;
    *(uint32_u *)&g_14924ff98 = 0;
    atexit(sub_143a92c00);
    ((struct class_1465278f0 *)((struct class_1465278f0 *)&g_14a02d0e0))->ctor();
    atexit(sub_143a92ca0);
    ((struct class_146527910 *)((struct class_146527910 *)&g_14924ffb0))->ctor();
    atexit(sub_143a92cb0);
    ((struct class_146527930 *)((struct class_146527930 *)&g_14929c630))->ctor();
    atexit(sub_143a92cc0);
    ((struct class_146527950 *)((struct class_146527950 *)&g_149250360))->ctor();
    atexit(sub_143a92d00);
    ((struct class_146527970 *)((struct class_146527970 *)&g_1492503b0))->ctor();
    atexit(sub_143a92d10);
    v5 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_149250420 = (void *)sub_145d9f1d0;
    *(ptr_u *)&g_14abce390 = (void *)&g_149250420;
    *(uint64_u *)&g_149250428 = v5;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        }
    }
    v6 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_149250f10 = 0;
    *(uint64_u *)&g_149250f20 = 0;
    *(ptr_u *)&g_149250f18 = (void *)sub_144083f70;
    *(ptr_u *)&g_149250f28 = (void *)sub_144083f30;
    *(uint32_u *)&g_149250f70 = 0xff7fffff;
    *(ptr_u *)&g_149250e30 = (void *)sub_145d9f220;
    *(ptr_u *)&g_149250e40 = (void *)sub_145d9f230;
    *(ptr_u *)&g_149250e60 = (void *)sub_145d9f250;
    *(ptr_u *)&g_149250e48 = (void *)&g_149250e30;
    *(ptr_u *)&g_149250e50 = (void *)sub_145d9f240;
    *(ptr_u *)&g_149250e70 = (void *)sub_145d9f260;
    *(ptr_u *)&g_149250e68 = (void *)&g_149250e50;
    *(ptr_u *)&g_149250e80 = (void *)sub_145d9f270;
    *(ptr_u *)&g_149250ea0 = (void *)sub_1458bcd30;
    *(uint64_u *)&g_149250e38 = v6;
    *(ptr_u *)&g_149250e88 = (void *)&g_149250e70;
    *(ptr_u *)&g_149250e90 = (void *)sub_1458bcda0;
    *(ptr_u *)&g_149250eb0 = (void *)sub_145d9f280;
    *(ptr_u *)&g_149250e58 = (void *)&g_149250e40;
    *(ptr_u *)&g_149250ea8 = (void *)&g_149250e90;
    *(ptr_u *)&g_149250ec0 = (void *)sub_145d9f2e0;
    *(ptr_u *)&g_149250ee0 = (void *)sub_145d9f350;
    *(ptr_u *)&g_149250e78 = (void *)&g_149250e60;
    *(ptr_u *)&g_149250ec8 = (void *)&g_149250eb0;
    *(ptr_u *)&g_149250ed0 = (void *)sub_145d9f2f0;
    *(ptr_u *)&g_149250ef0 = (void *)sub_145d9f360;
    *(ptr_u *)&g_149250e98 = (void *)&g_149250e80;
    *(ptr_u *)&g_149250ee8 = (void *)&g_149250ed0;
    *(ptr_u *)&g_149250f00 = (void *)sub_145d9f370;
    *(ptr_u *)&g_149250f40 = (void *)sub_145a34850;
    *(ptr_u *)&g_149250eb8 = (void *)&g_149250ea0;
    *(ptr_u *)&g_149250f08 = (void *)&g_149250ef0;
    *(ptr_u *)&g_149250f30 = (void *)sub_145a34800;
    *(ptr_u *)&g_149250f50 = (void *)sub_145a348a0;
    *(ptr_u *)&g_149250ed8 = (void *)&g_149250ec0;
    *(ptr_u *)&g_149250f48 = (void *)&g_149250f30;
    *(ptr_u *)&g_149250f60 = (void *)sub_145a34750;
    *(ptr_u *)&g_14abce390 = (void *)&g_149250f60;
    *(ptr_u *)&g_149250ef8 = (void *)&g_149250ee0;
    *(ptr_u *)&g_149250f68 = (void *)&g_149250f50;
    *(ptr_u *)&g_149250f38 = (void *)&g_149250f00;
    *(ptr_u *)&g_149250f58 = (void *)&g_149250f40;
    sub_145922260();
    *(uint16_u *)&g_149250fac = 0;
    *(uint32_u *)&g_149250fa8 = 0;
    *(uint64_u *)&g_149250fb8 = 127;
    *(uint64_u *)&g_149250fb0 = 0xffffffff00000000;
    *(uint32_u *)&g_149250fc0 = 0;
    *(uint64_u *)&g_149250fcc = 0x1ffff000003e8;
    *(uint32_u *)&g_149250fd4 = 0;
    ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(5, "caddy",   &v7);
    *(uint64_u *)&g_149251010 = v7;
    *(uint32_u *)&g_149251018 = 1;
    *(uint64_u *)&g_14924f948 = 0;
    *(uint16_u *)&g_14924f950 = 0;
    *(uint16_u *)&g_14924f958 = 0;
    atexit(sub_143a92d20);
    *(uint64_u *)&g_14924f930 = 127;
    *(uint64_u *)&g_14924f928 = 0xffffffff00000000;
    *(uint32_u *)&g_14924f938 = 0;
    *(uint32_u *)&g_14924f944 = 1000;
    sub_1458cad00(&g_149251020);
    sub_1459221b0(&g_149251024);
    v8 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_149251028 = (void *)sub_145a57940;
    *(ptr_u *)&g_149251038 = (void *)sub_145a57990;
    *(ptr_u *)&g_149251048 = (void *)sub_145a578b0;
    *(ptr_u *)&g_149251040 = (void *)&g_149251028;
    *(ptr_u *)&g_14abce390 = (void *)&g_149251048;
    *(uint64_u *)&g_149251030 = v8;
    *(ptr_u *)&g_149251050 = (void *)&g_149251038;
    return (uint64_t)&g_149251028;
}
