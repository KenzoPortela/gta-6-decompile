#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145efe4e0.h"
#include "americas/src/sub_story/game/physics/physics_143e31c70.h"

void sub_145efe4e0(uint64_t a1, struct class_14655ba40 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_14655ba40;
        *(uint128_u *)((void *)a2 + 8) = 0;
    }
    return;
}
