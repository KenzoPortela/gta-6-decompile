#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1404c7b70.h"
#include "americas/src/sub_story/game/task/ai_1404c7b60.h"

int8_t class_1463ea820::vf6(float a2)
{
    struct class_1463ea820 *self = this;
    uint32_t v1;
    float v2;
    bool v3;

    v1 = (uint32_t)(uint64_t)&self->f0x18_32;
    v2 = as_f32(((as_u32(a2) ^ v1) & 0xffffff00) | ((uint8_t)as_u32(a2) ^ (v1 & 0xf8)));
    v3 = v2 != self->f0x18_f32;
    self->f0x18_f32 = v2;
    return v3;
}
