#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143ddc830.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/audio/audio_14013b5a0.h"
#include "americas/src/sub_story/game/network/network_14415d6a0.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void *sub_143ddc830(void *a1, struct s_14415d6a0_0 *a2, struct s_143ddc830_2 *a3, uint128_t a4, uint64_t a5)
{
    void *v1, *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (void *)a5;
    sub_144fa0510(a2, 0.0, 0.0);
    v2 = (void *)sub_14415d6a0(a2, (float)*(int32_u *)&g_1499fecf8 * a3->f0x0_f32, (float)*(int32_u *)&g_1499fecfc * a3->f0x4_f32, &local_58, &local_68);
    v3 = local_58;
    v4 = local_68;
    local_78 = v_sub16x8(v4, v3);
    v5 = v_shuffle32x4(v_fsub32x4(v4, v3), local_78, 0, 1, 2, 7);
    v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v7 = v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v5);
    v8 = *(uint128_t *)v1;
    local_88 = v3;
    v9 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = rsqrtps(v11);
    v13 = (uint32_t)a4;
    v14 = v_shuffle32x4(v_fmuladd32x4(v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v11), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v7), v8), v_shuffle32x4(v13, v13, 0, 0, 0, 0), v3), local_88, 0, 1, 2, 7);
    v15 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v16 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v15), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v15, v15), v14));
    v17 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v16));
    *(uint128_t *)a1 = v_shuffle32x4(v_shuffle32x4(v14, v_fmuladd32x4(v_fneg32x4(v16), u128(0x4200000042000000, 0x4200000042000000), v14), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v14), 0, 1, 2, 7);
    return v2;
}

void sub_143ddc9c0(void *a1, void *a2, void *a3, uint128_t a4)
{
    uint64_t v1, v2, v4, v7;
    uint32_t v3;
    void *v5, *v10;
    uint8_t v6;
    uint128_t v8, v9, v11, v12, v13, v14, v15, v16, v17;
    uint128_t local_7d8;
    uint128_t local_7c8;
    uint8_t local_7b8[64];
    uint8_t local_778[1840];

    v1 = *(uint64_u *)&g_14a94d9f0;
    if (v1 == 0) {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
        v3 = *(uint32_u *)v2;
        if (((uint8_t)v3 & 6) != 0) {
            v4 = 92;
            v5 = (void *)g_14a94bbb0 + (int64_t)*(int32_u *)(g_14a210cb8 + v4) * 1840;
        } else {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v6 = *(uint32_u *)v2;
            } else {
                v6 = v3;
            }
            if ((v6 & 0x20) == 0) {
                v7 = 88;
            } else {
                v7 = 92;
            }
            v5 = (void *)g_14a94bbb0 + (int64_t)*(int32_u *)(g_14a210cb8 + v7) * 1840;
        }
    } else {
        v5 = (void *)sub_144e3bfa0(v1);
    }
    memcpy(local_778, v5, 1840);
    v8 = v_shuffle32x4(0, *(uint128_u *)(a2 + 32), 4, 5, 6, 3);
    v9 = *(uint128_t *)(a2 + 48);
    v10 = a2 + 16;
    v11 = *(uint128_u *)v10 ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)local_7b8 = *(uint128_t *)a2;
    *(uint128_t *)&local_7b8[16] = v8;
    *(uint128_t *)&local_7b8[32] = v_shuffle32x4(v11, 0, 0, 1, 2, 7);
    v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_7b8[48] = v_fmuladd32x4(v_shuffle64x2(v12, v12, 1, 3), 0x4200000042000000, v9);
    sub_144fa32f0(local_778, local_7b8, 0);
    v13 = *(uint128_t *)v10;
    v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = rsqrtps(v16);
    local_7c8 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v13);
    local_7d8 = *(uint128_t *)a3;
    sub_143ddc830(a1, local_778, &local_7d8, a4, &local_7c8);
    return;
}

void *sub_143ddcbb0(void *a1, void *a2, void *a3, uint128_t a4)
{
    uint64_t v1, v2, v4, v7;
    uint32_t v3;
    void *v5, *v8;
    uint8_t v6;
    uint128_t local_7c8;
    uint128_t local_7b8;
    uint8_t local_7a8[64];
    uint8_t local_768[1840];

    v1 = *(uint64_u *)&g_14a94d9f0;
    if (v1 == 0) {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
        v3 = *(uint32_u *)v2;
        if (((uint8_t)v3 & 6) != 0) {
            v4 = 92;
            v5 = (void *)g_14a94bbb0 + (int64_t)*(int32_u *)(g_14a210cb8 + v4) * 1840;
        } else {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v6 = *(uint32_u *)v2;
            } else {
                v6 = v3;
            }
            if ((v6 & 0x20) == 0) {
                v7 = 88;
            } else {
                v7 = 92;
            }
            v5 = (void *)g_14a94bbb0 + (int64_t)*(int32_u *)(g_14a210cb8 + v7) * 1840;
        }
    } else {
        v5 = (void *)sub_144e3bfa0(v1);
    }
    memcpy(local_768, v5, 1840);
    *(uint128_t *)local_7a8 = *(uint128_t *)a2;
    *(uint128_t *)&local_7a8[16] = *(uint128_t *)(a2 + 32);
    v8 = a2 + 16;
    *(uint128_t *)&local_7a8[32] = *(uint128_u *)v8 ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)&local_7a8[48] = *(uint128_t *)(a2 + 48);
    sub_144fa32f0(local_768, local_7a8, 0);
    local_7b8 = *(uint128_t *)v8;
    local_7c8 = *(uint128_t *)a3;
    return (void *)sub_143ddc830(a1, local_768, &local_7c8, a4, &local_7b8);
}
