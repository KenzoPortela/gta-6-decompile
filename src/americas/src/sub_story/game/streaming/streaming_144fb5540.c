#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb5540.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/vfx/vfx_142985a50.h"

void sub_144fb5540(struct s_144fb5540_0 *a1, void *a2, float a3, float a4, uint8_t a5)
{
    float v1, v2, v3, v4;
    int32_t v5, v6;
    uint128_t v7, v8, v9, v12, v13, v14;
    uint32_t v10, v11;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (float)(int32_t)(uint32_t)a1->f0x6_16 * a3;
    v2 = (float)(int32_t)(uint32_t)a1->f0x4_16 * a4;
    if (__builtin_expect(!!(a5 != 0), 0)) {
        v3 = f32_round_floor(v1);
        v4 = f32_round_floor(v2);
        v5 = f32_to_i32_trunc(v3);
        v6 = f32_to_i32_trunc(v4);
        v7 = (uint128_t)as_u32(v1 - v3);
        v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
        v9 = (uint128_t)as_u32(v2 - v4);
        sub_144fb5690(a1, &local_78, (uint32_t)v5, (uint32_t)v6);
        v10 = v5 + 1;
        sub_144fb5690(a1, &local_88, v10, (uint32_t)v6);
        v11 = v6 + 1;
        sub_144fb5690(a1, &local_98, (uint32_t)v5, v11);
        sub_144fb5690(a1, &local_a8, v10, v11);
        v12 = local_78;
        v13 = v_fmuladd32x4(v8, v_fsub32x4(local_88, v12), v12);
        v14 = local_98;
        *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmuladd32x4(v8, v_fsub32x4(local_a8, v14), v_fsub32x4(v14, v13)), v13);
        return;
    }
    sub_144fb5690(a1, a2, f32_to_i32_trunc(v1), f32_to_i32_trunc(v2)); return;
}

void sub_144fb5690(struct s_144fb5690_0 *a1, void *a2, uint32_t a3, uint32_t a4)
{
    uint8_t v1, v2;
    uint64_t v3, v4;

    v1 = a1->f0x0_16;
    *(uint64_u *)a2 = 0;
    *(uint64_u *)(a2 + 8) = 0x3f80000000000000;
    v2 = a1->f0x2_8;
    if (__builtin_expect(!!((v1 & 1) == 0), 0)) {
        if (v2 != 0) {
            v3 = 0;
            do {
                *(uint32_u *)(a2 + (v3 << 2)) = (uint32_t)sub_142985a50(*(uint64_u *)((void *)a1 + (v3 << 3) + 8), a3, a4);
                v3 = v3 + 1;
            } while (v2 != v3);
        }
    } else if (v2 != 0) {
        v4 = 0;
        do {
            *(uint32_u *)(a2 + (v4 << 2)) = (uint32_t)sub_144fb5720(*(uint64_u *)((void *)a1 + (v4 << 3) + 8), a3, a4);
            v4 = v4 + 1;
        } while (v2 != v4);
    }
    return;
}

float sub_144fb5720(struct s_144fb5720_0 *a1, uint32_t a2, uint32_t a3)
{
    bool v1;
    int32_t v2;
    uint32_t v3;
    uint16_t v4;
    uint64_t v5, v6;
    float v7, v8;

    v1 = (a1->f0x0_8 & 1) == 0;
    v2 = v1 ? a3 : a2;
    v3 = v1 ? a2 : a3;
    v4 = a1->f0x8_16;
    if (v2 < v4) {
        return a1->f0xc_f32;
    }
    if (v2 >= a1->f0xa_16) {
        return a1->f0xc_f32;
    }
    v5 = a1->f0x20_64 + ((v2 - (uint64_t)v4) << 4);
    if (__builtin_expect(!!((int32_t)v3 < *(uint16_u *)v5), 0)) {
        return a1->f0xc_f32;
    }
    if (__builtin_expect(!!(v3 < *(uint16_u *)(v5 + 2)), 0)) {
        v6 = 4;
    } else {
        if (v3 < *(uint16_u *)(v5 + 8)) {
            return a1->f0x10_f32;
        }
        if (v3 >= *(uint16_u *)(v5 + 10)) {
            v7 = 0.0f;
            v8 = a1->f0xc_f32;
            return f32_fma(v7, a1->f0x10_f32 - v8, v8);
        }
        v6 = 12;
    }
    v7 = (float)(int32_t)(uint32_t)*(uint16_u *)(a1->f0x28_64 + (((int32_t)v3 + (int64_t)*(int32_u *)(v5 + v6)) << 1)) * 1.5259022e-5f;
    v8 = a1->f0xc_f32;
    return f32_fma(v7, a1->f0x10_f32 - v8, v8);
}
