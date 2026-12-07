#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1425793f0.h"

void sub_1425793f0(void *a1)
{
    uint128_t v1, v3;
    void *v2;

    v1 = *(uint128_t *)a1;
    v2 = a1 + 16;
    v3 = *(uint128_t *)v2;
    *(uint128_t *)a1 = v_shuffle32x4(v3, v1, 0, 1, 2, 7);
    *(uint128_t *)v2 = v_shuffle32x4(v1, v3, 0, 1, 2, 7);
    return;
}
