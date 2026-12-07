#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140488ee0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/system/system_140489030.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1f50.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/physics/physics_145318280.h"

void sub_140488ee0(struct s_140488ee0_0 *a1, float a2, uint8_t a3)
{
    struct s_140488ee0_34 *v1;
    float v2, v3, v4, v6, v8, v9;
    uint128_t v5, v10;
    struct s_140488ee0_35 *v7;

    if ((uint8_t)sub_145318280(a1->f0x40_64, a1->f0x30_32) != 0) {
        if ((uint8_t)sub_144e25430(a1->f0x40_64, a1->f0x30_32) == 0) {
            return;
        }
    }
    v1 = *(ptr_u *)(sub_144e25990(*(uint32_u *)(a1->f0x40_64 + 156)) + 24);
    if ((uint8_t)sub_144e2a530(v1->f0x170_64, v1->f0x1bc_8, a1->f0x30_32) != 0) {
        v2 = a1->f0x8_f32;
        VCALL(a1, 7)(a1, ~(uint128_t)(uint32_t)-(int32_t)(v2 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v2)), 0, 32), 0.0); return;
    }
    v3 = a1->f0x8_f32;
    v4 = a1->f0xc_f32;
    v5 = ~(uint128_t)(uint32_t)-(int32_t)(v3 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v3)), 0, 32);
    v6 = a1->f0x50_f32;
    if (v6 != 0.0f) {
        v7 = (struct s_140488ee0_35 *)a1->f0x20_64;
        v8 = v6 * a2;
        v9 = as_f32((uint32_t)v5) + v8;
        v10 = insert128(v5, as_u32(v9), 0, 32);
        if (!(v7->f0x30_f32 - v7->f0x34_f32 >= 360.0f) && !(v4 > v9)) {
            v10 = insert128(v5, as_u32(f32_max_x86(as_f32((uint32_t)v5) - v8, v4)), 0, 32);
        }
    } else {
        v10 = (uint128_t)as_u32(v4);
    }
    if (f32_lessgreater(as_f32((uint32_t)v5), as_f32((uint32_t)v10)) || f32_unordered(as_f32((uint32_t)v5), as_f32((uint32_t)v10))) {
        sub_140489030(a1, v10);
    }
    if (a3 == 0 || a1->f0x48_8 != 0) {
        return;
    }
    sub_1405d5350(a1, 2, 0); return;
}
