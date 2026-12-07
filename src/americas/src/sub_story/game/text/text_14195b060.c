#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14195b060.h"

int8_t sub_14195b060(void *a1, void *a2)
{
    v256_t v1;

    v1 = *(v256_u *)(a1 + 128);
    *(v256_u *)(a2 + 32) = *(v256_u *)(a1 + 160);
    *(v256_u *)a2 = v1;
    return 1;
}
