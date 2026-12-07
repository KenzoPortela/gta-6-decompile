#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142e04bc0.h"
#include "americas/src/sub_story/game/task/ai_142cc52d0.h"

void sub_142e04bc0(struct s_142e04bc0_0 *a1, void *a2, uint64_t a3)
{
    uint32_t v1;

    v1 = a1->f0xf4_32;
    if (v1 == 0) {
        VCALL(a1, 15)(a1, a2, a3); return;
    }
    if (__builtin_expect(!!(((v1 <= (uint32_t)a3) | ((int32_t)a3 < 0)) != 0), 0)) {
        *(uint128_t *)a2 = 0;
        return;
    }
    *(uint128_t *)a2 = *(uint128_t *)(a1->f0xf8_64 + ((uint64_t)(uint32_t)a3 << 5));
    return;
}
