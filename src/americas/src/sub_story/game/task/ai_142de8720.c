#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142de8720.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/task/ai_1406983f0.h"

void sub_142de8720(struct s_142de8720_0 *a1)
{
    float v1, v2;

    if (a1->f0x14_8 == 1) {
        v1 = f32_fma(a1->f0x10_f32 * a1->f0xc_f32, *(float_u *)&g_14abbef4c, a1->f0x8_f32);
        v2 = a1->f0x0_f32;
        a1->f0x8_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v1 < v2), (uint128_t)as_u32(v2), (uint128_t)as_u32(f32_min_x86(a1->f0x4_f32, v1)));
    }
    return;
}
