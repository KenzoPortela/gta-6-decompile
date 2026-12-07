#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1444da740.h"
#include "americas/src/sub_story/game/renderer/renderer_145c3a5d0.h"

void sub_1444da740(void *a1, void *a2, uint128_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t v1, v2, v3;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    v1 = a6;
    v2 = a7;
    v3 = a5;
    local_18 = *(uint128_t *)a2;
    local_28 = *(uint128_u *)a1;
    local_38 = 0;
    sub_145c3a5d0(&local_38, &local_28, &local_18, a3, a4, v3, v1, v2, 1, 0, 0);
    return;
}
