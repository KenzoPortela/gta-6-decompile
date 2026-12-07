#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14121af30.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_14121af70.h"

void sub_14121af30(void *a1, uint64_t a2, struct s_14121af70_1 *a3, uint64_t a4, uint64_t a5)
{
    void *v1;
    uint64_t local_28;
    uint128_t local_18;

    local_18 = *(uint128_t *)a5;
    v1 = *(ptr_u *)a1;
    local_28 = (uint64_t)&local_18;
    sub_14121af70(VTCALL(v1, 19)(a1, a2, a3), a3);
    return;
}
