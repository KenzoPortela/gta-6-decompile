#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_143b6e800.h"

void *sub_143b6e800(void *a1, void *a2)
{
    *(uint64_u *)a1 = *(uint64_u *)a2;
    *(uint64_u *)a2 = 0;
    return a1;
}
