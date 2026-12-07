#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1710.h"

uint64_t sub_1405d1710(void *a1, uint64_t a2)
{
    if (((a1 != NULL) & (uint8_t)a2) == 1) {
        return VCALL(a1, 2)(a1, a2);
    }
    return 0;
}
