#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1454841f0.h"
#include "americas/src/sub_story/game/physics/physics_14269db60.h"

void sub_1454841f0(int32_t a1, void *a2, void *a3, uint128_t a4, uint64_t a5)
{
    uint64_t v1, v5, v6, v7, v8;
    float v2, v4;
    void *v3;
    uint8_t local_98[104];

    v1 = a5;
    *(uint64_u *)&local_98[32] = 0x3f800000;
    *(uint64_u *)&local_98[40] = 0;
    *(uint64_u *)&local_98[56] = 0;
    *(uint64_u *)&local_98[48] = 0x3f80000000000000;
    *(uint64_u *)&local_98[64] = 0;
    *(uint64_u *)&local_98[72] = 0x3f800000;
    *(uint128_t *)&local_98[80] = 0;
    *(uint64_u *)&local_98[96] = v1;
    sub_1454842e0((uint32_t)a1, *(uint64_u *)a2, local_98);
    if (a1 < 1) {
        return;
    }
    v2 = *(float_u *)local_98;
    v3 = *(ptr_u *)&local_98[96];
    v4 = as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v2 == 0.0f) & insert128(a4, as_u32(as_f32((uint32_t)a4) / v2), 0, 32)));
    v5 = 0;
    v6 = 0;
    do {
        if (__builtin_expect(!!((*(uint32_u *)(v3 + ((uint64_t)((uint32_t)v5 >> 5) << 2)) >> ((uint32_t)v5 & 0x1f)) & 1), 0)) {
            v7 = *(uint64_u *)a2 + (v5 << 2);
            *(float_u *)v7 = v4 * *(float_u *)v7;
            v8 = *(uint64_u *)a3 + v6;
            *(uint128_t *)v8 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v4), (uint128_t)as_u32(v4), 0, 0, 0, 0), *(uint128_u *)v8);
        }
        v5 = v5 + 1;
        v6 = v6 + 16;
    } while ((uint32_t)a1 != v5);
    return;
}

void sub_1454842e0(int32_t a1, void *a2, struct s_1454842e0_2 *a3)
{
    void *v1;
    uint64_t v2;
    float v3, v4;

    a3->f0x0_32 = 0;
    if (a1 < 1) {
        return;
    }
    v1 = (void *)a3->f0x60_64;
    v2 = 0;
    v3 = 0.0f;
    do {
        if (__builtin_expect(!!((*(uint32_u *)(v1 + ((uint64_t)((uint32_t)v2 >> 5) << 2)) >> ((uint32_t)v2 & 0x1f)) & 1), 0)) {
            v4 = v3 + *(float_u *)(a2 + (v2 << 2));
            a3->f0x0_f32 = v4;
            v3 = v4;
        }
        v2 = v2 + 1;
    } while ((uint32_t)a1 != v2);
    return;
}
