#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143606730.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4d5c0.h"

void sub_143606730(uint64_t a1, struct class_146479fe0 *a2)
{
    if (a2 != NULL) {
        ((struct class_146485650 *)((struct class_146485650 *)a2))->ctor();
        a2->vt = ((struct class_146479fe0_vtbl *)((void *)&g_146479fe0));
    }
    return;
}
