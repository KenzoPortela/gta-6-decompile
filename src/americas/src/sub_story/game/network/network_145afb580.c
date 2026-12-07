#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145afb580.h"
#include "americas/src/sub_story/game/peds/peds_14170d0e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_145afb5b0_0 *sub_145afb580(void)
{
    struct s_145afb5b0_0 *v1;

    v1 = (struct s_145afb5b0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(1808, 16);
    if (v1 != NULL) {
        sub_145afb5b0(v1);
    }
    return v1;
}

struct s_145afb5b0_0 *sub_145afb5b0(struct s_145afb5b0_0 *a1)
{
    sub_14170d0e0(a1);
    a1->f0x6e0_64 = 0;
    a1->f0x700_32 = 0;
    *(uint128_t *)((void *)a1 + 1776) = 0;
    return a1;
}
