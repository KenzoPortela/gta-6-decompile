#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141cedac0.h"
#include "americas/src/sub_story/game/task/ai_1400607c0.h"
#include "americas/src/sub_story/game/frontend/frontend_14263c940.h"

void sub_141cedac0(struct s_141cedac0_0 *a1, uint32_t a2)
{
    if (a1->f0x94_32 != a2) {
        sub_14263c940();
        a1->f0x94_32 = a2;
    }
    return;
}
