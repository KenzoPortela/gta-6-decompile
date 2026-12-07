#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14130d2d0.h"

void sub_14130d2d0(uint64_t a1, void *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_14130d2e0(a2); return;
}

void *sub_14130d2e0(void *a1)
{
    *(uint64_u *)a1 = 0x4170000000000000;
    *(v256_u *)(a1 + 8) = v256(0, 0, 0, 0);
    return a1;
}
