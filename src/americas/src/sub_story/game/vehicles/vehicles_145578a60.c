#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145578a60.h"
#include "americas/src/sub_story/game/physics/physics_144d9df50.h"

int64_t sub_145578a60(void)
{
    return f32_to_i64_trunc(as_f32((uint32_t)sub_144d9df50()) * 86400.0f);
}
