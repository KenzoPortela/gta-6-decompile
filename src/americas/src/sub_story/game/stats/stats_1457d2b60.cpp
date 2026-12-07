#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1457d2b60.h"
#include "americas/src/sub_story/game/task/ai_141885ad0.h"
#include "americas/src/sub_story/game/task/ai_1445fed30.h"
#include "americas/src/sub_story/game/stats/stats_1457d2ba0.h"

void sub_1457d2b60(uint64_t a1, struct class_1466501f0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146647f40 *)((struct class_146647f40 *)a2))->ctor();
    a2->vt = ((struct class_1466501f0_vtbl *)((void *)&g_1466501f0));
    sub_141885ad0(((char *)((void *)a2)) + 160); return;
}
