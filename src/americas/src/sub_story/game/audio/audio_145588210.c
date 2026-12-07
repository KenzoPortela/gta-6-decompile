#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145588210.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"

int8_t sub_145588210(uint64_t a1, struct s_145588210_1 *a2)
{
    uint8_t v1;
    uint32_t v2, v5;
    uint128_t v3, v4;

    if (__builtin_expect(!!(*(uint64_u *)(sub_145310cd0(a1) + 56) == 0), 0)) {
        v1 = 0;
    } else {
        v2 = a2->f0x34_32;
        if (__builtin_expect(!!((v2 & 0x280000) == 0x80000 || (v2 & 0x200000) != 0), 0)) {
            v1 = 0;
        } else {
            __unknown("unlifted vcvtph2ps",   a2->f0xe4_32,   &v3);
            v4 = v_fsub32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
            if (__builtin_expect(!!(f32_max_x86(as_f32((uint32_t)(v4 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v4)) > 1e-6f), 0)) {
                v1 = 1;
            } else {
                v5 = a2->f0x10_32 & 1;
                v1 = v5 == (*(uint32_u *)&g_14abbef44 & 1);
            }
        }
    }
    return v1;
}
