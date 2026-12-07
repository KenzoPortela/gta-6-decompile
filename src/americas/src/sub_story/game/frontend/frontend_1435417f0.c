#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1435417f0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/network/network_140280e60.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"

void sub_1435417f0(struct s_1435417f0_0 *a1, uint128_t a2, uint8_t a3)
{
    struct s_1435417f0_32 *v1;
    float v2, v6, v12, v17, v18;
    bool v3, v16;
    uint8_t v4, v5, v8;
    uint128_t v7, v9, v10, v11;
    uint64_t v13, v14;
    int32_t v15;
    uint8_t local_50[38];

    v1 = (struct s_1435417f0_32 *)a1->f0x11e8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x2a94_f32;
    v3 = 0.5f > as_f32((uint32_t)a2);
    v4 = v3;
    if (v2 >= 0.0f) {
        if (__builtin_expect(!!(!(0.5f > v2)), 0)) {
            v4 = !(0.5f > as_f32((uint32_t)a2));
        }
        *(uint64_u *)&local_50[8] = 0xbf800000bf800000;
        *(uint32_u *)&local_50[16] = 0xffffffff;
        *(uint32_u *)&local_50[28] = 0;
        *(uint64_u *)&local_50[20] = 0xbb8ffffffff;
        *(uint8_t *)&local_50[34] = 0;
        *(uint8_t *)&local_50[37] = 0;
        *(uint16_u *)&local_50[32] = 257;
        *(uint32_u *)local_50 = (uint32_t)a3 << 1;
        *(uint16_u *)&local_50[35] = 1;
        if (v4 != 0) {
            if (a3 != 0) {
                v5 = 1;
            } else {
                v6 = v2 - as_f32((uint32_t)a2);
                v5 = f32_max_x86(as_f32(as_u32(v6) ^ 0x80000000), v6) > 0.15f;
            }
            v7 = insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.5f), 0, 32);
            v8 = v3 ? (uint32_t)(v2 > as_f32((uint32_t)a2)) : (uint32_t)(as_f32((uint32_t)a2) > v2);
            if (v3) {
                v9 = 0x3e800000;
            } else {
                v9 = 0x3f800000;
            }
            v10 = ~v7 & 0x3f400000;
            if (v5 == 0) {
                a2 = (uint128_t)as_u32(v2);
            }
            if (v8 == 0) {
                a2 = (uint128_t)as_u32(v2);
            }
            v11 = v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < as_f32((uint32_t)v10)), 0, 32), v10, insert128(v9, as_u32(f32_min_x86(as_f32((uint32_t)v9), as_f32((uint32_t)a2))), 0, 32));
            v12 = as_f32((uint32_t)v11);
            goto L_b20;
        }
    } else {
        *(uint64_u *)&local_50[8] = 0xbf800000bf800000;
        *(uint32_u *)&local_50[16] = 0xffffffff;
        *(uint32_u *)&local_50[28] = 0;
        *(uint64_u *)&local_50[20] = 0xbb8ffffffff;
        *(uint8_t *)&local_50[34] = 0;
        *(uint8_t *)&local_50[37] = 0;
        *(uint16_u *)&local_50[32] = 257;
        *(uint32_u *)local_50 = (uint32_t)a3 << 1;
        *(uint16_u *)&local_50[35] = 1;
    }
    v13 = *(uint64_u *)&g_146df5b88;
    v14 = (uint64_t)(uint32_t)v13 * 0x5cdcfaa7 + (v13 >> 32);
    v15 = (uint32_t)v14 & 0x7fff;
    v16 = a3 != 0;
    if (v16) {
        v17 = 0.00045776367f;
    } else {
        v17 = 0.00061035156f;
    }
    *(uint64_u *)&g_146df5b88 = v14;
    v12 = (float)(int32_t)((!(0.5f > as_f32((uint32_t)a2)) ? (v16 ? (uint32_t)85 : 75) : (uint32_t)((uint64_t)(a3 ^ 1) * 5)) + f32_to_i32_trunc(v17 * (float)v15)) * 0.01f;
    v11 = (uint128_t)as_u32(v2);
L_b20:
    *(float_u *)&local_50[4] = v12;
    sub_1409188d0(v1, local_50);
    v18 = as_f32((uint32_t)v11) - v12;
    if (f32_max_x86(as_f32((uint32_t)(insert128(v11, as_u32(v18), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v18) > 0.01f) {
        a1->f0x10_8 = a1->f0x10_8 | 1;
    }
    return;
}
