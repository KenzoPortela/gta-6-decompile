#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14555ff00.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"

float sub_14555ff00(struct s_145193d10_0 *a1, uint128_t a2, float a3, float a4)
{
    uint128_t v1, v2;

    v1 = sub_145193d10(a1, a2, 0.0f, 0.0f, a3, a4);
    ((void (*)(FD_ANYARGS))sub_145193dd0)(a1, a2, 0.0f, v1, a3, a4,   &v2);
    return as_f32((uint32_t)v1) + as_f32((uint32_t)v2);
}
