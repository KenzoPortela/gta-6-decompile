#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143ed13d0.h"
#include "americas/src/sub_story/game/stats/stats_1414eaee0.h"
#include "americas/src/sub_story/game/scene/scene_143091e30.h"

void sub_143ed13d0(uint64_t a1, struct class_14655f3e0 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_14655f3e0;
        *(uint128_u *)((void *)a2 + 8) = 0;
    }
    return;
}
