#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/disableHangInSafeZone.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14005a070.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7c20.h"
#include "americas/src/sub_story/game/task/ai_14014c640.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/system/system_140324530.h"
#include "americas/src/sub_story/game/system/system_140515970.h"
#include "americas/src/sub_story/game/peds/peds_140a03fd0.h"
#include "americas/src/sub_story/game/system/system_140b60ab0.h"
#include "americas/src/sub_story/game/camera/camera_140ee7860.h"
#include "americas/src/sub_story/game/system/system_140f2c460.h"
#include "americas/src/sub_story/game/audio/audio_1410d6220.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/system/system_141b0bc20.h"
#include "americas/src/sub_story/game/system/system_141cf44b0.h"
#include "americas/src/sub_story/game/network/network_141f67540.h"
#include "americas/src/sub_story/game/network/network_141f67570.h"
#include "americas/src/sub_story/game/system/system_142210150.h"
#include "americas/src/sub_story/game/system/system_142210210.h"
#include "americas/src/sub_story/game/system/system_142210220.h"
#include "americas/src/sub_story/game/system/system_142210390.h"
#include "americas/src/sub_story/game/system/system_144daa2b0.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/system/system_145978850.h"
#include "americas/src/sub_story/game/scene/scene_145a33f30.h"
#include "americas/src/sub_story/game/system/system_145a8a6f0.h"
#include "americas/src/sub_story/game/system/system_145bf9a40.h"
#include "americas/src/sub_story/game/system/system_145c8f4d0.h"
#include "americas/src/sub_story/game/system/system_145c8f590.h"
#include "americas/src/sub_story/game/system/system_145c8f5c0.h"

uint64_t sub_14220fca0(void)
{
    uint64_t v1;

    sub_1401bd1f0(((struct s_140008d40_0 *)(&g_147134ed8)), 0, 0);
    atexit(sub_142210150);
    sub_1401bd1f0(((struct s_140008d40_0 *)(&g_147134ee8)), 0, 0);
    atexit(sub_142210160);
    sub_1401bd1f0(((struct s_140008d40_0 *)(&g_147134ef8)), 0, 0);
    atexit(sub_142210170);
    *(uint128_u *)&g_147134f08 = 0;
    atexit(sub_142210180);
    *(ptr_u *)&g_147135f20 = (void *)&g_147136040;
    *(uint64_u *)&g_147135f28 = 0x80000;
    *(uint64_u *)&g_147135f30 = 0;
    *(uint32_u *)&g_147136038 = 0;
    *(uint64_u *)&g_1471b6048 = 127;
    *(uint64_u *)&g_1471b6040 = 0xffffffff00000000;
    *(uint32_u *)&g_1471b6050 = 0;
    *(uint32_u *)&g_1471b605c = 1000;
    sub_141cf44b0(((struct s_141cf44b0_0 *)(&g_1471b62e0)), ((uint64_t)("disableHangInSafeZone")));
    *(uint64_u *)&g_1471b6328 = 0;
    *(v256_u *)&g_1471b6308 = v256(0, 0, 0, 0);
    ((int32_t (*)(FD_ANYARGS))atexit)(sub_1422101f0, 178);
    sub_145c8f4d0();
    sub_144daa2b0(&g_1471b6370);
    *(uint64_u *)&g_1471b6378 = 0;
    sub_144e523e0(&g_1471b6388, 1);
    *(uint64_u *)&g_1471b6398 = 127;
    *(uint64_u *)&g_1471b6390 = 0xffffffff00000000;
    *(uint32_u *)&g_1471b63a0 = 0;
    *(uint32_u *)&g_1471b63ac = 1000;
    ((void (*)(FD_ANYARGS))sub_145c8f590)(136, 1);
    *(uint64_u *)&g_1471b63c0 = 127;
    *(uint64_u *)&g_1471b63b8 = 0xffffffff00000000;
    *(uint32_u *)&g_1471b63c8 = 0;
    *(uint32_u *)&g_1471b63d4 = 1000;
    *(uint64_u *)&g_1471b7430 = 127;
    *(uint64_u *)&g_1471b7428 = 0xffffffff00000000;
    *(uint32_u *)&g_1471b7438 = 0;
    *(uint32_u *)&g_1471b7444 = 1000;
    *(uint64_u *)&g_1471b7448 = 256;
    atexit(sub_142210210);
    *(uint64_u *)&g_1471b8c58 = 127;
    *(uint64_u *)&g_1471b8c50 = 0xffffffff00000000;
    *(uint32_u *)&g_1471b8c60 = 0;
    *(v256_u *)&g_149aea338 = v256(0, 0, 0, 0);
    sub_145a8a6f0();
    *(uint64_u *)&g_149aea470 = 127;
    *(uint64_u *)&g_149aea468 = 0xffffffff00000000;
    *(uint32_u *)&g_149aea478 = 0;
    *(uint32_u *)&g_149aea484 = 1000;
    *(v256_u *)&g_149aea488 = v256(0, 0, 0, 0);
    *(uint64_u *)&g_149aea4b0 = 127;
    *(uint64_u *)&g_149aea4a8 = 0xffffffff00000000;
    *(uint32_u *)&g_149aea4b8 = 0;
    *(uint32_u *)&g_149aea4c4 = 1000;
    atexit(sub_142210220);
    sub_145bf9a40();
    atexit(sub_142210390);
    sub_141f67540(((struct s_141499b60_0 *)(&g_1471b90b0)));
    ((void (*)(FD_ANYARGS))sub_145978850)(176);
    atexit(sub_1422103a0);
    *(uint64_u *)&g_1471be590 = 127;
    *(uint64_u *)&g_1471be588 = 0xffffffff00000000;
    *(uint32_u *)&g_1471be598 = 0;
    *(uint64_u *)&g_1471be5e0 = 127;
    *(uint64_u *)&g_1471be5d8 = 0xffffffff00000000;
    *(uint32_u *)&g_1471be5e8 = 0;
    *(uint32_u *)&g_1471be5f4 = 1000;
    *(uint64_u *)&g_1471bf918 = ((uint64_u)(sub_140324530()));
    sub_1422103b0(((void *)("+randomDebugMemoryFilling")));
    *(uint64_u *)&g_1471bf990 = 127;
    *(uint64_u *)&g_1471bf988 = 0xffffffff00000000;
    *(uint32_u *)&g_1471bf998 = 0;
    *(uint64_u *)&g_1471bfa18 = 127;
    *(uint64_u *)&g_1471bfa10 = 0xffffffff00000000;
    *(uint32_u *)&g_1471bfa20 = 0;
    *(uint32_u *)&g_1471bfa2c = 1000;
    ((struct class_146187c20 *)((struct class_146187c20 *)&g_1471bfa30))->ctor();
    *(ptr_u *)&g_1471bfa30 = (void *)&g_146188b40;
    atexit(sub_1422103c0);
    *(uint32_u *)&g_1471bfa50 = 0;
    *(uint64_u *)&g_1471bfa90 = 127;
    *(uint64_u *)&g_1471bfa88 = 0xffffffff00000000;
    *(uint32_u *)&g_1471bfa98 = 0;
    *(uint32_u *)&g_1471bfaa4 = 1000;
    *(uint8_t *)&g_1498d26d0 = 0;
    *(uint64_u *)&g_1471bfae0 = 127;
    *(uint64_u *)&g_1471bfad8 = 0xffffffff00000000;
    *(uint32_u *)&g_1471bfae8 = 0;
    *(uint32_u *)&g_1471bfaf4 = 1000;
    *(uint64_u *)&g_1471bfcd0 = 0;
    atexit(sub_1422103d0);
    *(uint64_u *)&g_1471bfcc0 = 0;
    atexit(sub_1422103f0);
    *(uint64_u *)&g_1471bfe10 = 0;
    *(uint64_u *)&g_1471bfe30 = 0;
    *(uint64_u *)&g_1471bfe20 = 0;
    *(uint64_u *)&g_1471bfe40 = 0;
    *(uint64_u *)&g_1471bfe00 = 0;
    *(ptr_u *)&g_1471bfe18 = (void *)sub_140004380;
    *(ptr_u *)&g_1471bfe28 = (void *)sub_140004380;
    *(ptr_u *)&g_1471bfe08 = (void *)sub_140004380;
    *(ptr_u *)&g_1471bfe60 = (void *)sub_145a33fe0;
    *(ptr_u *)&g_1471bfe38 = (void *)sub_140004380;
    *(ptr_u *)&g_1471bfe48 = (void *)sub_140004380;
    *(ptr_u *)&g_1471bfe68 = (void *)&g_1471bfe50;
    *(ptr_u *)&g_1471bfe90 = (void *)sub_145a33f30;
    *(ptr_u *)&g_1471bfe50 = (void *)sub_145c8f5c0;
    v1 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_1471bfe70 = (void *)sub_145a34030;
    *(ptr_u *)&g_1471bfe80 = (void *)sub_145a34080;
    *(ptr_u *)&g_1471bfe88 = (void *)&g_1471bfe70;
    *(ptr_u *)&g_14abce390 = (void *)&g_1471bfe90;
    *(uint64_u *)&g_1471bfe58 = v1;
    *(ptr_u *)&g_1471bfe78 = (void *)&g_1471bfe60;
    *(ptr_u *)&g_1471bfe98 = (void *)&g_1471bfe80;
    *(uint64_u *)&g_1471bfea8 = 127;
    *(uint64_u *)&g_1471bfea0 = 0xffffffff00000000;
    *(uint32_u *)&g_1471bfeb0 = 0;
    *(uint32_u *)&g_1471bfebc = 1000;
    *(uint64_u *)&g_1471bfec8 = 127;
    *(uint64_u *)&g_1471bfec0 = 0xffffffff00000000;
    *(uint32_u *)&g_1471bfed0 = 0;
    *(uint32_u *)&g_1471bfedc = 1000;
    return ((uint64_t)(sub_144daa2b0(&g_1471bfee8)));
}
