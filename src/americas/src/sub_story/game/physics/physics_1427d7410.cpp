#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1427d7410.h"
#include "americas/src/sub_story/game/peds/peds_1427d1900.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_145879170.h"

struct class_1462f63f0 *sub_1427d7410(void)
{
    struct class_1462f63f0 *v1;

    v1 = (struct class_1462f63f0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(120, 8);
    if (v1 != NULL) {
        ((struct class_1462f2660 *)((struct class_1462f2660 *)v1))->ctor();
        v1->vt = ((struct class_1462f63f0_vtbl *)((void *)&g_1462f63f0));
    }
    return v1;
}

void sub_1427d7450(uint64_t a1, struct class_1462f63f0 *a2)
{
    if (a2 != NULL) {
        ((struct class_1462f2660 *)((struct class_1462f2660 *)a2))->ctor();
        a2->vt = ((struct class_1462f63f0_vtbl *)((void *)&g_1462f63f0));
    }
    return;
}
