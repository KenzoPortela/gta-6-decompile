#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140c4b3f0.h"
#include "americas/src/sub_story/game/control/control_14001b8c0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/renderer/renderer_1450b59f0.h"

void sub_140c4b3f0(struct s_140c4b3f0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint128_t v1, v2, v4, v5;
    float v3, v7;
    uint8_t v6;
    bool v8;
    uint8_t local_68[12];
    uint8_t local_58[12];
    uint8_t local_48[12];
    uint8_t local_38[12];

    v1 = v_fmul32x4(v_sitof32x4(v_zext8to32x4(a2)), u128(0x3b8080813b808081, 0x3b8080813b808081));
    *(uint64_u *)local_48 = v1;
    *(uint32_u *)&local_48[8] = (uint32_t)(v1 >> 64);
    sub_140c4b4e0(local_38, local_48);
    v2 = v_fmul32x4(v_sitof32x4(v_zext8to32x4(a3)), u128(0x3b8080813b808081, 0x3b8080813b808081));
    *(uint64_u *)local_68 = v2;
    *(uint32_u *)&local_68[8] = (uint32_t)(v2 >> 64);
    sub_140c4b4e0(local_58, local_68);
    v3 = *(float_u *)&local_58[8] / *(float_u *)&local_38[8];
    v4 = v_fdiv32x4((uint128_t)*(uint64_u *)local_58, (uint128_t)*(uint64_u *)local_38);
    v5 = v_fcmp_une32x4((uint128_t)a1->f0x198_64, v4);
    v6 = movemask64x2(v_shuffle32x4(v5, v5, 0, 0, 5, 5));
    if ((v6 & 1) == 0) {
        if (v6 >> 1 == 0) {
            v7 = a1->f0x1a0_f32;
            v8 = f32_unordered(v7, v3);
            if (!f32_lessgreater(v7, v3) && !v8) {
                return;
            }
        }
    }
    a1->f0x198_64 = v4;
    a1->f0x1a0_f32 = v3;
    sub_1450b6bd0(a1); return;
}

void sub_140c4b4e0(struct s_140c4b4e0_0 *a1, struct s_140c4b4e0_1 *a2)
{
    float v1, v4, v7, v8, v11;
    uint128_t v2, v3, v5, v6, v9, v10;

    v1 = a2->f0x0_f32;
    if (0.0f > v1) {
        v2 = (uint128_t)as_u32(v1) ^ u128(0x8000000080000000, 0x8000000080000000);
        a2->f0x0_32 = v2;
        v3 = 0xbf800000;
    } else {
        v2 = (uint128_t)as_u32(v1);
        v3 = 0x3f800000;
    }
    v4 = a2->f0x4_f32;
    if (0.0f > v4) {
        v5 = (uint128_t)as_u32(v4) ^ u128(0x8000000080000000, 0x8000000080000000);
        a2->f0x4_32 = v5;
        v6 = 0xbf800000;
    } else {
        v5 = (uint128_t)as_u32(v4);
        v6 = 0x3f800000;
    }
    v7 = a2->f0x8_f32;
    if (0.0f > v7) {
        v7 = as_f32(as_u32(v7) ^ 0x80000000);
        a2->f0x8_f32 = v7;
        v8 = -1.0f;
    } else {
        v8 = 1.0f;
    }
    if (0.04045f >= as_f32((uint32_t)v2)) {
        v9 = insert128(v2, as_u32(as_f32((uint32_t)v2) * 0.07739938f), 0, 32);
    } else {
        v9 = powf(f32_fma(as_f32((uint32_t)v2), 0.94786733f, 0.052132703f), 2.4f);
    }
    if (0.04045f >= as_f32((uint32_t)v5)) {
        v10 = insert128(v5, as_u32(as_f32((uint32_t)v5) * 0.07739938f), 0, 32);
    } else {
        v10 = powf(f32_fma(as_f32((uint32_t)v5), 0.94786733f, 0.052132703f), 2.4f);
    }
    if (0.04045f >= v7) {
        v11 = v7 * 0.07739938f;
    } else {
        v11 = as_f32((uint32_t)as_u128(powf(f32_fma(v7, 0.94786733f, 0.052132703f), 2.4f)));
    }
    a1->f0x0_64 = v_fmul32x4(v_shuffle32x4(v9, v10, 0, 4, 2, 3), v_shuffle32x4(v3, v6, 0, 4, 2, 3));
    a1->f0x8_f32 = v8 * v11;
    return;
}
