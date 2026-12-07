#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144e695b0.h"
#include "americas/src/sub_story/game/task/ai_14005feb0.h"
#include "americas/src/sub_story/game/physics/physics_144e695d0.h"

float sub_144e695b0(struct s_144e695b0_0 *a1)
{
    float v1;

    v1 = as_f32((uint32_t)sub_144e695d0(a1));
    return f32_max_x86(v1, v1 * a1->f0x33c_f32);
}
