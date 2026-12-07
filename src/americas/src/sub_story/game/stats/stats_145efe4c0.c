#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145efe4c0.h"
#include "americas/src/sub_story/game/system/system_143e316c0.h"

void sub_145efe4c0(uint64_t a1, struct class_14655ba60 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_14655ba60;
        *(v256_u *)((void *)a2 + 8) = v256(0, 0, 0, 0);
    }
    return;
}
