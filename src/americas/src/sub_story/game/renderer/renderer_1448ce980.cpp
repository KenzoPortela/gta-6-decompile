#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1448ce980.h"
#include "americas/src/sub_story/game/physics/physics_1448b7d00.h"
#include "americas/src/sub_story/game/renderer/renderer_1448ce750.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146693900 *sub_1448ce980(void)
{
    struct class_146693900 *v1;

    v1 = (struct class_146693900 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        ((struct class_14668e980 *)((struct class_14668e980 *)v1))->ctor();
        v1->vt = ((struct class_146693900_vtbl *)((void *)&g_146693900));
    }
    return v1;
}

void sub_1448ce9c0(uint64_t a1, struct class_146693900 *a2)
{
    if (a2 != NULL) {
        ((struct class_14668e980 *)((struct class_14668e980 *)a2))->ctor();
        a2->vt = ((struct class_146693900_vtbl *)((void *)&g_146693900));
    }
    return;
}
