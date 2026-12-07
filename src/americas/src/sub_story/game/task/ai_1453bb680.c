#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1453bb680.h"
#include "americas/src/sub_story/game/animation/animation_140303030.h"
#include "americas/src/sub_story/game/animation/animation_1423c3de0.h"
#include "americas/src/sub_story/game/task/ai_1453bb6f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d5c80.h"

uint64_t sub_1453bb680(uint32_t a1)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v6;
    struct s_1453bb6f0_0 *v5;

    v1 = *(uint32_u *)&g_149df791c;
    if (v1 >= a1) {
        v2 = v1;
        *(uint32_u *)&g_149df791c = a1;
        return v2;
    }
    if (*(uint32_u *)&g_149df7918 >= a1) {
        v2 = v1;
    } else {
        sub_1456d5c80(a1);
        v2 = *(uint32_u *)&g_149df791c;
    }
    if ((uint32_t)v2 == a1) {
        *(uint32_u *)&g_149df791c = a1;
        return v2;
    }
    v3 = a1;
    v4 = (uint32_t)v2;
    v2 = (v4 << 1) + (v4 << 2);
    v5 = (struct s_1453bb6f0_0 *)(*(uint64_u *)&g_149df7920 + v2);
    v6 = (v3 << 1) + (v3 << 2) - v2;
    do {
        if (v5 != NULL) {
            sub_1453bb6f0(v5);
        }
        v5 = (void *)v5 + 6;
        v6 = v6 - 6;
    } while (v6 != 0);
    *(uint32_u *)&g_149df791c = a1;
    return v2;
}
