#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14367a410.h"
#include "americas/src/sub_story/game/system/system_1402e51b0.h"
#include "americas/src/sub_story/game/animation/animation_1436627c0.h"
#include "americas/src/sub_story/game/system/system_14367a3d0.h"

void sub_14367a410(uint64_t a1, struct class_146486530 *a2)
{
    if (a2 != NULL) {
        ((struct class_146484c40 *)((struct class_146484c40 *)a2))->ctor();
        a2->vt = ((struct class_146486530_vtbl *)((void *)&g_146486530));
    }
    return;
}
