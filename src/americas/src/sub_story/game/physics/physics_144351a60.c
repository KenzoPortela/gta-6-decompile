#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144351a60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_144351a60(void)
{
    void *v1, *v3;
    uint64_t v2;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(120, 8);
    if (v1 != NULL) {
        v2 = 0;
        do {
            v3 = v1 + v2;
            *(uint64_u *)(v3 + 16) = 0;
            *(uint128_u *)v3 = 0;
            v2 = v2 + 24;
        } while (v2 != 120);
    }
    return v1;
}
