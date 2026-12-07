#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1440d5d50.h"

void sub_1440d5d50(void *a1, void *a2)
{
    v256_t v1;

    v1 = *(v256_u *)(a1 + 272);
    *(v256_u *)(a2 + 16) = *(v256_u *)(a1 + 288);
    *(v256_u *)a2 = v1;
    return;
}
