#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1432ead40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432ead10.h"

void sub_1432ead40(void *a1, void *a2)
{
    *(uint128_t *)a2 = *(uint128_t *)(sub_1432ead10(a1) + 32);
    return;
}
