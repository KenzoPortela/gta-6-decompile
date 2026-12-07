#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14063a700.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"

void sub_14063a700(struct s_14063a700_0 *a1, void *a2)
{
    void *v1, *v2;
    uint128_t v3, v4;

    v1 = (void *)a1 + 96;
    v2 = (void *)a1 + 112;
    v3 = v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), *(uint128_u *)a2);
    v4 = v_shuffle32x4(*(uint128_t *)v2, v3, 0, 1, 2, 6);
    *(uint128_t *)v1 = v_shuffle32x4(*(uint128_t *)v1, v3, 0, 1, 2, 4);
    *(uint128_t *)v2 = v4;
    a1->f0x1a_8 = a1->f0x1a_8 | 4;
    return;
}
