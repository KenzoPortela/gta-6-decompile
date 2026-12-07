#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14570ffe0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/renderer/renderer_140d260b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140d26170.h"

void sub_14570ffe0(struct s_14570ffe0_0 *a1, struct s_14570ffe0_1 *a2)
{
    if (a2->f0x0_16 == a1->f0x2e8_16) {
        if (a2->f0x2_8 == a1->f0x2ea_8) {
            return;
        }
    }
    if ((a1->f0x88_8 & 0x10) != 0) {
        sub_140509740(a1);
    }
    sub_140d260b0(a1);
    a1->f0x2ea_8 = a2->f0x2_8;
    a1->f0x2e8_16 = a2->f0x0_16;
    a1->f0x2eb_8 = 0;
    sub_140d26170(a1);
    a1->f0x8e_8 = a1->f0x8e_8 | 0x80;
    return;
}
