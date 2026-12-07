#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1457dfdc0.h"

void sub_1457dfdc0(uint64_t a1, void *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1457dfdd0(a2); return;
}

void *sub_1457dfdd0(void *a1)
{
    *(v256_u *)(a1 + 32) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    return a1;
}
