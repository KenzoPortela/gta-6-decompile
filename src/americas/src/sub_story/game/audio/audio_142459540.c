#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142459540.h"
#include "americas/src/sub_story/game/audio/audio_14013b5a0.h"

void sub_142459540(struct s_142459540_0 *a1, struct s_142459540_1 *a2, uint128_t a3)
{
    uint32_t v1, v2, v3;

    v1 = (uint32_t)sub_1424595c0(a3, a2->f0x0_32, a2->f0x4_32);
    a1->f0x0_32 = v1;
    a1->f0x4_32 = v1;
    v2 = (uint32_t)sub_1424595c0(a3, a2->f0x8_32, a2->f0xc_32);
    a1->f0x8_32 = v2;
    a1->f0xc_32 = v2;
    v3 = (uint32_t)sub_1424595c0(a3, a2->f0x10_32, a2->f0x14_32);
    a1->f0x10_32 = v3;
    a1->f0x14_32 = v3;
    a1->f0x134_8 = 1;
    return;
}

float sub_1424595c0(float a1, uint128_t a2, uint128_t a3)
{
    uint128_t v1, v2, v3, v4;

    v1 = v_shuffle32x4(a3, a2, 0, 4, 2, 3);
    v2 = v_fmul32x4(v1, u128(0x3e2a152d3e2a152d, 0x3e2a152d3e2a152d));
    v3 = exp2f(v2);
    v4 = v_fcmp_ole32x4(0, v_fadd32x4(v1, u128(0x42c6000042c60000, 0x42c6000042c60000))) & v_shuffle32x4(v3, as_u128(exp2f(v_shuffle32x4(v2, v2, 1, 1, 3, 3))), 0, 4, 2, 3);
    return f32_fma(a1, as_f32((uint32_t)v_fsub32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))), as_f32((uint32_t)v_shuffle32x4(v4, v4, 1, 1, 7, 7)));
}
