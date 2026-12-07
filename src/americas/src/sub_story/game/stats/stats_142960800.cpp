#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_142960800.h"
#include "americas/src/sub_story/game/renderer/renderer_141522490.h"
#include "americas/src/sub_story/game/physics/physics_1416b7b40.h"
#include "americas/src/sub_story/game/physics/physics_1416b7b80.h"

void sub_142960800(uint64_t a1, struct class_146306360 *a2)
{
    if (a2 != NULL) {
        ((struct class_146305770 *)((struct class_146305770 *)a2))->ctor();
        a2->vt = ((struct class_146306360_vtbl *)((void *)&g_146306360));
    }
    return;
}
