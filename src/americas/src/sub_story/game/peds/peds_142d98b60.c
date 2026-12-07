#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d98b60.h"
#include "americas/src/sub_story/game/network/network_141729570.h"
#include "americas/src/sub_story/game/renderer/renderer_141785540.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"

void sub_142d98b60(struct s_142d98b60_0 *a1)
{
    struct s_141785540_2 *v1;

    v1 = (struct s_141785540_2 *)sub_144fdf400(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 == NULL) {
        return;
    }
    sub_141785540(a1->f0x0_32, a1->f0x4_32, v1); return;
}
