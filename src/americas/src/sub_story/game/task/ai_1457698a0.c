#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1457698a0.h"

void sub_1457698a0(void *a1, void *a2)
{
    v256_t v1;

    v1 = *(v256_u *)a2;
    *(v256_u *)(a1 + 1632) = *(v256_u *)(a2 + 24);
    *(v256_u *)(a1 + 1608) = v1;
    return;
}
