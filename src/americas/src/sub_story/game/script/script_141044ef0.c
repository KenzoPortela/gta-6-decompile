#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141044ef0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"

void sub_141044ef0(struct s_141044ef0_0 *a1, void *a2, void *a3, uint32_t a4)
{
    v256_t v1;

    v1 = *(v256_u *)a2;
    *(v256_u *)((void *)a1 + 32) = *(v256_u *)(a2 + 32);
    *(v256_u *)a1 = v1;
    *(uint128_t *)((void *)a1 + 64) = *(uint128_t *)a3;
    a1->f0x50_32 = a4;
    return;
}
