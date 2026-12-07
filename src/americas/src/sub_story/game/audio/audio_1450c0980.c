#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1450c0980.h"
#include "americas/src/sub_story/game/scene/scene_140004220.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14082c1c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450c0bc0.h"

void sub_1450c0980(struct s_1450c0980_0 *a1, uint128_t a2, uint8_t a3, float a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2;
    float v3, v4, v5, v6;

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = a1->f0x10_f32;
    v4 = as_f32((uint32_t)sub_1450c0a50(a1, a2));
    v5 = a4 - v4;
    if ((a3 & 0x20) != 0) {
        v5 = as_f32((uint32_t)sub_1450c0a20(a1, v5));
    }
    v6 = f32_max_x86(as_f32(as_u32(v5) ^ 0x80000000), v5);
    if ((a3 & 0x40) != 0) {
        v6 = v6 * v6;
    }
    *(float_u *)v1 = v3 * v6;
    *(float_u *)v2 = v4;
    return;
}

uint128_t sub_1450c0a20(struct s_1450c0a20_0 *a1, uint128_t a2)
{
    float v1;
    uint128_t v2;

    v1 = a1->f0x1c_f32;
    v2 = (uint128_t)as_u32(v1) ^ u128(0x8000000080000000, 0x8000000080000000);
    return sub_1450c0bc0(a2, a1->f0x14_32, a1->f0x18_32, insert128(v2, as_u32(f32_max_x86(as_f32((uint32_t)v2), v1)), 0, 32));
}

uint128_t sub_1450c0a50(struct s_1450c0a50_0 *a1, float a2)
{
    float v1, v10, v11, v13, v15, v16, v17, v18, v19, v20;
    uint128_t v2, v12, v14;
    uint16_t v3;
    void *v4, *v8, *v9;
    uint64_t v5;
    int32_t v6, v7;

    if (!(a2 >= 0.0f)) {
        v1 = a1->f0x1c_f32;
        v2 = (uint128_t)as_u32(v1) ^ u128(0x8000000080000000, 0x8000000080000000);
        return sub_1450c0bc0(*(uint32_u *)a1->f0x0_64, a1->f0x14_32, a1->f0x18_32, insert128(v2, as_u32(f32_max_x86(as_f32((uint32_t)v2), v1)), 0, 32));
    }
    v3 = a1->f0x8_16;
    v4 = (void *)a1->f0x0_64;
    if (__builtin_expect(!!(v3 < 2), 0)) {
        v5 = 1;
    } else {
        v5 = 1;
        while (a2 > *(float_u *)(v4 + (v5 << 3) + 4)) {
            v5 = v5 + 1;
            if (v3 == v5) {
                v5 = v3;
                break;
            }
        }
    }
    v6 = (uint32_t)v3 - 1;
    v7 = (int32_t)v5 < v6 ? (uint32_t)v5 : (uint32_t)v6;
    v8 = v4 + ((uint64_t)(uint32_t)v7 << 3);
    v9 = v4 + ((uint64_t)(uint32_t)(v7 - 1) << 3);
    v10 = *(float_u *)(v9 + 4);
    v11 = *(float_u *)(v8 + 4) - v10;
    if (v11 == 0.0f) {
        v12 = *(uint32_u *)v9;
        v13 = a1->f0x1c_f32;
        v14 = (uint128_t)as_u32(v13) ^ u128(0x8000000080000000, 0x8000000080000000);
        return sub_1450c0bc0(v12, a1->f0x14_32, a1->f0x18_32, insert128(v14, as_u32(f32_max_x86(as_f32((uint32_t)v14), v13)), 0, 32));
    }
    v15 = a2 - v10;
    if (v15 == 0.0f) {
        v12 = *(uint32_u *)v9;
        v13 = a1->f0x1c_f32;
        v14 = (uint128_t)as_u32(v13) ^ u128(0x8000000080000000, 0x8000000080000000);
        return sub_1450c0bc0(v12, a1->f0x14_32, a1->f0x18_32, insert128(v14, as_u32(f32_max_x86(as_f32((uint32_t)v14), v13)), 0, 32));
    }
    v16 = v15 / v11;
    if (0.0f > v16) {
        v12 = *(uint32_u *)v9;
        v13 = a1->f0x1c_f32;
        v14 = (uint128_t)as_u32(v13) ^ u128(0x8000000080000000, 0x8000000080000000);
        return sub_1450c0bc0(v12, a1->f0x14_32, a1->f0x18_32, insert128(v14, as_u32(f32_max_x86(as_f32((uint32_t)v14), v13)), 0, 32));
    }
    v17 = f32_min_x86(1.0f, v16);
    if (!(v17 > 0.0f)) {
        v12 = *(uint32_u *)v9;
        v13 = a1->f0x1c_f32;
        v14 = (uint128_t)as_u32(v13) ^ u128(0x8000000080000000, 0x8000000080000000);
        return sub_1450c0bc0(v12, a1->f0x14_32, a1->f0x18_32, insert128(v14, as_u32(f32_max_x86(as_f32((uint32_t)v14), v13)), 0, 32));
    }
    v18 = *(float_u *)v9;
    v19 = *(float_u *)v8;
    v20 = f32_fma(v19 - v18, v17, v18);
    v12 = insert128(0x3f800000, as_u32(v20), 0, 32);
    if (!(v20 > v19) && !(v18 > v20) && !(v20 > v18) && !(v19 > v20)) {
        v13 = a1->f0x1c_f32;
        v14 = (uint128_t)as_u32(v13) ^ u128(0x8000000080000000, 0x8000000080000000);
        return sub_1450c0bc0(v12, a1->f0x14_32, a1->f0x18_32, insert128(v14, as_u32(f32_max_x86(as_f32((uint32_t)v14), v13)), 0, 32));
    }
    if (v19 > v18) {
        v12 = v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(v20 < v18), 0, 32), (uint128_t)as_u32(v18), (uint128_t)as_u32(f32_min_x86(v19, v20)));
        v13 = a1->f0x1c_f32;
        v14 = (uint128_t)as_u32(v13) ^ u128(0x8000000080000000, 0x8000000080000000);
        return sub_1450c0bc0(v12, a1->f0x14_32, a1->f0x18_32, insert128(v14, as_u32(f32_max_x86(as_f32((uint32_t)v14), v13)), 0, 32));
    }
    v12 = v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(v20 < v19), 0, 32), (uint128_t)as_u32(v19), (uint128_t)as_u32(f32_min_x86(v18, v20)));
    v13 = a1->f0x1c_f32;
    v14 = (uint128_t)as_u32(v13) ^ u128(0x8000000080000000, 0x8000000080000000);
    return sub_1450c0bc0(v12, a1->f0x14_32, a1->f0x18_32, insert128(v14, as_u32(f32_max_x86(as_f32((uint32_t)v14), v13)), 0, 32));
}
