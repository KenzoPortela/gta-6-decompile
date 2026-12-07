#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141fcc8e0.h"
#include "americas/src/sub_story/game/peds/peds_14142ff00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14633edb0 *sub_141fcc8e0(void)
{
    struct class_14633edb0 *v1;

    v1 = (struct class_14633edb0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14633edb0;
        *(uint128_u *)((void *)v1 + 8) = 0;
    }
    return v1;
}
