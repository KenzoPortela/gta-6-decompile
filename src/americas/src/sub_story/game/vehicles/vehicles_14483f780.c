#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14483f780.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_14483f780(void)
{
    void *v1, *v2;
    uint64_t v3, v4;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(576, 8);
    if (v1 == NULL) {
        return v1;
    }
    v2 = v1;
    v3 = 0;
    do {
        v4 = 0;
        do {
            *(uint128_u *)(v2 + v4) = 0;
            v4 = v4 + 16;
        } while (v4 != 144);
        v2 = v2 + 144;
        v3 = v3 + 144;
    } while (v3 != 576);
    return v1;
}
