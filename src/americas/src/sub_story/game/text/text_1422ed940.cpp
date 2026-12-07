#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1422ed940.h"
#include "americas/src/sub_story/game/control/control_14100c1d0.h"
#include "americas/src/sub_story/game/weapons/weapons_1412a87f0.h"
#include "americas/src/sub_story/game/weapons/weapons_141f6ad40.h"

void sub_1422ed940(uint64_t a1, struct class_1461b15f0 *a2)
{
    if (a2 != NULL) {
        ((struct class_1461ae430 *)((struct class_1461ae430 *)a2))->ctor();
        a2->f0x20_64 = 0;
        a2->vt = ((struct class_1461b15f0_vtbl *)((void *)&g_1461b15f0));
    }
    return;
}
