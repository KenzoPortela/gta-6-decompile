#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1ea0.h"

int32_t sub_1405d1ea0(void *a1, uint16_t a2)
{
    if (a2 == 0xffff) {
        return 0xffff;
    }
    return *(uint16_u *)(a1 + ((uint64_t)a2 << 1));
}
