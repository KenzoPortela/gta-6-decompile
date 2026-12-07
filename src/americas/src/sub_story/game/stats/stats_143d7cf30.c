#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_143d7cf30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c2120.h"
#include "americas/src/sub_story/game/task/ai_1450ba4e0.h"

void sub_143d7cf30(int32_t a1, int32_t a2)
{
    int32_t v1, v2, v3, v4;
    uint32_t v5;
    uint64_t v6, v7, v8;

    v1 = *(uint32_u *)&g_1499f7164;
    v2 = v1 / a1;
    v3 = v1 % a1;
    v4 = v3 >= a2 ? a2 : v3;
    v5 = (v3 > a2) + (uint32_t)v2;
    if (v5 != 0) {
        v6 = (uint64_t)v5 << 3;
        v7 = ((int64_t)(v4 + v2 * a2) << 3) + *(uint64_u *)&g_1499f7168;
        v8 = 0;
        do {
            sub_1450ba4e0(*(uint64_u *)(v7 + v8));
            v8 = v8 + 8;
        } while (v6 != v8);
    }
    return;
}
