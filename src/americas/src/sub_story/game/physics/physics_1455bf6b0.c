#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455bf6b0.h"

float sub_1455bf6b0(int32_t a1, float a2, float a3)
{
    return f32_fma((float)a1 * 0.003921569f, a3 - a2, a2);
}
