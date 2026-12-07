#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145432030.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/frontend/frontend_1454320b0.h"

void sub_145432030(struct s_145432030_0 *a1, float a2, float a3)
{
    a1->f0x6d0_32 = as_u32(a2);
    a1->f0x6d4_32 = as_u32(a3);
    if (a1->f0x714_8 != 1) {
        sub_1454320b0(a1); return;
    }
    sub_144fa2370(a1); return;
}
