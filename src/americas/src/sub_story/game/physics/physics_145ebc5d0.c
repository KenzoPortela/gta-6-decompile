#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145ebc5d0.h"
#include "americas/src/sub_story/game/peds/peds_1427fb0b0.h"

uint128_t sub_145ebc5d0(uint128_t a1, void *a2)
{
    v256_t v1;

    if (a2 != NULL) {
        v1 = *(v256_t *)&g_1461623c0;
        *(v256_u *)a2 = v256(0, 0, 0, 0);
        *(v256_u *)(a2 + 32) = v1;
        a1 = 0;
    }
    return a1;
}
