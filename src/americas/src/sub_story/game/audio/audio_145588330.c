#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145588330.h"
#include "americas/src/sub_story/game/peds/peds_1430a9dd0.h"
#include "americas/src/sub_story/game/audio/audio_144ee9db0.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"

int32_t sub_145588330(struct s_145588330_0 *a1)
{
    uint64_t rsi;
    uint32_t v1, v4, v11;
    struct s_145588330_32 *v2;
    uint8_t v3, v13;
    uint128_t v5, v6, v7, v12;
    float v8;
    struct s_145588330_33 *v9;
    struct s_145588330_34 *v10;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((a1->f0x65_8 & 0xc0) != 0), 1)) {
        return v1;
    }
    v2 = (struct s_145588330_32 *)a1->f0x40_64;
    v3 = a1->f0x80_8;
    v4 = v2->f0x34_32;
    if ((v4 >> 21) & 1) {
        v5 = v2->f0xf0_16;
        __unknown("unlifted vcvtph2ps",   v2->f0xe4_16,   &v6);
        __unknown("unlifted vcvtph2ps",   v5,   &v7);
        v8 = as_f32((uint32_t)v6) - as_f32((uint32_t)v7);
        if (!(0.005f >= f32_max_x86(as_f32((uint32_t)(insert128(v6, as_u32(v8), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v8))) {
            return 0;
        }
    }
    v9 = (struct s_145588330_33 *)sub_145310cd0(a1->f0x8_64);
    v10 = (struct s_145588330_34 *)v9->f0x38_64;
    if (v10 == NULL || v10->f0x10_32 == 0) {
        v1 = 0;
    } else {
        v11 = v4 & 0x280000;
        if (v10->f0x156_8 == 1) {
            ((__regs_t (*)(FD_ANYARGS))sub_144ee9db0)(v10->f0x20_64,   &v12);
            v13 = as_f32((uint32_t)v12) != 1.0f;
        } else {
            v13 = 0;
        }
        if (((v11 != 0x80000) & (v3 != 0)) == 0 && v13 == 0) {
            v1 = (rsi & 0xffffffffffffff00) | ((v9->f0x31_8 & 0x40) >> 6);
        }
    }
    return v1;
}
