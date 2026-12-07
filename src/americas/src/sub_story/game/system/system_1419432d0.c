#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1419432d0.h"
#include "americas/src/sub_story/game/peds/peds_14013d760.h"
#include "americas/src/sub_story/game/physics/physics_14525f310.h"

uint128_t sub_1419432d0(struct s_1419432d0_0 *a1)
{
    struct s_1419432d0_32 *v1;
    float v2, v3, v4, v5, v6, v7, v8;

    v1 = (struct s_1419432d0_32 *)sub_14525f310(a1->f0xf4_32, a1->f0x19c_32);
    v2 = v1->f0x84_f32;
    v3 = a1->f0xd8_f32;
    v4 = a1->f0x154_f32 - a1->f0x150_f32;
    if (!(v2 > 0.0f)) {
        v5 = 10000.0f;
    } else {
        v6 = v1->f0x80_f32;
        v5 = f32_fma(v3, v2 - v6, v6);
        if (!(v5 > 0.0f)) {
            return 0;
        }
    }
    v7 = v1->f0x88_f32;
    v8 = (f32_max_x86(0.0f, v4) - v5) / f32_fma(v1->f0x8c_f32 - v7, v3, v7);
    return v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v8), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), (uint128_t)as_u32(f32_max_x86(0.0f, v8)));
}
