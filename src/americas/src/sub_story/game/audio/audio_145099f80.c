#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145099f80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/audio/audio_1400400b0.h"
#include "americas/src/sub_story/game/physics/physics_1401db7a0.h"
#include "americas/src/sub_story/game/peds/peds_144e40400.h"
#include "americas/src/sub_story/game/audio/audio_144ea5700.h"
#include "americas/src/sub_story/game/physics/physics_1455bf1c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_145099f80(struct s_145099f80_0 *a1)
{
    uint64_t v1, v4;
    uint128_t v2, v3, v6, v7, v9, v10, v11, v12, v14, v16;
    void *v5;
    uint32_t v8;
    float v13;
    uint8_t v15;
    uint128_t local_38;
    uint128_t local_28;

    v1 = *(uint64_u *)(a1->f0x0_64 + 192);
    if (v1 != (uint64_t)sub_1455bf1c0) {
        ((fn_t)v1)(a1, &local_38);
    } else {
        v2 = *(uint128_t *)((void *)a1 + 112);
        v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        local_38 = v_fmuladd32x4(v_shuffle64x2(v3, v3, 1, 3), 0x4200000042000000, v2);
    }
    if (a1->f0x138_8 == 22) {
        v4 = sub_144e40400(a1->f0x140_32);
        if (v4 == 0) {
            return 0;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v5 = (void *)(v4 + (uint64_t)*(uint8_t *)(*(uint64_u *)&g_14a943ab0 + 1 - ((*(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 6) == 0)) * 480);
        v6 = *(uint128_t *)(v5 + 3248);
        v7 = *(uint128_t *)(v5 + 3264);
        v8 = movemask32x4(v_fcmp_ole32x4(v6, v7));
        if ((~(uint8_t)v8 & 7) != 0) {
            return 1;
        }
        v9 = v_fsub32x4(v7, v6);
        v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        local_38 = v_fmul32x4(v_fadd32x4(v7, v6), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = as_f32(rsqrtss((uint32_t)v12));
        v14 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v12)), 0, 32) & insert128(v12, as_u32(as_f32((uint32_t)v12) * 0.5f * f32_fma(f32_fma(v13 * v13 * as_f32((uint32_t)v12), -0.5f, 0.5f), v13, v13)), 0, 32);
    } else {
        v14 = a1->f0xf0_32;
    }
    v15 = a1->f0x11a_8 & 1;
    local_28 = local_38;
    ((void (*)(FD_ANYARGS))sub_144ea5840)(&local_28, v14, v15,   &v16);
    return as_f32((uint32_t)v16) > *(float_u *)&g_1468b6ce4;
}
