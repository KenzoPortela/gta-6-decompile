#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141d57fc0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/network/network_1404e0da0.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"

uint64_t sub_141d57fc0(struct s_141d57fc0_0 *a1, uint64_t a2)
{
    uint64_t rax;
    uint8_t v1;
    uint64_t v2;

    v1 = a1->f0x1e08_8;
    v2 = (rax & 0xffffffffffffff00) | v1;
    if (v1 == 0) {
        return sub_1457d1ec0(&g_146cb4798, 1, 1363, 0x5e4d2b66);
    }
    if (v1 > 9) {
        v2 = sub_1402675a0(&g_146cb4798, 1, __noarg, 1364, 0x4abe96d, 0);
    } else {
        a1->f0x1f90_64 = a2;
    }
    return v2;
}
