#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c26d0.h"
#include "americas/src/sub_story/game/peds/peds_140233970.h"
#include "americas/src/sub_story/game/physics/physics_1406c2710.h"

float class_14668a4f0::vf7()
{
    uint128_t v1;
    float v2;

    v1 = *(uint128_u *)(((char *)((void *)this)) + 96) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v2 = f32_min_x86(1.0f, as_f32((uint32_t)sub_1406c2710(this->f0x2c_32, f32_max_x86(as_f32((uint32_t)v1), as_f32((uint32_t)v_shuffle32x4(v1, v1, 1, 1, 5, 5))))));
    return v2;
}
