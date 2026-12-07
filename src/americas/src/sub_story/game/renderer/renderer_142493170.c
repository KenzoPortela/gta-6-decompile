#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142493170.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

void sub_142493170(struct s_142493170_0 *a1, float a2, float a3, float a4, uint32_t a5)
{
    uint32_t v1;

    v1 = a5;
    if (a1->f0x714_8 != 1) {
        return;
    }
    a1->f0x6f8_32 = as_u32(a2);
    a1->f0x6fc_32 = as_u32(a3);
    a1->f0x700_32 = as_u32(a4);
    a1->f0x704_32 = v1;
    sub_144fa2370(a1); return;
}
