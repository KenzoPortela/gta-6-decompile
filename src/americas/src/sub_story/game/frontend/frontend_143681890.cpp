#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143681890.h"
#include "americas/src/sub_story/game/control/control_1408cf3b0.h"
#include "americas/src/sub_story/game/control/control_1408cf3e0.h"
#include "americas/src/sub_story/game/camera/camera_14203f3e0.h"

void sub_143681890(uint64_t a1, struct class_146488330 *a2)
{
    if (a2 != NULL) {
        ((struct class_146484810 *)((struct class_146484810 *)a2))->ctor();
        a2->vt = ((struct class_146488330_vtbl *)((void *)&g_146488330));
        a2->f0x10_32 = 0;
    }
    return;
}
