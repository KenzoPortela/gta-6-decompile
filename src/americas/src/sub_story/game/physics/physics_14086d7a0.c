#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14086d7a0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/physics/physics_1402c15c0.h"
#include "americas/src/sub_story/game/physics/physics_14086d560.h"
#include "americas/src/sub_story/game/network/network_14512ae40.h"
#include "americas/src/sub_story/game/network/network_14522d750.h"

int8_t class_14667f310__vf5(struct class_14667f310 *self, struct s_14086d7a0_1 *a2, struct s_14086d7a0_2 *a3)
{
    uint128_t v1, v17, v20;
    uint32_t v2;
    uint64_t v3, v7;
    float v4, v5, v8, v10, v11, v12, v13, v14, v16, v18, v19, v21;
    void *v6, *v9, *v15;

    ((uint64_t (*)(FD_ANYARGS))sub_14512ae40)(self->f0x10_64, self->f0x18_16, a2->f0x8_64, 0,   &v1);
    sub_14522d970(a3->f0x0_64, a3->f0x8_32);
    v2 = ((uint32_t (*)(FD_ANYARGS))self->vt->vf4__purecall)(self);
    if (v2 == 1) {
        v3 = self->f0x20_64;
    } else {
        v4 = self->f0x30_f32;
        v5 = self->f0x34_f32;
        if (as_f32((uint32_t)v1) >= v4 && v5 >= as_f32((uint32_t)v1)) {
            if (v2 == 0) {
                return 1;
            }
            v6 = (void *)self->f0x20_64;
            v7 = 1;
            for (;;) {
                v3 = (uint64_t)v6 + (v7 << 3);
                v8 = *(float_u *)(v3 + 4);
                if (v8 >= as_f32((uint32_t)v1)) break;
                v7 = v7 + 1;
                if (v2 == v7) {
                    return 1;
                }
            }
            v9 = v6 + ((uint64_t)(uint32_t)(v7 - 1) << 3);
            v10 = *(float_u *)(v9 + 4);
            v11 = v8 - v10;
            if (v11 != 0.0f) {
                v12 = as_f32((uint32_t)v1) - v10;
                if (v12 != 0.0f) {
                    v13 = v12 / v11;
                    v14 = as_f32((uint32_t)(~insert128(v1, (uint32_t)-(int32_t)(v13 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v13)), 0, 32)));
                } else {
                    v14 = 0.0f;
                }
            } else {
                v14 = 0.0f;
            }
            v15 = (void *)a3->f0x0_64;
            *(float_u *)(v15 + ((uint64_t)*(uint32_u *)v9 << 2)) = 1.0f - v14;
            *(float_u *)(v15 + ((uint64_t)*(uint32_u *)v3 << 2)) = v14;
            return 1;
        }
        v3 = self->f0x20_64;
        if (self->f0x40_8 == 1) {
            if (!(v4 > as_f32((uint32_t)v1))) {
                v16 = v5 - as_f32((uint32_t)v1);
                v15 = (void *)a3->f0x0_64;
                v17 = (uint128_t)as_u32(v16) ^ u128(0x8000000080000000, 0x8000000080000000);
                v18 = f32_max_x86(as_f32((uint32_t)v17), v16) / self->f0x3c_f32;
                v14 = as_f32((uint32_t)(~insert128(v17, (uint32_t)-(int32_t)(v18 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v18)), 0, 32)));
                *(float_u *)(v15 + ((uint64_t)*(uint32_u *)(v3 + ((uint64_t)self->f0x28_16 << 3) - 8) << 2)) = 1.0f - v14;
                *(float_u *)(v15 + ((uint64_t)*(uint32_u *)v3 << 2)) = v14;
                return 1;
            }
            v19 = v4 - as_f32((uint32_t)v1);
            v15 = (void *)a3->f0x0_64;
            v20 = (uint128_t)as_u32(v19) ^ u128(0x8000000080000000, 0x8000000080000000);
            v21 = f32_max_x86(as_f32((uint32_t)v20), v19) / self->f0x38_f32;
            v14 = as_f32((uint32_t)(~insert128(v20, (uint32_t)-(int32_t)(v21 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v21)), 0, 32)));
            *(float_u *)(v15 + ((uint64_t)*(uint32_u *)v3 << 2)) = 1.0f - v14;
            v3 = v3 + ((uint64_t)self->f0x28_16 << 3) - 8;
            *(float_u *)(v15 + ((uint64_t)*(uint32_u *)v3 << 2)) = v14;
            return 1;
        }
        if (!(v4 > as_f32((uint32_t)v1))) {
            v3 = v3 + ((uint64_t)self->f0x28_16 << 3) - 8;
        }
    }
    v14 = 1.0f;
    v15 = (void *)a3->f0x0_64;
    *(float_u *)(v15 + ((uint64_t)*(uint32_u *)v3 << 2)) = v14;
    return 1;
}
