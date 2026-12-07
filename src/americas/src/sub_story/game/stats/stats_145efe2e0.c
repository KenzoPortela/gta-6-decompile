#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145efe2e0.h"
#include "americas/src/sub_story/game/peds/peds_140a02000.h"
#include "americas/src/sub_story/game/peds/peds_143e22260.h"

void sub_145efe2e0(uint64_t a1, struct class_14655b7a0 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_14655b7a0;
        *(v256_u *)((void *)a2 + 8) = v256(0, 0, 0, 0);
    }
    return;
}
