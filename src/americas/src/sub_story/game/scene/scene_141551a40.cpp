#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141551a40.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_14154fb00.h"

float class_14652d750::vf7(struct s_141551a40_1 *a2)
{
    uint64_t v1, v4, v7;
    uint32_t v2;
    float v3, v5, v6;

    v1 = *(uint64_u *)&g_146df5b88;
    v2 = this->f0x64_32;
    v3 = this->f0x5c_f32;
    v4 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    v5 = (float)(int32_t)(this->f0x68_32 - v2) * 3.0517578e-5f * (float)(int32_t)((uint32_t)v4 & 0x7fff);
    v6 = (this->f0x60_f32 - v3) * 3.051851e-5f;
    v7 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
    *(uint64_u *)&g_146df5b88 = v7;
    a2->f0x64_32 = f32_to_i32_trunc(v5) + v2;
    a2->f0x60_f32 = f32_fma((float)(int32_t)((uint32_t)v7 & 0x7fff), v6, v3);
    a2->f0x70_32 = this->f0x48_32;
    return v5;
}
