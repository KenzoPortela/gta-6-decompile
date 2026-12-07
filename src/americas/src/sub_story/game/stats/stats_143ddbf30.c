#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_143ddbf30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

void sub_143ddbf30(void)
{
    struct s_1450cb0e0_0 *v1;

    v1 = *(ptr_u *)&g_1499fece8;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, &g_1499fece8);
    }
    *(uint64_u *)&g_1499fece8 = 0;
    return;
}
