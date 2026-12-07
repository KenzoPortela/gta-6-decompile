#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142f0bab0.h"
#include "americas/src/sub_story/game/system/system_14193b800.h"
#include "americas/src/sub_story/game/system/system_14193b840.h"

void sub_142f0bab0(uint64_t a1, struct class_1463ac300 *a2)
{
    if (a2 != NULL) {
        ((struct class_1463a0400 *)((struct class_1463a0400 *)a2))->ctor();
        a2->vt = ((struct class_1463ac300_vtbl *)((void *)&g_1463ac300));
    }
    return;
}
