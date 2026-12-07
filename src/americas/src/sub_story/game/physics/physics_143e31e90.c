#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143e31e90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14655ba20 *sub_143e31e90(void)
{
    struct class_14655ba20 *v1;

    v1 = (struct class_14655ba20 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14655ba20;
        *(uint128_u *)((void *)v1 + 8) = 0;
    }
    return v1;
}
