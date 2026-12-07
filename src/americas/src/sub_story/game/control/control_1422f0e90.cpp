#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1422f0e90.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e22d0.h"
#include "americas/src/sub_story/game/animation/animation_141482190.h"

void sub_1422f0e90(uint64_t a1, struct class_1461b10e0 *a2)
{
    if (a2 != NULL) {
        ((struct class_1461ade40 *)((struct class_1461ade40 *)a2))->ctor();
        a2->vt = ((struct class_1461b10e0_vtbl *)((void *)&g_1461b10e0));
        a2->f0x18_64 = 0xffffffff00000000;
        a2->f0x20_32 = 0;
    }
    return;
}
