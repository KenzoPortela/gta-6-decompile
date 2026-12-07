#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1422f24e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e2280.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e22d0.h"
#include "americas/src/sub_story/game/weapons/weapons_141f6aef0.h"

void sub_1422f24e0(uint64_t a1, struct class_1461b1040 *a2)
{
    if (a2 != NULL) {
        ((struct class_1461aef30 *)((struct class_1461aef30 *)a2))->ctor();
        a2->vt = ((struct class_1461b1040_vtbl *)((void *)&g_1461b1040));
        a2->f0x28_32 = 0;
    }
    return;
}
