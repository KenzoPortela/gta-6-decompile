#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1427e5200.h"
#include "americas/src/sub_story/game/peds/peds_14150e4b0.h"
#include "americas/src/sub_story/game/weapons/weapons_14150e5f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1462f45a0 *sub_1427e5200(void)
{
    struct class_1462f45a0 *v1;

    v1 = (struct class_1462f45a0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_14658e0b0 *)((struct class_14658e0b0 *)v1))->ctor();
        v1->vt = ((struct class_1462f45a0_vtbl *)((void *)&g_1462f45a0));
    }
    return v1;
}

void sub_1427e5240(uint64_t a1, struct class_1462f45a0 *a2)
{
    if (a2 != NULL) {
        ((struct class_14658e0b0 *)((struct class_14658e0b0 *)a2))->ctor();
        a2->vt = ((struct class_1462f45a0_vtbl *)((void *)&g_1462f45a0));
    }
    return;
}
