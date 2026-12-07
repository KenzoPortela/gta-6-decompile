#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145f39d80.h"
#include "americas/src/sub_story/game/streaming/streaming_1400054d0.h"
#include "americas/src/sub_story/game/network/network_144ca8560.h"

void sub_145f39d80(uint64_t a1, struct class_14671d6d0 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_14671d6d0;
        *(uint128_u *)((void *)a2 + 8) = 0;
    }
    return;
}
