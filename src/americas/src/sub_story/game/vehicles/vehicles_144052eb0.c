#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144052eb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144052e70.h"

uint128_t sub_144052eb0(uint128_t a1, struct s_144052eb0_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x38_64 = 0;
        *(v256_u *)((void *)a2 + 24) = v256(0, 0, 0, 0);
        a2->f0x90_32 = 0;
        *(v256_u *)((void *)a2 + 112) = v256(0, 0, 0, 0);
        a1 = 0;
    }
    return a1;
}
