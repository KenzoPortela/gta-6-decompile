#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145a11cb0.h"
#include "americas/src/sub_story/game/stats/stats_142c1ecb0.h"
#include "americas/src/sub_story/game/stats/stats_145a11ce0.h"

void sub_145a11cb0(uint64_t a1, struct class_14634cf28 *a2)
{
    if (a2 != NULL) {
        ((struct class_14634a4c8 *)((struct class_14634a4c8 *)a2))->ctor();
        a2->vt = ((struct class_14634cf28_vtbl *)((void *)&g_14634cf28));
    }
    return;
}
