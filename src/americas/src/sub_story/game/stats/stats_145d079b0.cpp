#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145d079b0.h"
#include "americas/src/sub_story/game/stats/stats_141483480.h"
#include "americas/src/sub_story/game/peds/peds_142cc0b80.h"

void sub_145d079b0(uint64_t a1, struct class_146367cd0 *a2)
{
    if (a2 != NULL) {
        ((struct class_14634dd10 *)((struct class_14634dd10 *)a2))->ctor();
        a2->vt = ((struct class_146367cd0_vtbl *)((void *)&g_146367cd0));
    }
    return;
}
