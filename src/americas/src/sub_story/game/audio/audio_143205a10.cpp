#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143205a10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_140128cb0.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/game/audio/audio_141b241e0.h"
#include "americas/src/sub_story/game/audio/audio_141d561c0.h"
#include "americas/src/sub_story/game/network/network_143ebf590.h"
#include "americas/src/sub_story/game/peds/peds_14433ea50.h"
#include "americas/src/sub_story/game/audio/audio_144341e10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_143205a10(struct s_143205a10_0 *a1, float a2)
{
    uint64_t rbx;
    uint32_t v1, v2, v3;
    struct s_144e40a00_0 *v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v21, v22, v23, v24,
        v26, v27, v30, v31, v32;
    float v20, v25, v28, v29;
    uint8_t local_138[12];
    uint8_t local_128[16];
    uint8_t local_110[8];
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[8];
    uint128_t local_c8;
    uint8_t local_b8[8];
    uint8_t local_a8[16];

    if (*(int32_u *)&g_148012680 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_148012680);
        if (*(uint32_u *)&g_148012680 == -1) {
            ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_148012648))->ctor(0x1d8ba216);
            *(ptr_u *)&g_148012648 = (void *)&g_146719cd0;
            *(uint16_u *)&g_148012678 = 1;
            v1 = *(uint32_u *)&g_148012654;
            if ((*(uint64_u *)&g_148012668 | *(uint64_u *)&g_148012658) == 0) {
                v2 = *(uint32_u *)&g_148012650;
            } else {
                v2 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_148012670))(&g_148012658);
            }
            *(uint8_t *)&g_148012678 = (uint8_t)sub_1409d3e70(v2 + v1, (__clobbered_rdx & 0xffffffffffffff00) | 1);
            atexit(sub_143205e20);
            sub_1455db934(&g_148012680);
        }
    }
    v3 = (rbx & 0xffffffffffffff00) | 1;
    if (a1 == NULL) {
        return v3;
    }
    v4 = (struct s_144e40a00_0 *)sub_1450bb780(a1->f0x9c_32);
    if (v4 == NULL) {
        return v3;
    }
    local_108 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_108, local_a8);
    sub_144e40a00(v4, local_128);
    v5 = *(uint128_t *)(((char *)((void *)a1)) + 80);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = rsqrtps(v8);
    v10 = *(uint128_t *)local_128;
    v11 = (uint64_t)v10;
    v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = rsqrtps(v14);
    v16 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v14), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v11), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v5));
    v17 = insert128(0xbf800000, as_u32(f32_min_x86(-1.0f, *(float_u *)&local_128[8])), 0, 32);
    v18 = v_fmul32x4(v10, v10);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = as_f32(rsqrtss((uint32_t)v19));
    v21 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v19)), 0, 32) & insert128(v19, as_u32(f32_fma(f32_fma(v20 * v20 * as_f32((uint32_t)v19), -0.5f, 0.5f), v20, v20) * as_f32((uint32_t)v19)), 0, 32);
    sub_14433ea50(local_b8, 0.5f, v21, v17);
    v22 = *(uint32_u *)local_b8;
    v23 = *(uint128_t *)local_a8;
    v24 = *(uint32_u *)&local_b8[4];
    v25 = *(float_u *)&local_a8[8];
    v3 = ((uint64_t)local_b8 & 0xffffffffffffff00) | 1;
    v26 = v_fmuladd32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), u128(0x3f800000, 0x0), v_fmuladd32x4(v16, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v23));
    local_c8 = v26;
    if ((uint8_t)sub_144341e10(a1, ((struct s_140005a50_0 *)(local_a8)), ((struct s_140005a50_0 *)(&local_c8)), (__clobbered_r9 & 0xffffffffffffff00) | 1, ((uint64_t)(local_138)), ((uint64_t)(local_110))) != 0) {
        if (a2 > as_f32((uint32_t)((uint128_t)as_u32(*(float_u *)&local_138[8] - v25) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
            return v3;
        }
    }
    if (*(uint8_t *)&g_148012678 != 1) {
        v27 = 0x3f800000;
    } else {
        v28 = *(float_u *)&local_128[8];
        v29 = f32_fma(*(float_u *)&g_149aa36c8, 19.6f, v28 * v28);
        v30 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v29), (uint128_t)as_u32((f32_sqrt(v29) + v28) * 0.10204081f), 0x3f800000);
        v27 = v_select32x4(insert128(v30, (uint32_t)-(int32_t)(as_f32((uint32_t)v30) < 1.0f), 0, 32), 0x3f800000, insert128(0x40400000, as_u32(f32_min_x86(3.0f, as_f32((uint32_t)v30))), 0, 32));
    }
    sub_14433ea50(local_d8, v27, v21, v17);
    v31 = *(uint32_u *)local_d8;
    v32 = *(uint32_u *)&local_d8[4];
    local_f8 = v26;
    local_e8 = v_fmuladd32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), u128(0x3f800000, 0x0), v_fmuladd32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), v16, v23));
    if ((uint8_t)sub_144341e10(a1, ((struct s_140005a50_0 *)(&local_f8)), ((struct s_140005a50_0 *)(&local_e8)), 0, ((uint64_t)(local_138)), ((uint64_t)(local_110))) != 0) {
        if (a2 > as_f32((uint32_t)((uint128_t)as_u32(*(float_u *)&local_138[8] - v25) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
            return v3;
        }
    }
    return 0;
}

uint64_t sub_143205e20(void)
{
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_148012648))->dtor();
}
