#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140f5abf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/audio/audio_140073ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e80b0.h"
#include "americas/src/sub_story/game/script/script_14080cea0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_140f5abf0(struct s_140f5abf0_0 *a1, struct s_140f5abf0_1 *a2)
{
    uint128_t v1, v2, v3, v6, v7, v13, v14;
    void *v4, *v11;
    uint8_t v5, v12;
    float v8, v9, v10, v20, v21, v23, v24, v26, v27, v28;
    uint64_t v15, v17, v22, v25;
    uint32_t v16, v18;
    struct s_140f5abf0_37 *v19;
    int64_t v29;
    uint128_t local_68;

    v1 = *(uint128_t *)((void *)a2 + 112);
    v2 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    sub_144f2b0e0(&local_68);
    v3 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v2, v2, 1, 3), 0x4200000042000000, v1), local_68);
    v4 = (void *)*(uint64_t __seg_gs *)0x58;
    v5 = *(uint8_t *)(*(uint64_u *)(v4 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    v6 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
    v9 = as_f32(rsqrtss(as_u32(v8)));
    v10 = f32_fma(f32_fma(v9 * v9 * v8, -0.5f, 0.5f), v9, v9);
    if (v5 == 0) {
        sub_1455db994();
        v11 = (void *)*(uint64_t __seg_gs *)0x58;
        v12 = *(uint8_t *)(*(uint64_u *)(v11 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    } else {
        v12 = v5;
    }
    v13 = insert128(0xbf000000, as_u32(v10 * v8), 0, 32);
    v14 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v8), 0, 32);
    v15 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v16 = *(uint32_u *)v15;
    if (((uint8_t)v16 & 6) != 0) {
        v17 = 256;
        v18 = v16;
    } else {
        if (__builtin_expect(!!(v12 == 0), 0)) {
            sub_1455db994();
            v19 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v18 = *(uint32_u *)v15;
            v12 = v19->f0x8_8;
        } else {
            v18 = v16;
        }
        v17 = (uint64_t)((v18 & 0x20) >> 5 << 7) + 128;
    }
    v20 = as_f32((uint32_t)(v14 & v13));
    v21 = *(float_u *)(g_14a15e080 + v17);
    v22 = (uint64_t)((uint32_t)a2->f0x96_16 & 0xf) << 2;
    v23 = *(float_u *)(g_149df7338 + v22);
    if (v12 == 0) {
        sub_1455db994();
        v18 = *(uint32_u *)v15;
    }
    v24 = f32_max_x86(v21, 1.0f);
    if (__builtin_expect(!!(((uint8_t)v18 & 6) != 0), 0)) {
        v25 = 300;
    } else {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v18 = *(uint32_u *)v15;
        }
        v25 = (uint64_t)((v18 & 0x20) >> 5 << 7) + 172;
    }
    v26 = v20 / v24;
    v27 = *(float_u *)(g_14a15e080 + v25 + v22);
    if (__builtin_expect(!!(a2->f0x30_8 != 3), 1)) {
        v28 = f32_max_x86(v26 - v23 / v27, a1->f0x18_f32) + 2.5f;
        return f32_to_i64_trunc(v28);
    }
    if ((uint8_t)sub_144e72530(a2->f0x9c_32) != 0) {
        v29 = f32_to_i64_trunc(f32_max_x86(v26 - v23 / v27, 0.0f) + -0.5f);
        if ((uint32_t)v29 > 20) {
            return v29;
        }
        if (!(25.0f >= v26)) {
            return 20;
        }
        v28 = f32_max_x86(v26 + -5.5f, 5.0f);
        return f32_to_i64_trunc(v28);
    }
    v28 = f32_max_x86(v26 - v23 / v27, a1->f0x18_f32) + 2.5f;
    return f32_to_i64_trunc(v28);
}
