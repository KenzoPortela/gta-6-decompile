#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1436795a0.h"
#include "americas/src/sub_story/game/system/system_1402e51b0.h"
#include "americas/src/sub_story/game/network/network_143663c20.h"
#include "americas/src/sub_story/game/system/system_143679560.h"

void sub_1436795a0(uint64_t a1, struct class_146486b70 *a2)
{
    if (a2 != NULL) {
        ((struct class_146484c40 *)((struct class_146484c40 *)a2))->ctor();
        a2->vt = ((struct class_146486b70_vtbl *)((void *)&g_146486b70));
    }
    return;
}
