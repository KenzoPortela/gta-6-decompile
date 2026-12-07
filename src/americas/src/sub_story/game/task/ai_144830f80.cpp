#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144830f80.h"
#include "americas/src/sub_story/game/animation/animation_141aee4c0.h"

uint128_t class_146680810::vf2()
{
    void *v1;
    float v2, v3;

    v1 = (void *)this->f0x20_64;
    v2 = this->f0x8_f32;
    v3 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v1, 4))(v1));
    return (uint128_t)(uint32_t)-(int32_t)(0.0f < v3) & (uint128_t)as_u32(v2 / v3);
}
