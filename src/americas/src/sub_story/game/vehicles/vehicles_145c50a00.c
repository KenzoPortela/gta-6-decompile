#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145c50a00.h"
#include "americas/src/sub_story/game/task/ai_142cb1410.h"
#include "americas/src/sub_story/game/task/ai_142d07810.h"

void sub_145c50a00(void *a1)
{
    uint64_t v1, v2;

    if ((void *)a1 == &g_149e439a0) {
        return;
    }
    *(uint64_u *)&g_149e439a0 = 32;
    v1 = *(uint64_u *)a1;
    if ((((uint32_t)v1 > 32) | ((uint32_t)(v1 >> 32) == 0)) == 0) {
        if ((uint32_t)(v1 >> 32) >= 33) {
            *(uint32_u *)&g_149e439a0 = (uint32_t)(v1 >> 32);
        }
        memcpy(&g_149e439b0, a1 + 16, (uint64_t)(uint32_t)(v1 >> 32) << 5);
        v2 = *(uint64_u *)a1;
    } else {
        v2 = v1;
    }
    *(uint64_u *)&g_149e439a0 = v2;
    *(uint64_u *)a1 = 32;
    return;
}
