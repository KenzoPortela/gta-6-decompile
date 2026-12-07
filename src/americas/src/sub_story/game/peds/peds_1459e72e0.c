#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1459e72e0.h"
#include "americas/src/sub_story/game/peds/peds_1459e7310.h"

void *sub_1459e72e0(void *a1)
{
    *(v256_u *)(a1 + 48) = v256(0, 0, 0, 0);
    *(v256_u *)(a1 + 32) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    sub_1459e7310(a1 + 80);
    return a1;
}
