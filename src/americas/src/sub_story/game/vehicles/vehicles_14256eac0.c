#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256eac0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"

uint128_t sub_14256eac0(uint128_t a1, struct s_14256eac0_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x28_64 = 0;
        *(v256_u *)((void *)a2 + 8) = v256(0, 0, 0, 0);
        a1 = 0;
    }
    return a1;
}
