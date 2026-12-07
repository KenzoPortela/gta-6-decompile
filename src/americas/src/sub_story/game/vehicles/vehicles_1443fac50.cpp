#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1443fac50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1520.h"
#include "americas/src/sub_story/game/network/network_1419130b0.h"

void sub_1443fac50(uint64_t a1, struct class_146617e30 *a2)
{
    if (a2 != NULL) {
        ((struct class_1465fd150 *)((struct class_1465fd150 *)a2))->ctor();
        a2->vt = ((struct class_146617e30_vtbl *)((void *)&g_146617e30));
    }
    return;
}
