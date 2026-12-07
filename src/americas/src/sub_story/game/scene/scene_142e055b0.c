#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142e055b0.h"
#include "americas/src/sub_story/game/task/ai_1406983f0.h"
#include "americas/src/sub_story/game/network/network_141a2a680.h"
#include "americas/src/sub_story/game/network/network_141a500a0.h"

void sub_142e055b0(struct s_142e055b0_0 *a1, struct s_142e055b0_1 *a2)
{
    if (a2->f0x14_8 == 0) {
        sub_141a2a680(a1, a2->f0x0_32, a2->f0x10_32);
        sub_141a500f0(a1);
    }
    a1->f0x24c_8 = (a1->f0x24c_8 & 0xfb) | (a2->f0x15_8 << 2);
    VCALL(a1, 55)(a1); return;
}
