#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144312ed0.h"

void sub_144312ed0(void *a1, void *a2)
{
    v256_t v1, v2;

    if (a1 != NULL) {
        *(uint32_u *)a1 = *(uint32_u *)a2;
        v1 = *(v256_u *)(a2 + 4);
        v2 = *(v256_u *)(a2 + 48);
        *(v256_u *)(a1 + 36) = *(v256_u *)(a2 + 36);
        *(v256_u *)(a1 + 4) = v1;
        *(v256_u *)(a1 + 48) = v2;
    }
    return;
}
