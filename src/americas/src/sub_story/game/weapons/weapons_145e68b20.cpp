#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145e68b20.h"
#include "americas/src/sub_story/game/system/system_1416ad3b0.h"
#include "americas/src/sub_story/game/system/system_141b7bdb0.h"
#include "americas/src/sub_story/game/system/system_144603d40.h"

void sub_145e68b20(uint64_t a1, struct class_146648310 *a2)
{
    if (a2 != NULL) {
        ((struct class_146645dc0 *)((struct class_146645dc0 *)a2))->ctor();
        a2->vt = ((struct class_146648310_vtbl *)((void *)&g_146648310));
    }
    return;
}
