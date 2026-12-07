#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141d0b7a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/audio/audio_14003b770.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_140046000.h"
#include "americas/src/sub_story/game/audio/audio_140048780.h"
#include "americas/src/sub_story/game/audio/audio_140048ba0.h"
#include "americas/src/sub_story/game/audio/audio_140048f30.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/scene/scene_1400fc120.h"
#include "americas/src/sub_story/game/audio/audio_14010feb0.h"
#include "americas/src/sub_story/game/scene/scene_140128cb0.h"
#include "americas/src/sub_story/game/audio/audio_1403e1500.h"
#include "americas/src/sub_story/game/audio/audio_14081caa0.h"
#include "americas/src/sub_story/game/audio/audio_140ad6430.h"
#include "americas/src/sub_story/game/frontend/frontend_140c89d20.h"
#include "americas/src/sub_story/game/audio/audio_141165f80.h"
#include "americas/src/sub_story/game/audio/audio_1411ca840.h"
#include "americas/src/sub_story/game/audio/audio_1414373a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1414e8a60.h"
#include "americas/src/sub_story/game/audio/audio_1419a1ca0.h"
#include "americas/src/sub_story/game/audio/audio_1419ecd00.h"
#include "americas/src/sub_story/game/network/network_141a743b0.h"
#include "americas/src/sub_story/game/task/ai_141ac4360.h"
#include "americas/src/sub_story/game/audio/audio_141d0c410.h"
#include "americas/src/sub_story/game/audio/audio_141d561c0.h"
#include "americas/src/sub_story/game/audio/audio_1443a4de0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/audio/audio_145a87440.h"
#include "americas/src/sub_story/game/audio/audio_145a87480.h"

int32_t sub_141d0b7a0(void)
{
    void *v1;
    uint64_t v2, v5, v6, v10;
    struct s_141d0b7a0_34 *v3;
    uint8_t v4, v8;
    struct s_141d0b7a0_35 *v7;
    struct s_141d0b7a0_39 *v9;

    sub_145a87440();
    atexit(sub_1443a4de0);
    *(ptr_u *)&g_14a9240b8 = ((ptr_u)("config/waveslots2.xml"));
    *(ptr_u *)&g_14a9240c0 = ((ptr_u)("Sfx/"));
    *(uint64_u *)&g_14a9240b0 = 0x100000014;
    *(uint32_u *)&g_14a9240a8 = 58;
    *(uint64_u *)&g_14a924090 = 0xff00000800;
    *(uint64_u *)(((char *)((void *)&g_14a924090)) + 8) = 0x9c400000060;
    *(uint64_u *)&g_14a9240a0 = 1500;
    *(uint64_u *)&g_149ab3c98 = 127;
    *(uint64_u *)&g_149ab3c90 = 0xffffffff00000000;
    *(uint64_u *)&g_149ab3cb0 = 0xc2c80000;
    *(uint64_u *)&g_149ab3cc0 = 0x3f8000003727c5ac;
    *(uint32_u *)&g_149ab3ca0 = 0;
    *(uint32_u *)&g_149ab3cac = 1000;
    *(uint128_u *)&g_149ab7d18 = 0;
    *(ptr_u *)&g_149ab3cb8 = ((ptr_u)("db"));
    *(ptr_u *)&g_149ab3cc8 = ((ptr_u)("lin"));
    *(uint64_u *)&g_149ab3cd0 = 0x3f8000003b51b717;
    *(uint64_u *)&g_149e25c38 = 0x3f80000000000000;
    *(ptr_u *)&g_149ab3cd8 = ((ptr_u)("FCL"));
    *(ptr_u *)&g_149e25c40 = (void *)&g_14678d1bb;
    *(uint64_u *)&g_149e25c48 = 0x469c400042c80000;
    *(uint64_u *)&g_149ab3ce0 = 0x46bab80000000000;
    *(ptr_u *)&g_149e25c50 = ((ptr_u)("Hz"));
    *(ptr_u *)&g_149ab3ce8 = ((ptr_u)("Hz"));
    atexit(sub_1443a4df0);
    *(uint8_t *)&g_149ab7d3f = 0;
    *(uint128_u *)&g_149ab7d28 = 0;
    *(uint32_u *)&g_149ab7d38 = 0;
    atexit(sub_1443a4e20);
    *(uint8_t *)&g_149ab7d57 = 0;
    *(uint128_u *)&g_149ab7d40 = 0;
    *(uint32_u *)&g_149ab7d50 = 0;
    atexit(sub_1443a4ea0);
    *(uint64_u *)&g_149ab7d58 = 0;
    *(uint16_u *)&g_149ab7d60 = 0;
    *(uint16_u *)&g_149ab7d68 = 0;
    atexit(sub_1443a4f20);
    *(uint128_u *)&g_149ab7d70 = 0;
    atexit(sub_1443a4f40);
    *(uint128_u *)&g_149ab7d80 = 0;
    atexit(sub_1443a4f70);
    *(uint128_u *)&g_149ab7d90 = 0;
    atexit(sub_1443a50b0);
    *(uint64_u *)&g_149ab7e20 = 0;
    *(uint32_u *)&g_149ab7e28 = 0;
    *(uint128_u *)&g_149ab7e30 = 0;
    atexit(sub_1443a50f0);
    *(uint64_u *)&g_149ab7e40 = 0;
    *(uint32_u *)&g_149ab7e48 = 0;
    *(uint128_u *)&g_149ab7e50 = 0;
    atexit(sub_1443a5120);
    sub_144e65ca0(&g_149ab7e78, 0xffffffff);
    sub_144e65ca0(&g_149ab7e84, 0xffffffff);
    sub_144e65ca0(&g_149ab7e90, 0xffffffff);
    sub_144e65ca0(&g_149ab7e9c, 0xffffffff);
    sub_144e65ca0(&g_149ab7ea8, 0xffffffff);
    sub_144e65ca0(&g_149ab7eb4, 0xffffffff);
    sub_144e65ca0(&g_149ab7ec0, 0xffffffff);
    sub_144e65ca0(&g_149ab7ecc, 0xffffffff);
    sub_144e65ca0(&g_149ab7ed8, 0xffffffff);
    sub_144e65ca0(&g_149ab7ee4, 0xffffffff);
    sub_144e65ca0(&g_149ab7ef0, 0xffffffff);
    sub_144e65ca0(&g_149ab7efc, 0xffffffff);
    sub_144e65ca0(&g_149ab7f08, 0xffffffff);
    sub_144e65ca0(&g_149ab7f14, 0xffffffff);
    sub_144e65ca0(&g_149ab7f20, 0xffffffff);
    sub_144e65ca0(&g_149ab7f2c, 0xffffffff);
    sub_144e65ca0(&g_149ab7f38, 0xffffffff);
    sub_144e65ca0(&g_149ab7f44, 0xffffffff);
    sub_144e65ca0(&g_149ab7f50, 0xffffffff);
    sub_144e65ca0(&g_149ab7f5c, 0xffffffff);
    sub_144e65ca0(&g_149ab7f68, 0xffffffff);
    sub_144e65ca0(&g_149ab7f74, 0xffffffff);
    sub_144e65ca0(&g_149ab7f80, 0xffffffff);
    sub_144e65ca0(&g_149ab7f8c, 0xffffffff);
    sub_144e65ca0(&g_149ab7f98, 0xffffffff);
    sub_144e65ca0(&g_149ab7fa4, 0xffffffff);
    sub_144e65ca0(&g_149ab7fb0, 0xffffffff);
    sub_144e65ca0(&g_149ab7fbc, 0xffffffff);
    sub_144e65ca0(&g_149ab7fc8, 0xffffffff);
    sub_144e65ca0(&g_149ab7fd4, 0xffffffff);
    *(uint64_u *)&g_149ab8088 = 127;
    *(uint64_u *)&g_149ab8080 = 0xffffffff00000000;
    *(uint32_u *)&g_149ab8090 = 0;
    *(uint32_u *)&g_149ab809c = 1000;
    *(uint64_u *)&g_149ab3d00 = 127;
    *(uint64_u *)&g_149ab3cf8 = 0xffffffff00000000;
    *(uint32_u *)&g_149ab3d08 = 0;
    *(uint32_u *)&g_149ab3d14 = 1000;
    *(uint64_u *)&g_149ab80a8 = 127;
    *(uint64_u *)&g_149ab80a0 = 0xffffffff00000000;
    *(uint32_u *)&g_149ab80b0 = 0;
    *(uint32_u *)&g_149ab80bc = 1000;
    *(uint64_u *)&g_149ab80c8 = 127;
    *(uint64_u *)&g_149ab80c0 = 0xffffffff00000000;
    *(uint32_u *)&g_149ab80d0 = 0;
    *(uint32_u *)&g_149ab80dc = 1000;
    *(uint128_u *)&g_149ab80e0 = 0;
    atexit(sub_1443a5150);
    *(uint64_u *)&g_149ab80f8 = 0;
    *(uint16_u *)&g_149ab8100 = 0;
    *(uint16_u *)&g_149ab8108 = 0;
    atexit(sub_1443a5290);
    *(uint64_u *)&g_149ab8118 = 127;
    *(uint64_u *)&g_149ab8110 = 0xffffffff00000000;
    *(uint32_u *)&g_149ab8120 = 0;
    *(uint64_u *)&g_149ab8170 = 0;
    *(uint32_u *)&g_149ab8178 = 0;
    *(uint32_u *)&g_149ab812c = 1000;
    *(uint128_u *)&g_149ab8180 = 0;
    atexit(sub_1443a52b0);
    memset(&g_149ab81c0, 0, 0xe000);
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(uint64_u *)v1 + 5192;
    v3 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v1)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    v4 = v3->f0x8_8;
    v5 = 0;
    do {
        if (v4 == 0) {
            sub_1455db994();
        }
        v6 = *(uint64_u *)v2;
        if (v6 == 0) {
            *(uint64_u *)(g_149ac81c0 + v5) = 0;
        }
        v7 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v8 = v7->f0x8_8;
        if (v8 == 0) {
            sub_1455db994();
            v9 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v6 = *(uint64_u *)v2;
            v4 = v9->f0x8_8;
        } else {
            v4 = v8;
        }
        if (v6 == 0) {
            *(uint64_u *)(g_149ac81c8 + v5) = 0;
        }
        *(uint64_u *)(g_149ac81d0 + v5) = 0xffffffffffffffff;
        v5 = v5 + 32;
    } while (v5 != 0x20000);
    *(uint64_u *)&g_149ae88d8 = 127;
    *(uint64_u *)&g_149ae88d0 = 0xffffffff00000000;
    *(uint32_u *)&g_149ae88e0 = 0;
    *(uint32_u *)&g_149ae88ec = 1000;
    *(uint64_u *)&g_149ae88f8 = 127;
    *(uint64_u *)&g_149ae88f0 = 0xffffffff00000000;
    *(uint32_u *)&g_149ae8900 = 0;
    *(uint32_u *)&g_149ae890c = 1000;
    *(uint32_u *)&g_149e581a8 = 0;
    *(uint64_u *)&g_149e581b0 = 127;
    *(uint64_u *)&g_149e581b8 = 127;
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149ce1100)));
    atexit(sub_1443a52e0);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149ae8910)));
    atexit(sub_1443a52f0);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149ae8920)));
    atexit(sub_1443a5300);
    *(uint64_u *)&g_149ae8948 = 0;
    *(uint16_u *)&g_149ae8950 = 0;
    *(uint16_u *)&g_149ae8958 = 0;
    atexit(sub_1443a5310);
    sub_145a87480();
    atexit(sub_1443a5330);
    *(uint64_u *)&g_149ae9950 = 0;
    *(uint16_u *)&g_149ae9958 = 0;
    *(uint16_u *)&g_149ae9960 = 0;
    atexit(sub_1443a53a0);
    *(uint64_u *)&g_149ae9970 = 127;
    *(uint64_u *)&g_149ae9968 = 0xffffffff00000000;
    *(uint32_u *)&g_149ae9978 = 0;
    *(uint32_u *)&g_149ae9988 = 0;
    *(uint32_u *)&g_149ae9a00 = 0;
    *(uint32_u *)&g_149ae9984 = 1000;
    *(uint8_t *)&g_149ae9a04 = 0;
    *(uint32_u *)&g_149ae9a08 = 0;
    *(uint64_u *)&g_149ae9a10 = sub_1419ecd00();
    atexit(sub_1443a53c0);
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_149aea288))->ctor(0x1ed2e457);
    *(ptr_u *)&g_149aea288 = (void *)&g_146719cd0;
    *(uint16_u *)&g_149aea2b8 = 1;
    ((struct class_146719cd0 *)((struct class_146719cd0 *)&g_149aea288))->vf0();
    atexit(sub_1443a53d0);
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_149aea2c0))->ctor(0x7e4c6bdf);
    *(ptr_u *)&g_149aea2c0 = (void *)&g_146719cd0;
    *(uint16_u *)&g_149aea2f0 = 0;
    ((struct class_146719cd0 *)((struct class_146719cd0 *)&g_149aea2c0))->vf0();
    atexit(sub_1443a53e0);
    *(uint64_u *)&g_149aea318 = 0;
    *(v256_u *)&g_149aea2f8 = v256(0, 0, 0, 0);
    atexit(sub_1443a53f0);
    *(uint64_u *)&g_149aea4e8 = 127;
    *(uint64_u *)&g_149aea4e0 = 0xffffffff00000000;
    *(uint32_u *)&g_149aea4f0 = 0;
    *(uint32_u *)&g_149aea4fc = 1000;
    *(uint8_t *)&g_149aea508 = 1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    v10 = *(uint64_u *)v2;
    if (v10 == 0) {
        *(uint32_u *)&g_149aea944 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v10 = *(uint64_u *)v2;
    }
    if (v10 == 0) {
        *(uint32_u *)&g_149aea948 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v10 = *(uint64_u *)v2;
    }
    if (v10 == 0) {
        *(uint32_u *)&g_149aea94c = 0;
    }
    sub_141d0c450(__noarg, __noarg);
    sub_144ddb0d0(&g_149af2a08);
    atexit(sub_1443a54e0);
    sub_141d0c410(((struct s_140181130_2 *)(&g_14a9240e8)));
    sub_141d0c410(((struct s_140181130_2 *)(&g_14a924100)));
    sub_141d0c410(((struct s_140181130_2 *)(&g_14a924118)));
    sub_141d0c410(((struct s_140181130_2 *)(&g_14a924130)));
    sub_141d0c410(((struct s_140181130_2 *)(&g_14a924148)));
    sub_141d0c410(((struct s_140181130_2 *)(&g_14a924160)));
    sub_141d0c410(((struct s_140181130_2 *)(&g_14a924178)));
    sub_141d0c410(((struct s_140181130_2 *)(&g_14a924190)));
    sub_141d0c410(((struct s_140181130_2 *)(&g_14a9241a8)));
    sub_141d0c410(((struct s_140181130_2 *)(&g_14a9241c0)));
    sub_141d0c410(((struct s_140181130_2 *)(&g_14a9241d8)));
    sub_141d0c410(((struct s_140181130_2 *)(&g_14a9241f0)));
    sub_141d0c410(((struct s_140181130_2 *)(&g_14a924208)));
    sub_141d0c410(((struct s_140181130_2 *)(&g_14a924220)));
    sub_141d0c410(((struct s_140181130_2 *)(&g_14a924238)));
    sub_141d0c410(((struct s_140181130_2 *)(&g_14a924250)));
    sub_141d0c410(((struct s_140181130_2 *)(&g_14a924268)));
    sub_141d0c410(((struct s_140181130_2 *)(&g_14a924280)));
    sub_141d0c410(((struct s_140181130_2 *)(&g_14a924298)));
    sub_141d0c410(((struct s_140181130_2 *)(&g_14a9242b0)));
    sub_141d0c410(((struct s_140181130_2 *)(&g_14a9242c8)));
    sub_141d0c410(((struct s_140181130_2 *)(&g_14a9242e0)));
    sub_141d0c410(((struct s_140181130_2 *)(&g_14a9242f8)));
    sub_141d0c410(((struct s_140181130_2 *)(&g_14a924310)));
    sub_141d0c410(((struct s_140181130_2 *)(&g_14a924328)));
    sub_141d0c410(((struct s_140181130_2 *)(&g_14a924340)));
    sub_141d0c410(((struct s_140181130_2 *)(&g_14a924358)));
    sub_141d0c410(((struct s_140181130_2 *)(&g_14a924370)));
    sub_141d0c410(((struct s_140181130_2 *)(&g_14a924388)));
    sub_141d0c410(((struct s_140181130_2 *)(&g_14a9243a0)));
    sub_141d0c410(((struct s_140181130_2 *)(&g_14a9243b8)));
    sub_141d0c410(((struct s_140181130_2 *)(&g_14a9243d0)));
    sub_141d0c410(((struct s_140181130_2 *)(&g_14a9243e8)));
    sub_141d0c410(((struct s_140181130_2 *)(&g_14a924400)));
    sub_141d0c410(((struct s_140181130_2 *)(&g_14a924418)));
    sub_141d0c410(((struct s_140181130_2 *)(&g_14a924430)));
    sub_141d0c410(((struct s_140181130_2 *)(&g_14a924448)));
    sub_141d0c410(((struct s_140181130_2 *)(&g_14a924460)));
    sub_141d0c410(((struct s_140181130_2 *)(&g_14a924478)));
    sub_141d0c410(((struct s_140181130_2 *)(&g_14a924490)));
    sub_141d0c410(((struct s_140181130_2 *)(&g_14a9244a8)));
    sub_141d0c410(((struct s_140181130_2 *)(&g_14a9244c0)));
    sub_141d0c410(((struct s_140181130_2 *)(&g_14a9244d8)));
    sub_141d0c410(((struct s_140181130_2 *)(&g_14a9244f0)));
    sub_141d0c410(((struct s_140181130_2 *)(&g_14a924508)));
    sub_141d0c410(((struct s_140181130_2 *)(&g_14a924520)));
    sub_141d0c410(((struct s_140181130_2 *)(&g_14a924538)));
    sub_141d0c410(((struct s_140181130_2 *)(&g_14a924550)));
    sub_141d0c410(((struct s_140181130_2 *)(&g_14a924568)));
    sub_141d0c410(((struct s_140181130_2 *)(&g_14a924580)));
    sub_141d0c410(((struct s_140181130_2 *)(&g_14a924598)));
    sub_141d0c410(((struct s_140181130_2 *)(&g_14a9245b0)));
    sub_141d0c410(((struct s_140181130_2 *)(&g_14a9245c8)));
    sub_141d0c410(((struct s_140181130_2 *)(&g_14a9245e0)));
    sub_141d0c410(((struct s_140181130_2 *)(&g_14a9245f8)));
    sub_141d0c410(((struct s_140181130_2 *)(&g_14a924610)));
    sub_141d0c410(((struct s_140181130_2 *)(&g_14a924628)));
    sub_141d0c410(((struct s_140181130_2 *)(&g_14a924640)));
    sub_141d0c410(((struct s_140181130_2 *)(&g_14a924658)));
    sub_141d0c410(((struct s_140181130_2 *)(&g_14a924670)));
    sub_141d0c410(((struct s_140181130_2 *)(&g_14a924688)));
    sub_141d0c410(((struct s_140181130_2 *)(&g_14a9246a0)));
    sub_141d0c410(((struct s_140181130_2 *)(&g_14a9246b8)));
    sub_141d0c410(((struct s_140181130_2 *)(&g_14a9246d0)));
    atexit(sub_1443a54f0);
    memset(&g_149af2a10, 0, 5120);
    *(uint64_u *)&g_149af3f10 = 0;
    *(uint32_u *)&g_149af3f18 = 0;
    *(uint128_u *)&g_149af3f20 = 0;
    return atexit(sub_1443a5700);
}
