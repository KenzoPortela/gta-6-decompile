#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145c726b0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/renderer/renderer_140a763a0.h"
#include "americas/src/sub_story/game/control/control_140d0bac0.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/audio/audio_1419ecd00.h"
#include "americas/src/sub_story/game/stats/stats_141ba4860.h"
#include "americas/src/sub_story/game/system/system_142141f00.h"
#include "americas/src/sub_story/game/physics/physics_144b94bf0.h"
#include "americas/src/sub_story/game/physics/physics_144b94c10.h"
#include "americas/src/sub_story/game/physics/physics_144b94c20.h"
#include "americas/src/sub_story/game/physics/physics_144b94c40.h"
#include "americas/src/sub_story/game/physics/physics_144b94c60.h"
#include "americas/src/sub_story/game/physics/bgGlassShard.h"
#include "americas/src/sub_story/game/physics/bgGlassPane.h"
#include "americas/src/sub_story/game/physics/physics_144bac770.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145996ba0.h"
#include "americas/src/sub_story/game/task/ai_145a6b2f0.h"
#include "americas/src/sub_story/game/streaming/streaming_145c72e60.h"
#include "americas/src/sub_story/game/camera/camera_145e8e780.h"
#include "americas/src/sub_story/game/camera/camera_145e8e7d0.h"
#include "americas/src/sub_story/game/camera/camera_145e8e820.h"
#include "americas/src/sub_story/game/system/system_145e8e870.h"
#include "americas/src/sub_story/game/system/system_145e8e8c0.h"
#include "americas/src/sub_story/game/system/system_145e8e8e0.h"

uint64_t sub_145c726b0(void)
{
    uint64_t v1;

    *(uint64_u *)&g_14a9583f0 = 127;
    *(uint64_u *)&g_14a9583e8 = 0xffffffff00000000;
    *(uint64_u *)&g_14a9584a0 = 0;
    *(ptr_u *)&g_14a9584a8 = (void *)sub_140004380;
    *(uint64_u *)&g_14a9584c0 = 0;
    *(uint64_u *)&g_14a958490 = 0;
    *(ptr_u *)&g_14a958498 = (void *)sub_140004380;
    *(uint64_u *)&g_14a9584b0 = 0;
    *(uint64_u *)&g_14a9584d0 = 0;
    *(ptr_u *)&g_14a958500 = (void *)sub_145996c50;
    *(uint32_u *)&g_14a9583f8 = 0;
    *(uint32_u *)&g_14a958404 = 1000;
    *(ptr_u *)&g_14a9584c8 = (void *)sub_140004380;
    *(ptr_u *)&g_14a9584b8 = (void *)sub_140004380;
    *(ptr_u *)&g_14a958510 = (void *)sub_145e8e780;
    *(ptr_u *)&g_14a9584e0 = (void *)sub_145996d10;
    v1 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_14a9584d8 = (void *)sub_140004380;
    *(ptr_u *)&g_14a958540 = (void *)sub_145e8e870;
    *(ptr_u *)&g_14a9584f0 = (void *)sub_145996ca0;
    *(ptr_u *)&g_14a9584f8 = (void *)&g_14a9584e0;
    *(ptr_u *)&g_14a958550 = (void *)sub_145e8e8c0;
    *(ptr_u *)&g_14a958520 = (void *)sub_145e8e7d0;
    *(ptr_u *)&g_14a958518 = (void *)&g_14a958500;
    *(ptr_u *)&g_14a958580 = (void *)sub_145a6b370;
    *(ptr_u *)&g_14a958530 = (void *)sub_145e8e820;
    *(ptr_u *)&g_14a958538 = (void *)&g_14a958520;
    *(ptr_u *)&g_14a958590 = (void *)sub_145a6b2f0;
    *(uint64_u *)&g_14a9584e8 = v1;
    *(ptr_u *)&g_14a958560 = (void *)sub_145e8e8d0;
    *(ptr_u *)&g_14a958558 = (void *)&g_14a958540;
    *(ptr_u *)&g_14a9585c0 = (void *)sub_145e8e900;
    *(ptr_u *)&g_14a958508 = (void *)&g_14a9584f0;
    *(ptr_u *)&g_14a958570 = (void *)sub_145a6b3e0;
    *(ptr_u *)&g_14a958578 = (void *)&g_14a958560;
    *(ptr_u *)&g_14a9585d0 = (void *)sub_145e8e910;
    *(uint64_u *)&g_14a9583c0 = 0x1010030100000300;
    *(uint64_u *)((void *)&g_14a9583c0 + 8) = 0x7030080760200e06;
    *(ptr_u *)&g_14a958528 = (void *)&g_14a958510;
    *(ptr_u *)&g_14a9585a0 = (void *)sub_145e8e8e0;
    *(ptr_u *)&g_14a958598 = (void *)&g_14a958580;
    *(ptr_u *)&g_14a958600 = (void *)sub_145996ed0;
    *(ptr_u *)&g_14a958548 = (void *)&g_14a958530;
    *(ptr_u *)&g_14a9585b0 = (void *)sub_145e8e8f0;
    *(ptr_u *)&g_14a9585b8 = (void *)&g_14a9585a0;
    *(ptr_u *)&g_14a958610 = (void *)sub_145996e30;
    *(ptr_u *)&g_14a958568 = (void *)&g_14a958550;
    *(ptr_u *)&g_14a9585e0 = (void *)sub_145e8e920;
    *(ptr_u *)&g_14a9585d8 = (void *)&g_14a9585c0;
    *(ptr_u *)&g_14a958640 = (void *)sub_145996ba0;
    *(ptr_u *)&g_14a958588 = (void *)&g_14a958570;
    *(ptr_u *)&g_14a9585f0 = (void *)sub_145996e80;
    *(ptr_u *)&g_14a9585f8 = (void *)&g_14a9585e0;
    *(ptr_u *)&g_14a9585a8 = (void *)&g_14a958590;
    *(ptr_u *)&g_14a958620 = (void *)sub_145996f20;
    *(ptr_u *)&g_14a958618 = (void *)&g_14a958600;
    *(ptr_u *)&g_14a9585c8 = (void *)&g_14a9585b0;
    *(ptr_u *)&g_14a958630 = (void *)sub_145996d60;
    *(ptr_u *)&g_14a958638 = (void *)&g_14a958620;
    *(ptr_u *)&g_14a9585e8 = (void *)&g_14a9585d0;
    *(ptr_u *)&g_14abce390 = (void *)&g_14a958640;
    *(ptr_u *)&g_14a958608 = (void *)&g_14a9585f0;
    *(ptr_u *)&g_14a958628 = (void *)&g_14a958610;
    *(ptr_u *)&g_14a958648 = (void *)&g_14a958630;
    *(uint64_u *)&g_14a9583d0 = 0x205001027440080f;
    *(uint64_u *)&g_14a958688 = 127;
    *(uint64_u *)&g_14a958680 = 0xffffffff00000000;
    *(uint32_u *)&g_14a958690 = 0;
    *(uint32_u *)&g_14a95869c = 1000;
    *(uint64_u *)&g_14a9586a0 = 0;
    *(uint16_u *)&g_14a9586a8 = 0;
    *(uint16_u *)&g_14a9586b0 = 0;
    atexit(sub_144b94bf0);
    *(uint32_u *)&g_14a9586b8 = 0;
    *(uint64_u *)&g_14a9586c0 = sub_1419ecd00();
    atexit(sub_144b94c10);
    *(uint64_u *)&g_14a9586e0 = 0;
    *(uint16_u *)&g_14a9586e8 = 0;
    *(uint8_t *)&g_14a9586f0 = 0;
    atexit(sub_144b94c20);
    *(uint64_u *)&g_14a958770 = 256;
    *(v256_u *)&g_14a958740 = v256(0, 0, 0, 0);
    *(uint128_u *)&g_14a958700 = 0;
    *(uint128_u *)&g_14a958710 = 0;
    *(uint128_u *)&g_14a958720 = 0;
    *(v256_u *)&g_14a958750 = v256(0, 0, 0, 0);
    atexit(sub_144b94c40);
    *(uint128_u *)&g_14a95c780 = 0;
    *(uint64_u *)&g_14a95c798 = 127;
    *(uint64_u *)&g_14a95c790 = 0xffffffff00000000;
    *(uint32_u *)&g_14a95c7a0 = 0;
    *(uint64_u *)&g_14a95d108 = 0xffffffff00000000;
    *(uint32_u *)&g_14a95c7ac = 1000;
    *(uint32_u *)&g_14a95d0a0 = 0;
    *(uint32_u *)&g_14a95d0a8 = 0;
    *(uint32_u *)&g_14a95c7d0 = 0xffffffff;
    *(uint32_u *)&g_14a95c800 = 0xffffffff;
    *(uint32_u *)&g_14a95c830 = 0xffffffff;
    *(uint32_u *)&g_14a95c860 = 0xffffffff;
    *(uint32_u *)&g_14a95c890 = 0xffffffff;
    *(uint32_u *)&g_14a95c8c0 = 0xffffffff;
    *(uint32_u *)&g_14a95c8f0 = 0xffffffff;
    *(uint32_u *)&g_14a95c920 = 0xffffffff;
    *(uint32_u *)&g_14a95c950 = 0xffffffff;
    *(uint32_u *)&g_14a95c980 = 0xffffffff;
    *(uint32_u *)&g_14a95c9b0 = 0xffffffff;
    *(uint32_u *)&g_14a95c9e0 = 0xffffffff;
    *(uint32_u *)&g_14a95ca10 = 0xffffffff;
    *(uint32_u *)&g_14a95ca40 = 0xffffffff;
    *(uint32_u *)&g_14a95ca70 = 0xffffffff;
    *(uint32_u *)&g_14a95caa0 = 0xffffffff;
    *(uint32_u *)&g_14a95cad0 = 0xffffffff;
    *(uint32_u *)&g_14a95cb00 = 0xffffffff;
    *(uint32_u *)&g_14a95cb30 = 0xffffffff;
    *(uint32_u *)&g_14a95cb60 = 0xffffffff;
    *(uint32_u *)&g_14a95cba0 = 0xffffffff;
    *(uint32_u *)&g_14a95cbe0 = 0xffffffff;
    *(uint32_u *)&g_14a95cc20 = 0xffffffff;
    *(uint32_u *)&g_14a95cc60 = 0xffffffff;
    *(uint32_u *)&g_14a95cca0 = 0xffffffff;
    *(uint32_u *)&g_14a95cce0 = 0xffffffff;
    *(uint32_u *)&g_14a95cd20 = 0xffffffff;
    *(uint32_u *)&g_14a95cd60 = 0xffffffff;
    *(uint32_u *)&g_14a95cda0 = 0xffffffff;
    *(uint32_u *)&g_14a95cde0 = 0xffffffff;
    *(uint32_u *)&g_14a95ce20 = 0xffffffff;
    *(uint32_u *)&g_14a95ce60 = 0xffffffff;
    *(uint32_u *)&g_14a95cea0 = 0xffffffff;
    *(uint32_u *)&g_14a95cee0 = 0xffffffff;
    *(uint32_u *)&g_14a95cf20 = 0xffffffff;
    *(uint32_u *)&g_14a95cf60 = 0xffffffff;
    *(uint32_u *)&g_14a95cfa0 = 0xffffffff;
    *(uint32_u *)&g_14a95cfe0 = 0xffffffff;
    *(uint32_u *)&g_14a95d020 = 0xffffffff;
    *(uint32_u *)&g_14a95d060 = 0xffffffff;
    *(uint64_u *)&g_14a95d124 = 0xffffffffffffffff;
    *(uint64_u *)&g_14a95d198 = 0xffffffff00000000;
    *(uint128_t *)&g_14a95d130 = 0;
    *(uint64_u *)&g_14a95d1b4 = 0xffffffffffffffff;
    *(uint64_u *)&g_14a95d228 = 0xffffffff00000000;
    *(uint128_t *)&g_14a95d1c0 = 0;
    *(uint64_u *)&g_14a95d244 = 0xffffffffffffffff;
    *(uint64_u *)&g_14a95d2b8 = 0xffffffff00000000;
    *(uint128_t *)&g_14a95d250 = 0;
    *(uint64_u *)&g_14a95d2d4 = 0xffffffffffffffff;
    *(uint64_u *)&g_14a95d348 = 0xffffffff00000000;
    *(uint128_t *)&g_14a95d2e0 = 0;
    *(uint64_u *)&g_14a95d364 = 0xffffffffffffffff;
    *(uint32_u *)&g_14a95d3d8 = 0;
    *(uint128_t *)&g_14a95d370 = 0;
    *(uint32_u *)&g_14a95d3dc = 0xffffffff;
    *(uint64_u *)&g_14a95d3f4 = 0xffffffffffffffff;
    *(uint64_u *)&g_14a95d468 = 0xffffffff00000000;
    *(uint128_t *)&g_14a95d400 = 0;
    *(uint64_u *)&g_14a95d484 = 0xffffffffffffffff;
    *(uint64_u *)&g_14a95d4f8 = 0xffffffff00000000;
    *(uint128_t *)&g_14a95d490 = 0;
    *(uint64_u *)&g_14a95d514 = 0xffffffffffffffff;
    *(uint64_u *)&g_14a95d588 = 0xffffffff00000000;
    *(uint128_t *)&g_14a95d520 = 0;
    *(uint64_u *)&g_14a95d5a4 = 0xffffffffffffffff;
    *(uint64_u *)&g_14a95d618 = 0xffffffff00000000;
    *(uint128_t *)&g_14a95d5b0 = 0;
    *(uint64_u *)&g_14a95d634 = 0xffffffffffffffff;
    *(uint64_u *)&g_14a95d6a8 = 0xffffffff00000000;
    *(uint128_t *)&g_14a95d640 = 0;
    *(uint64_u *)&g_14a95d6c4 = 0xffffffffffffffff;
    *(uint32_u *)&g_14a95d738 = 0;
    *(uint128_t *)&g_14a95d6d0 = 0;
    *(uint32_u *)&g_14a95d73c = 0xffffffff;
    *(uint64_u *)&g_14a95d754 = 0xffffffffffffffff;
    *(uint32_u *)&g_14a95d7c8 = 0;
    *(uint128_t *)&g_14a95d760 = 0;
    *(uint32_u *)&g_14a95d7cc = 0xffffffff;
    *(uint64_u *)&g_14a95d7e4 = 0xffffffffffffffff;
    *(uint32_u *)&g_14a95d858 = 0;
    *(uint128_t *)&g_14a95d7f0 = 0;
    *(uint32_u *)&g_14a95d85c = 0xffffffff;
    *(uint64_u *)&g_14a95d874 = 0xffffffffffffffff;
    *(uint32_u *)&g_14a95d8e8 = 0;
    *(uint128_t *)&g_14a95d880 = 0;
    *(uint32_u *)&g_14a95d8ec = 0xffffffff;
    *(uint64_u *)&g_14a95d904 = 0xffffffffffffffff;
    *(uint32_u *)&g_14a95d978 = 0;
    *(uint128_t *)&g_14a95d910 = 0;
    *(uint32_u *)&g_14a95d97c = 0xffffffff;
    *(uint64_u *)&g_14a95d994 = 0xffffffffffffffff;
    *(uint32_u *)&g_14a95da08 = 0;
    *(uint128_t *)&g_14a95d9a0 = 0;
    *(uint32_u *)&g_14a95da0c = 0xffffffff;
    *(uint64_u *)&g_14a95da24 = 0xffffffffffffffff;
    *(uint32_u *)&g_14a95da98 = 0;
    *(uint128_t *)&g_14a95da30 = 0;
    *(uint32_u *)&g_14a95da9c = 0xffffffff;
    *(uint64_u *)&g_14a95dab4 = 0xffffffffffffffff;
    *(uint32_u *)&g_14a95db28 = 0;
    *(uint128_t *)&g_14a95dac0 = 0;
    *(uint32_u *)&g_14a95db2c = 0xffffffff;
    *(uint64_u *)&g_14a95db44 = 0xffffffffffffffff;
    *(uint32_u *)&g_14a95dbb8 = 0;
    *(uint128_t *)&g_14a95db50 = 0;
    *(uint32_u *)&g_14a95dbbc = 0xffffffff;
    *(uint64_u *)&g_14a95dbd4 = 0xffffffffffffffff;
    *(uint32_u *)&g_14a95cb80 = 0;
    *(uint32_u *)&g_14a95d090 = 0;
    *(uint16_u *)&g_14a95d0a4 = 0xffff;
    *(uint16_u *)&g_14a95d0ac = 0xffff;
    *(uint32_u *)&g_14a95dbf0 = 0;
    *(uint128_t *)&g_14a95dbe0 = 0;
    *(uint64_u *)&g_14a95dc08 = 127;
    *(uint64_u *)&g_14a95dc00 = 0xffffffff00000000;
    *(uint32_u *)&g_14a95dc10 = 0;
    *(uint32_u *)&g_14a95dc1c = 1000;
    *(uint64_u *)&g_14a95dc30 = 20;
    *(uint64_u *)&g_14a95dcd8 = 20;
    atexit(sub_144b94c60);
    return sub_145c72e60();
}
