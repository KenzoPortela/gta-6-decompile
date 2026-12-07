#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142699c00.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"

void class_146209258::sub_142699c00(float a2)
{
    float v1, v2;

    v1 = f32_fma(a2, 1000.0f, this->f0x1c_f32);
    v2 = f32_round_floor(v1);
    this->f0x18_32 = this->f0x18_32 + (uint32_t)f32_to_i64_trunc(v2);
    this->f0x1c_f32 = v1 - v2;
    return;
}
