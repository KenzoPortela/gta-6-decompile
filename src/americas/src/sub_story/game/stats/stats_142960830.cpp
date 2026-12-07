#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_142960830.h"
#include "americas/src/sub_story/game/renderer/renderer_141522490.h"
#include "americas/src/sub_story/game/physics/physics_1416b7b80.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb6e80.h"

void sub_142960830(uint64_t a1, struct class_146306320 *a2)
{
    if (a2 != NULL) {
        ((struct class_146305770 *)((struct class_146305770 *)a2))->ctor();
        a2->vt = ((struct class_146306320_vtbl *)((void *)&g_146306320));
        a2->f0x18_64 = 0;
        a2->f0x20_32 = 0;
    }
    return;
}
