#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142c27ea0.h"
#include "americas/src/sub_story/game/physics/physics_1416b6940.h"
#include "americas/src/sub_story/game/physics/physics_1416b6980.h"

void sub_142c27ea0(uint64_t a1, struct class_14634cba0 *a2)
{
    if (a2 != NULL) {
        ((struct class_146347150 *)((struct class_146347150 *)a2))->ctor();
        a2->vt = ((struct class_14634cba0_vtbl *)((void *)&g_14634cba0));
        *(uint128_u *)(((char *)((void *)a2)) + 144) = 0;
    }
    return;
}
