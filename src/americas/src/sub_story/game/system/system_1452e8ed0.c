#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1452e8ed0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/weapons/weapons_1452e8fa0.h"

void sub_1452e8ed0(struct s_1452e8ed0_0 *a1, void *a2, float a3)
{
    float v1, v3;
    double v2;
    uint128_t v4;
    uint32_t local_4c;

    v1 = *(float_u *)a2;
    local_4c = as_u32(v1);
    v2 = (double)as_f32((uint32_t)sub_1450fe0a0(a1));
    sub_1452e8fa0(&local_4c, v2);
    v3 = as_f32(local_4c);
    if (v3 == v1 || !(a3 > 0.0f)) {
        if (v3 == v1) {
            v4 = nextafterf(v1, v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < a3), u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff), u128(0xff7fffffff7fffff, 0xff7fffffff7fffff)));
            *(uint32_u *)a2 = v4;
            *(uint32_u *)a2 = ~insert128(v4, (uint32_t)-(int32_t)(as_f32((uint32_t)v4) < 0.0f), 0, 32) & (uint128_t)as_u32(f32_min_x86(a1->f0x480_f32, as_f32((uint32_t)v4)));
        }
    }
    return;
}
