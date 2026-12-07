#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1436796f0.h"
#include "americas/src/sub_story/game/system/system_1402e51b0.h"
#include "americas/src/sub_story/game/network/network_143667b40.h"
#include "americas/src/sub_story/game/system/system_1436796b0.h"

void sub_1436796f0(uint64_t a1, struct class_146485d10 *a2)
{
    if (a2 != NULL) {
        ((struct class_146484c40 *)((struct class_146484c40 *)a2))->ctor();
        a2->vt = ((struct class_146485d10_vtbl *)((void *)&g_146485d10));
    }
    return;
}
