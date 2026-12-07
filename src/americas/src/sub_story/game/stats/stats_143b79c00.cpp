#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_143b79c00.h"
#include "americas/src/sub_story/game/task/ai_14154fb00.h"
#include "americas/src/sub_story/game/animation/TIMELINE.h"

void sub_143b79c00(uint64_t a1, struct class_14652f610 *a2)
{
    if (a2 != NULL) {
        ((struct class_14652d710 *)((struct class_14652d710 *)a2))->ctor();
        a2->vt = ((struct class_14652f610_vtbl *)((void *)&g_14652f610));
    }
    return;
}
