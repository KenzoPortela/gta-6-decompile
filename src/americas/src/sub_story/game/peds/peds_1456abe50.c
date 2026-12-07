#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1456abe50.h"
#include "americas/src/sub_story/game/peds/peds_140216f10.h"
#include "americas/src/sub_story/game/physics/physics_1412380c0.h"

void sub_1456abe50(void)
{
    uint8_t v1, v2, v3, v4, v5, v6, v7;
    uint64_t v8, v9;

    v1 = *(uint8_t *)&g_1498c1104;
    v2 = v1;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v3 = *(uint8_t *)&g_1498c1105;
        v4 = *(uint8_t *)&g_1498c1106;
        v5 = *(uint8_t *)&g_1498c1107;
        v6 = *(uint8_t *)&g_1498c1108;
        v7 = *(uint8_t *)&g_1498c1109;
    } else {
        v8 = sub_1412380c0(&g_149848c28);
        v9 = sub_1412380c0(&g_149848c28);
        *(uint8_t *)&g_1498c1107 = v8;
        *(uint8_t *)&g_1498c1109 = (uint8_t)(v9 >> 16);
        *(uint8_t *)&g_1498c1104 = (uint8_t)(v8 >> 24);
        *(uint8_t *)&g_1498c1105 = (uint8_t)(v8 >> 16);
        *(uint8_t *)&g_1498c1106 = (uint8_t)(v8 >> 8);
        *(uint8_t *)&g_1498c1108 = (uint8_t)(v9 >> 24);
        v2 = (uint32_t)v8 >> 24;
        v3 = (uint32_t)v8 >> 16;
        v4 = (uint32_t)v8 >> 8;
        v5 = v8;
        v6 = (uint32_t)v9 >> 24;
        v7 = (uint32_t)v9 >> 16;
    }
    *(uint8_t *)&g_149848c4a = v3;
    *(uint8_t *)&g_149848c49 = v2;
    *(uint8_t *)&g_149848c4b = v4;
    *(uint8_t *)&g_149848c4c = v5;
    *(uint8_t *)&g_149848c4d = v6;
    *(uint8_t *)&g_149848c4e = v7;
    return;
}
