#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1400678d0.h"

uint64_t class_1463763a0::vf3(void *a2)
{
    return f32_to_i32_trunc(this->f0x50_f32 * 0.01f * *(float_u *)(g_146167798 + ((uint64_t)(*(uint64_u *)a2 == 0) << 2)));
}
