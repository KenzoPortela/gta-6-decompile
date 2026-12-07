#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145c39fe0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/peds/peds_140ba18f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14156cf40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1416cbe00.h"
#include "americas/src/sub_story/game/audio/audio_141d02240.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d55530.h"
#include "americas/src/sub_story/game/peds/peds_142d75890.h"
#include "americas/src/sub_story/game/peds/peds_1438c1350.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145c39fe0(void)
{
    uint32_t v1, v2, v3, v4, v5, v6;
    uint8_t local_60[32];
    uint8_t local_40[32];
    uint8_t local_20[32];

    v1 = ~*(uint32_u *)&g_147c32c78;
    v2 = ~*(uint32_u *)&g_147c32c84;
    v3 = ~*(uint32_u *)&g_147c32c70 & 0x7c5efe2;
    v4 = ~*(uint32_u *)&g_147c32c80 & 0x3fde7d;
    *(uint32_u *)&g_147c32c74 = ~*(uint32_u *)&g_147c32c74 & 0x7ffffbf;
    v5 = *(uint32_u *)&g_147c32c7c;
    *(uint32_u *)&g_147c32c70 = v3;
    *(uint32_u *)&g_147c32c78 = v1 & 0x7ffbfff;
    *(uint32_u *)&g_147c32c80 = v4;
    *(uint32_u *)&g_147c32c84 = v2 & 0x7fefbff;
    v6 = ~v5;
    *(uint32_u *)&g_147c32c7c = v6 & 0x7ffffff;
    ((void (*)(FD_ANYARGS))sub_145c3a210)((uint8_t)v6, (uint8_t)v1, (uint8_t)v4, (uint8_t)v2);
    if (*(int32_u *)&g_147c32d98 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_147c32d98);
        if (*(uint32_u *)&g_147c32d98 == -1) {
            *(uint64_u *)local_20 = 0;
            *(ptr_u *)&local_20[8] = (void *)sub_1438c1350;
            *(uint128_u *)&local_20[16] = 0;
            ((struct class_1465b5a10 *)((struct class_1465b5a10 *)&g_147c32cf8))->ctor((__clobbered_rdx & 0xffffffffffffff00) | 1, 0x220d920c, ((struct s_1400548c0_2 *)(local_20)));
            atexit(sub_142d75d10);
            sub_1455db934(&g_147c32d98);
        }
    }
    if (*(int32_u *)&g_147c32e40 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_147c32e40);
        if (*(uint32_u *)&g_147c32e40 == -1) {
            *(uint64_u *)local_40 = 0;
            *(ptr_u *)&local_40[8] = (void *)sub_140004380;
            *(uint128_u *)&local_40[16] = 0;
            ((struct class_1465b5a10 *)((struct class_1465b5a10 *)&g_147c32da0))->ctor((__clobbered_rdx & 0xffffffffffffff00) | 1, 0xf5b16a00, ((struct s_1400548c0_2 *)(local_40)));
            atexit(sub_142d75d50);
            sub_1455db934(&g_147c32e40);
        }
    }
    if (*(int32_u *)&g_147c32ee8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_147c32ee8);
        if (*(uint32_u *)&g_147c32ee8 == -1) {
            *(uint64_u *)local_60 = 0;
            *(ptr_u *)&local_60[8] = (void *)sub_142d75d90;
            *(uint128_u *)&local_60[16] = 0;
            ((struct class_1465b5a10 *)((struct class_1465b5a10 *)&g_147c32e48))->ctor((__clobbered_rdx & 0xffffffffffffff00) | 1, 0xbd55febc, ((struct s_1400548c0_2 *)(local_60)));
            atexit(sub_142d75da0);
            sub_1455db934(&g_147c32ee8); return;
        }
    }
    return;
}

void sub_145c3a210(void)
{
    struct s_145c3a210_32 *v1;
    uint64_t v2, v4;
    struct s_145c3a210_33 *v3;
    uint64_t local_18;

    v1 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
    v2 = sub_1450cef40(((void *)(v1->f0x8_64)), v1->f0x10_32, 0x71479433, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 51), 51);
    v3 = (struct s_145c3a210_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 1584);
    }
    v4 = local_18;
    *(ptr_u *)&g_147c32c68 = v3;
    sub_144fd9d80(v4);
    return;
}
