#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fe82d0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/renderer/renderer_140162ff0.h"
#include "americas/src/sub_story/game/task/ai_1406b9120.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417ab090.h"

void class_1463a2110::vf1(struct s_140163360_0 *a2)
{
    uint64_t v1, v2, v3, v4;

    v1 = sub_1406b9120(a2, ((char *)((void *)this)) + 20, this->f0xc_32);
    v2 = sub_1406b9120(a2, ((char *)((void *)this)) + 24, this->f0x10_32);
    v3 = *(uint64_u *)&g_146df5b88;
    v4 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
    *(uint64_u *)&g_146df5b88 = v4;
    sub_1417ab090(a2, ((char *)((void *)this)) + 8, f32_to_i32_trunc((float)(int32_t)((uint32_t)v2 - (uint32_t)v1 + 1) * 3.0517578e-5f * (float)(int32_t)((uint32_t)v4 & 0x7fff)) + (uint32_t)v1); return;
}
