#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1425ad4b0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"

void sub_1425ad4b0(struct s_1425ad4b0_0 *a1, uint128_t a2)
{
    a1->f0x10_f32 = as_f32((uint32_t)as_u128(logf(~insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.0f), 0, 32) & insert128(0x46bab800, as_u32(f32_min_x86(23900.0f, as_f32((uint32_t)a2)) * 4.1841005e-5f), 0, 32)))) * 1.442695f;
    return;
}
