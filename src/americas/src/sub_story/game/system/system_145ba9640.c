#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145ba9640.h"
#include "americas/src/sub_story/game/animation/animation_141db28e0.h"
#include "americas/src/sub_story/game/script/script_144f61e80.h"
#include "americas/src/sub_story/game/peds/peds_1451ec740.h"

int8_t sub_145ba9640(void *a1, void *a2, uint128_t a3, uint32_t a4)
{
    uint8_t v1;
    uint64_t v2;
    uint32_t local_5c;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (uint8_t)sub_1451ed070();
    if (v1 == 0) {
        sub_144f61e80(&local_5c);
        v2 = local_5c;
        local_48 = *(uint128_t *)a2;
        local_58 = *(uint128_t *)a1;
        sub_141db28e0(&local_58, &local_48, a3, v2, 1, a4);
    }
    return v1 ^ 1;
}
