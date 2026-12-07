#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14433d500.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_1401ff510.h"
#include "americas/src/sub_story/game/frontend/frontend_142e5cce0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_14523ae40.h"

uint64_t class_14638b020::vf1(void *a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct class_14638b020 *self = this;
    uint64_t v1;
    struct s_1401ff510_0 *v2;
    uint128_t v3;
    float v4, v5, v6, v7, v8, v9, v10, v11, v12;
    uint32_t local_40;
    uint32_t local_3c;

    v1 = sub_144e6ea40(*(uint32_u *)(a6 + 156));
    if (v1 == 0) {
        return v1;
    }
    v2 = (struct s_1401ff510_0 *)sub_144e6e9f0(((void *)(v1)));
    v3 = ((float (*)(FD_ANYARGS))sub_1401ff510)(v2, self->f0x18_32,   &v1);
    local_3c = self->f0x1c_32;
    local_40 = self->f0x20_32;
    sub_14523ae40(&local_3c, &local_40);
    v4 = as_f32(local_40);
    v5 = as_f32(local_3c);
    v6 = self->f0xc_f32;
    v7 = self->f0x14_f32;
    v8 = v4 - v5;
    if (v8 >= 1e-6f) {
        v9 = (as_f32((uint32_t)v3) - v5) / v8;
        v10 = as_f32((uint32_t)~(int32_t)-(int32_t)(v9 < 0.0f) & as_u32(f32_min_x86(1.0f, v9)));
        *(float_u *)a2 = f32_fma(v10, v7 - v6, v6);
        v11 = self->f0x8_f32;
        v12 = f32_fma(v10, self->f0x10_f32 - v11, v11);
    } else {
        *(uint32_u *)a2 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v4 <= as_f32((uint32_t)v3)), (uint128_t)as_u32(v7), (uint128_t)as_u32(v6));
        v12 = *(float_u *)(as_f32((uint32_t)v3) >= v4 ? (uint64_t)&self->f0x10_32 : (uint64_t)&self->f0x8_32);
        v1 = (uint64_t)&self->f0x10_32;
    }
    *(float_u *)a3 = v12;
    return v1;
}
