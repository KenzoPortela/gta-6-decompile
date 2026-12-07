#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14483f980.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_14483f980(void)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(144, 8);
    if (v1 != NULL) {
        v2 = 0;
        do {
            *(uint128_u *)(v1 + v2) = 0;
            v2 = v2 + 16;
        } while (v2 != 144);
    }
    return v1;
}
