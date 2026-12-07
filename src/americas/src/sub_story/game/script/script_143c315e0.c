#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c315e0.h"
#include "americas/src/sub_story/game/scene/scene_145484060.h"

int8_t sub_143c315e0(void *a1, void *a2)
{
    uint64_t v1;
    uint128_t local_28;
    uint128_t local_18;

    local_28 = *(uint128_t *)a1;
    local_18 = *(uint128_t *)a2;
    v1 = sub_145484060(&local_28, &local_18);
    if ((uint8_t)v1 != 0) {
        *(uint128_t *)a1 = local_28;
    }
    return v1;
}
