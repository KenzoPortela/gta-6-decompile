#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142ddc340.h"

void *sub_142ddc340(void *a1, void *a2)
{
    uint8_t local_58[32];

    VCALL(a1, 20)(a1, local_58);
    *(uint128_t *)a2 = *(uint128_t *)&local_58[16];
    return a2;
}
