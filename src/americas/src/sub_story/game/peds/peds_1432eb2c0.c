#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1432eb2c0.h"
#include "americas/src/sub_story/game/peds/peds_1432eb290.h"

void sub_1432eb2c0(void *a1, void *a2)
{
    *(uint128_t *)a2 = *(uint128_t *)(sub_1432eb290(a1) + 32);
    return;
}
