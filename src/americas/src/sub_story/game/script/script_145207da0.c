#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145207da0.h"
#include "americas/src/sub_story/game/script/script_145207de0.h"

int8_t sub_145207da0(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)a1;
    local_28 = *(uint128_t *)a2;
    local_18 = v2;
    local_38 = v1;
    return sub_145207de0(&local_18, &local_28, &local_38);
}
