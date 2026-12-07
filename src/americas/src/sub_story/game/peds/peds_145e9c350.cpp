#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145e9c350.h"
#include "americas/src/sub_story/game/physics/physics_1416ac720.h"
#include "americas/src/sub_story/game/peds/peds_141b67c10.h"
#include "americas/src/sub_story/game/peds/peds_144cb19f0.h"

void sub_145e9c350(uint64_t a1, struct class_1467205f0 *a2)
{
    if (a2 != NULL) {
        ((struct class_14671b070 *)((struct class_14671b070 *)a2))->ctor();
        a2->vt = ((struct class_1467205f0_vtbl *)((void *)&g_1467205f0));
        *(uint128_u *)(((char *)((void *)a2)) + 56) = 0;
    }
    return;
}
