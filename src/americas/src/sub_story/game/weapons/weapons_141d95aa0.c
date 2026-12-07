#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141d95aa0.h"
#include "americas/src/sub_story/game/audio/audio_140009590.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/system/system_14047c8a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"
#include "americas/src/sub_story/game/task/ai_1407d21b0.h"
#include "americas/src/sub_story/game/task/ai_140c40000.h"
#include "americas/src/sub_story/game/renderer/renderer_141647200.h"
#include "americas/src/sub_story/game/system/system_141647220.h"
#include "americas/src/sub_story/game/task/ai_141d11a10.h"
#include "americas/src/sub_story/game/renderer/renderer_142924550.h"
#include "americas/src/sub_story/game/renderer/renderer_14501f4a0.h"
#include "americas/src/sub_story/game/scene/scene_145ecd810.h"

void sub_141d95aa0(struct s_141d95aa0_0 *a1)
{
    struct class_1461e07f0 *v1;
    struct s_141d95aa0_32 *v2;
    struct s_141647630_2 *v3;
    uint8_t v4, v8, v13;
    struct class_1461e07f0 *v5;
    struct s_141d95aa0_33 *v6;
    struct s_141647630_2 *v7;
    uint64_t v9;
    struct class_1461e07f0 *v10;
    struct s_141d95aa0_34 *v11;
    struct s_141647630_2 *v12;
    uint8_t local_78[28];
    uint8_t local_56[14];

    *(uint64_u *)local_78 = 0x10000000100;
    *(uint32_u *)&local_78[8] = 256;
    sub_142924550(&g_1476b4388, 0, local_78, 54, 0, 0);
    *(uint64_u *)local_78 = 0x10000000100;
    *(uint32_u *)&local_78[8] = 256;
    sub_142924550(&g_1476b43c0, 0x430004, local_78, 54, 0, 0);
    *(uint64_u *)local_78 = 0x10000000100;
    *(uint32_u *)&local_78[8] = 256;
    sub_142924550(&g_1476b43f8, 0x660031, local_78, 13, 0, 1);
    *(uint64_u *)local_78 = 0x10000000100;
    *(uint32_u *)&local_78[8] = 256;
    sub_142924550(&g_1476b4430, 0x660031, local_78, 51, 2, 1);
    sub_14501f4a0(local_56, 0, 256, 256, 1, 0, 255, 1, 1);
    *(uint8_t *)&local_56[13] = *(uint8_t *)&local_56[13] | 0x10;
    v1 = *(ptr_u *)&g_1476b4470;
    *(uint8_t *)&local_56[7] = 51;
    *(uint8_t *)&local_56[10] = 8;
    v2 = (struct s_141d95aa0_32 *)sub_141d11a10(0x660031, 0, v1, local_56, 0);
    *(ptr_u *)&g_1476b4470 = v2;
    v3 = *(ptr_u *)&g_1476b4480;
    *(uint64_u *)local_78 = 2;
    *(uint64_u *)&local_78[8] = 15;
    *(uint32_u *)&local_78[16] = 4095;
    *(uint64_u *)&local_78[20] = 0;
    v4 = v2->f0x13_8;
    if ((v4 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v4 & 0x3f)) & 1) || v4 == 118) {
        *(uint8_t *)&local_78[24] = 1;
    }
    *(uint64_u *)&g_1476b4480 = sub_141647200(v2, local_78, v3);
    sub_14501f4a0(local_56, 0, 512, 512, 1, 0, 255, 1, 1);
    *(uint8_t *)&local_56[13] = *(uint8_t *)&local_56[13] | 0x10;
    v5 = *(ptr_u *)&g_1476b4478;
    *(uint8_t *)&local_56[7] = 51;
    *(uint8_t *)&local_56[10] = 9;
    v6 = (struct s_141d95aa0_33 *)sub_141d11a10(0x660031, 0, v5, local_56, 0);
    *(ptr_u *)&g_1476b4478 = v6;
    *(uint64_u *)local_78 = 2;
    *(uint64_u *)&local_78[8] = 15;
    *(uint32_u *)&local_78[16] = 4095;
    *(uint64_u *)&local_78[20] = 0;
    v7 = *(ptr_u *)&g_1476b4488;
    v8 = v6->f0x13_8;
    if ((v8 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v8 & 0x3f)) & 1) || v8 == 118) {
        *(uint8_t *)&local_78[24] = 1;
    }
    *(uint64_u *)&g_1476b4488 = sub_141647200(v6, local_78, v7);
    v9 = sub_145ecd810((uint8_t)a1->f0x20_32);
    sub_14501f4a0(local_56, 0, (uint16_t)v9, (uint16_t)v9, 1, 0, 255, 1, 1);
    *(uint8_t *)&local_56[13] = *(uint8_t *)&local_56[13] | 0x10;
    v10 = *(ptr_u *)&g_1476b4498;
    *(uint8_t *)&local_56[7] = 51;
    *(uint8_t *)&local_56[10] = 31 - (uint8_t)clz32((uint32_t)v9);
    v11 = (struct s_141d95aa0_34 *)sub_141d11a10(0x660031, 0, v10, local_56, 0);
    *(ptr_u *)&g_1476b4498 = v11;
    *(uint64_u *)local_78 = 2;
    *(uint64_u *)&local_78[8] = 15;
    *(uint32_u *)&local_78[16] = 4095;
    *(uint64_u *)&local_78[20] = 0;
    v12 = *(ptr_u *)&g_1476b44a0;
    v13 = v11->f0x13_8;
    if ((v13 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v13 & 0x3f)) & 1) || v13 == 118) {
        *(uint8_t *)&local_78[24] = 1;
    }
    *(uint64_u *)&g_1476b44a0 = sub_141647200(v11, local_78, v12);
    return;
}
