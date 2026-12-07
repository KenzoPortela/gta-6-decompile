#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256e0a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_14256e0a0(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(4, 4);
    if (v1 != NULL) {
        *(uint32_u *)v1 = 0xffffffff;
    }
    return v1;
}
