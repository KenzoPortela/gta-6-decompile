#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143ba1920.h"
#include "americas/src/sub_story/game/physics/physics_14207eb90.h"

void *class_146531680::vf16(void *a2)
{
    float v1, v2;

    v1 = this->f0x70_f32;
    v2 = v1 + v1;
    *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v2), (uint128_t)as_u32(v2 + this->f0x74_f32), 0, 4, 2, 3), (uint128_t)as_u32(v2), 0, 1, 4, 4);
    return a2;
}
