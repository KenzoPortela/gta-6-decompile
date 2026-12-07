#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1447b55f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_1447b55f0(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 16);
    if (v1 != NULL) {
        *(uint8_t *)v1 = 1;
        *(uint128_t *)(v1 + 16) = 0;
    }
    return v1;
}
