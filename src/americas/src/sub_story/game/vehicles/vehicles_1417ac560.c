#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417ac560.h"
#include "americas/src/sub_story/game/task/ai_140d76300.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"

int8_t sub_1417ac560(struct s_1417ac560_0 *a1, uint128_t a2)
{
    uint64_t v1, v3;
    uint128_t v2;

    v1 = sub_1417ac5c0(a1);
    if ((uint8_t)v1 != 0) {
        v2 = a1->f0x184_64;
        v3 = a1->f0x18c_64;
    } else {
        v2 = v_shuffle32x4(a2, 0x3f00000000000000, 0, 5, 6, 7);
        v3 = 0x500000002;
    }
    *(uint128_u *)((void *)a1 + 1732) = insert128(v2, v3, 64, 64);
    return v1;
}

int8_t sub_1417ac5c0(struct s_1417ac5c0_0 *a1)
{
    bool v1;
    uint8_t local_4[4];

    v1 = as_f32((uint32_t)sub_144e2d5a0((void *)a1 + 388, a1->f0x10_64, local_4, 2, 0)) >= 0.0f;
    return v1;
}
