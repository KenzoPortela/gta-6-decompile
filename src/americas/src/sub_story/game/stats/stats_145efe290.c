#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145efe290.h"
#include "americas/src/sub_story/game/peds/peds_140a02000.h"
#include "americas/src/sub_story/game/peds/peds_143e22260.h"

void sub_145efe290(uint64_t a1, struct class_14655b7e0 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_14655b7e0;
        *(uint128_u *)((void *)a2 + 8) = 0;
    }
    return;
}
