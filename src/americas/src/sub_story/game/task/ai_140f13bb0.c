#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140f13bb0.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"

int8_t sub_140f13bb0(uint32_t a1, struct s_140f13bb0_1 *a2, float a3)
{
    float v1;
    uint128_t v2;

    v1 = a3 * a2->f0x0_f32 * (1.0f - a2->f0x4_f32) * 0.008333334f;
    ((void (*)(FD_ANYARGS))sub_140f13c00)(a2, a1,   &v2);
    return as_f32((uint32_t)v2) > v1;
}

void sub_140f13c00(void *a1, uint32_t a2)
{
    sub_144e238f0(a2);
    return;
}
