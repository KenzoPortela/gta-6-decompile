#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145c30260.h"
#include "americas/src/sub_story/game/vfx/vfx_145c30320.h"

void sub_145c30260(void *a1, void *a2, uint8_t a3, uint32_t a4, uint8_t a5, uint8_t a6, uint32_t a7)
{
    uint32_t v1;
    uint8_t v2, v3;
    uint128_t local_28;
    uint128_t local_18;

    v1 = a7;
    v2 = a5;
    v3 = a6;
    local_18 = *(uint128_t *)a2;
    local_28 = *(uint128_u *)a1;
    sub_145c302b0(&local_28, &local_18, a3, a4, v2, v3, v1);
    return;
}

void sub_145c302b0(void *a1, void *a2, uint8_t a3, uint32_t a4, uint8_t a5, uint8_t a6, uint32_t a7)
{
    uint32_t v1;
    uint8_t v2, v3;
    uint128_t local_28;
    uint128_t local_18;

    v1 = a7;
    v2 = a5;
    v3 = a6;
    local_18 = *(uint128_t *)a2;
    local_28 = *(uint128_u *)a1;
    sub_145c30320(&local_28, &local_18, a3, a4, 1, v2, v3, 1, v1, 0x7f7fffff);
    return;
}
