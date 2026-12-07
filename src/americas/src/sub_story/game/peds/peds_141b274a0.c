#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141b274a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/stats/stats_14080cbd0.h"
#include "americas/src/sub_story/game/camera/camera_140d8c280.h"
#include "americas/src/sub_story/game/peds/peds_1414a7ef0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"

int8_t sub_141b274a0(struct s_141b274b0_0 *a1)
{
    return sub_141b274b0(a1);
}

int8_t sub_141b274b0(struct s_141b274b0_0 *a1)
{
    uint32_t v1, v2, v5, v6, v7;
    uint8_t v3;
    struct s_141b274b0_32 *v4;
    bool v8;

    sub_140004b40(&g_1476cf938);
    v1 = *(uint32_u *)&g_1476cff94;
    v2 = *(uint32_u *)&g_1476cff90;
    if (v1 == v2) {
        sub_1457d1ec0(&g_1468beca8, 5, 1117, 0xd814c916);
    } else {
        v3 = a1->f0x30_8;
        v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v3 << 3));
        v5 = (uint32_t)(((uint64_t)a1 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        v6 = *(uint32_u *)&g_1476cff9c;
        *(uint32_u *)(g_1476cffa0 + ((uint64_t)v6 << 3)) = (((uint32_t)v3 & 0x1f) << 17) | v5 | ((*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) << 5) & 0xffc00000);
        *(uint32_u *)(g_1476cffa0 + ((uint64_t)v6 << 3) + 4) = *(uint32_u *)&g_14abbef40;
        v7 = v6 + 1;
        *(uint32_u *)&g_1476cff9c = v7 - (v7 >= v2 ? v2 : 0);
        *(uint32_u *)&g_1476cff94 = v1 + 1;
    }
    v8 = v1 != v2;
    sub_144d9dab0(&g_1476cf938);
    return v8;
}
