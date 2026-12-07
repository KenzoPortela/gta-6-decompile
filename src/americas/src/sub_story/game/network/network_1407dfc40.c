#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1407dfc40.h"
#include "americas/src/sub_story/game/physics/physics_14010b1d0.h"

void sub_1407dfc40(void *a1)
{
    uint128_t v1;
    uint128_t local_20;

    sub_1407dfca0(&local_20, 0);
    *(uint128_u *)a1 = local_20;
    if (__builtin_expect(!!(*(uint8_t *)&g_14849c02c != 0), 0)) {
        sub_1407dfca0(&local_20, 1);
        v1 = local_20;
    } else {
        v1 = 0xffffffffffffffff;
    }
    *(uint128_u *)(a1 + 16) = v1;
    return;
}

void sub_1407dfca0(void *a1, uint32_t a2)
{
    *(uint128_u *)a1 = *(uint128_u *)(g_14849bcc0 + (uint64_t)a2 * 384 + ((uint64_t)*(uint32_u *)&g_1484a1020 << 4) + 48);
    return;
}
