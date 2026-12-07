#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145d07b70.h"
#include "americas/src/sub_story/game/stats/stats_141483480.h"
#include "americas/src/sub_story/game/renderer/renderer_142cc3140.h"

void sub_145d07b70(uint64_t a1, struct class_146366c40 *a2)
{
    if (a2 != NULL) {
        ((struct class_14634dd10 *)((struct class_14634dd10 *)a2))->ctor();
        a2->vt = ((struct class_146366c40_vtbl *)((void *)&g_146366c40));
        a2->f0x24_32 = 0;
    }
    return;
}
