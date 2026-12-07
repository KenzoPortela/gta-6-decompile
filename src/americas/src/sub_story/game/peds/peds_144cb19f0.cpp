#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144cb19f0.h"
#include "americas/src/sub_story/game/physics/physics_1416ac720.h"
#include "americas/src/sub_story/game/peds/peds_141b67c10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1467205f0 *sub_144cb19f0(void)
{
    struct class_1467205f0 *v1;

    v1 = (struct class_1467205f0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(72, 8);
    if (v1 != NULL) {
        ((struct class_14671b070 *)((struct class_14671b070 *)v1))->ctor();
        v1->vt = ((struct class_1467205f0_vtbl *)((void *)&g_1467205f0));
        *(uint128_u *)(((char *)((void *)v1)) + 56) = 0;
    }
    return v1;
}
