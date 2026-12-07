#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145d07e50.h"
#include "americas/src/sub_story/game/stats/stats_141483480.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142ccc910.h"

void sub_145d07e50(uint64_t a1, struct class_146363100 *a2)
{
    if (a2 != NULL) {
        ((struct class_14634dd10 *)((struct class_14634dd10 *)a2))->ctor();
        a2->vt = ((struct class_146363100_vtbl *)((void *)&g_146363100));
    }
    return;
}
