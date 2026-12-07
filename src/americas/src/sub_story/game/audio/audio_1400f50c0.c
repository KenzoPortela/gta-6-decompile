#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1400f50c0.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"

void sub_1400f50c0(struct s_1400f5150_0 *a1, void *a2)
{
    float v1;
    uint128_t v2, v3, v4;

    *(uint128_t *)a2 = *(uint128_t *)((void *)a1 + 128);
    v1 = as_f32((uint32_t)sub_1400f5150(a1));
    if (v1 > 0.0f) {
        v2 = *(uint128_t *)&g_14926e840;
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
            v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
            v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
            *(uint128_t *)a2 = v_fmuladd32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))), v_fmul32x4(v2, v_shuffle32x4((uint128_t)as_u32(v1), (uint128_t)as_u32(v1), 0, 0, 0, 0)), *(uint128_u *)a2);
        }
    }
    return;
}

float sub_1400f5150(struct s_1400f5150_0 *a1)
{
    uint32_t v1;
    float v2;
    uint128_t v3;

    if (*(uint8_t *)&g_14926e850 != 0) {
        v1 = 0;
    } else {
        v2 = *(float_u *)&g_14926e838;
        if (!(v2 > 0.0f)) {
            v1 = 0;
        } else {
            v3 = sub_1400f51a0(a1);
            v1 = as_u32(f32_min_x86(v2 * a1->f0x64_f32, as_f32((uint32_t)v3)));
        }
    }
    return as_f32(v1);
}

float sub_1400f51a0(struct s_1400f51a0_0 *a1)
{
    return (float)*(int32_u *)((a1->f0x48_8 == 0 ? (uint64_t)a1 : (uint64_t)a1 + 60) + 16) - a1->f0x18_f32;
}
