#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140ea5fd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/physics/physics_14010b1d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140204900.h"
#include "americas/src/sub_story/game/streaming/streaming_140312660.h"
#include "americas/src/sub_story/game/animation/animation_144da15d0.h"
#include "americas/src/sub_story/game/audio/audio_144f1de40.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d16c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_1456b2a10.h"

void sub_140ea5fd0(struct s_140ea5fd0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v3, v5;
    uint32_t v2;
    uint8_t v4, v6;

    a1->f0x11c_8 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v2 = *(uint32_u *)v1;
    if (((uint8_t)v2 & 6) != 0) {
        v3 = 92;
    } else {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v4 = *(uint32_u *)v1;
        } else {
            v4 = v2;
        }
        if ((v4 & 0x20) == 0) {
            v3 = 88;
        } else {
            v3 = 92;
        }
    }
    if (__builtin_expect(!!((a1->f0x11d_8 & 0x10) != 0), 0)) {
        v5 = sub_1456b2a10(*(uint64_u *)&g_14875b5a0);
        if (v5 == 0) goto L_b8;
    } else {
        v5 = (int64_t)*(int32_u *)(g_14a210cb8 + v3) * 1840 + (uint64_t)g_14a94bbb0;
    }
    a1->f0x11c_8 = (uint8_t)sub_140ea6110(v5, a1, a2, a3, a1->f0x11c_8);
L_b8:
    if (__builtin_expect(!!((uint8_t)a4 != 0), 0)) {
        v6 = a1->f0x11c_8;
        if (v6 != 63) {
            a1->f0x11c_8 = (uint8_t)sub_140ea6110(&g_1484a08f0, a1, a2, a3, v6);
        }
    }
    return;
}

int32_t sub_140ea6110(void *a1, struct s_140ea6110_1 *a2, uint32_t a3, uint32_t a4, uint8_t a5)
{
    uint64_t rbp;
    uint128_t v1, v2, v4, v5, v6, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35;
    void *v3;
    uint64_t v7;
    uint32_t v8, v36;
    uint8_t local_1c8[144];
    uint128_t local_138;
    uint8_t local_128[48];

    local_138 = *(uint128_t *)(g_1484be360 + (uint64_t)a4 * 752);
    if (__builtin_expect(!!((uint8_t)sub_144da2150(a1, &local_138) != 0), 1)) {
        return (rbp & 0xffffffffffffff00) | 63;
    }
    v1 = a2->f0xc_32;
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v3 = (void *)a2 + 64;
    v4 = *(uint128_t *)v3;
    v5 = (uint128_t)as_u32(as_f32((uint32_t)v2) * 1.2247449f);
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v7 = (rbp & 0xffffffffffffff00) | a5;
    v8 = 0;
    do {
        if (__builtin_expect(!!(!(((uint32_t)(uint8_t)v7 >> (v8 & 0x1f)) & 1)), 1)) {
            sub_1451d16c0(local_128, v8, a2);
            v9 = *(uint128_t *)local_128;
            v10 = *(uint128_t *)&local_128[16];
            v11 = *(uint128_t *)&local_128[32];
            *(uint128_t *)local_1c8 = *(uint128_t *)v3;
            v12 = v_fadd32x4(v10, v9);
            v13 = v_fsub32x4(v12, v11);
            v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            v17 = rsqrtps(v16);
            *(uint128_t *)&local_1c8[16] = v_fmuladd32x4(v6, v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v13), v4);
            v18 = v_fsub32x4(v9, v10);
            v19 = v_fsub32x4(v10, v9);
            v20 = v_fsub32x4(v18, v11);
            v21 = v_fsub32x4(v19, v11);
            v22 = v_fneg32x4(v2);
            v23 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
            v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
            v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            v26 = rsqrtps(v25);
            *(uint128_t *)&local_1c8[32] = v_fmuladd32x4(v6, v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v20), v4);
            v27 = v_fsub32x4(v12 ^ u128(0x8000000080000000, 0x8000000080000000), v11);
            v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
            v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
            v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
            v31 = rsqrtps(v30);
            *(uint128_t *)&local_1c8[48] = v_fmuladd32x4(v6, v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31), v27), v4);
            v32 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
            v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
            v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
            v35 = rsqrtps(v34);
            *(uint128_t *)&local_1c8[64] = v_fmuladd32x4(v6, v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35), v21), v4);
            *(uint128_t *)&local_1c8[80] = v_fmuladd32x4(v22, v_fmuladd32x4(v_fneg32x4(v12), u128(0x3ec204143ec20414, 0x3ec204143ec20414), v11), v4);
            *(uint128_t *)&local_1c8[96] = v_fmuladd32x4(v22, v_fmuladd32x4(u128(0xbec20414bec20414, 0xbec20414bec20414), v18, v11), v4);
            *(uint128_t *)&local_1c8[112] = v_fmuladd32x4(v22, v_fmuladd32x4(u128(0x3ec204143ec20414, 0x3ec204143ec20414), v12, v11), v4);
            *(uint128_t *)&local_1c8[128] = v_fmuladd32x4(v22, v_fmuladd32x4(u128(0xbec20414bec20414, 0xbec20414bec20414), v19, v11), v4);
            v7 = (v7 & 0xffffffffffffff00) | ((uint8_t)v7 | (uint8_t)((uint32_t)(uint8_t)sub_144f1de40(a1, local_1c8, 9) << ((uint8_t)v8 & 0x1f)));
        }
        v36 = v8 + 1;
        v8 = v36;
    } while (a3 != v8);
    return v7;
}
