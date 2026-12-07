#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145a1ef50.h"
#include "americas/src/sub_story/game/task/ai_145a1efa0.h"
#include "americas/src/sub_story/game/task/ai_145a1efc0.h"

void *sub_145a1ef50(void *a1)
{
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    sub_145a1efc0(a1 + 32);
    sub_145a1efa0(a1 + 84);
    sub_145a1efa0(a1 + 120);
    *(uint128_u *)(a1 + 160) = 0;
    return a1;
}
