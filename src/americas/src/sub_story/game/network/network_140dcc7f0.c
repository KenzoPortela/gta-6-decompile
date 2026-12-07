#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140dcc7f0.h"

void sub_140dcc7f0(void *a1, void *a2, uint64_t a3)
{
    uint128_t v1;

    v1 = *(uint32_u *)(a2 + ((uint64_t)(uint32_t)a3 << 2));
    *(uint128_t *)a1 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v1, (uint128_t)*(uint32_u *)(a2 + ((uint64_t)(uint32_t)(a3 + 1) << 2)), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(a2 + ((uint64_t)(uint32_t)(a3 + 2) << 2)), 0, 1, 4, 3), v1, 0, 1, 2, 4);
    return;
}
