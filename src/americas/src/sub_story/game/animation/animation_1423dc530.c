#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1423dc530.h"
#include "americas/src/sub_story/game/network/network_140005030.h"

void sub_1423dc530(struct s_1423dc530_0 *a1, void *a2)
{
    uint128_t v1, v2;

    v1 = a1->f0x4_32;
    v2 = a1->f0x0_32;
    *(uint128_t *)a2 = v_fmax_x86_32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), v_shuffle32x4(v1, v1, 0, 0, 0, 0));
    return;
}
