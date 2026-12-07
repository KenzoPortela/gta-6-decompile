#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145ebe6f0.h"

void sub_145ebe6f0(void *a1, uint32_t a2)
{
    if (__builtin_expect(!!(*(uint32_u *)a1 != a2), 0)) {
        *(uint32_u *)a1 = a2;
    }
    return;
}
