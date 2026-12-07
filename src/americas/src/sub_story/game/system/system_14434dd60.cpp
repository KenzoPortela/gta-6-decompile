#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14434dd60.h"
#include "americas/src/sub_story/game/system/system_141c7e7e0.h"
#include "americas/src/sub_story/game/system/system_14434dd20.h"

void sub_14434dd60(uint64_t a1, struct class_1465e9320 *a2)
{
    if (a2 != NULL) {
        ((struct class_1465e7ce0 *)((struct class_1465e7ce0 *)a2))->ctor();
        a2->vt = ((struct class_1465e9320_vtbl *)((void *)&g_1465e9320));
    }
    return;
}
