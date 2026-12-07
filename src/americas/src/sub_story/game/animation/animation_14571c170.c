#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14571c170.h"
#include "americas/src/sub_story/game/animation/animation_140e6db00.h"

void sub_14571c170(struct s_14571c170_0 *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2, v4;
    uint128_t v3, v6;
    int32_t v5, v8;
    void *v7, *v9;

    a1->f0xf50_32 = 0;
    v1 = *(uint32_u *)&g_1499fd1f8;
    v2 = sub_140e710e0(a1);
    v3 = v_shuffle32x4(0, *(uint128_u *)a2, 4, 5, 6, 3);
    v4 = sub_140e710e0(a1);
    v5 = a1->f0xf50_32;
    v6 = v_shuffle32x4(0, *(uint128_u *)a2, 4, 5, 6, 3);
    a1->f0xf50_32 = v5 + 1;
    v7 = (void *)a1 + ((int64_t)v5 << 5);
    *(uint128_t *)(v7 + 720) = v3;
    *(uint32_u *)(v7 + 736) = v2;
    *(uint32_u *)(v7 + 740) = 0;
    *(uint32_u *)(v7 + 744) = v1;
    v8 = a1->f0xf50_32;
    a1->f0xf50_32 = v8 + 1;
    v9 = (void *)a1 + ((int64_t)v8 << 5);
    *(uint128_t *)(v9 + 720) = v6;
    *(uint32_u *)(v9 + 736) = v4;
    *(uint32_u *)(v9 + 740) = 0;
    *(uint32_u *)(v9 + 744) = v1;
    return;
}
