#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_141973e90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1408ec6a0.h"
#include "americas/src/sub_story/game/control/INPUT.h"
#include "americas/src/sub_story/game/control/control_141973fe0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"

int8_t sub_141973e90(struct class_1466a92e0 *a1, struct s_141973e90_1 *a2, void *a3, uint8_t a4)
{
    int64_t v1;
    uint128_t v2, v3, v4;
    float v5;
    int32_t v6;
    uint8_t v7;
    uint128_t local_48;

    if ((uint8_t)sub_140bb6f70(a1->f0x250_32, a1->f0x254_32) == 0) {
        return 0;
    }
    v1 = sub_141973fe0(a2);
    if (__builtin_expect(!!((uint8_t)v1 == 0), 1)) {
        sub_144e40a00(sub_1450bb780(a2->f0x9c_32), &local_48);
        v2 = v_shuffle32x4(v_fmul32x4(local_48, *(uint128_u *)a3), 0, 0, 1, 2, 7);
        v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
        ((void (*)(FD_ANYARGS))sub_141973fa0)(a1,   &v1,   &v4);
        v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
        if (!(1.0f > as_f32(as_u32(v5) & 0x7fffffff))) {
            return 0;
        }
        if (a4 != 0) {
            if (!(as_f32((uint32_t)v4) + -0.25f >= v5)) {
                if (!(as_f32((uint32_t)v4) > v5)) {
                    return 0;
                }
                if (__builtin_expect(!!(!(-0.1f > v5)), 1)) {
                    return 0;
                }
                v1 = 0;
            }
        } else if (!(v5 >= as_f32((uint32_t)v4) + 0.25f)) {
            if (!(v5 > as_f32((uint32_t)v4)) || !(v5 > 0.1f)) {
                return 0;
            }
            v1 = 0;
        }
    }
    v6 = a1->f0x2bc_32;
    v7 = 1;
    if (v6 < 1) {
        return v7;
    }
    a1->f0x2bc_32 = v6 - 1;
    return v7;
}

void sub_141973fa0(struct class_1466a92e0 *a1)
{
    (void)((uint8_t)sub_140bb6f70(a1->f0x250_32, a1->f0x254_32) != 0);
    return;
}
