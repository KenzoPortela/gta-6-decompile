#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1402023f0.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/peds/peds_144e28db0.h"

int8_t sub_1402023f0(struct s_144e28fc0_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1;

    v1 = sub_144e28fc0(a1, a2, 11);
    if (v1 != 0) {
        *(uint128_t *)a3 = *(uint128_u *)(v1 + 16);
    }
    return v1 != 0;
}
