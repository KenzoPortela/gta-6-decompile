#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144352950.h"
#include "americas/src/sub_story/game/physics/physics_1443527a0.h"
#include "americas/src/sub_story/game/physics/physics_144352810.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465eaa38 *sub_144352950(void)
{
    struct class_1465eaa38 *v1;

    v1 = (struct class_1465eaa38 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_1465e56e8 *)((struct class_1465e56e8 *)v1))->ctor();
        v1->vt = ((struct class_1465eaa38_vtbl *)((void *)&g_1465eaa38));
        v1->f0x10_32 = 0;
    }
    return v1;
}

void sub_144352990(uint64_t a1, struct class_1465eaa38 *a2)
{
    if (a2 != NULL) {
        ((struct class_1465e56e8 *)((struct class_1465e56e8 *)a2))->ctor();
        a2->vt = ((struct class_1465eaa38_vtbl *)((void *)&g_1465eaa38));
        a2->f0x10_32 = 0;
    }
    return;
}
