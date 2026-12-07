#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145efe500.h"
#include "americas/src/sub_story/game/physics/physics_143e31e90.h"

void sub_145efe500(uint64_t a1, struct class_14655ba20 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_14655ba20;
        *(uint128_u *)((void *)a2 + 8) = 0;
    }
    return;
}
