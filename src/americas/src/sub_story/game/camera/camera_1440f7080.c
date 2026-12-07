#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1440f7080.h"
#include "americas/src/sub_story/game/task/ai_140d774f0.h"
#include "americas/src/sub_story/game/camera/camera_140dd4530.h"

void sub_1440f7080(struct s_1440f7080_0 *a1)
{
    struct s_140dd4530_3 *v1;
    uint64_t v2;
    uint128_t v3;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    v1 = (struct s_140dd4530_3 *)a1->f0x8_64;
    if (v1 != NULL) {
        v2 = a1->f0x0_64;
        v3 = *(uint128_t *)((void *)a1 + 16);
        local_18 = *(uint128_t *)((void *)a1 + 48);
        local_28 = *(uint128_t *)((void *)a1 + 32);
        local_38 = v3;
        sub_140dd4530(v2, &local_28, &local_18, v1, __unset(stack_28), __unset(stack_30));
    }
    return;
}
