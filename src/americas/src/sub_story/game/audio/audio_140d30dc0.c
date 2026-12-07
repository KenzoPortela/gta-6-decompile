#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140d30dc0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/task/ai_140500e50.h"
#include "americas/src/sub_story/game/task/ai_14062aa60.h"
#include "americas/src/sub_story/game/physics/physics_1406c6760.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/script/script_14089d000.h"
#include "americas/src/sub_story/game/renderer/renderer_140d9eca0.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"

void sub_140d30dc0(void *a1, uint8_t a2)
{
    sub_140d30dd0(a1, a2); return;
}

void sub_140d30dd0(void *a1, uint8_t a2)
{
    struct s_140d30dd0_32 *v1;
    void *v2;
    int64_t v3, v7, v8, v9, v10, v11, v13;
    float v4, v6;
    uint32_t v5;
    int32_t v12;
    uint64_t local_68;
    uint8_t local_58[28];

    if (*(uint8_t *)&g_1476b4592 != 1) {
        return;
    }
    if (a2 == 0 || *(uint8_t *)&g_14abbe2e0 != 0) {
        return;
    }
    if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 == 0) {
        v1 = *(ptr_u *)&g_147bb48d8;
        v2 = (void *)v1->f0xc68_64;
        v3 = *(uint8_t *)(v1->f0xc70_64 + (uint64_t)((*(uint32_u *)(v2 + ((uint64_t)*(uint8_t *)&g_14694866e << 2)) >> 15) & 0x1ff) * 24 + 29);
        VCALL(a1, 12)(a1, *(uint64_u *)(v1->f0xc60_64 + (v3 << 3)), v2, 2319);
        sub_140d310d0(&local_68);
        v4 = *(float_u *)&g_1476b45a4;
        *(uint64_u *)local_58 = local_68;
        v5 = *(uint32_u *)&g_1476b44fc;
        *(uint32_u *)&local_58[8] = v5;
        v6 = v4 / (float)(int64_t)(uint64_t)v5;
        *(float_u *)&local_58[12] = v6;
        *(uint32_u *)&local_58[16] = 0x3f000000;
        *(uint32_u *)&local_58[20] = (uint32_t)class_1463ce850__vf79();
        *(float_u *)&local_58[24] = v6;
        VCALL(a1, 23)(a1, *(uint16_u *)&g_147bb48d0, local_58, 28);
        v7 = *(uint64_u *)&g_1476b4518;
        v8 = *(uint64_u *)&g_1476b4520;
        VCALL(a1, 62)(a1, v7, 5);
        VCALL(a1, 62)(a1, *(uint64_u *)&g_1476b4520, 5);
        v9 = sub_14062b420(&g_14a6fc7e0);
        VCALL(a1, 18)(a1, *(uint16_u *)&g_147bb48cc, v8);
        VCALL(a1, 18)(a1, *(uint16_u *)&g_147bb48ce, v7);
        v10 = (int32_t)v9;
        VCALL(a1, 34)(a1, *(uint16_u *)&g_147bb48c8, &g_14a707980, v10 * 112, 112);
        VCALL(a1, 34)(a1, *(uint16_u *)&g_147bb48ca, &g_14a723980, v10 << 4, 16);
        VCALL(a1, 17)(a1, (uint32_t)v9);
        v11 = (*(uint32_u *)&g_1476b44fc + 7) >> 3;
        VCALL(a1, 44)(a1, v11, v11, 1);
        v12 = (uint32_t)sub_14062b420(&g_14a4dc080);
        if (__builtin_expect(!!(v12 != 0), 0)) {
            VCALL(a1, 62)(a1, v7, 5);
            VCALL(a1, 18)(a1, *(uint16_u *)&g_147bb48cc, v7);
            VCALL(a1, 18)(a1, *(uint16_u *)&g_147bb48ce, v7);
            VCALL(a1, 34)(a1, *(uint16_u *)&g_147bb48c8, &g_14a4e7220, (int64_t)v12 * 112, 112);
            VCALL(a1, 34)(a1, *(uint16_u *)&g_147bb48ca, &g_14a503220, (int64_t)v12 << 4, 16);
            VCALL(a1, 17)(a1, (uint32_t)v12);
            v13 = (*(uint32_u *)&g_1476b44fc + 7) >> 3;
            VCALL(a1, 44)(a1, v13, v13, 1);
        }
        VCALL(a1, 21)(a1, *(uint16_u *)&g_147bb48d0);
    }
    return;
}

void sub_140d310d0(void *a1)
{
    *(uint128_t *)a1 = *(uint128_t *)(g_1476b4530 + (uint64_t)(uint32_t)sub_14089db80() * 48);
    return;
}
