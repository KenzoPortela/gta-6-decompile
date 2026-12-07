#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_140d9b150.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/stats/stats_1414ea9b0.h"
#include "americas/src/sub_story/game/system/system_144e3af40.h"

void sub_140d9b150(void)
{
    *(uint32_u *)&g_14aab8594 = 0;
    *(uint64_u *)&g_14aab8508 = 0;
    *(uint128_u *)&g_14aab84f8 = 0;
    sub_144e3af40(&g_14aab8510);
    ((void (*)(FD_ANYARGS))sub_140d9b190)(16); return;
}

void sub_140d9b190(void)
{
    sub_140d9b1c0(0);
    sub_140d9b1c0(1);
    sub_140d9b1c0(2); return;
}

void sub_140d9b1c0(uint32_t a1)
{
    uint64_t v1;
    struct s_1414ea9b0_0 *v2;

    v1 = ((uint64_t)a1 << 3) + (uint64_t)g_14aab8518;
    v2 = *(ptr_u *)v1;
    if (v2 != NULL) {
        sub_1414ea9b0(v2, 0);
        *(uint64_u *)v1 = 0;
    }
    return;
}
