#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145155d90.h"

float sub_145155d90(struct s_145155d90_0 *a1)
{
    return f32_max_x86(a1->f0x8fc_f32 * a1->f0x90c_f32, f32_max_x86(a1->f0x8f8_f32 * a1->f0x908_f32, f32_max_x86(a1->f0x8f4_f32 * a1->f0x904_f32, f32_max_x86(a1->f0x8f0_f32 * a1->f0x900_f32, 0.0f))));
}
