#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145a11d30.h"
#include "americas/src/sub_story/game/stats/stats_142c1ee30.h"
#include "americas/src/sub_story/game/stats/stats_145a11d60.h"

void sub_145a11d30(uint64_t a1, struct class_14634cf08 *a2)
{
    if (a2 != NULL) {
        ((struct class_14634a4f8 *)((struct class_14634a4f8 *)a2))->ctor();
        a2->vt = ((struct class_14634cf08_vtbl *)((void *)&g_14634cf08));
    }
    return;
}
