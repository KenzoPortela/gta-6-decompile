#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145756df0.h"

int32_t class_1465eafb0__vf9(uint64_t a1, struct s_145756df0_1 *a2)
{
    struct s_145756df0_32 *v1;
    float v2, v3, v4, v6;
    uint128_t v5, v7;

    v1 = (struct s_145756df0_32 *)a2->f0x28_64;
    if (v1->f0x31_8 != 0) {
        return 1;
    }
    if (v1->f0x32_8 != 1) {
        return 0xffffffff;
    }
    v2 = *(float_u *)(a2->f0x30_64 + 152);
    if (v2 != 3.4028235e38f) {
        v3 = v2 - v1->f0x2c_f32;
        v4 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v3), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v5 = fmodf(v4 + v3, 6.2831855f);
        v6 = as_f32((uint32_t)v5) - v4;
        v7 = insert128(v5, as_u32(v6), 0, 32);
        if (-3.1415927f >= v6) {
            return 1;
        }
        if (as_f32((uint32_t)(v7 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 0.5235988f) {
            return 1;
        }
    }
    return 0xffffffff;
}
