#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141fab8f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140065f80.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/system/system_140b1c260.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"

float sub_141fab8f0(struct s_141fab8f0_0 *a1, struct s_141fab8f0_1 *a2, uint8_t a3, uint8_t a4)
{
    uint32_t v1;
    struct class_146194cc0 *v2;
    struct s_141fab8f0_32 *v3;
    float v4, v5, v11, v12;
    struct s_141fab8f0_33 *v6;
    struct s_141fab8f0_34 *v7;
    uint128_t v8, v9, v10;
    uint32_t local_4c;

    local_4c = 0x3f333333;
    if (__builtin_expect(!!((uint8_t)sub_140b1c5d0(a1, 19, &local_4c) != 0), 0)) {
        v1 = local_4c;
    } else {
        v2 = *(ptr_u *)(*(uint64_u *)&g_14aad3ce0 + 8);
        v3 = (struct s_141fab8f0_32 *)v2->vt->vf9(v2);
        v4 = v3->f0x390_f32 * 0.1f;
        if (__builtin_expect(!!(v3->f0x385_8 != 0), 0)) {
            return v4 * as_f32(local_4c);
        }
        v5 = v3->f0x394_f32 * 0.1f;
        v6 = (struct s_141fab8f0_33 *)sub_144da6540(a2->f0x9c_32);
        if (v6 != NULL) {
            v7 = (struct s_141fab8f0_34 *)v6->f0x10b8_64;
            if (__builtin_expect(!!(v7 != NULL && (v7->f0x14_8 & 8) != 0), 0)) {
                v8 = v_fadd32x4((uint128_t)a1->f0x88_64, u128(0xbf000000bf000000, 0xbf000000bf000000));
                v9 = v_fmul32x4(v8, v8);
                v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
                v11 = f32_sqrt(as_f32((uint32_t)v10));
                v12 = as_f32((uint32_t)(~insert128(v10, (uint32_t)-(int32_t)(v11 < 0.05f), 0, 32) & insert128(0x3f000000, as_u32(f32_fma(f32_min_x86(0.125f, v11), 0.5f, -0.025f)), 0, 32)));
                return v12 * v5 * 13.333333f;
            }
        }
        if (__builtin_expect(!!(a4 != 0), 0)) {
            v4 = v5;
        }
        if (a3 != 0) {
            v4 = v5;
        }
        v1 = as_u32(v4 * as_f32(local_4c));
    }
    return as_f32(v1);
}
