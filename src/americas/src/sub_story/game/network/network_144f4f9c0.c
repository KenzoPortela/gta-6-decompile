#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144f4f9c0.h"
#include "americas/src/sub_story/game/audio/audio_14000ee10.h"
#include "americas/src/sub_story/game/audio/audio_140078fe0.h"
#include "americas/src/sub_story/game/audio/audio_140524a00.h"
#include "americas/src/sub_story/game/audio/audio_1443aba50.h"
#include "americas/src/sub_story/game/physics/physics_144f5e590.h"

void sub_144f4f9c0(struct s_144f4f9c0_0 *a1, uint64_t a2, uint128_t a3, uint64_t a4, uint32_t a5, uint32_t a6, uint8_t a7)
{
    uint64_t rax;
    uint8_t v1;
    float v2, v3, v5, v6;
    uint64_t v4;

    v1 = a7;
    v2 = as_f32(a5);
    v3 = as_f32(a6);
    if (a1->f0xc6_8 != 0) {
        a3 = 0;
    }
    v4 = (rax & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(a1->f0xc9_8 == 1 && a1->f0x113_8 == 1), 1)) {
        v4 = sub_144f5f2f0(a1);
        a4 = (uint32_t)a4;
    }
    if (__builtin_expect(!!((uint8_t)v4 == 0 || a1->f0xc8_8 == 0), 1)) {
        v5 = f32_fma(v3, 256.0f, (float)(int64_t)(uint64_t)(uint32_t)a4 + v2);
        v6 = f32_round_floor(v5);
        a1->f0xb0_32 = f32_to_i64_trunc(v6);
        a1->f0xac_f32 = v5 - v6;
    } else {
        if (v3 == 0.0f) {
            return;
        }
        if (__builtin_expect(!!(a1->f0x113_8 != 1), 0)) {
            sub_1443aba50(a1, a2, a3, a4, v2, v3, v1);
        } else {
            sub_140524a00(a1, a2, a3, a4, v2, v3, v1);
        }
        sub_144f4fae0(a1);
        a1->f0xc9_8 = 0;
    }
    return;
}

void sub_144f4fae0(struct s_144f4fae0_0 *a1)
{
    uint32_t v1;
    float v2, v3;
    bool v4;

    v1 = *(uint32_u *)(*(uint64_u *)&g_14a924088 + 5448);
    if (v1 == a1->f0xbc_32) {
        return;
    }
    v2 = a1->f0xb4_f32;
    v3 = a1->f0xb8_f32;
    v4 = f32_unordered(v2, v3);
    if (__builtin_expect(!!(f32_lessgreater(v2, v3) || v4), 0)) {
        a1->f0xb4_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v3 - v2), (uint128_t)as_u32(f32_min_x86(v3, v2 + a1->f0x9c_f32)), (uint128_t)as_u32(f32_max_x86(v3, v2 - a1->f0xa0_f32)));
    }
    a1->f0xbc_32 = v1;
    return;
}
