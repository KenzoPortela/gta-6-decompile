#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145f33da0.h"

int32_t sub_145f33da0(uint32_t a1)
{
    uint32_t v1;

    if (a1 > 3) {
        v1 = 1;
    } else {
        v1 = *(uint32_u *)(g_1466ce5b0 + ((uint64_t)a1 << 2));
    }
    return v1;
}
