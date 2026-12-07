#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142bb0960.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_142bb0960(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        *(uint128_u *)(v1 + 12) = 0;
        *(uint128_u *)v1 = 0;
        *(uint128_u *)(v1 + 32) = 0;
    }
    return v1;
}
