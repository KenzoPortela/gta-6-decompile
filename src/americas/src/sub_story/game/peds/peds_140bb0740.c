#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140bb0740.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/peds/peds_140bb07b0.h"

void sub_140bb0740(struct s_140bb07b0_0 *a1, void *a2, struct s_140bb0740_2 *a3, void *a4, uint64_t a5)
{
    float v1;
    uint128_t v2, v3;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    v1 = a3->f0x8_f32;
    v2 = *(uint128_t *)a5;
    local_48 = *(uint128_t *)a4;
    if (0.175f > v1) {
        v3 = u128(0x3f800000, 0x0);
    } else {
        v3 = *(uint128_t *)a3;
    }
    local_18 = *(uint128_t *)a2;
    local_38 = v2;
    local_28 = v3;
    sub_140bb07b0(a1, &local_18, &local_28, &local_48, &local_38);
    return;
}
