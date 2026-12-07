#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140a58480.h"
#include "americas/src/sub_story/game/scene/scene_1404a57c0.h"
#include "americas/src/sub_story/game/camera/camera_140a45890.h"
#include "americas/src/sub_story/game/frontend/frontend_140a585f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140ef6950.h"

void sub_140a58480(struct s_140a58480_0 *a1, void *a2, uint128_t a3, struct s_140a58480_3 *a4)
{
    a4->f0x0_64 = a1->f0x1f8_64;
    a4->f0x8_64 = a1->f0x200_64;
    a4->f0x10_64 = a1->f0x208_64;
    a4->f0x18_32 = a1->f0x210_32;
    sub_140a584c0(a1, a2, a3, a4); return;
}

void sub_140a584c0(struct s_140a584c0_0 *a1, void *a2, float a3, struct s_140a585f0_2 *a4)
{
    float v1, v2, v3, v4;
    uint32_t v5, v6, v7, v8;
    uint64_t v9, v10;
    void *v11;
    uint8_t local_58[20];
    uint64_t local_40;

    v1 = (float)(int64_t)(uint64_t)a1->f0x70_32;
    v2 = *(float_u *)(a1->f0x0_64 + 72);
    *(uint128_t *)a2 = 0;
    v3 = v2 * v1;
    v4 = a3 - v3;
    if (!(v4 > 0.0f)) {
        return;
    }
    v5 = f32_to_i64_trunc(f32_round_ceil(f32_max_x86(v4 / v2, 0.0f)));
    if (__builtin_expect(!!(v5 == 0), 0)) {
        return;
    }
    *(uint32_u *)&local_58[16] = 0;
    v6 = f32_to_i64_trunc(v3 / v2);
    *(uint128_t *)local_58 = 0;
    if (a1->f0x28_64 != 0) {
        v7 = a1->f0x38_32;
        if (v7 != 0) {
            v8 = a1->f0x34_32;
            v9 = sub_140ef6950(v7 << 3);
            *(uint64_u *)local_58 = v9;
            *(uint32_u *)&local_58[16] = v7;
            *(uint32_u *)&local_58[8] = 0;
            *(uint32_u *)&local_58[12] = v8;
            if (a1->f0x34_32 != 0) {
                v10 = 0;
                do {
                    *(uint64_u *)(v9 + (v10 << 3)) = *(uint64_u *)(a1->f0x28_64 + ((uint64_t)((a1->f0x30_32 + (uint32_t)v10) % a1->f0x38_32) << 3));
                    v10 = v10 + 1;
                } while (v10 < a1->f0x34_32);
            }
        }
    }
    local_40 = a1->f0x40_64;
    sub_140a585f0(a1, a2, a4, local_58, &local_40, v6, v5);
    v11 = *(ptr_u *)local_58;
    if (v11 != NULL) {
        sub_1404a57c0(v11);
    }
    return;
}
