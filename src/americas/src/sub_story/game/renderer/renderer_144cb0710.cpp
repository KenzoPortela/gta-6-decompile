#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144cb0710.h"
#include "americas/src/sub_story/game/physics/physics_1416ac720.h"
#include "americas/src/sub_story/game/peds/peds_141b67c10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146720690 *sub_144cb0710(void)
{
    struct class_146720690 *v1;

    v1 = (struct class_146720690 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        ((struct class_14671b070 *)((struct class_14671b070 *)v1))->ctor();
        v1->vt = ((struct class_146720690_vtbl *)((void *)&g_146720690));
    }
    return v1;
}

void sub_144cb0750(uint64_t a1, struct class_146720690 *a2)
{
    if (a2 != NULL) {
        ((struct class_14671b070 *)((struct class_14671b070 *)a2))->ctor();
        a2->vt = ((struct class_146720690_vtbl *)((void *)&g_146720690));
    }
    return;
}
