#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140c00fc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bcb20.h"
#include "americas/src/sub_story/game/peds/peds_1401a23a0.h"
#include "americas/src/sub_story/game/scene/scene_140982670.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/camera/camera_144f8d270.h"
#include "americas/src/sub_story/game/scene/scene_145044160.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int8_t sub_140c00fc0(void)
{
    sub_140c00fe0();
    sub_145044560(&g_14aa56620);
    return 1;
}

void sub_140c00fe0(void)
{
    uint32_t v1, v2, v8, v10;
    struct s_140c00fe0_32 *v3;
    uint64_t v4, v5, v6, v7, v9;
    uint8_t local_1078[48];
    uint8_t local_1048[16];
    uint8_t local_1038[4096];

    __chkstk();
    v1 = *(uint32_u *)&g_14a94378c;
    *(uint32_u *)&g_14aa56000 = 0;
    *(uint8_t *)&g_14aa5640c = 0;
    *(uint32_u *)&g_14aa56404 = v1;
    sub_144ec37c0(local_1048);
    v2 = (uint32_t)sub_144f8d270(*(uint64_u *)&g_1492dce40, local_1048, *(uint32_u *)&g_14aa56408, local_1038, 256, 0);
    if (v2 == 0) {
        return;
    }
    v3 = *(ptr_u *)&g_14abbe2e8;
    v4 = (uint64_t)v2 << 4;
    v5 = 0;
    v6 = *(uint32_u *)&g_14aa56000;
    do {
        v7 = sub_145310cd0(*(uint64_u *)(*(uint64_u *)(local_1078 + v5 + 64) - 106));
        if (v7 != 0) {
            v8 = v6 + 1;
            *(uint32_u *)&g_14aa56000 = v8;
            v9 = ((uint64_t)(uint32_t)v6 << 2) + (uint64_t)g_14aa56004;
            *(uint32_u *)v9 = 0x1ffff;
            v10 = (uint32_t)((v7 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
            *(uint32_u *)v9 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v10 << 2)) & 0xfffe0000) | v10;
            v6 = v8;
        }
        v5 = v5 + 16;
    } while (v4 != v5);
    return;
}
