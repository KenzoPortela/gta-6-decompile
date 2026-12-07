#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145f19df0.h"

void sub_145f19df0(void *a1, void *a2)
{
    v256_t v1, v2;

    v1 = *(v256_u *)a2;
    v2 = *(v256_u *)(a2 + 32);
    *(v256_u *)(a1 + 144) = *(v256_u *)(a2 + 44);
    *(v256_u *)(a1 + 132) = v2;
    *(v256_u *)(a1 + 100) = v1;
    return;
}
