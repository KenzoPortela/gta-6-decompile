#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141db4810.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/task/ai_1400607c0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/task/ai_1407e9c50.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a96700.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a97030.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a971c0.h"
#include "americas/src/sub_story/game/animation/animation_140e6db00.h"
#include "americas/src/sub_story/game/system/system_140e82830.h"
#include "americas/src/sub_story/game/task/ai_140eda8b0.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/physics/physics_1416dd670.h"
#include "americas/src/sub_story/game/renderer/renderer_1417872d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/peds/peds_143a69e50.h"
#include "americas/src/sub_story/game/peds/peds_143a69ef0.h"
#include "americas/src/sub_story/game/peds/peds_143a69f50.h"
#include "americas/src/sub_story/game/task/ai_143a69f80.h"
#include "americas/src/sub_story/game/task/ai_143a69f90.h"
#include "americas/src/sub_story/game/task/ai_143a69fc0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/animation/animation_145a5d740.h"
#include "americas/src/sub_story/game/animation/animation_145baba90.h"
#include "americas/src/sub_story/game/animation/animation_145babab0.h"
#include "americas/src/sub_story/game/animation/animation_145babb00.h"
#include "americas/src/sub_story/game/animation/animation_145babb40.h"

int32_t sub_141db4810(void)
{
    uint64_t v1, v2, v5, v6, v7;
    void *v3;
    uint32_t v4;

    v1 = *(uint64_u *)&g_14abce390;
    *(uint8_t *)&g_1491ad8d7 = 0;
    *(uint64_u *)&g_1491ad868 = 0;
    *(ptr_u *)&g_1491ad870 = (void *)sub_140004380;
    *(uint64_u *)&g_1491ad878 = 0;
    *(ptr_u *)&g_1491ad898 = (void *)sub_145a5d7b0;
    *(uint128_u *)&g_1491ad8c0 = 0;
    *(uint32_u *)&g_1491ad8d0 = 0;
    *(ptr_u *)&g_1491ad880 = (void *)sub_140004380;
    *(ptr_u *)&g_1491ad8a8 = (void *)sub_145a5d740;
    *(ptr_u *)&g_1491ad888 = (void *)sub_145a5d820;
    *(uint64_u *)&g_1491ad890 = v1;
    *(ptr_u *)&g_1491ad8a0 = (void *)&g_1491ad888;
    *(ptr_u *)&g_1491ad8b0 = (void *)&g_1491ad898;
    *(ptr_u *)&g_14abce390 = (void *)&g_1491ad8a8;
    atexit(sub_143a69e50);
    *(uint64_u *)&g_1491ad8e8 = 127;
    *(uint64_u *)&g_1491ad8e0 = 0xffffffff00000000;
    *(uint32_u *)&g_1491ad8f0 = 0;
    *(uint32_u *)&g_1491ad8fc = 1000;
    *(uint128_u *)&g_1491ad900 = 0;
    atexit(sub_143a69ef0);
    *(uint32_u *)&g_1491ad910 = 0;
    *(uint16_u *)&g_1491ad914 = 0xffff;
    *(uint16_u *)&g_1491ad916 = 0;
    *(uint32_u *)&g_1491ad928 = 0xffffffff;
    *(ptr_u *)&g_1491ad918 = (void *)&g_1491ad940;
    *(uint64_u *)&g_1491ad920 = 0x800002000;
    *(uint32_u *)&g_1491ad910 = 0;
    *(uint16_u *)&g_1491ad914 = 0;
    *(uint16_u *)&g_1491ad916 = 8192;
    v2 = 0xffffffffffffe001;
    v3 = (void *)&g_1491ad940;
    do {
        v4 = v2 + 8192;
        *(uint16_u *)v3 = v4;
        v3 = ((char *)(v3)) + 8;
        v2 = v2 + 1;
    } while (v2 != 0);
    *(uint16_u *)v3 = 0xffff;
    *(ptr_u *)&g_1491ad930 = (void *)&g_1491bd940;
    *(uint16_u *)&g_1491ad938 = 8192;
    memset(&g_1491bd940, ((uint64_t)v4 & 0xffffffffffffff00) | 255, 0x4000);
    atexit(sub_143a69f50);
    *(uint32_u *)&g_1491c1b40 = 0;
    *(uint32_u *)&g_1491c1b90 = 0xfffffff;
    *(uint128_t *)&g_1491c1b60 = 0;
    *(uint64_u *)&g_1491c1b70 = 0x4120000041200000;
    *(uint64_u *)(((char *)((void *)&g_1491c1b70)) + 8) = 0x40400000;
    *(uint32_u *)&g_1491c1b80 = 4;
    atexit(sub_143a69f80);
    *(uint64_u *)&g_1491c1ba0 = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)&g_1491c1ba0)) + 8) = 0x7f7fffff7f7fffff;
    *(uint64_u *)&g_1491c1bb0 = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)&g_1491c1bb0)) + 8) = 0xff7fffffff7fffff;
    sub_145babbd0();
    sub_145babb40();
    atexit(sub_143a69f90);
    sub_145babab0();
    atexit(sub_143a69fc0);
    v5 = 40;
    do {
        *(v256_u *)(g_1491ca0d8 + v5) = v256(0, 0, 0, 0);
        *(uint64_u *)(g_1491ca0f8 + v5) = 0;
        *(uint8_t *)(g_1491ca100 + v5) = 1;
        v5 = v5 + 48;
    } while (v5 != 3112);
    *(uint32_u *)&g_1491cad00 = 0;
    v6 = 40;
    do {
        *(v256_u *)(g_1491cace8 + v6) = v256(0, 0, 0, 0);
        *(uint64_u *)(g_1491cad08 + v6) = 0;
        *(uint8_t *)(g_1491cad10 + v6) = 1;
        v6 = v6 + 48;
    } while (v6 != 3112);
    *(uint32_u *)&g_1491cb910 = 0;
    *(uint64_u *)&g_1491cb928 = 127;
    *(uint64_u *)&g_1491cb920 = 0xffffffff00000000;
    *(uint32_u *)&g_1491cb930 = 0;
    *(uint32_u *)&g_1491cb93c = 1000;
    ((void (*)(FD_ANYARGS))sub_145baba90)(16);
    atexit(sub_143a69fd0);
    *(uint32_u *)&g_1491cb970 = 0;
    *(uint32_u *)&g_1491cb9b0 = 0;
    *(uint32_u *)&g_1491cb9f0 = 0;
    *(uint32_u *)&g_1491cba30 = 0;
    *(uint32_u *)&g_1491cba70 = 0;
    *(uint32_u *)&g_1491cbab0 = 0;
    *(uint32_u *)&g_1491cbaf0 = 0;
    *(uint32_u *)&g_1491cbb30 = 0;
    *(uint32_u *)&g_1491cbb70 = 0;
    *(uint32_u *)&g_1491cbbb0 = 0;
    *(uint32_u *)&g_1491cbbf0 = 0;
    *(uint32_u *)&g_1491cbc30 = 0;
    *(uint32_u *)&g_1491cbc70 = 0;
    *(uint32_u *)&g_1491cbcb0 = 0;
    *(uint32_u *)&g_1491cbcf0 = 0;
    *(uint32_u *)&g_1491cbd30 = 0;
    *(uint32_u *)&g_1491cbd70 = 0;
    *(uint32_u *)&g_1491cbdb0 = 0;
    *(uint32_u *)&g_1491cbdf0 = 0;
    *(uint32_u *)&g_1491cbe30 = 0;
    *(uint32_u *)&g_1491cbe70 = 0;
    *(uint32_u *)&g_1491cbeb0 = 0;
    *(uint32_u *)&g_1491cbef0 = 0;
    *(uint32_u *)&g_1491cbf30 = 0;
    *(uint32_u *)&g_1491cbf70 = 0;
    *(uint32_u *)&g_1491cbfb0 = 0;
    *(uint32_u *)&g_1491cbff0 = 0;
    *(uint32_u *)&g_1491cc030 = 0;
    *(uint32_u *)&g_1491cc070 = 0;
    *(uint32_u *)&g_1491cc0b0 = 0;
    *(uint32_u *)&g_1491cc0f0 = 0;
    *(uint32_u *)&g_1491cc130 = 0;
    *(uint32_u *)&g_1491cc170 = 0;
    *(uint32_u *)&g_1491cc1b0 = 0;
    *(uint32_u *)&g_1491cc1f0 = 0;
    *(uint32_u *)&g_1491cc230 = 0;
    *(uint32_u *)&g_1491cc270 = 0;
    *(uint32_u *)&g_1491cc2b0 = 0;
    *(uint32_u *)&g_1491cc2f0 = 0;
    *(uint32_u *)&g_1491cc330 = 0;
    *(uint32_u *)&g_1491cc370 = 0;
    *(uint32_u *)&g_1491cc3b0 = 0;
    *(uint32_u *)&g_1491cc3f0 = 0;
    *(uint32_u *)&g_1491cc430 = 0;
    *(uint32_u *)&g_1491cc470 = 0;
    *(uint32_u *)&g_1491cc4b0 = 0;
    *(uint32_u *)&g_1491cc4f0 = 0;
    *(uint32_u *)&g_1491cc530 = 0;
    *(uint32_u *)&g_1491cc570 = 0;
    *(uint32_u *)&g_1491cc5b0 = 0;
    *(uint32_u *)&g_1491cc5f0 = 0;
    *(uint32_u *)&g_1491cc630 = 0;
    *(uint32_u *)&g_1491cc670 = 0;
    *(uint32_u *)&g_1491cc6b0 = 0;
    *(uint32_u *)&g_1491cc6f0 = 0;
    *(uint32_u *)&g_1491cc730 = 0;
    *(uint32_u *)&g_1491cc770 = 0;
    *(uint32_u *)&g_1491cc7b0 = 0;
    *(uint32_u *)&g_1491cc7f0 = 0;
    *(uint32_u *)&g_1491cc830 = 0;
    *(uint32_u *)&g_1491cc870 = 0;
    *(uint32_u *)&g_1491cc8b0 = 0;
    *(uint32_u *)&g_1491cc8f0 = 0;
    *(uint32_u *)&g_1491cc930 = 0;
    v7 = 0;
    do {
        *(uint16_u *)(g_1491cc974 + v7) = 0xffff;
        v7 = v7 + 8;
    } while (v7 != 1024);
    *(uint16_u *)&g_1491f9180 = 0;
    *(uint8_t *)&g_1491f9188 = 0;
    *(uint64_u *)&g_1491f9178 = 0;
    sub_145babb80();
    atexit(sub_143a69fe0);
    sub_140edc170(((struct s_140edc170_0 *)(&g_1491f94b0)), __noarg);
    ((struct class_1465f6180 *)((struct class_1465f6180 *)&g_1491ff150))->ctor();
    *(uint32_u *)&g_1491f94a0 = 0;
    *(uint32_u *)&g_1491ff140 = 0xffffffff;
    *(uint64_u *)&g_1491ff134 = 0;
    sub_140e6fb70(((struct s_14047f840_33 *)(&g_1491ff150)));
    *(uint32_u *)&g_1491ff130 = 0;
    *(uint32_u *)&g_1491ff13c = 0;
    sub_140edc170(((struct s_140edc170_0 *)(&g_1492011b0)), __noarg);
    ((struct class_1465f6180 *)((struct class_1465f6180 *)&g_149206e50))->ctor();
    *(uint32_u *)&g_1492011a0 = 0;
    *(uint32_u *)&g_149206e40 = 0xffffffff;
    *(uint64_u *)&g_149206e34 = 0;
    sub_140e6fb70(((struct s_14047f840_33 *)(&g_149206e50)));
    *(uint32_u *)&g_149206e30 = 0;
    *(uint32_u *)&g_149206e3c = 0;
    sub_140edc170(((struct s_140edc170_0 *)(&g_149208eb0)), __noarg);
    ((struct class_1465f6180 *)((struct class_1465f6180 *)&g_14920eb50))->ctor();
    *(uint32_u *)&g_149208ea0 = 0;
    *(uint32_u *)&g_14920eb40 = 0xffffffff;
    *(uint64_u *)&g_14920eb34 = 0;
    sub_140e6fb70(((struct s_14047f840_33 *)(&g_14920eb50)));
    *(uint32_u *)&g_14920eb30 = 0;
    *(uint32_u *)&g_14920eb3c = 0;
    sub_140edc170(((struct s_140edc170_0 *)(&g_149210bb0)), __noarg);
    ((struct class_1465f6180 *)((struct class_1465f6180 *)&g_149216850))->ctor();
    *(uint32_u *)&g_149210ba0 = 0;
    *(uint32_u *)&g_149216840 = 0xffffffff;
    *(uint64_u *)&g_149216834 = 0;
    sub_140e6fb70(((struct s_14047f840_33 *)(&g_149216850)));
    *(uint32_u *)&g_149216830 = 0;
    *(uint32_u *)&g_14921683c = 0;
    sub_140edc170(((struct s_140edc170_0 *)(&g_1492188b0)), __noarg);
    ((struct class_1465f6180 *)((struct class_1465f6180 *)&g_14921e550))->ctor();
    *(uint32_u *)&g_1492188a0 = 0;
    *(uint32_u *)&g_14921e540 = 0xffffffff;
    *(uint64_u *)&g_14921e534 = 0;
    sub_140e6fb70(((struct s_14047f840_33 *)(&g_14921e550)));
    *(uint32_u *)&g_14921e530 = 0;
    *(uint32_u *)&g_14921e53c = 0;
    sub_140edc170(((struct s_140edc170_0 *)(&g_1492205b0)), __noarg);
    ((struct class_1465f6180 *)((struct class_1465f6180 *)&g_149226250))->ctor();
    *(uint32_u *)&g_1492205a0 = 0;
    *(uint32_u *)&g_149226240 = 0xffffffff;
    *(uint64_u *)&g_149226234 = 0;
    sub_140e6fb70(((struct s_14047f840_33 *)(&g_149226250)));
    *(uint32_u *)&g_149226230 = 0;
    *(uint32_u *)&g_14922623c = 0;
    sub_140edc170(((struct s_140edc170_0 *)(&g_1492282b0)), __noarg);
    ((struct class_1465f6180 *)((struct class_1465f6180 *)&g_14922df50))->ctor();
    *(uint32_u *)&g_1492282a0 = 0;
    *(uint32_u *)&g_14922df40 = 0xffffffff;
    *(uint64_u *)&g_14922df34 = 0;
    sub_140e6fb70(((struct s_14047f840_33 *)(&g_14922df50)));
    *(uint32_u *)&g_14922df30 = 0;
    *(uint32_u *)&g_14922df3c = 0;
    sub_140edc170(((struct s_140edc170_0 *)(&g_14922ffb0)), __noarg);
    ((struct class_1465f6180 *)((struct class_1465f6180 *)&g_149235c50))->ctor();
    *(uint32_u *)&g_14922ffa0 = 0;
    *(uint32_u *)&g_149235c40 = 0xffffffff;
    *(uint64_u *)&g_149235c34 = 0;
    sub_140e6fb70(((struct s_14047f840_33 *)(&g_149235c50)));
    *(uint32_u *)&g_149235c30 = 0;
    *(uint32_u *)&g_149235c3c = 0;
    atexit(sub_143a6a000);
    *(uint32_u *)&g_149237cc0 = 0;
    *(uint32_u *)&g_149237ce8 = 0;
    *(uint32_u *)&g_149237d18 = 0;
    atexit(sub_140004380);
    *(uint32_u *)&g_149237d40 = 0;
    *(uint64_u *)&g_149237d58 = 127;
    *(uint64_u *)&g_149237d50 = 0xffffffff00000000;
    *(uint32_u *)&g_149237d60 = 0;
    *(uint32_u *)&g_149237d70 = 0x653c7161;
    *(uint32_u *)&g_149237d74 = 0xc05456fd;
    *(uint32_u *)&g_149237d78 = 0x861d61ec;
    *(uint32_u *)&g_149237d6c = 1000;
    *(v256_u *)&g_149237d80 = v256(0, 0, 0, 0);
    *(uint128_u *)&g_149247e08 = 0;
    atexit(sub_143a6a070);
    *(uint128_u *)&g_149247e18 = 0;
    atexit(sub_143a6a0b0);
    *(uint128_u *)&g_1491f9150 = 0;
    atexit(sub_143a6a0f0);
    *(uint128_u *)&g_1491f9160 = 0;
    atexit(sub_143a6a130);
    *(uint128_u *)&g_149247e28 = 0;
    atexit(sub_143a6a170);
    sub_145babb00();
    *(uint64_u *)&g_149247ef8 = 127;
    *(uint64_u *)&g_149247ef0 = 0xffffffff00000000;
    *(uint32_u *)&g_149247f00 = 0;
    *(uint32_u *)&g_149247f0c = 1000;
    *(uint128_u *)&g_149247f30 = 0;
    atexit(sub_143a6a1d0);
    *(uint64_u *)&g_1492480e0 = 65;
    atexit(sub_143a6a210);
    *(uint64_u *)&g_149249618 = 127;
    *(uint64_u *)&g_149249610 = 0xffffffff00000000;
    *(uint32_u *)&g_149249620 = 0;
    *(uint32_u *)&g_14924962c = 1000;
    *(uint32_u *)&g_1492496b8 = 0x3f441b7d;
    return 127;
}
