#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142ba9310.h"
#include "americas/src/sub_story/game/physics/physics_140051f40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_14523f9e0.h"

struct class_14633b870 *sub_142ba9310(struct class_14633b870 *a1, uint32_t a2)
{
    a1->vt = ((struct class_14633b870_vtbl *)((void *)&g_14633b870));
    a1->f0x38_64 = 48;
    ((struct class_14667a2e0 *)((struct class_14667a2e0 *)a1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 88);
    }
    return a1;
}
