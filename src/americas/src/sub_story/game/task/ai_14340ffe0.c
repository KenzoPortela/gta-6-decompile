#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14340ffe0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"

float sub_14340ffe0(struct s_14340ffe0_0 *a1)
{
    float v1;

    v1 = f32_max_x86(a1->f0x8_f32, a1->f0xc_f32);
    a1->f0xc_f32 = v1;
    return v1;
}
