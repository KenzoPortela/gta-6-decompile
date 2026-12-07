#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145e68840.h"
#include "americas/src/sub_story/game/task/ai_1416726d0.h"
#include "americas/src/sub_story/game/control/control_1417f32b0.h"
#include "americas/src/sub_story/game/network/network_1445ff380.h"
#include "americas/src/sub_story/game/animation/animation_1458da330.h"

void sub_145e68840(uint64_t a1, struct class_146650130 *a2)
{
    if (a2 != NULL) {
        ((struct class_146647d40 *)((struct class_146647d40 *)a2))->ctor();
        a2->vt = ((struct class_146650130_vtbl *)((void *)&g_146650130));
    }
    return;
}
