#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145acc470.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/camera/camera_1401a3430.h"
#include "americas/src/sub_story/game/peds/peds_140435aa0.h"
#include "americas/src/sub_story/game/camera/camera_140f09b80.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/script/script_143b26020.h"
#include "americas/src/sub_story/game/camera/camera_143b6a930.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145acc470(void)
{
    uint64_t v1, v2;
    uint8_t local_14[4];

    *(uint8_t *)&g_149273f18 = 0;
    sub_145acc570(&g_1492722c0);
    sub_145acc570(&g_149272c28);
    sub_145acc570(&g_149273590);
    *(uint32_u *)&g_1492722c4 = 0;
    *(uint32_u *)&g_149272c2c = 0;
    *(uint32_u *)&g_149273594 = 0;
    sub_145acc5f0(&g_149273ef8);
    sub_145acc5f0(&g_149273f08);
    do {
    } while ((uint8_t)sub_140f8d730(&g_149272010, local_14) != 0);
    *(uint32_u *)&g_1492722b4 = 0;
    v1 = *(uint64_u *)&g_1492722b8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_1492722b8 = 0;
    *(uint32_u *)&g_1492722b0 = 0;
    do {
    } while ((uint8_t)sub_140f8d730(&g_149271da0, local_14) != 0);
    *(uint32_u *)&g_1492722a4 = 0;
    v2 = *(uint64_u *)&g_1492722a8;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint64_u *)&g_1492722a8 = 0;
    *(uint32_u *)&g_1492722a0 = 0;
    return;
}

void sub_145acc570(struct s_145acc570_0 *a1)
{
    uint32_t v1, v6;
    uint64_t v2, v3, v4, v5;
    uint32_t local_24;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = (uint64_t)v1 << 3;
    v3 = 0;
    for (;;) {
        v4 = sub_1401a3430(*(uint32_u *)((void *)a1 + v3 + 8));
        if (v4 != 0) {
            v5 = *(uint64_u *)v4;
            local_24 = 0x3fffff;
            sub_1400bf810(v5, &local_24, 0);
            v6 = local_24;
            if ((~v6 & 0x3fffff) != 0) {
                sub_140435aa0(v6, 1);
            }
        }
        v3 = v3 + 8;
        if (v2 == v3) break;
    }
    return;
}

void sub_145acc5f0(struct s_145acc5f0_0 *a1)
{
    uint32_t v1, v3, v6;
    void *v2, *v4;
    uint64_t v5;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)(a1->f0x8_64 + 16);
    v3 = v1;
    for (;;) {
        v4 = v2 - 16;
        if (*(uint32_u *)v4 != 0x1ffff) {
            *(uint32_u *)v4 = 0x1ffff;
            *(uint32_u *)(v2 - 4) = 0;
            v5 = *(uint64_u *)v2;
            if (v5 != 0) {
                sub_144d9c130(v5);
            }
            *(uint32_u *)(v2 - 8) = 0;
            *(uint64_u *)v2 = 0;
            v6 = a1->f0x4_32 - 1;
            a1->f0x4_32 = v6;
            v3 = v6;
        }
        v2 = v2 + 24;
        if (v3 == 0) break;
    }
    return;
}
