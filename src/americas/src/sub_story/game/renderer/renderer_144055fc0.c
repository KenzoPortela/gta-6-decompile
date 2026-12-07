#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144055fc0.h"

uint128_t sub_144055fc0(uint128_t a1, void *a2)
{
    if (a2 != NULL) {
        *(v256_u *)(a2 + 112) = v256(0, 0, 0, 0);
        *(v256_u *)(a2 + 96) = v256(0, 0, 0, 0);
        *(v256_u *)(a2 + 64) = v256(0, 0, 0, 0);
        *(v256_u *)(a2 + 32) = v256(0, 0, 0, 0);
        *(v256_u *)a2 = v256(0, 0, 0, 0);
        a1 = 0;
    }
    return a1;
}
