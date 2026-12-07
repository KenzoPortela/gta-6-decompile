#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e32f60.h"

void sub_142e32f60(void *a1, void *a2)
{
    v256_t v1;

    if (a1 != NULL) {
        *(uint32_u *)a1 = *(uint32_u *)a2;
        v1 = *(v256_u *)(a2 + 32);
        *(v256_u *)(a1 + 16) = *(v256_u *)(a2 + 16);
        *(v256_u *)(a1 + 32) = v1;
    }
    return;
}
