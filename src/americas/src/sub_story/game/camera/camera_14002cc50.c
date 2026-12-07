#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14002cc50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/camera/camera_144e26e60.h"
#include "americas/src/sub_story/game/camera/camera_144e27530.h"

float sub_14002cc50(struct s_144e25680_0 *a1, int32_t a2)
{
    uint64_t v1;
    uint128_t v2, v3;
    uint32_t v4;
    float v5;
    uint32_t local_70;
    uint32_t local_6c;
    uint8_t local_68[33];

    *(uint128_t *)local_68 = 0;
    *(uint32_u *)&local_68[16] = 0xffffffff;
    *(uint64_u *)&local_68[24] = 0xffffffff00000000;
    *(uint8_t *)&local_68[32] = 0;
    if ((uint8_t)sub_144e25680(a1, (uint32_t)a2, local_68) == 0) {
        return 0.0f;
    }
    v1 = *(uint64_u *)&local_68[8] + 140;
    if (*(uint8_t *)v1 == 1 || *(uint8_t *)&local_68[32] != 0) {
        return 0.0f;
    }
    v2 = sub_144e26e60(a1, (uint32_t)a2, 1);
    ((uint64_t (*)(FD_ANYARGS))sub_144e25fc0)(a1, (uint32_t)a2,   &v3);
    if ((uint8_t)sub_144e27530(local_68, &local_6c, &local_70) == 0) {
        v4 = 0;
    } else {
        v5 = (as_f32(local_70) - as_f32(local_6c)) * (as_f32((uint32_t)v3) - as_f32((uint32_t)v2));
        if (*(uint8_t *)v1 != 0) {
            v4 = as_u32(v5);
        } else {
            v4 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v5 <= 3.1415927f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v5 + 3.1415927f), (uint128_t)as_u32(v5), (uint128_t)as_u32(v5 + 6.2831855f)), (uint128_t)as_u32(v5 + -6.2831855f));
        }
    }
    return as_f32(v4);
}
