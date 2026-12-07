#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1405489d0.h"

void *sub_1405489d0(void *a1, void *a2)
{
    v256_t v1;

    v1 = *(v256_u *)(a1 + 32);
    *(v256_u *)(a2 + 32) = *(v256_u *)(a1 + 64);
    *(v256_u *)a2 = v1;
    return a2;
}
