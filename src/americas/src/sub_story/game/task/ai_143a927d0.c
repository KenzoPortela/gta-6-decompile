#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143a927d0.h"
#include "americas/src/sub_story/game/task/ai_14102f0c0.h"
#include "americas/src/sub_story/game/task/ai_143a72700.h"

void sub_143a927d0(int32_t a1, void *a2)
{
    if (*(uint32_u *)&g_1491c7cb0 == 2) {
        if (*(int32_u *)&g_1491ca0c0 > a1) {
            *(uint128_t *)a2 = *(uint128_t *)(g_1491c80a0 + ((int64_t)a1 << 5));
            return;
        }
    }
    *(uint128_t *)a2 = 0;
    return;
}
