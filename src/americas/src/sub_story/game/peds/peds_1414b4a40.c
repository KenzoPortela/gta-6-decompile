#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1414b4a40.h"

void sub_1414b4a40(uint64_t a1, void *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1414b4a50(a2); return;
}

void *sub_1414b4a50(void *a1)
{
    *(v256_u *)(a1 + 41) = v256(0, 0, 0, 0);
    *(v256_u *)(a1 + 32) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    return a1;
}
