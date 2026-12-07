#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145b51110.h"
#include "americas/src/sub_story/game/system/system_142ae9a80.h"
#include "americas/src/sub_story/game/system/system_142ae9b90.h"
#include "americas/src/sub_story/game/system/system_145b51140.h"

void sub_145b51110(uint64_t a1, struct class_146536bd0 *a2)
{
    if (a2 != NULL) {
        ((struct class_146323150 *)((struct class_146323150 *)a2))->ctor();
        a2->vt = ((struct class_146536bd0_vtbl *)((void *)&g_146536bd0));
        a2->f0xd0_32 = 0;
    }
    return;
}
