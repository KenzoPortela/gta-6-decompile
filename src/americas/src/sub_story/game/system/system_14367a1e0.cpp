#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14367a1e0.h"
#include "americas/src/sub_story/game/system/system_1402e51b0.h"
#include "americas/src/sub_story/game/animation/animation_14365ecf0.h"
#include "americas/src/sub_story/game/system/system_14367a1a0.h"

void sub_14367a1e0(uint64_t a1, struct class_146486ad0 *a2)
{
    if (a2 != NULL) {
        ((struct class_146484c40 *)((struct class_146484c40 *)a2))->ctor();
        a2->vt = ((struct class_146486ad0_vtbl *)((void *)&g_146486ad0));
    }
    return;
}
