#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145efe420.h"
#include "americas/src/sub_story/game/frontend/frontend_143e27520.h"

void sub_145efe420(uint64_t a1, struct class_14655bc00 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_14655bc00;
        *(uint128_u *)((void *)a2 + 8) = 0;
    }
    return;
}
