#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144d9d730.h"
#include "americas/src/sub_story/game/physics/physics_1438df7a0.h"

void sub_144d9d730(struct s_144d9d730_0 *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5;

    v1 = *(uint128_t *)a1;
    v2 = *(uint128_t *)((void *)a1 + 32);
    v3 = a1->f0x1c_32;
    v4 = *(uint128_t *)((void *)a1 + 16);
    v5 = v_shuffle32x4(v2, v1, 3, 0, 7, 4);
    *(uint128_t *)a2 = v1;
    *(uint128_t *)(a2 + 16) = v4;
    *(uint128_t *)(a2 + 32) = v2;
    *(uint128_t *)(a2 + 48) = v_shuffle32x4(v_shuffle32x4(v5, v5, 2, 0, 6, 7), v_shuffle32x4(v3, v3, 0, 0, 0, 0), 0, 4, 1, 5);
    return;
}
