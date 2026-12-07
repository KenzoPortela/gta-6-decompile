#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1403e3dc0.h"

void sub_1403e3dc0(void *a1, uint32_t a2)
{
    if (a2 > 15) {
        *(uint128_t *)a1 = 0;
        return;
    }
    *(uint128_t *)a1 = *(uint128_t *)(g_14aab82d0 + ((uint64_t)a2 << 4));
    return;
}
