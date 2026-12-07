#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140a83ca0.h"
#include "americas/src/sub_story/game/task/ai_1402b1d20.h"
#include "americas/src/sub_story/game/task/ai_140696050.h"
#include "americas/src/sub_story/game/task/ai_1406965c0.h"

int32_t sub_140a83ca0(struct s_140696050_0 *a1, uint32_t a2, struct s_140a83ca0_2 *a3, uint128_t a4)
{
    uint64_t v1;
    void *v2, *v3;
    uint32_t local_30;

    if (a3->f0x10_8 == 1) {
        sub_140696c40(a1, &local_30, a3->f0x0_64, 0);
        sub_140696050(a1, (uint16_t)a2, local_30, a4);
        v1 = (uint32_t)(uint16_t)a2 << 5;
        v2 = (void *)a1 + v1;
        *(uint128_t *)(v2 + 96) = 0;
        *(uint16_u *)(v2 + 112) = 0;
    } else {
        v1 = (uint32_t)(uint16_t)a2 << 5;
        v3 = (void *)a1 + v1;
        *(uint64_u *)(v3 + 112) = a3->f0x10_64;
        *(uint128_u *)(v3 + 96) = *(uint128_u *)a3;
    }
    return v1;
}
