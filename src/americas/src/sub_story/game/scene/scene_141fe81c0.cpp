#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fe81c0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/renderer/renderer_140162ff0.h"
#include "americas/src/sub_story/game/animation/animation_1405e6e20.h"
#include "americas/src/sub_story/game/animation/animation_1419a5630.h"

void class_1463a21f0::vf1(struct s_140163360_0 *a2)
{
    float v1, v3;
    uint64_t v2, v4;

    v1 = this->f0xc_f32;
    v2 = *(uint64_u *)&g_146df5b88;
    v3 = (this->f0x10_f32 - v1) * 3.051851e-5f;
    v4 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
    *(uint64_u *)&g_146df5b88 = v4;
    sub_1405e6e20(a2, ((char *)((void *)this)) + 8, f32_fma((float)(int32_t)((uint32_t)v4 & 0x7fff), v3, v1)); return;
}
