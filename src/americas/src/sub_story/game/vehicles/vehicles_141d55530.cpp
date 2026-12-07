#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d55530.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140128cb0.h"
#include "americas/src/sub_story/game/audio/audio_140878980.h"
#include "americas/src/sub_story/game/peds/peds_140994f10.h"
#include "americas/src/sub_story/game/peds/peds_140ba18f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4f0e0.h"
#include "americas/src/sub_story/game/scene/scene_140ec0cc0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f21c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14156cf40.h"
#include "americas/src/sub_story/game/task/ai_141733500.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/audio/audio_1419a1ca0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ad1b30.h"
#include "americas/src/sub_story/game/script/script_141ae14e0.h"
#include "americas/src/sub_story/game/audio/audio_141d561c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d56200.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d562a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d56340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d563f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d564a0.h"
#include "americas/src/sub_story/game/peds/peds_142d75670.h"
#include "americas/src/sub_story/game/peds/peds_142d75680.h"
#include "americas/src/sub_story/game/peds/peds_142d75690.h"
#include "americas/src/sub_story/game/peds/peds_142d756a0.h"
#include "americas/src/sub_story/game/peds/peds_142d756e0.h"
#include "americas/src/sub_story/game/peds/peds_142d756f0.h"
#include "americas/src/sub_story/game/peds/peds_142d75730.h"
#include "americas/src/sub_story/game/peds/peds_142d75770.h"
#include "americas/src/sub_story/game/peds/peds_142d75780.h"
#include "americas/src/sub_story/game/peds/peds_142d75790.h"
#include "americas/src/sub_story/game/peds/peds_142d757a0.h"
#include "americas/src/sub_story/game/peds/peds_142d757f0.h"
#include "americas/src/sub_story/game/peds/peds_142d75830.h"
#include "americas/src/sub_story/game/peds/peds_142d75840.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_145ac47d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145c24070.h"
#include "americas/src/sub_story/game/weapons/weapons_145d0de50.h"
#include "americas/src/sub_story/game/weapons/weapons_145d0de60.h"
#include "americas/src/sub_story/game/weapons/weapons_145d0de70.h"
#include "americas/src/sub_story/game/weapons/weapons_145d0de80.h"
#include "americas/src/sub_story/game/weapons/weapons_145d0dea0.h"
#include "americas/src/sub_story/game/weapons/weapons_145d0dec0.h"
#include "americas/src/sub_story/game/weapons/weapons_145d0def0.h"
#include "americas/src/sub_story/game/weapons/weapons_145d0df10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d0df30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d0df40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d0dfb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d0dfd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d0dfe0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d0dff0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d0e000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d0e010.h"

uint64_t sub_141d55530(void)
{
    uint64_t v1, v2, v3, v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;
    struct s_141d55530_59 *v5;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        *(uint32_u *)&g_147c32c70 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        *(uint32_u *)&g_147c32c74 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        *(uint32_u *)&g_147c32c78 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        *(uint32_u *)&g_147c32c7c = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        *(uint32_u *)&g_147c32c80 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        *(uint32_u *)&g_147c32c84 = 0;
    }
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_147c32c88))->ctor(0xcb62d766);
    *(ptr_u *)&g_147c32c88 = (void *)&g_146719cd0;
    *(uint16_u *)&g_147c32cb8 = 1;
    ((struct class_146719cd0 *)((struct class_146719cd0 *)&g_147c32c88))->vf0();
    atexit(sub_142d75670);
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_147c32cc0))->ctor(0xf8b61982);
    *(ptr_u *)&g_147c32cc0 = (void *)&g_146719cd0;
    *(uint16_u *)&g_147c32cf0 = 1;
    ((struct class_146719cd0 *)((struct class_146719cd0 *)&g_147c32cc0))->vf0();
    atexit(sub_142d75680);
    *(uint64_u *)&g_147c32ef0 = 127;
    *(uint32_u *)&g_147c32ef8 = 0;
    *(uint32_u *)&g_147c32f04 = 1000;
    v3 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147c32f08 = (void *)sub_145d0de50;
    *(ptr_u *)&g_147c32f18 = (void *)sub_145d0de60;
    *(ptr_u *)&g_14abce390 = (void *)&g_147c32f18;
    *(ptr_u *)&g_147c32f20 = (void *)&g_147c32f08;
    *(uint64_u *)&g_147c32f10 = v3;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v4 = *(uint64_u *)&g_14abce390;
        v5 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(ptr_u *)&g_147c32f70 = (void *)sub_145d0de70;
        *(uint64_u *)&g_147c32f78 = v4;
        *(ptr_u *)&g_147c32f80 = (void *)sub_145d0de80;
        *(ptr_u *)&g_147c32f88 = (void *)&g_147c32f70;
        *(ptr_u *)&g_14abce390 = (void *)&g_147c32f80;
        if (v5->f0x8_8 != 0) {
            v6 = (uint64_t)&g_147c32f80;
        } else {
            sub_1455db994();
            v6 = *(uint64_u *)&g_14abce390;
        }
    } else {
        *(ptr_u *)&g_147c32f70 = (void *)sub_145d0de70;
        *(ptr_u *)&g_147c32f78 = (void *)&g_147c32f18;
        *(ptr_u *)&g_147c32f80 = (void *)sub_145d0de80;
        *(ptr_u *)&g_147c32f88 = (void *)&g_147c32f70;
        *(ptr_u *)&g_14abce390 = (void *)&g_147c32f80;
        v6 = (uint64_t)&g_147c32f80;
    }
    *(ptr_u *)&g_147c32f90 = (void *)sub_145d0de90;
    *(uint64_u *)&g_147c32f98 = v6;
    *(ptr_u *)&g_14abce390 = (void *)&g_147c32f90;
    sub_145c24140(((struct s_141479730_0 *)(&g_148766950)));
    atexit(sub_142d75690);
    ((struct class_146377940 *)((struct class_146377940 *)&g_149aa2728))->ctor();
    atexit(sub_142d756a0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v7 = *(uint64_u *)v1;
    if (v7 == 0) {
        *(uint32_u *)&g_147c32fb8 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v7 = *(uint64_u *)v1;
    }
    if (v7 == 0) {
        *(uint32_u *)&g_147c32fbc = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v7 = *(uint64_u *)v1;
    }
    if (v7 == 0) {
        *(uint32_u *)&g_147c32fc0 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v7 = *(uint64_u *)v1;
    }
    if (v7 == 0) {
        *(uint32_u *)&g_147c32fc4 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v7 = *(uint64_u *)v1;
    }
    if (v7 == 0) {
        *(uint32_u *)&g_147c32fc8 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v7 = *(uint64_u *)v1;
    }
    if (v7 == 0) {
        *(uint32_u *)&g_147c32fcc = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v7 = *(uint64_u *)v1;
    }
    if (v7 == 0) {
        *(uint32_u *)&g_147c32fd0 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v7 = *(uint64_u *)v1;
    }
    if (v7 == 0) {
        *(uint32_u *)&g_147c32fd4 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v7 = *(uint64_u *)v1;
    }
    if (v7 == 0) {
        *(uint32_u *)&g_147c32fd8 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v7 = *(uint64_u *)v1;
    }
    if (v7 == 0) {
        *(uint64_u *)&g_147c32fe0 = 0;
    }
    v8 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147c32fe8 = (void *)sub_145d0dea0;
    *(ptr_u *)&g_147c32ff8 = (void *)sub_145d0deb0;
    *(ptr_u *)&g_14abce390 = (void *)&g_147c32ff8;
    *(ptr_u *)&g_147c33000 = (void *)&g_147c32fe8;
    *(uint64_u *)&g_147c32ff0 = v8;
    ((struct class_146377d40 *)((struct class_146377d40 *)&g_147c33008))->ctor();
    atexit(sub_142d756e0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v9 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147c331a0 = (void *)sub_145d0dec0;
    *(ptr_u *)&g_147c331b0 = (void *)sub_145d0ded0;
    *(ptr_u *)&g_14abce390 = (void *)&g_147c331b0;
    *(uint128_u *)&g_147c331c0 = 0;
    *(ptr_u *)&g_147c331b8 = (void *)&g_147c331a0;
    *(uint64_u *)&g_147c331a8 = v9;
    atexit(sub_142d756f0);
    *(uint128_u *)&g_147c331d0 = 0;
    atexit(sub_142d75730);
    ((struct class_146377dc0 *)((struct class_146377dc0 *)&g_14a94b900))->ctor();
    atexit(sub_142d75770);
    v10 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147c331e0 = (void *)sub_145d0dee0;
    *(ptr_u *)&g_147c331f0 = (void *)sub_145ac4850;
    *(ptr_u *)&g_14abce390 = (void *)&g_147c331f0;
    *(ptr_u *)&g_147c331f8 = (void *)&g_147c331e0;
    *(uint64_u *)&g_147c331e8 = v10;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v11 = *(uint64_u *)v1;
    if (v11 == 0) {
        *(uint32_u *)&g_147c33200 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v11 = *(uint64_u *)v1;
    }
    if (v11 == 0) {
        *(uint32_u *)&g_147c33204 = 0;
    }
    v12 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147c33208 = (void *)sub_145d0def0;
    *(ptr_u *)&g_147c33218 = (void *)sub_145d0df00;
    *(ptr_u *)&g_14abce390 = (void *)&g_147c33218;
    *(ptr_u *)&g_147c33220 = (void *)&g_147c33208;
    *(uint64_u *)&g_147c33210 = v12;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v11 = *(uint64_u *)v1;
    }
    if (v11 == 0) {
        *(uint64_u *)&g_147c33228 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v11 = *(uint64_u *)v1;
    }
    if (v11 == 0) {
        *(uint64_u *)&g_147c33230 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v11 = *(uint64_u *)v1;
    }
    if (v11 == 0) {
        *(uint64_u *)&g_147c33238 = 0;
    }
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_1480079b0))->ctor(0x3b69640f);
    *(ptr_u *)&g_1480079b0 = (void *)&g_146719cd0;
    *(uint16_u *)&g_1480079e0 = 0;
    ((struct class_146719cd0 *)((struct class_146719cd0 *)&g_1480079b0))->vf0();
    atexit(sub_142d75780);
    v13 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147c33240 = (void *)sub_145d0df10;
    *(ptr_u *)&g_147c33250 = (void *)sub_145d0df20;
    *(ptr_u *)&g_147c33270 = (void *)sub_145d0df40;
    *(ptr_u *)&g_147c33258 = (void *)&g_147c33240;
    *(ptr_u *)&g_147c33260 = (void *)sub_145d0df30;
    *(ptr_u *)&g_147c33278 = (void *)&g_147c33260;
    *(ptr_u *)&g_14abce390 = (void *)&g_147c33270;
    *(uint64_u *)&g_147c33248 = v13;
    *(ptr_u *)&g_147c33268 = (void *)&g_147c33250;
    ((struct class_146378470 *)((struct class_146378470 *)&g_149e44780))->ctor();
    atexit(sub_142d75790);
    *(ptr_u *)&g_149999bf8 = (void *)&g_149999c00;
    *(uint64_u *)&g_149999bf0 = 8;
    atexit(sub_142d757a0);
    *(uint64_u *)&g_147c33288 = 127;
    *(uint64_u *)&g_147c33280 = 0xffffffff00000000;
    *(uint32_u *)&g_147c33290 = 0;
    *(uint32_u *)&g_147c3329c = 1000;
    *(uint64_u *)&g_147c332a8 = 127;
    *(uint64_u *)&g_147c332a0 = 0xffffffff00000000;
    *(uint32_u *)&g_147c332b0 = 0;
    *(uint32_u *)&g_147c332bc = 1000;
    v14 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147c332c0 = (void *)sub_145d0dfb0;
    *(ptr_u *)&g_147c332d0 = (void *)sub_145d0dfc0;
    *(ptr_u *)&g_14abce390 = (void *)&g_147c332d0;
    *(ptr_u *)&g_147c332d8 = (void *)&g_147c332c0;
    *(uint64_u *)&g_147c332c8 = v14;
    ((struct class_146378680 *)((struct class_146378680 *)&g_147ed5688))->ctor();
    atexit(sub_142d757f0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v15 = *(uint64_u *)v1;
    if (v15 == 0) {
        *(uint32_u *)&g_147c332e0 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v15 = *(uint64_u *)v1;
    }
    if (v15 == 0) {
        *(uint32_u *)&g_147c332e4 = 0;
    }
    v16 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147c33330 = (void *)sub_145d0dfd0;
    *(ptr_u *)&g_147c33340 = (void *)sub_145d0dfe0;
    *(ptr_u *)&g_147c33348 = (void *)&g_147c33330;
    *(ptr_u *)&g_147c33350 = (void *)sub_145d0dff0;
    *(uint64_u *)&g_147c33338 = v16;
    *(ptr_u *)&g_14abce390 = (void *)&g_147c33350;
    *(ptr_u *)&g_147c33358 = (void *)&g_147c33340;
    v17 = 0;
    do {
        *(uint128_u *)(g_147c33360 + v17) = 0;
        v17 = v17 + 24;
    } while (v17 != 3072);
    *(uint128_u *)&g_147c33f68 = 0;
    *(uint128_u *)&g_147c33f80 = 0;
    *(uint128_u *)&g_147c33f98 = 0;
    *(uint128_u *)&g_147c33fb0 = 0;
    *(uint128_u *)&g_147c33fc8 = 0;
    *(uint128_u *)&g_147c33fe0 = 0;
    *(uint128_u *)&g_147c33ff8 = 0;
    *(uint128_u *)&g_147c34010 = 0;
    *(uint32_u *)&g_147c33f60 = 1;
    *(uint32_u *)&g_147c34028 = 1;
    v18 = 40;
    do {
        *(uint128_u *)(g_149298b90 + v18) = 0;
        *(ptr_u *)(g_149298ba0 + v18) = (void *)&g_14652e5b0;
        *(uint64_u *)(g_149298ba8 + v18) = 0;
        *(uint64_u *)(g_149298bb8 + v18) = 0;
        *(uint64_u *)(g_149298bbe + v18) = 0;
        v18 = v18 + 56;
    } while (v18 != 1832);
    *(uint32_u *)&g_1492992b8 = 1;
    ((int32_t (*)(FD_ANYARGS))atexit)(sub_142d75830, 176, 0);
    *(uint64_u *)&g_149975a60 = 20;
    atexit(sub_142d75840);
    *(uint32_u *)&g_147c34030 = 0;
    *(uint64_u *)&g_147c34038 = 127;
    *(uint64_u *)&g_147c34040 = 127;
    v19 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147c34048 = (void *)sub_145d0e000;
    *(ptr_u *)&g_147c34058 = (void *)sub_145d0e010;
    *(ptr_u *)&g_14abce390 = (void *)&g_147c34058;
    *(ptr_u *)&g_147c34060 = (void *)&g_147c34048;
    *(uint64_u *)&g_147c34050 = v19;
    return (uint64_t)&g_147c34048;
}
