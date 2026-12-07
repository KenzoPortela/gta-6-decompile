#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144caeb00.h"
#include "americas/src/sub_story/game/physics/physics_144caeb70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1467207a8 *sub_144caeb00(void)
{
    struct class_1467207a8 *v1;

    v1 = (struct class_1467207a8 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_14671f9e0 *)((struct class_14671f9e0 *)v1))->ctor();
        v1->vt = ((struct class_1467207a8_vtbl *)((void *)&g_1467207a8));
        v1->f0x10_64 = 0;
    }
    return v1;
}

void sub_144caeb40(uint64_t a1, struct class_1467207a8 *a2)
{
    if (a2 != NULL) {
        ((struct class_14671f9e0 *)((struct class_14671f9e0 *)a2))->ctor();
        a2->vt = ((struct class_1467207a8_vtbl *)((void *)&g_1467207a8));
        a2->f0x10_64 = 0;
    }
    return;
}
