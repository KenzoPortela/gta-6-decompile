#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145a4e350.h"
#include "americas/src/sub_story/game/network/network_1407421e0.h"
#include "americas/src/sub_story/game/weapons/weapons_1446029d0.h"
#include "americas/src/sub_story/game/frontend/frontend_145a4e390.h"

void sub_145a4e350(uint64_t a1, struct class_14664ff70 *a2)
{
    if (a2 != NULL) {
        ((struct class_146646680 *)((struct class_146646680 *)a2))->ctor();
        a2->vt = ((struct class_14664ff70_vtbl *)((void *)&g_14664ff70));
        a2->f0x80_64 = 0;
        a2->f0x88_32 = 0;
    }
    return;
}
