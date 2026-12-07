#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141f82e00.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/animation/animation_1407c8d20.h"
#include "americas/src/sub_story/game/peds/peds_14540ca30.h"

void sub_141f82e00(struct s_141f82e00_0 *a1, uint64_t a2)
{
    int32_t v1, v3, v5;
    uint128_t v2;
    uint64_t v4;

    v1 = *(uint32_u *)&g_147642430;
    if (v1 != 256) {
        v2 = *(uint128_t *)a1;
        *(uint32_u *)&g_147642430 = v1 + 1;
        *(uint128_t *)(g_147641430 + ((int64_t)v1 << 4)) = v2;
        v3 = *(uint32_u *)&g_147643c50;
        *(uint32_u *)&g_147643c50 = v3 + 1;
        *(uint64_u *)(g_147643450 + ((int64_t)v3 << 3)) = a2;
        v4 = sub_14540d1f0(a1->f0x20_32);
        v5 = *(uint32_u *)&g_147644c60;
        *(uint32_u *)&g_147644c60 = v5 + 1;
        *(uint64_u *)(g_147644460 + ((int64_t)v5 << 3)) = v4;
    }
    return;
}
