#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145d30ed0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141931580.h"
#include "americas/src/sub_story/game/animation/animation_1419315e0.h"
#include "americas/src/sub_story/game/script/script_143177110.h"

void sub_145d30ed0(uint64_t a1, struct class_1463d2600 *a2)
{
    if (a2 != NULL) {
        ((struct class_1463cf700 *)((struct class_1463cf700 *)a2))->ctor();
        a2->vt = ((struct class_1463d2600_vtbl *)((void *)&g_1463d2600));
    }
    return;
}
