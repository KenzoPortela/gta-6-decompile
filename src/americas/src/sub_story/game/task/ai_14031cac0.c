#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14031cac0.h"
#include "americas/src/sub_story/game/task/ai_14031cb00.h"
#include "americas/src/sub_story/game/task/ai_145245ce0.h"

void *sub_14031cac0(void *a1, void *a2, uint128_t a3)
{
    uint128_t v1;
    uint64_t v2;
    uint128_t local_28;
    uint128_t local_18;

    v1 = *(uint128_t *)a2;
    if (1.1920929e-7f >= as_f32((uint32_t)a3)) {
        local_18 = v1;
        v2 = sub_145245ce0(a1, &local_18);
    } else {
        local_28 = v1;
        v2 = sub_14031cb00(a1, &local_28, a3);
    }
    return (void *)v2;
}
