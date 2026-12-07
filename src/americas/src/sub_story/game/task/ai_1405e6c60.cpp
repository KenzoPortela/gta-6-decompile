#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1405e6c60.h"
#include "americas/src/sub_story/game/audio/audio_1405e6330.h"
#include "americas/src/sub_story/game/animation/animation_1405e6e20.h"

void class_1463a2a10::sub_1405e6c60(void *a2)
{
    uint128_t v1;
    float v2, v3;

    ((void (*)(FD_ANYARGS))sub_1405e6470)(*(uint64_u *)a2, ((char *)((void *)this)) + 32,   &v1);
    v2 = this->f0x28_f32;
    v3 = this->f0x30_f32;
    sub_1405e6e20(((struct s_140163360_0 *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 36, f32_fma(f32_min_x86(f32_max_x86((as_f32((uint32_t)v1) - v2) / (this->f0x2c_f32 - v2), 0.0f), 1.0f), this->f0x34_f32 - v3, v3)); return;
}
