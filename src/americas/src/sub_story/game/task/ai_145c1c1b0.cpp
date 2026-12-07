#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145c1c1b0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/control/control_14006e940.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/peds/peds_14053f620.h"
#include "americas/src/sub_story/game/network/network_140638420.h"
#include "americas/src/sub_story/game/task/ai_140638440.h"
#include "americas/src/sub_story/game/network/network_1406fdb00.h"
#include "americas/src/sub_story/game/streaming/streaming_140c65620.h"
#include "americas/src/sub_story/game/renderer/renderer_140cd7670.h"
#include "americas/src/sub_story/game/text/text_140e9e6b0.h"
#include "americas/src/sub_story/game/audio/audio_14119f150.h"
#include "americas/src/sub_story/game/vfx/vfx_14133cbe0.h"
#include "americas/src/sub_story/game/streaming/streaming_141519f70.h"
#include "americas/src/sub_story/game/animation/animation_1418d8b20.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/animation/animation_141dde340.h"
#include "americas/src/sub_story/game/physics/physics_141e0d530.h"
#include "americas/src/sub_story/game/physics/physics_141e0d5b0.h"
#include "americas/src/sub_story/game/physics/physics_141e0d660.h"
#include "americas/src/sub_story/game/animation/animation_142b6e450.h"
#include "americas/src/sub_story/game/animation/animation_142b6e460.h"
#include "americas/src/sub_story/game/animation/animation_142b6e480.h"
#include "americas/src/sub_story/game/animation/animation_142b6e550.h"
#include "americas/src/sub_story/game/animation/animation_142b6e560.h"
#include "americas/src/sub_story/game/animation/animation_142b6e5a0.h"
#include "americas/src/sub_story/game/animation/animation_142b6e5e0.h"
#include "americas/src/sub_story/game/animation/animation_142b6e5f0.h"
#include "americas/src/sub_story/game/animation/animation_142b6e660.h"
#include "americas/src/sub_story/game/animation/animation_142b6e670.h"
#include "americas/src/sub_story/game/animation/animation_142b6e680.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144084030.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144084070.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/streaming/streaming_145849c30.h"
#include "americas/src/sub_story/game/streaming/streaming_145849c90.h"
#include "americas/src/sub_story/game/streaming/streaming_145849d20.h"
#include "americas/src/sub_story/game/audio/audio_1458fbd10.h"
#include "americas/src/sub_story/game/renderer/renderer_145ac8cd0.h"
#include "americas/src/sub_story/game/task/ai_145c1c930.h"
#include "americas/src/sub_story/game/animation/animation_145cee670.h"
#include "americas/src/sub_story/game/animation/animation_145cee6a0.h"
#include "americas/src/sub_story/game/animation/animation_145cee700.h"
#include "americas/src/sub_story/game/animation/animation_145cee770.h"
#include "americas/src/sub_story/game/animation/animation_145cee7d0.h"
#include "americas/src/sub_story/game/animation/animation_145cee830.h"
#include "americas/src/sub_story/game/animation/animation_145cee890.h"
#include "americas/src/sub_story/game/animation/animation_145cee8f0.h"
#include "americas/src/sub_story/game/animation/animation_145cee950.h"
#include "americas/src/sub_story/game/audio/audio_145cee970.h"
#include "americas/src/sub_story/game/audio/audio_145cee9d0.h"
#include "americas/src/sub_story/game/audio/audio_145ceea30.h"
#include "americas/src/sub_story/game/animation/animation_145ceea90.h"
#include "americas/src/sub_story/game/audio/audio_145ceeaa0.h"
#include "americas/src/sub_story/game/audio/audio_145ceeb00.h"

int32_t sub_145c1c1b0(void)
{
    uint64_t v1;

    *(uint64_u *)&g_147bdcae8 = 0;
    *(uint64_u *)(((char *)((void *)&g_147bdcae8)) + 8) = 0x3f80000000000000;
    *(uint64_u *)&g_147bdcaf8 = 0x3f80000000000000;
    sub_141e0d660(((struct s_141e0d660_0 *)(&g_148fe62d8)));
    atexit(sub_142b6e450);
    sub_14053f620(((struct s_1404b6850_0 *)(&g_14a9b1b90)));
    sub_140638440(((struct s_140638440_0 *)(&g_14a9b3190)));
    atexit(sub_142b6e460);
    v1 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147bdcb00 = (void *)sub_145cee670;
    *(uint64_u *)&g_147bdcb08 = v1;
    ((struct class_146334660 *)((struct class_146334660 *)&g_147bdcb10))->ctor();
    *(uint64_u *)&g_147bdcbd8 = 0;
    *(uint64_u *)&g_147bdcbe8 = 0;
    *(ptr_u *)&g_147bdcbe0 = (void *)sub_140004380;
    *(ptr_u *)&g_147bdcbf0 = (void *)sub_140004380;
    *(uint64_u *)&g_147bdcbf8 = 0;
    *(uint64_u *)&g_147bdcc48 = 0;
    *(uint64_u *)&g_147bdcc88 = 0;
    *(uint64_u *)&g_147bdcc98 = 0;
    *(uint64_u *)&g_147bdcd48 = 0;
    *(uint64_u *)&g_147bdcd58 = 0;
    *(ptr_u *)&g_147bdcb30 = (void *)sub_145cee680;
    *(ptr_u *)&g_147bdcb40 = (void *)sub_145cee690;
    *(ptr_u *)&g_147bdcb48 = (void *)&g_147bdcb30;
    *(uint64_u *)&g_147bdcb50 = 0;
    *(uint64_u *)&g_147bdcb68 = 0;
    *(uint64_u *)&g_147bdcbb8 = 0;
    *(uint64_u *)&g_147bdcc08 = 0;
    *(uint64_u *)&g_147bdcc28 = 0;
    *(uint64_u *)&g_147bdcc68 = 0;
    *(uint64_u *)&g_147bdcca8 = 0;
    *(uint64_u *)&g_147bdccc8 = 0;
    *(uint64_u *)&g_147bdcce8 = 0;
    *(uint64_u *)&g_147bdcd08 = 0;
    *(uint64_u *)&g_147bdcd28 = 0;
    *(uint64_u *)&g_147bdcb78 = 0;
    *(uint64_u *)&g_147bdcb88 = 0;
    *(uint64_u *)&g_147bdcb98 = 0;
    *(uint64_u *)&g_147bdcba8 = 0;
    *(uint64_u *)&g_147bdcbc8 = 0;
    *(uint64_u *)&g_147bdcc18 = 0;
    *(uint64_u *)&g_147bdcc38 = 0;
    *(uint64_u *)&g_147bdcc58 = 0;
    *(uint64_u *)&g_147bdcc78 = 0;
    *(uint64_u *)&g_147bdccb8 = 0;
    *(uint64_u *)&g_147bdccd8 = 0;
    *(uint64_u *)&g_147bdccf8 = 0;
    *(uint64_u *)&g_147bdcd18 = 0;
    *(uint64_u *)&g_147bdcd38 = 0;
    *(ptr_u *)&g_147bdcb38 = (void *)&g_147bdcb00;
    *(ptr_u *)&g_147bdcb80 = (void *)sub_140004380;
    *(ptr_u *)&g_147bdcb90 = (void *)sub_140004380;
    *(ptr_u *)&g_147bdcba0 = (void *)sub_140004380;
    *(ptr_u *)&g_147bdcbb0 = (void *)sub_140004380;
    *(ptr_u *)&g_147bdcbd0 = (void *)sub_140004380;
    *(ptr_u *)&g_147bdcc20 = (void *)sub_144084030;
    *(ptr_u *)&g_147bdcc40 = (void *)sub_144084030;
    *(ptr_u *)&g_147bdcc60 = (void *)sub_140004380;
    *(ptr_u *)&g_147bdcc80 = (void *)sub_144084030;
    *(ptr_u *)&g_147bdccc0 = (void *)sub_140004380;
    *(ptr_u *)&g_147bdcce0 = (void *)sub_144084030;
    *(ptr_u *)&g_147bdcd00 = (void *)sub_144084030;
    *(ptr_u *)&g_147bdcd20 = (void *)sub_144084030;
    *(ptr_u *)&g_147bdcd40 = (void *)sub_144084030;
    *(ptr_u *)&g_147bdcc00 = (void *)sub_140004380;
    *(ptr_u *)&g_147bdcc50 = (void *)sub_140004380;
    *(ptr_u *)&g_147bdcc90 = (void *)sub_140004380;
    *(ptr_u *)&g_147bdcca0 = (void *)sub_140004380;
    *(ptr_u *)&g_147bdcd50 = (void *)sub_140004380;
    *(ptr_u *)&g_147bdcd60 = (void *)sub_140004380;
    *(ptr_u *)&g_14abce390 = (void *)&g_147bdcb40;
    *(ptr_u *)&g_147bdcb58 = (void *)sub_140004380;
    *(ptr_u *)&g_147bdcb70 = (void *)sub_140004380;
    *(ptr_u *)&g_147bdcbc0 = (void *)sub_140004380;
    *(ptr_u *)&g_147bdccb0 = (void *)sub_140004380;
    *(ptr_u *)&g_147bdcc10 = (void *)sub_144084070;
    *(ptr_u *)&g_147bdcc30 = (void *)sub_144084070;
    *(ptr_u *)&g_147bdcc70 = (void *)sub_144084070;
    *(ptr_u *)&g_147bdccd0 = (void *)sub_144084070;
    *(ptr_u *)&g_147bdccf0 = (void *)sub_144084070;
    *(ptr_u *)&g_147bdcd10 = (void *)sub_144084070;
    *(ptr_u *)&g_147bdcd30 = (void *)sub_144084070;
    *(ptr_u *)&g_147bdcd68 = (void *)sub_145849d30;
    *(ptr_u *)&g_147bdcd70 = (void *)&g_147bdcb40;
    *(ptr_u *)&g_147bdcd88 = (void *)sub_145cee700;
    *(ptr_u *)&g_147bdcd78 = (void *)sub_145cee6a0;
    *(ptr_u *)&g_147bdcd80 = (void *)&g_147bdcd68;
    *(ptr_u *)&g_147bdcd90 = (void *)&g_147bdcd78;
    *(ptr_u *)&g_147bdcd98 = (void *)sub_145cee770;
    *(ptr_u *)&g_147bdcda8 = (void *)sub_145cee7d0;
    *(ptr_u *)&g_147bdcda0 = (void *)&g_147bdcd88;
    *(ptr_u *)&g_147bdcdb0 = (void *)&g_147bdcd98;
    *(ptr_u *)&g_147bdcdc8 = (void *)sub_145cee890;
    *(ptr_u *)&g_147bdcdb8 = (void *)sub_145cee830;
    *(ptr_u *)&g_147bdcdc0 = (void *)&g_147bdcda8;
    *(ptr_u *)&g_147bdcdd0 = (void *)&g_147bdcdb8;
    *(ptr_u *)&g_147bdcdd8 = (void *)sub_145cee8f0;
    *(ptr_u *)&g_147bdcde8 = (void *)sub_145849ca0;
    *(ptr_u *)&g_147bdcde0 = (void *)&g_147bdcdc8;
    *(ptr_u *)&g_147bdcdf0 = (void *)&g_147bdcdd8;
    *(ptr_u *)&g_147bdce08 = (void *)sub_1458fc000;
    *(ptr_u *)&g_147bdcdf8 = (void *)sub_145849c30;
    *(ptr_u *)&g_147bdce00 = (void *)&g_147bdcde8;
    *(ptr_u *)&g_147bdce10 = (void *)&g_147bdcdf8;
    *(ptr_u *)&g_147bdce18 = (void *)sub_1458fc050;
    *(ptr_u *)&g_147bdce28 = (void *)sub_145cee950;
    *(ptr_u *)&g_147bdce20 = (void *)&g_147bdce08;
    *(ptr_u *)&g_147bdce30 = (void *)&g_147bdce18;
    *(ptr_u *)&g_147bdce48 = (void *)sub_1458fbeb0;
    *(ptr_u *)&g_147bdce38 = (void *)sub_145cee960;
    *(ptr_u *)&g_147bdce40 = (void *)&g_147bdce28;
    *(ptr_u *)&g_147bdce50 = (void *)&g_147bdce38;
    *(ptr_u *)&g_147bdce58 = (void *)sub_1458fbe40;
    *(ptr_u *)&g_147bdce68 = (void *)sub_145cee970;
    *(ptr_u *)&g_147bdce60 = (void *)&g_147bdce48;
    *(ptr_u *)&g_147bdce70 = (void *)&g_147bdce58;
    *(ptr_u *)&g_147bdce88 = (void *)sub_145ceea30;
    *(ptr_u *)&g_147bdce78 = (void *)sub_145cee9d0;
    *(ptr_u *)&g_147bdce80 = (void *)&g_147bdce68;
    *(ptr_u *)&g_147bdce90 = (void *)&g_147bdce78;
    *(ptr_u *)&g_147bdce98 = (void *)sub_145ceea90;
    *(ptr_u *)&g_147bdcea8 = (void *)sub_1458fbf60;
    *(ptr_u *)&g_147bdcea0 = (void *)&g_147bdce88;
    *(ptr_u *)&g_147bdceb0 = (void *)&g_147bdce98;
    *(ptr_u *)&g_147bdcec8 = (void *)sub_1458fbd80;
    *(ptr_u *)&g_147bdceb8 = (void *)sub_1458fbf00;
    *(ptr_u *)&g_147bdcec0 = (void *)&g_147bdcea8;
    *(ptr_u *)&g_147bdced0 = (void *)&g_147bdceb8;
    *(ptr_u *)&g_147bdced8 = (void *)sub_1458fbd10;
    *(ptr_u *)&g_147bdcee8 = (void *)sub_145ceeaa0;
    *(ptr_u *)&g_147bdcee0 = (void *)&g_147bdcec8;
    *(ptr_u *)&g_147bdcef0 = (void *)&g_147bdced8;
    *(ptr_u *)&g_147bdcf08 = (void *)sub_145ac8d50;
    *(ptr_u *)&g_147bdcef8 = (void *)sub_145ceeb00;
    *(ptr_u *)&g_147bdcf00 = (void *)&g_147bdcee8;
    *(ptr_u *)&g_147bdcf10 = (void *)&g_147bdcef8;
    *(ptr_u *)&g_14abce390 = (void *)&g_147bdcf08;
    sub_141e0d5b0();
    atexit(sub_142b6e480);
    sub_141e0d530(((struct s_141e0d530_0 *)(&g_148759a80)), 0, &g_147bdcf18);
    *(ptr_u *)&g_149e48850 = (void *)&g_148759a80;
    *(uint128_u *)&g_149e48858 = 0;
    *(uint16_u *)&g_149e48868 = 257;
    *(uint8_t *)&g_149e4886a = 0;
    atexit(sub_142b6e550);
    *(uint128_u *)&g_147bdcfb0 = 0;
    sub_1418d8b20(((struct s_1409cd730_32 *)(&g_147bdcfb0)), 2);
    *(uint64_u *)*(uint64_u *)&g_147bdcfb8 = 0xe5dcf0cedf69e534;
    *(uint32_u *)&g_147bdcfb4 = 2;
    atexit(sub_142b6e560);
    *(uint128_u *)&g_147bdcfc0 = 0;
    sub_1418d8b20(((struct s_1409cd730_32 *)(&g_147bdcfc0)), 2);
    *(uint64_u *)*(uint64_u *)&g_147bdcfc8 = 0x91479b321d2d323;
    *(uint32_u *)&g_147bdcfc4 = 2;
    atexit(sub_142b6e5a0);
    ((struct class_146335820 *)((struct class_146335820 *)&g_148fe61e0))->ctor(1);
    atexit(sub_142b6e5e0);
    *(uint128_t *)&g_14a9b1b50 = 0;
    *(uint64_u *)&g_14a9b1b60 = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)&g_14a9b1b60)) + 8) = 0;
    *(uint64_u *)&g_14a9b1b70 = 0;
    *(uint32_u *)&g_14a9b1b78 = 0xffffff;
    *(uint64_u *)&g_14a9b1b80 = 0xffffffffffffffff;
    *(uint32_u *)&g_14a9b1b88 = 2;
    *(v256_u *)&g_147bdcfd0 = v256(0, 0, 0, 0);
    atexit(sub_142b6e5f0);
    sub_1406fdb00(((struct s_1401925c0_0 *)(&g_147bdd188)));
    atexit(sub_142b6e660);
    ((struct class_146335820 *)((struct class_146335820 *)&g_14a020cb0))->ctor(0);
    atexit(sub_142b6e670);
    sub_1406fdb00(((struct s_1401925c0_0 *)(&g_147bdd1b0)));
    return atexit(sub_142b6e680);
}
