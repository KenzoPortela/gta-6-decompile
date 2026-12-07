#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144584320.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/audio/audio_1413a7d20.h"

int32_t class_146597b40::vf7(struct s_140185db0_1 *a2)
{
    uint32_t v1;
    float v2;

    v1 = this->f0x38_32;
    v2 = 1.0f / (float)(int64_t)(uint64_t)this->f0x3c_32;
    a2->f0x0_f32 = 1.0f / (float)(int64_t)(uint64_t)v1;
    *(uint128_u *)(((char *)((void *)a2)) + 4) = 0;
    a2->f0x14_f32 = v2;
    a2->f0x18_64 = 0;
    return v1;
}
