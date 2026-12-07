#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140b29190.h"
#include "americas/src/sub_story/game/audio/audio_14045f6e0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"

void sub_140b29190(struct class_1465f9fd0 *a1, uint64_t a2, uint8_t a3, uint128_t a4)
{
    uint8_t v1, v3, v5, v12, v13;
    uint128_t v2, v7;
    int32_t v4, v10, v11;
    float v6, v8, v9, v14;

    v1 = *(uint8_t *)(a1->f0x18_64 + ((uint32_t)a1->f0xfc_16 & 0x1ff) + 5);
    v2 = sub_144ddfdc0(a1, a1->f0x198_64, a3, a4);
    v4 = (uint64_t)v1 - 1;
    v3 = a1->f0x1b2_8;
    v5 = a1->f0x1a8_32 != 0 ? (uint32_t)v4 : (uint32_t)v1;
    if (__builtin_expect(!!((v3 & 2) == 0), 0)) {
        v6 = (float)(int32_t)(uint32_t)v5;
        if ((v3 & 4) != 0) {
            if (v5 == 0) {
                v7 = 0;
            } else {
                if (0.0f > as_f32((uint32_t)v2)) {
                    v7 = insert128(__clobbered_xmm2, as_u32(v6 - as_f32((uint32_t)as_u128(fmodf(v2 ^ u128(0x8000000080000000, 0x8000000080000000), v6)))), 0, 32);
                    goto L_b6;
                }
                if (!(as_f32((uint32_t)v2) > v6)) {
                    v7 = v2;
                    goto L_b6;
                }
                v7 = fmodf(as_f32((uint32_t)v2) - v6, v6);
            }
        } else {
            v7 = v2;
        }
    L_b6:
        v8 = as_f32((uint32_t)(~insert128(v7, (uint32_t)-(int32_t)(as_f32((uint32_t)v7) < 0.0f), 0, 32) & insert128(__clobbered_xmm2, as_u32(f32_min_x86(v6, as_f32((uint32_t)v7))), 0, 32)));
    } else {
        v9 = as_f32((uint32_t)(~insert128(v2, (uint32_t)-(int32_t)(as_f32((uint32_t)v2) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v2))), 0, 32)));
        v8 = v9 * (float)(int32_t)(uint32_t)v5;
    }
    v10 = f32_to_i32_trunc(f32_round_floor(v8));
    v11 = f32_to_i32_trunc(f32_round_ceil(v8));
    v12 = v1 <= (uint8_t)v10 ? v4 : v10;
    a1->f0x1ae_8 = v12;
    v13 = v1 > (uint8_t)v11 ? v11 : v4;
    a1->f0x1af_8 = v13;
    a1->f0x1a4_32 = v2;
    if (v12 == v13) {
        v14 = 0.0f;
    } else {
        v14 = v8 - (float)(int32_t)(uint32_t)v12;
    }
    a1->f0x1a0_32 = as_u32(v14);
    return;
}
