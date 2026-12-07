#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f8fca0.h"
#include "americas/src/sub_story/game/peds/peds_1450708c0.h"

void *sub_141f8fca0(void *a1)
{
    void *v1;

    v1 = (void *)sub_1450708c0();
    *(uint128_t *)a1 = *(uint128_t *)(v1 + 224);
    return v1;
}
