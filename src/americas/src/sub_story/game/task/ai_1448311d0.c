#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1448311d0.h"

uint128_t sub_1448311d0(uint32_t a1, void *a2)
{
    void *v1;

    if (a1 == 0) {
        return 0;
    }
    v1 = *(ptr_u *)(a2 + ((uint64_t)(a1 - 1) << 3));
    return VCALL(v1, 2)(v1, a2);
}
