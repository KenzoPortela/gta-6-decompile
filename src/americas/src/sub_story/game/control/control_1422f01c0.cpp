#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1422f01c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e2280.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e22d0.h"
#include "americas/src/sub_story/game/frontend/frontend_141c16a30.h"

void sub_1422f01c0(uint64_t a1, struct class_1461b1180 *a2)
{
    if (a2 != NULL) {
        ((struct class_1461aef30 *)((struct class_1461aef30 *)a2))->ctor();
        a2->vt = ((struct class_1461b1180_vtbl *)((void *)&g_1461b1180));
    }
    return;
}
