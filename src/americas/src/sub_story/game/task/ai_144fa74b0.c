#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144fa74b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144fa71f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa78a0.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_144fa74b0(struct s_144fa74b0_0 *a1, void *a2, struct s_144fa74b0_2 *a3, void *a4, uint64_t a5)
{
    void *v1, *v14;
    uint128_t v2, v3, v4, v5, v6, v10, v24, v25, v26;
    uint64_t v7, v8, v9, v11, v16, v21;
    uint32_t v12, v20;
    float v13, v23;
    struct s_144fa74b0_36 *v15;
    uint8_t v17, v18, v22;
    struct s_144fa74b0_37 *v19;
    uint8_t local_7f9;
    uint8_t local_7f8[16];
    uint8_t local_7e8[64];
    uint128_t local_7a8;
    uint8_t local_798[16];
    uint8_t local_788[16];
    uint8_t local_778[16];
    uint8_t local_768[1814];

    v1 = (void *)a5;
    if (((v1 == NULL) | (a4 == NULL)) == 0) {
        v2 = *(uint128_t *)v1;
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v2, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v2, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & 7) != 0 || (v3 = *(uint128_t *)(v1 + 16), (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v3, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v3, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & 7) != 0) || (v4 = *(uint128_t *)(v1 + 32), (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v4, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v4, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & 7) != 0) || (v5 = *(uint128_t *)(v1 + 48), (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v5, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v5, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & 7) != 0)) {
            local_7f9 = 0;
            *(uint128_t *)local_7e8 = 0;
            sub_144fa71f0(local_7e8, local_778, &local_7f9, a4, v1, 0);
            if (local_7f9 != 1) {
                sub_14520bd90(local_768);
                v6 = *(uint128_t *)a1;
                v7 = (uint64_t)local_798;
                v8 = (uint64_t)local_768;
            } else {
                sub_14520bd90(local_768);
                *(uint128_t *)&local_768[48] = *(uint128_t *)local_7e8;
                v6 = *(uint128_t *)a1;
                v7 = (uint64_t)local_788;
                v8 = (uint64_t)local_768;
            }
            *(uint128_t *)v7 = v6;
            v9 = (uint64_t)local_7f8;
            goto L_b2;
        }
    }
    sub_14520bd90(local_768);
    local_7a8 = *(uint128_t *)a1;
    v9 = (uint64_t)local_7e8;
    v8 = (uint64_t)local_768;
    v7 = (uint64_t)&local_7a8;
L_b2:
    sub_144fa0300(v9, v8, v7);
    v10 = *(uint128_t *)a2;
    v11 = *(uint64_u *)v9;
    v12 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
    if (as_f32((uint32_t)v10) > as_f32((uint32_t)v11) || as_f32((uint32_t)v11) > a3->f0x0_f32) {
        return v12;
    }
    v13 = as_f32((uint32_t)v_shuffle32x4((uint128_t)v11, (uint128_t)v11, 1, 1, 3, 3));
    if (as_f32((uint32_t)v_shuffle32x4(v10, v10, 1, 1, 3, 3)) > v13) {
        return v12;
    }
    if (v13 > a3->f0x4_f32) {
        return v12;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v14 = (void *)*(uint64_t __seg_gs *)0x58;
        v15 = *(ptr_u *)(v14 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v16 = *(uint64_u *)v14 + 4824;
        v17 = v15->f0x8_8;
        if (((*(uint8_t *)v16 & 6) | v17) != 0) {
            v18 = v17;
        } else {
            sub_1455db994();
            v19 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v18 = v19->f0x8_8;
        }
        if (v18 == 0) {
            sub_1455db994();
        }
    } else {
        v16 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    }
    v20 = *(uint32_u *)v16;
    if (((uint8_t)v20 & 6) != 0) {
        v21 = 92;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v22 = *(uint32_u *)v16;
        } else {
            v22 = v20;
        }
        if ((v22 & 0x20) == 0) {
            v21 = 88;
        } else {
            v21 = 92;
        }
    }
    memcpy(local_768, g_14a94bbb0 + (int64_t)*(int32_u *)(g_14a210cb8 + v21) * 1840, 1840);
    v23 = *(float_u *)&local_768[1756];
    if (v23 != 0.0f) {
        sub_144fa0510(local_768, 0.0, 0.0);
        if (*(uint8_t *)&local_768[1813] == 0) {
            *(uint64_u *)local_7e8 = 0x3f800000;
            *(uint64_u *)&local_7e8[8] = 0;
            *(uint64_u *)&local_7e8[16] = 0x3f80000000000000;
            *(uint64_u *)&local_7e8[24] = 0;
            *(uint64_u *)&local_7e8[32] = 0;
            *(uint64_u *)&local_7e8[40] = 0x3f800000;
            *(uint128_t *)&local_7e8[48] = 0;
            sub_144e3d5c0(local_768, local_7e8, 0);
        }
        *(uint8_t *)&local_768[1813] = 1;
        sub_144fa78a0(local_768, local_7e8);
        v24 = a1->f0x0_32;
        v25 = a1->f0x8_32;
        v26 = v_fmuladd32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), *(uint128_u *)&local_7e8[32], v_fmul32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), *(uint128_u *)local_7e8));
        if (0.0f > f32_fma(a1->f0x4_f32, *(float_u *)&local_7e8[24], *(float_u *)&local_7e8[56]) + as_f32((uint32_t)v_shuffle64x2(v26, v26, 1, 2))) {
            return v12;
        }
    }
    return 0;
}
