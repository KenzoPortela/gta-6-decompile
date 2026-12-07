#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_143600f90.h"
#include "americas/src/sub_story/game/task/ai_1414455f0.h"
#include "americas/src/sub_story/game/text/text_143610940.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143600f90(void)
{
    uint64_t v1;

    sub_143610970(&g_148ef88f0);
    v1 = *(uint64_u *)&g_148ef88f8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_148ef88f0 = 0;
    *(uint64_u *)&g_148ef88f8 = 0;
    return;
}
