#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145cd0450.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_145cd0450(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        *(uint128_u *)v1 = 0;
    }
    return v1;
}
