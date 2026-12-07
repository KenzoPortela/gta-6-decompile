#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14517eb80.h"

int32_t sub_14517eb80(void *a1, void *a2)
{
    uint128_t v1;

    v1 = *(uint128_t *)a1 & *(uint128_u *)a2;
    return (uint32_t)(v_shuffle32x4(v1, v1, 2, 3, 2, 3) | v_shuffle32x4(v1, v1, 1, 1, 1, 1) | v1);
}
