#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1406edf70.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_145386cf0.h"

void sub_1406edf70(struct s_1406edfd0_0 *a1, void *a2, void *a3)
{
    uint128_t v1;
    uint128_t local_48;
    uint128_t local_38;

    v1 = sub_1406edfd0(a1);
    local_48 = *(uint128_t *)(a2 + 112);
    sub_144dc3790(&local_48, &local_38);
    *(uint128_t *)a3 = v_shuffle32x4(local_38, v1, 0, 1, 2, 4);
    return;
}

float sub_1406edfd0(struct s_1406edfd0_0 *a1)
{
    if (a1->f0x62_8 == 1) {
        sub_145386cf0(a1);
    }
    return as_f32(a1->f0x10_32);
}
