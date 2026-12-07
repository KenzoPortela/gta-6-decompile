#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1441c3b90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_1441c3b90(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(72, 8);
    if (v1 != NULL) {
        *(v256_u *)(v1 + 20) = v256(0, 0, 0, 0);
        *(v256_u *)v1 = v256(0, 0, 0, 0);
        *(uint128_u *)(v1 + 56) = 0;
    }
    return v1;
}
