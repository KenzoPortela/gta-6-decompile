#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145c3a530.h"
#include "americas/src/sub_story/game/renderer/renderer_145c3a5d0.h"

void sub_145c3a530(void *a1, void *a2, void *a3, uint128_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint8_t a9, uint8_t a10)
{
    uint32_t v1, v2, v3, v4;
    uint8_t v5, v6;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    v1 = a7;
    v2 = a8;
    v3 = a5;
    v4 = a6;
    v5 = a9;
    v6 = a10;
    local_18 = *(uint128_t *)a3;
    local_28 = *(uint128_u *)a2;
    local_38 = *(uint128_u *)a1;
    sub_145c3a5d0(&local_38, &local_28, &local_18, a4, v3, v4, v1, v2, 0, v5, v6);
    return;
}
