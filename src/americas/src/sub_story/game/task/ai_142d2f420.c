#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d2f420.h"

void sub_142d2f420(void *a1, void *a2)
{
    if (a1 != NULL) {
        *(uint32_u *)a1 = *(uint32_u *)a2;
        *(uint128_t *)(a1 + 16) = *(uint128_t *)(a2 + 16);
    }
    return;
}
