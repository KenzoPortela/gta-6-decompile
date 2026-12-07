#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14367a3a0.h"
#include "americas/src/sub_story/game/system/system_1402e51b0.h"
#include "americas/src/sub_story/game/animation/animation_143662660.h"
#include "americas/src/sub_story/game/system/system_14367a360.h"

void sub_14367a3a0(uint64_t a1, struct class_1464865d0 *a2)
{
    if (a2 != NULL) {
        ((struct class_146484c40 *)((struct class_146484c40 *)a2))->ctor();
        a2->vt = ((struct class_1464865d0_vtbl *)((void *)&g_1464865d0));
    }
    return;
}
