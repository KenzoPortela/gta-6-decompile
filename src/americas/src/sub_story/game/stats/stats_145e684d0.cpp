#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145e684d0.h"
#include "americas/src/sub_story/game/weapons/weapons_14184e820.h"
#include "americas/src/sub_story/game/stats/stats_1445fecc0.h"
#include "americas/src/sub_story/game/stats/stats_1457d2be0.h"

void sub_145e684d0(uint64_t a1, struct class_146650210 *a2)
{
    if (a2 != NULL) {
        ((struct class_146647ba0 *)((struct class_146647ba0 *)a2))->ctor();
        a2->vt = ((struct class_146650210_vtbl *)((void *)&g_146650210));
    }
    return;
}
