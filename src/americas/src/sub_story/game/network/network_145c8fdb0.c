#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145c8fdb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_145c8fdb0(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(112, 8);
    if (v1 != NULL) {
        *(v256_u *)(v1 + 80) = v256(0, 0, 0, 0);
        *(v256_u *)(v1 + 64) = v256(0, 0, 0, 0);
        *(v256_u *)(v1 + 32) = v256(0, 0, 0, 0);
        *(v256_u *)v1 = v256(0, 0, 0, 0);
    }
    return v1;
}
