#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144ec72f0.h"
#include "americas/src/sub_story/game/vfx/vfx_14026f7a0.h"
#include "americas/src/sub_story/game/physics/physics_144ec73c0.h"

void sub_144ec72f0(struct s_144ec72f0_0 *a1, float a2, void *a3)
{
    float v1, v2, v4, v5;
    uint128_t v3;
    uint32_t local_2c;

    sub_144ec73c0(*(uint64_u *)(a1->f0x10_64 + 680), &local_2c);
    v1 = as_f32(local_2c);
    v2 = *(float_u *)(a1->f0x10_64 + 8);
    if (v1 != 0.0f) {
        v3 = 0x3f800000;
    } else {
        v3 = 0;
    }
    v4 = v2 * a2 * as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v1 < 0.0f), u128(0xbf800000bf800000, 0xbf800000bf800000), v3));
    v5 = *(float_u *)a3;
    if (v4 * v5 > 0.0f) {
        *(float_u *)a3 = f32_min_x86(as_f32((uint32_t)((uint128_t)as_u32(v5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), as_f32(as_u32(v4) & 0x7fffffff)) * as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v5 < 0.0f), u128(0xbf800000bf800000, 0xbf800000bf800000), ~(uint128_t)(uint32_t)-(int32_t)(v5 == 0.0f) & 0x3f800000));
    }
    return;
}
