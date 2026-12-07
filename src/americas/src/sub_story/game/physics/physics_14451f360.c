#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14451f360.h"
#include "americas/src/sub_story/game/physics/physics_1406525e0.h"
#include "americas/src/sub_story/game/physics/physics_1416c45e0.h"

int8_t sub_14451f360(struct s_14451f360_0 *a1)
{
    uint128_t v1;

    ((uint128_t (*)(FD_ANYARGS))sub_1416c5410)(  &v1);
    return as_f32((uint32_t)v1) >= a1->f0x8_f32;
}
