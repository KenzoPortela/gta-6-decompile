#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145cf7180.h"
#include "americas/src/sub_story/game/stats/stats_142c1ee30.h"
#include "americas/src/sub_story/game/stats/stats_142c1eed0.h"
#include "americas/src/sub_story/game/stats/stats_145a11d60.h"

void sub_145cf7180(uint64_t a1, struct class_14634cef8 *a2)
{
    if (a2 != NULL) {
        ((struct class_14634a4f8 *)((struct class_14634a4f8 *)a2))->ctor();
        a2->vt = ((struct class_14634cef8_vtbl *)((void *)&g_14634cef8));
    }
    return;
}
