#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142c27970.h"
#include "americas/src/sub_story/game/physics/physics_1416b6940.h"
#include "americas/src/sub_story/game/physics/physics_1416b6980.h"

void sub_142c27970(uint64_t a1, struct class_14634cc30 *a2)
{
    if (a2 != NULL) {
        ((struct class_146347150 *)((struct class_146347150 *)a2))->ctor();
        a2->vt = ((struct class_14634cc30_vtbl *)((void *)&g_14634cc30));
        a2->f0x90_32 = 0;
    }
    return;
}
