#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14399f7f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_1406ce390.h"
#include "americas/src/sub_story/game/scene/scene_1406ce4d0.h"

void sub_14399f7f0(struct s_14399f7f0_0 *a1, uint128_t a2)
{
    uint32_t v1;

    if (a1->f0x9e_8 == 1) {
        a1->f0x34_32 = 16;
        a1->f0x9e_8 = 0;
        sub_1406ce680(a1, a2); return;
    }
    if (a1->f0x9f_8 != 1) {
        sub_1406ce680(a1, a2); return;
    }
    a1->f0x34_32 = 17;
    a1->f0x9f_8 = 0;
    v1 = a1->f0xa4_32;
    if (v1 == 0) {
        sub_1406ce680(a1, a2); return;
    }
    a1->f0x90_f32 = 59999.996f / (float)(int64_t)(uint64_t)((*(uint32_u *)&g_14abbef40 - v1) << 1);
    sub_1406ce680(a1, a2); return;
}
