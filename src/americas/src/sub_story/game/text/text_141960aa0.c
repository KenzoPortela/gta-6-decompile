#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_141960aa0.h"
#include "americas/src/sub_story/game/task/ai_1414c57d0.h"

void sub_141960aa0(struct s_141960aa0_0 *a1, void *a2, uint128_t a3, uint128_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1;
    float v2, v3;
    uint128_t local_28;

    v1 = a5;
    v2 = as_f32(a6);
    local_28 = *(uint128_t *)a2;
    sub_1414cab20(a1, &local_28, a3, a4, v1);
    v3 = v2 * 0.5f;
    a1->f0x40_8 = 1;
    a1->f0x34_f32 = v3;
    a1->f0x38_f32 = v3;
    return;
}
