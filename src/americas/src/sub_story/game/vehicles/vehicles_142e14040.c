#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e14040.h"

int32_t sub_142e14040(uint32_t a1)
{
    uint32_t v1;

    if (a1 > 3) {
        v1 = 8;
    } else {
        v1 = *(uint32_u *)(g_146387050 + ((uint64_t)a1 << 2));
    }
    return v1;
}
