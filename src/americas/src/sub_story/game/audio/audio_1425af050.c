#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1425af050.h"
#include "americas/src/sub_story/game/weapons/weapons_141d90190.h"
#include "americas/src/sub_story/game/frontend/frontend_145b7bfd0.h"

void sub_1425af050(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v5, v7;
    void *v2, *v4, *v8, *v9;
    float v3, v10;
    uint32_t v6;
    v256_t v11, v12;
    uint8_t local_74[12];

    if (*(uint8_t *)&g_14764f2f0 != 1) {
        return;
    }
    if (__builtin_expect(!!(*(uint8_t *)&g_14764f2f1 == 1), 0)) {
        sub_145b7bfd0();
        a3 = (uint32_t)a3;
    }
    v1 = (uint32_t)a3;
    sub_1425af190(a1, (uint32_t)a3);
    v2 = *(ptr_u *)&g_14764f298;
    v3 = *(float_u *)&g_14764f2d0;
    v4 = (void *)(v1 * 80 + *(uint64_u *)&g_14764f288);
    v5 = v1 << 2;
    v6 = *(uint32_u *)(v2 + v5);
    *(ptr_u *)&local_74[4] = v2;
    *(uint32_u *)local_74 = v6;
    v7 = 0;
    v8 = a1 - 80;
    v9 = v4;
    do {
        v10 = *(float_u *)(v7 < 20 ? (uint64_t)v9 : (uint64_t)v8);
        *(float_u *)(a2 + (v7 << 2)) = as_f32((uint32_t)sub_1425af300(a1, (uint32_t)v7, local_74)) * v3 * v10;
        v7 = v7 + 1;
        v8 = v8 + 4;
        v9 = v9 + 4;
    } while (v7 != 256);
    *(uint32_u *)(*(uint64_u *)&local_74[4] + v5) = *(uint32_u *)local_74;
    v11 = *(v256_u *)(a1 + 944);
    v12 = *(v256_u *)(a1 + 976);
    *(v256_u *)(v4 + 48) = *(v256_u *)(a1 + 992);
    *(v256_u *)(v4 + 32) = v12;
    *(v256_u *)v4 = v11;
    return;
}

void sub_1425af190(void *a1, uint32_t a2)
{
    uint64_t v1, v14;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v16, v17, v18;
    void *v15;

    v1 = *(uint64_u *)&g_14764f288 + (uint64_t)a2 * 80;
    v2 = v_shuffle32x4((uint128_t)*(uint32_u *)(v1 + 4), (uint128_t)*(uint32_u *)(v1 + 12), 0, 4, 2, 3);
    v3 = v_shuffle32x4((uint128_t)*(uint32_u *)v1, (uint128_t)*(uint32_u *)(v1 + 8), 0, 4, 2, 3);
    v4 = v_fmax_x86_32x4(v_fmax_x86_32x4(v3 ^ u128(0x8000000080000000, 0x8000000080000000), v3), v_fmax_x86_32x4(v2 ^ u128(0x8000000080000000, 0x8000000080000000), v2));
    *(float_u *)&g_14764f160 = f32_max_x86(as_f32((uint32_t)v4), as_f32((uint32_t)v_shuffle32x4(v4, v4, 1, 1, 3, 3)));
    v5 = v_shuffle32x4((uint128_t)*(uint32_u *)(v1 + 20), (uint128_t)*(uint32_u *)(v1 + 28), 0, 4, 2, 3);
    v6 = v_shuffle32x4((uint128_t)*(uint32_u *)(v1 + 16), (uint128_t)*(uint32_u *)(v1 + 24), 0, 4, 2, 3);
    v7 = v_fmax_x86_32x4(v_fmax_x86_32x4(v6 ^ u128(0x8000000080000000, 0x8000000080000000), v6), v_fmax_x86_32x4(v5 ^ u128(0x8000000080000000, 0x8000000080000000), v5));
    *(float_u *)&g_14764f164 = f32_max_x86(as_f32((uint32_t)v7), as_f32((uint32_t)v_shuffle32x4(v7, v7, 1, 1, 3, 3)));
    v8 = v_shuffle32x4((uint128_t)*(uint32_u *)(v1 + 36), (uint128_t)*(uint32_u *)(v1 + 44), 0, 4, 2, 3);
    v9 = v_shuffle32x4((uint128_t)*(uint32_u *)(v1 + 32), (uint128_t)*(uint32_u *)(v1 + 40), 0, 4, 2, 3);
    v10 = v_fmax_x86_32x4(v_fmax_x86_32x4(v9 ^ u128(0x8000000080000000, 0x8000000080000000), v9), v_fmax_x86_32x4(v8 ^ u128(0x8000000080000000, 0x8000000080000000), v8));
    *(float_u *)&g_14764f168 = f32_max_x86(as_f32((uint32_t)v10), as_f32((uint32_t)v_shuffle32x4(v10, v10, 1, 1, 3, 3)));
    v11 = v_shuffle32x4((uint128_t)*(uint32_u *)(v1 + 52), (uint128_t)*(uint32_u *)(v1 + 60), 0, 4, 2, 3);
    v12 = v_shuffle32x4((uint128_t)*(uint32_u *)(v1 + 48), (uint128_t)*(uint32_u *)(v1 + 56), 0, 4, 2, 3);
    v13 = v_fmax_x86_32x4(v_fmax_x86_32x4(v12 ^ u128(0x8000000080000000, 0x8000000080000000), v12), v_fmax_x86_32x4(v11 ^ u128(0x8000000080000000, 0x8000000080000000), v11));
    *(float_u *)&g_14764f16c = f32_max_x86(as_f32((uint32_t)v13), as_f32((uint32_t)v_shuffle32x4(v13, v13, 1, 1, 3, 3)));
    v14 = 0;
    do {
        v15 = a1 + (v14 << 2);
        v16 = v_shuffle32x4((uint128_t)*(uint32_u *)(v15 + 4), (uint128_t)*(uint32_u *)(v15 + 12), 0, 4, 2, 3);
        v17 = v_shuffle32x4((uint128_t)*(uint32_u *)v15, (uint128_t)*(uint32_u *)(v15 + 8), 0, 4, 2, 3);
        v18 = v_fmax_x86_32x4(v_fmax_x86_32x4(v17 ^ u128(0x8000000080000000, 0x8000000080000000), v17), v_fmax_x86_32x4(v16 ^ u128(0x8000000080000000, 0x8000000080000000), v16));
        *(float_u *)(g_14764f170 + v14) = f32_max_x86(as_f32((uint32_t)v18), as_f32((uint32_t)v_shuffle32x4(v18, v18, 1, 1, 3, 3)));
        v14 = v14 + 4;
    } while (v14 != 252);
    return;
}

float sub_1425af300(void *a1, uint64_t a2, void *a3)
{
    uint64_t v1, v9, v10, v11, v12, v15;
    uint128_t v2, v4, v6, v7;
    float v3, v5, v8, v13, v14;
    int32_t v16;

    v1 = (uint32_t)a2;
    v2 = *(uint32_u *)&g_14764f2d8;
    v3 = *(float_u *)(a1 + (v1 << 2));
    v4 = (uint128_t)as_u32(v3) ^ u128(0x8000000080000000, 0x8000000080000000);
    v5 = f32_max_x86(as_f32((uint32_t)v4), v3);
    v6 = insert128(v4, as_u32(v5), 0, 32);
    v7 = *(uint32_u *)&g_14764f2dc;
    v8 = *(float_u *)a3;
    if (__builtin_expect(!!((uint32_t)a2 > 19), 0)) {
        v9 = 0;
    } else {
        v10 = v1 - 4;
        v11 = ((uint32_t)a2 & 0xfffffffc) + (uint64_t)g_14764f160;
        v12 = 0;
        for (;;) {
            v6 = insert128(v6, as_u32(f32_max_x86(as_f32((uint32_t)v6), *(float_u *)(v11 + v12))), 0, 32);
            v9 = v12 + 4;
            if (v10 + v12 + 4 < 16) {
                v12 = v9;
            } else {
                break;
            }
        }
        if ((uint32_t)v12 > 15) {
            v13 = f32_fma(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v5 - v8), v2, v7)), as_f32((uint32_t)v6) - v8, v8);
            v14 = *(float_u *)&g_14764f2d4;
            *(float_u *)a3 = v13;
            return as_f64(v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v14 - v13), 0x3f800000, insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v14 / as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v13 + -0.0001f), insert128(v6, as_u32(v13), 0, 32), 0x3f800000)))), 0, 32)));
        }
    }
    v15 = (uint32_t)v9 - 4;
    for (;;) {
        v16 = (uint32_t)v15 + 4;
        v6 = insert128(v6, as_u32(f32_max_x86(as_f32((uint32_t)v6), *(float_u *)(g_14764f160 + ((uint32_t)(a2 + v15 - 16) & 0xfffffffc)))), 0, 32);
        if (v16 >= 16) {
            v13 = f32_fma(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v5 - v8), v2, v7)), as_f32((uint32_t)v6) - v8, v8);
            *(float_u *)a3 = v13;
            v14 = *(float_u *)&g_14764f2d4;
            return as_f64(v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v14 - v13), 0x3f800000, insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v14 / as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v13 + -0.0001f), insert128(v6, as_u32(v13), 0, 32), 0x3f800000)))), 0, 32)));
        }
        v15 = v16;
    }
}
