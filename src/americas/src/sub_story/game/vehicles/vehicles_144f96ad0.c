#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96ad0.h"

uint128_t sub_144f96ad0(void *a1, uint128_t a2)
{
    if (a1 != NULL) {
        return VCALL(a1, 1)(a1, a2);
    }
    return a2;
}
