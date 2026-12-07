#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1447b5c30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_1447b5c30(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(28, 4);
    if (v1 != NULL) {
        *(uint64_u *)v1 = 0xffffffffffffffff;
        *(uint128_u *)(v1 + 8) = 0;
    }
    return v1;
}
