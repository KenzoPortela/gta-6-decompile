#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145eddab0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

void sub_145eddab0(void *a1, void *a2, uint8_t a3, struct s_145eddab0_3 *a4, uint64_t a5, uint64_t a6)
{
    struct s_145eddab0_33 *v1;
    uint128_t v2, v3, v4, v5;
    float v6, v7, v8, v9, v10, v11;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if (a3 != 0) {
        v1 = *(ptr_u *)(a5 + 16);
        *(uint32_u *)a1 = v1->f0x26c_32;
        *(uint32_u *)a2 = 0x3f800000;
        if (a4 == NULL) {
            return;
        }
        if (a4->f0x30_8 != 3) {
            return;
        }
        local_58 = *(uint128_t *)(a6 + 112);
        sub_144dc3790(&local_58, &local_38);
        local_68 = *(uint128_t *)((void *)a4 + 112);
        sub_144dc3790(&local_68, &local_48);
        v2 = v_fsub32x4(local_38, local_48);
        v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = as_f32((uint32_t)v5) * v1->f0x274_f32;
        v7 = f32_fma(v1->f0x278_f32, as_f32((uint32_t)v5), -v6);
        if (v7 != 0.0f) {
            v8 = as_f32((uint32_t)v5) - v6;
            if (v8 != 0.0f) {
                v9 = v8 / v7;
                v10 = as_f32((uint32_t)(~insert128(v5, (uint32_t)-(int32_t)(v9 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v9)), 0, 32)));
            } else {
                v10 = 0.0f;
            }
        } else {
            v10 = 0.0f;
        }
        v11 = v1->f0x26c_f32;
        *(float_u *)a1 = f32_fma(v10, v1->f0x270_f32 - v11, v11);
    } else {
        *(uint32_u *)a1 = 0x3f800000;
        *(uint32_u *)a2 = 0x3f800000;
    }
    return;
}
