#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1457656c0.h"
#include "americas/src/sub_story/game/task/ai_1406983f0.h"

void sub_1457656c0(struct s_1457656c0_0 *a1, float a2)
{
    float v1, v2;

    a1->f0x14_8 = 1;
    v1 = a1->f0x4_f32;
    v2 = a1->f0x0_f32 - v1;
    a1->f0x8_f32 = v1;
    a1->f0xc_f32 = v2 / a2;
    return;
}
