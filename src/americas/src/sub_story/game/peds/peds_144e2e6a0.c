#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144e2e6a0.h"
#include "americas/src/sub_story/game/system/system_140513ef0.h"
#include "americas/src/sub_story/game/peds/peds_144e2e720.h"
#include "americas/src/sub_story/game/peds/peds_144e2e750.h"

int32_t sub_144e2e6a0(struct s_144e2e750_0 *a1, void *a2, uint128_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1;
    uint32_t local_50;
    uint32_t local_4c;
    uint128_t local_48;
    uint8_t local_38[16];

    local_48 = *(uint128_t *)a2;
    if ((uint8_t)sub_144e2e750(a1, &local_48, local_38, &local_4c, &local_50) == 0) {
        v1 = 0;
    } else {
        v1 = sub_144e2e720(a1, local_50, local_4c, a3, a4, a5);
    }
    return v1;
}
