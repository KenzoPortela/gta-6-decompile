#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140078fe0.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"
#include "americas/src/sub_story/game/network/network_144f4f9c0.h"

void sub_140078fe0(struct s_140078fe0_0 *a1)
{
    uint64_t r14;
    uint8_t v1, v4, v6, v7, v9, v11, v15, v16;
    uint16_t v2;
    uint64_t v3, v5, v10, v13, v20, v21, v22, v24, v25;
    uint32_t v8;
    float v12, v14;
    int64_t v17, v18, v19;
    uint128_t v23;
    uint64_t local_28;

    v1 = a1->f0xc3_8;
    a1->f0xc4_8 = v1;
    v2 = (uint16_t)((uint64_t)v1 + 1) % (uint16_t)a1->f0xc2_8;
    a1->f0xc3_8 = v2;
    v3 = (uint64_t)a1 + ((uint32_t)((uint64_t)v1 * 3) << 4) + 40;
    v4 = *(uint8_t *)v3;
    *(uint8_t *)v3 = (v4 & 0xf8) | ((uint8_t)(((r14 & 0xffffffffffffff00) | v4) << 2) & 4) | 2;
    if (a1->f0xca_8 != 1) {
        a1->f0xb8_32 = 0x3f800000;
        v5 = (uint64_t)a1 + ((uint32_t)((uint64_t)v2 * 3) << 4) + 40;
        *(uint8_t *)v5 = *(uint8_t *)v5 & 0xef;
    } else {
        v6 = a1->f0xc0_8 + 1;
        a1->f0xc0_8 = v6;
        if (v6 >= a1->f0xc1_8) {
            sub_144e523e0(&local_28, a1->f0xb0_32);
            if ((v4 & 0x10) != 0) {
                v7 = a1->f0xa5_8;
                v8 = a1->f0xa4_32;
                v9 = (uint8_t)v8 > v7 ? v8 : (uint32_t)v7;
                v10 = local_28;
                v11 = (uint8_t)v8 < v7 ? v8 : (uint32_t)v7;
                v12 = 1.0f;
            } else {
                v13 = local_28;
                v14 = a1->f0x94_f32;
                v15 = a1->f0xa6_8;
                v10 = (uint64_t)(uint32_t)v13 * 0x5cdcfaa7 + (v13 >> 32);
                v16 = a1->f0xa7_8;
                v9 = v15 > v16 ? (uint32_t)v15 : (uint32_t)v16;
                v11 = v15 < v16 ? (uint32_t)v15 : (uint32_t)v16;
                v12 = f32_fma((float)(int32_t)((uint32_t)v10 & 0x7fffff), (a1->f0x98_f32 - v14) * 1.1920929e-7f, v14);
            }
            a1->f0xb8_f32 = v12;
            v17 = ((uint32_t)(v10 >> 32) + (uint32_t)v10 * 0x5cdcfaa7) & 0x7fffffff;
            v18 = (int32_t)(v9 - (uint32_t)v11 + 1);
            v19 = v17 / v18;
            if ((int32_t)v19 != v19) __trap("de");
            a1->f0xc1_8 = v11 + (uint8_t)(v17 % v18);
            v20 = (uint64_t)a1 + ((uint32_t)((uint64_t)v2 * 3) << 4) + 40;
            *(uint8_t *)v20 = ((*(uint8_t *)v20 & 0xef) | (*(uint8_t *)v3 & 0x10)) ^ 0x10;
            a1->f0xc0_8 = 0;
        } else {
            v21 = (uint64_t)a1 + ((uint32_t)((uint64_t)v2 * 3) << 4) + 40;
            *(uint8_t *)v21 = (*(uint8_t *)v21 & 0xef) | (v4 & 0x10);
        }
        sub_144f4fae0(a1);
    }
    if (a1->f0x116_8 == 1) {
        v22 = *(uint64_u *)&g_14ab7ef38;
        v23 = a1->f0xf8_64;
        v24 = (uint64_t)(uint32_t)v22 * 0x5cdcfaa7 + (v22 >> 32);
        v25 = (uint64_t)(uint32_t)v24 * 0x5cdcfaa7 + (v24 >> 32);
        *(uint64_u *)&g_14ab7ef38 = v25;
        a1->f0xf0_64 = v_fmuladd32x4(v_sitof32x4(insert128((uint128_t)(uint32_t)v25, (uint32_t)v24, 32, 32) & u128(0x7fffff007fffff, 0x7fffff007fffff)), v_fmuladd32x4(v_fneg32x4(v23), u128(0x3400000034000000, 0x3400000034000000), u128(0x3400000034000000, 0x3400000034000000)), v23);
    }
    return;
}
