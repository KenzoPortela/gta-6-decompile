#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142779de0.h"

uint128_t sub_142779de0(uint128_t a1, void *a2)
{
    if (a2 != NULL) {
        *(v256_u *)(a2 + 16) = v256(0, 0, 0, 0);
        *(v256_u *)a2 = v256(0, 0, 0, 0);
        *(v256_u *)(a2 + 56) = v256(0, 0, 0, 0);
        *(v256_u *)(a2 + 72) = v256(0, 0, 0, 0);
        a1 = 0;
    }
    return a1;
}
