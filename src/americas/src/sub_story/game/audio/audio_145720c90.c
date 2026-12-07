#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145720c90.h"
#include "americas/src/sub_story/game/camera/camera_14037fbf0.h"
#include "americas/src/sub_story/game/audio/audio_140677900.h"
#include "americas/src/sub_story/game/physics/physics_1408f36c0.h"
#include "americas/src/sub_story/game/physics/physics_1408f4670.h"
#include "americas/src/sub_story/game/scene/scene_1452a1570.h"

void sub_145720c90(struct s_145720c90_0 *a1, void *a2)
{
    float v1, v2, v7, v8, v9, v10;
    uint128_t v3, v5, v6, v11;
    bool v4;
    void *v12;

    *(uint128_t *)&a1->f0x10_32 = *(uint128_t *)a2;
    sub_1408f4670(a1, (void *)a1 + 16, 0);
    sub_1408f3a90(a1, (void *)a1 + 16, 0);
    sub_1408f3a30(a1, (void *)a1 + 20, 0);
    v1 = a1->f0x1ca4_f32;
    v2 = a1->f0x14_f32;
    v3 = (uint128_t)as_u32(v1) ^ u128(0x8000000080000000, 0x8000000080000000);
    v4 = -1e-6f > v1;
    if (v4) {
        v5 = v3;
        v6 = 0;
    } else {
        v5 = 0;
        v6 = v3;
    }
    v7 = v2 - (v1 + *(float_u *)((void *)a1 + ((uint64_t)v4 << 2) + 7200));
    v8 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v7 < as_f32((uint32_t)v6)), v6, insert128(v5, as_u32(f32_min_x86(as_f32((uint32_t)v5), v7)), 0, 32)));
    a1->f0x1cac_f32 = v8;
    a1->f0x1cb0_f32 = v8;
    *(uint128_t *)&a1->f0x1c60_32 = *(uint128_t *)&a1->f0x10_32;
    a1->f0x1c60_f32 = a1->f0x1c60_f32 - a1->f0x1ca0_f32;
    a1->f0x1c64_f32 = as_f32((uint32_t)v3) - v8 + a1->f0x1c64_f32;
    sub_1408f3a90(a1, (void *)a1 + 7264, 0);
    sub_1408f3a30(a1, (void *)a1 + 7268, 0);
    v9 = a1->f0x1ca4_f32;
    v10 = a1->f0x1ca0_f32 + a1->f0x1c60_f32;
    a1->f0x10_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v10 <= 3.1415927f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v10 + 3.1415927f), (uint128_t)as_u32(v10), (uint128_t)as_u32(v10 + 6.2831855f)), (uint128_t)as_u32(v10 + -6.2831855f));
    a1->f0x14_32 = (uint32_t)sub_1452a1570(v9 + a1->f0x1c64_f32 + a1->f0x1cac_f32);
    sub_1408f3a90(a1, (void *)a1 + 16, 0);
    sub_1408f3a30(a1, (void *)a1 + 20, 0);
    sub_1408f3cf0(a1, (void *)a1 + 16);
    sub_1408f3c70(a1, (void *)a1 + 16);
    v11 = *(uint128_t *)&a1->f0x1c60_32;
    v12 = (void *)a1 + 7216;
    *(uint128_t *)v12 = v11;
    *(uint128_t *)((void *)a1 + 7232) = v11;
    a1->f0x1c80_64 = a1->f0x10_64;
    sub_140677900(a1, v12, 0);
    sub_140677900(a1, (void *)a1 + 16, 0);
    *(uint128_t *)((void *)a1 + 7280) = *(uint128_t *)&a1->f0x10_32;
    *(uint128_t *)((void *)a1 + 7248) = *(uint128_t *)v12;
    return;
}
