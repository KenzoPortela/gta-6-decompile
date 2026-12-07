#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143428670.h"
#include "americas/src/sub_story/game/peds/peds_140a597a0.h"

int8_t sub_143428670(struct s_143428670_0 *a1, float a2, float a3)
{
    float v1, v2;

    v1 = a1->f0x8_f32;
    v2 = a1->f0x0_f32;
    return a2 > f32_fma(f32_min_x86(f32_max_x86((a3 - v1) / (a1->f0xc_f32 - v1), 0.0f), 1.0f), a1->f0x4_f32 - v2, v2);
}
