#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1448a0de0.h"
#include "americas/src/sub_story/game/physics/physics_144bb7160.h"

float sub_1448a0de0(void *a1)
{
    uint128_t v1;
    float v2, v3;

    v1 = sub_144bb7160(a1 + 16, 0);
    v2 = as_f32((uint32_t)sub_144bb7160(a1 + 224, 0)) + as_f32((uint32_t)v1);
    v3 = v2 + as_f32((uint32_t)sub_144bb7160(a1 + 432, 0));
    return v3;
}
