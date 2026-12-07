#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1441f8dd0.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"

uint64_t sub_1441f8dd0(uint32_t a1)
{
    return ((uint64_t (*)(FD_ANYARGS))sub_1441f8df0)(sub_14510c780(), a1);
}

void sub_1441f8df0(struct s_1441f8df0_0 *a1, uint32_t a2)
{
    if (a1->f0xa8_32 == a2) {
        a1->f0xa8_32 = 0xffffffff;
        a1->f0xd6_8 = 0;
    }
    a1->f0xec_8 = 0;
    return;
}
