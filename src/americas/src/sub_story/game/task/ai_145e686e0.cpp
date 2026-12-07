#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145e686e0.h"
#include "americas/src/sub_story/game/weapons/weapons_14184e820.h"
#include "americas/src/sub_story/game/task/ai_141885ad0.h"
#include "americas/src/sub_story/game/task/ai_1445ff080.h"
#include "americas/src/sub_story/game/stats/stats_1457d2be0.h"

void sub_145e686e0(uint64_t a1, struct class_1466501d0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146647ba0 *)((struct class_146647ba0 *)a2))->ctor();
    a2->vt = ((struct class_1466501d0_vtbl *)((void *)&g_1466501d0));
    sub_141885ad0(((char *)((void *)a2)) + 64); return;
}
