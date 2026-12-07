#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14100f560.h"
#include "americas/src/sub_story/game/task/ai_140d72970.h"

int32_t class_14652cbf0::vf3()
{
    float v1;
    int32_t v2;

    v1 = this->f0x8c_f32;
    if (__builtin_expect(!!(!(v1 > 0.0f)), 0)) {
        return 1;
    }
    v2 = f32_to_i32_trunc(f32_round_floor(this->f0x84_f32 / v1));
    return v2 > 1 ? v2 : 1;
}
