#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145efe480.h"
#include "americas/src/sub_story/game/frontend/frontend_143e2a830.h"

void sub_145efe480(uint64_t a1, struct class_14655bb40 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_14655bb40;
        *(uint128_u *)((void *)a2 + 8) = 0;
    }
    return;
}
