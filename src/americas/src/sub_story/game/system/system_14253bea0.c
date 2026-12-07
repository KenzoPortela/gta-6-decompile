#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14253bea0.h"
#include "americas/src/sub_story/game/system/system_14390b4a0.h"

void sub_14253bea0(struct s_14253bea0_0 *a1)
{
    uint128_t v1;
    uint128_t local_28;
    uint128_t local_18;

    local_18 = *(uint128_t *)((void *)a1 + 48);
    v1 = a1->f0x20_32;
    local_28 = *(uint128_t *)((void *)a1 + 16);
    sub_14390d650(a1->f0x0_64, &local_28, v1, &local_18, 0, 0);
    return;
}
