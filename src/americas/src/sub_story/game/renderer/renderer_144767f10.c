#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144767f10.h"
#include "americas/src/sub_story/game/task/ai_1402b1d20.h"
#include "americas/src/sub_story/game/task/ai_140696470.h"
#include "americas/src/sub_story/game/task/ai_1406965c0.h"

void sub_144767f10(struct s_144767f10_0 *a1, uint128_t a2)
{
    float v1, v2;

    v1 = as_f32((uint32_t)a2) + a1->f0x7c_f32;
    a1->f0x7c_f32 = v1;
    v2 = as_f32((uint32_t)as_u128(fmodf(v1, VCALL(a1, 16)(a1))));
    a1->f0x7c_f32 = v2;
    a1->f0x9c_f32 = v2 + a1->f0xa0_f32;
    sub_140696520(a1);
    sub_1406965c0(a1, 0.0, a1->f0xe4_32, a1->f0xe8_32);
    sub_1402b3f60(a1, 0); return;
}
