#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_143600fd0.h"
#include "americas/src/sub_story/game/script/script_14087d240.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"
#include "americas/src/sub_story/game/task/ai_141440760.h"
#include "americas/src/sub_story/game/task/ai_1414455f0.h"
#include "americas/src/sub_story/game/peds/peds_141d46340.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143600fd0(void)
{
    uint64_t v1;

    *(ptr_u *)&g_148ef8900 = (void *)&g_1464770a0;
    sub_14087d240(((struct s_1400598b0_0 *)(&g_148ef8910)));
    v1 = *(uint64_u *)&g_148ef8918;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_148ef8918 = 0;
    ((struct class_146727710 *)((struct class_146727710 *)&g_148ef8900))->dtor(); return;
}
