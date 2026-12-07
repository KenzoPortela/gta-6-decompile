#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141852910.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"

void sub_141852910(void *a1, struct s_141852910_1 *a2, struct s_141852910_2 *a3)
{
    uint8_t v1;
    uint32_t v2, v3;
    struct s_141852910_32 *v4;
    uint128_t v5, v6, v7, v8, v9, v10;

    *(uint64_u *)a1 = 0x3f8000003f800000;
    *(uint64_u *)(a1 + 8) = 0x3f8000003f800000;
    if (__builtin_expect(!!(a2 == NULL && a3 != NULL), 1)) {
        v1 = a3->f0x30_8;
        if (v1 != 4 && v1 != 1) {
            return;
        }
        v2 = (a3->f0xb4_32 >> 1) & 0x1f;
        if (v2 != 23 && v2 != 17 && v2 != 8) {
            return;
        }
        v3 = a3->f0xd0_32;
        if (!((v3 >> 17) & 1)) {
            return;
        }
        v4 = *(ptr_u *)&g_14a9ec948;
        a2 = (struct s_141852910_1 *)((v3 >> 18 << 6) + *(uint64_u *)(*(uint64_u *)(((~*(uint32_u *)(v4->f0x28_64 + ((uint64_t)(uint16_t)v3 << 2)) & v4->f0x30_32) == 0 ? (uint16_t)v3 * v4->f0x8_32 + v4->f0x0_64 : 0) + 272) + 144));
    }
    if (a2 == NULL) {
        return;
    }
    v5 = v_fmul32x4(v_sitof32x4(v_zext8to32x4(a2->f0x34_32)), u128(0x3b8080813b808081, 0x3b8080813b808081));
    v6 = v_shuffle64x2(v5, v5, 1, 2);
    if (0.0f >= as_f32((uint32_t)v6)) {
        v7 = 0;
    } else if (0.0031308f >= as_f32((uint32_t)v6)) {
        v7 = insert128(v6, as_u32(as_f32((uint32_t)v6) * 12.92f), 0, 32);
    } else if (!(1.0f >= as_f32((uint32_t)v6))) {
        v7 = 0x3f800000;
    } else {
        v7 = insert128(0x3f870a3d, as_u32(f32_fma(as_f32((uint32_t)as_u128(powf(v6, 0.41666666f))), 1.055f, -0.055f)), 0, 32);
    }
    v8 = v_shuffle32x4(v5, v5, 1, 1, 3, 3);
    if (0.0f >= as_f32((uint32_t)v8)) {
        v9 = 0;
    } else if (0.0031308f >= as_f32((uint32_t)v8)) {
        v9 = insert128(v8, as_u32(as_f32((uint32_t)v8) * 12.92f), 0, 32);
    } else if (!(1.0f >= as_f32((uint32_t)v8))) {
        v9 = 0x3f800000;
    } else {
        v9 = insert128(0x3f870a3d, as_u32(f32_fma(as_f32((uint32_t)as_u128(powf(v8, 0.41666666f))), 1.055f, -0.055f)), 0, 32);
    }
    if (0.0f >= as_f32((uint32_t)v5)) {
        v10 = 0;
        *(uint128_t *)a1 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v10, v9, 0, 4, 2, 3), v7, 0, 1, 4, 3), v10, 0, 1, 2, 4);
        return;
    }
    if (0.0031308f >= as_f32((uint32_t)v5)) {
        v10 = insert128(v5, as_u32(as_f32((uint32_t)v5) * 12.92f), 0, 32);
    } else if (!(1.0f >= as_f32((uint32_t)v5))) {
        v10 = 0x3f800000;
    } else {
        v10 = insert128(0x3f870a3d, as_u32(f32_fma(as_f32((uint32_t)as_u128(powf(v5, 0.41666666f))), 1.055f, -0.055f)), 0, 32);
    }
    *(uint128_t *)a1 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v10, v9, 0, 4, 2, 3), v7, 0, 1, 4, 3), v10, 0, 1, 2, 4);
    return;
}
