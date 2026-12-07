#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140a597a0.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/script/script_1401994f0.h"

void sub_140a597a0(struct s_140a597a0_0 *a1, struct s_140a597a0_1 *a2, struct s_140a597a0_2 *a3, float a4)
{
    a1->f0x0_f32 = f32_fma(a4, f32_fma(a3->f0x14_f32, a2->f0x14_f32, f32_fma(a3->f0x10_f32, a2->f0x10_f32, f32_fma(a3->f0xc_f32, a2->f0xc_f32, f32_fma(a3->f0x8_f32, a2->f0x8_f32, f32_fma(a3->f0x4_f32, a2->f0x4_f32, a3->f0x0_f32 * a2->f0x0_f32))))), a1->f0x0_f32);
    a1->f0x4_f32 = f32_fma(a4, f32_fma(a3->f0x14_f32, a2->f0x2c_f32, f32_fma(a3->f0x10_f32, a2->f0x28_f32, f32_fma(a3->f0xc_f32, a2->f0x24_f32, f32_fma(a3->f0x8_f32, a2->f0x20_f32, f32_fma(a3->f0x4_f32, a2->f0x1c_f32, a3->f0x0_f32 * a2->f0x18_f32))))), a1->f0x4_f32);
    return;
}
