#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f8fcc0.h"
#include "americas/src/sub_story/game/peds/peds_1450708c0.h"

void sub_141f8fcc0(void *a1)
{
    uint64_t v1;
    v256_t v2;

    v1 = sub_1450708c0();
    v2 = *(v256_u *)(v1 + 112);
    *(v256_u *)a1 = *(v256_u *)(v1 + 96);
    *(v256_u *)(a1 + 16) = v2;
    return;
}
