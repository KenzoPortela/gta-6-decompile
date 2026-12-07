#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141111230.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/peds/peds_14598e0d0.h"

int32_t sub_141111230(struct s_141111230_0 *a1)
{
    struct s_141111230_32 *v1;
    int64_t v2;

    v1 = (struct s_141111230_32 *)a1->f0x0_64;
    v2 = sub_141111260(*(uint32_u *)v1->f0x0_64, v1->f0x8_32);
    *(uint64_u *)a1->f0x8_64 = (int32_t)v2;
    return v2;
}

int32_t sub_141111260(uint128_t a1, uint128_t a2)
{
    uint32_t v1;

    if (as_f32((uint32_t)a2) > as_f32((uint32_t)a1)) {
        return 0xffffffff;
    }
    if (__builtin_expect(!!(as_f32((uint32_t)a1) > as_f32((uint32_t)a2)), 1)) {
        return 1;
    }
    if (__builtin_expect(!!(f32_lessgreater(as_f32((uint32_t)a1), as_f32((uint32_t)a2)) || f32_unordered(as_f32((uint32_t)a1), as_f32((uint32_t)a2))), 0)) {
        if ((uint8_t)sub_14598e0d0(a1) == 0) {
            v1 = 1;
        } else {
            v1 = (uint32_t)(uint8_t)sub_14598e0d0(a2) - 1;
        }
    } else {
        v1 = 0;
    }
    return v1;
}
