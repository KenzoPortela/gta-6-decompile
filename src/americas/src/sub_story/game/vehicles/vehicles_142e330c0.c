#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e330c0.h"

void sub_142e330c0(void *a1, void *a2)
{
    if (a1 != NULL) {
        *(uint32_u *)a1 = *(uint32_u *)a2;
        *(v256_u *)(a1 + 16) = *(v256_u *)(a2 + 16);
    }
    return;
}
