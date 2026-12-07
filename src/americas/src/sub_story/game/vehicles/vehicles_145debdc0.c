#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145debdc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145814120.h"

void sub_145debdc0(uint64_t a1, void *a2)
{
    int16_t v1;

    v1 = *(uint16_u *)(sub_145814120(a1) + 308);
    if (v1 >= 0) {
        *(uint32_u *)(a2 + (int64_t)v1 * 24 + 20) = 10;
    }
    return;
}
