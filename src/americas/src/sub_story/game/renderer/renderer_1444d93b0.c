#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1444d93b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145c3a5d0.h"

void sub_1444d93b0(void *a1, void *a2, void *a3, uint32_t a4)
{
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    local_18 = *(uint128_t *)a3;
    local_28 = *(uint128_u *)a2;
    local_38 = *(uint128_u *)a1;
    sub_145c3a5d0(&local_38, &local_28, &local_18, 60.0f, a4 | 0x4000, 2, 0x41a00000, 0x40800000, 1, 0, 0);
    return;
}
