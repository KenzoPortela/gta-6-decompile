#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1438cfb30.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/task/ai_141457d00.h"
#include "americas/src/sub_story/game/task/ai_1438b2ca0.h"

void sub_1438cfb30(struct s_1438cfb30_0 *a1, uint64_t a2)
{
    if ((uint32_t)a2 != 0) {
        sub_141459430(a1, 29);
        sub_1438b2ca0(a1, a2);
        a1->f0x6b4_32 = 0x1ffff;
    }
    return;
}
