#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1422e1a70.h"
#include "americas/src/sub_story/game/system/system_1422e1a30.h"
#include "americas/src/sub_story/game/system/system_145b4f5e0.h"

void sub_1422e1a70(uint64_t a1, struct class_146546fd0 *a2)
{
    if (a2 != NULL) {
        ((struct class_1461ae730 *)((struct class_1461ae730 *)a2))->ctor();
        a2->vt = ((struct class_146546fd0_vtbl *)((void *)&g_146546fd0));
    }
    return;
}
