#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1422ebd80.h"
#include "americas/src/sub_story/game/system/system_141975a60.h"
#include "americas/src/sub_story/game/control/control_141975ab0.h"

void sub_1422ebd80(uint64_t a1, struct class_1461b1880 *a2)
{
    if (a2 != NULL) {
        ((struct class_1461ae6b0 *)((struct class_1461ae6b0 *)a2))->ctor();
        a2->vt = ((struct class_1461b1880_vtbl *)((void *)&g_1461b1880));
    }
    return;
}
