#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1408211e0.h"

void sub_1408211e0(void *a1, void *a2)
{
    v256_t v1;

    v1 = *(v256_u *)a2;
    *(v256_u *)(a1 + 400) = *(v256_u *)(a2 + 16);
    *(v256_u *)(a1 + 384) = v1;
    return;
}
