#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1427d8c60.h"
#include "americas/src/sub_story/game/peds/peds_14150e4b0.h"
#include "americas/src/sub_story/game/weapons/weapons_14150e5f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1462f62e0 *sub_1427d8c60(void)
{
    struct class_1462f62e0 *v1;

    v1 = (struct class_1462f62e0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_14658e0b0 *)((struct class_14658e0b0 *)v1))->ctor();
        v1->vt = ((struct class_1462f62e0_vtbl *)((void *)&g_1462f62e0));
    }
    return v1;
}

void sub_1427d8ca0(uint64_t a1, struct class_1462f62e0 *a2)
{
    if (a2 != NULL) {
        ((struct class_14658e0b0 *)((struct class_14658e0b0 *)a2))->ctor();
        a2->vt = ((struct class_1462f62e0_vtbl *)((void *)&g_1462f62e0));
    }
    return;
}
