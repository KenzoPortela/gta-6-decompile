#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145edcb00.h"
#include "americas/src/sub_story/game/task/ai_141824ce0.h"

void *sub_145edcb00(void *a1)
{
    *(uint128_u *)a1 = 0;
    sub_141824ce0(a1 + 16);
    *(v256_u *)(a1 + 248) = v256(0, 0, 0, 0);
    return a1;
}
