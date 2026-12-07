#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143c7c1c0.h"

void sub_143c7c1c0(struct s_143c7c1c0_0 *a1, float a2, float a3, float a4)
{
    a1->f0x1ad4_f32 = f32_fma(a4, 0.1f, f32_fma(a3, 0.3f, a2)) + a1->f0x1ad4_f32;
    return;
}
