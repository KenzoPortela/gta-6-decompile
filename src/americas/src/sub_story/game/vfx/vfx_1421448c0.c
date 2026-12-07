#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1421448c0.h"
#include "americas/src/sub_story/game/physics/physics_140445600.h"

int8_t sub_1421448c0(void *a1)
{
    bool v1;
    uint128_t local_18;

    local_18 = *(uint128_u *)a1;
    v1 = sub_140445600(&local_18) != 0;
    return v1;
}
