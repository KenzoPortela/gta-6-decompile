#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_143ddbed0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

void sub_143ddbed0(void)
{
    struct s_1450cb0e0_0 *v1;

    v1 = *(ptr_u *)&g_1498c1480;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, &g_1498c1480);
    }
    *(uint64_u *)&g_1498c1480 = 0;
    return;
}
