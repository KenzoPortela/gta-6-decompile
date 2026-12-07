#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140c14c80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/system/system_140b17390.h"
#include "americas/src/sub_story/game/peds/peds_140b9b700.h"
#include "americas/src/sub_story/game/peds/peds_140be28f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c15130.h"
#include "americas/src/sub_story/game/streaming/streaming_140c15140.h"
#include "americas/src/sub_story/game/network/network_1411cb9a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff4e30.h"
#include "americas/src/sub_story/game/system/system_141ff4ea0.h"
#include "americas/src/sub_story/game/camera/camera_1430a58e0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/audio/audio_144f874e0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb8210.h"
#include "americas/src/sub_story/game/network/network_145126410.h"
#include "americas/src/sub_story/game/task/ai_145244870.h"
#include "americas/src/sub_story/game/task/ai_1452448d0.h"
#include "americas/src/sub_story/game/peds/peds_1456f7480.h"

void sub_140c14c80(struct class_1463c6ea0 *a1, struct s_140c14c80_1 *a2)
{
    void *v1, *v3;
    uint128_t v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v32, v33;
    struct s_140c14c80_32 *v16;
    uint8_t v17, v18, v22, v23, v27, v30, v36;
    float v19;
    bool v20;
    uint32_t v21, v25;
    struct s_140c14c80_33 *v24;
    struct s_140c14c80_34 *v26;
    uint64_t v28, v29;
    struct s_140c14c80_36 *v31;
    uint16_t v34;
    struct s_140c14c80_35 *v35;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[25];
    uint8_t local_88[16];

    if (a1->f0x290_64 == 0) {
        return;
    }
    v1 = (void *)a1 + 2096;
    sub_140066dc0(v1);
    v2 = *(uint128_t *)v1;
    v3 = (void *)a1 + 2144;
    sub_145127250(v3);
    v4 = *(uint128_t *)v3;
    *(uint64_u *)&local_a8[16] = 0x3f00000000000000;
    *(uint8_t *)&local_a8[24] = 2;
    local_b8 = v4;
    sub_145244870(local_a8, &local_b8);
    sub_144fb8210(local_a8, local_88, 1);
    v5 = *(uint128_t *)local_88;
    v6 = *(uint32_u *)&local_88[12];
    v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    v8 = v_fadd32x4(v5, v5);
    v9 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
    v10 = v_shuffle32x4(v5, v5, 2, 0, 5, 7);
    v11 = v_shuffle32x4(v8, v8, 1, 2, 4, 7);
    v12 = v_shuffle32x4(v8, v8, 2, 0, 5, 7);
    v13 = v_fmuladd32x4(v10, v8, v_fmul32x4(v11, v7));
    v14 = v_fmuladd32x4(v_fneg32x4(v7), v12, v_fmul32x4(v9, v8));
    v15 = v_fmuladd32x4(v_fneg32x4(v12), v10, v_fneg32x4(v_fmuladd32x4(v9, v11, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    *(uint128_t *)((void *)a1 + 1840) = v_shuffle32x4(v14, v_shuffle32x4(v15, v13, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)((void *)a1 + 1856) = v_shuffle32x4(v13, v_shuffle32x4(v14, v15, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)((void *)a1 + 1872) = v_shuffle32x4(v15, v_shuffle32x4(v13, v14, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)((void *)a1 + 1888) = v2;
    v16 = (struct s_140c14c80_32 *)a1->f0x290_64;
    v17 = (a1->f0x3d0_8 & 0xf7) | (v16->f0x1f8_8 << 3);
    v18 = v17;
    a1->f0x3d0_8 = v17;
    v19 = v16->f0x1f4_f32;
    v20 = !(0.0f > v19);
    if (v20) {
        v21 = as_u32(v19);
    } else {
        v21 = 0x7f800000;
    }
    v22 = (int32_t)(as_u32(v19) & 0x7fffffff) < 2139095040;
    if (a1->f0x8e8_8 == 1 && (v20 & v22) == 0) {
        v23 = v17 | 5;
        a1->f0x3d0_8 = v23;
        v18 = v23;
    }
    if (v16->f0x1f9_8 == 1) {
        a1->f0x3d0_8 = v18 | 2;
    }
    a1->f0x3d4_8 = 1;
    a1->f0x3dc_8 = (a1->f0x3dc_8 & 0xf) | 0x40;
    v24 = (struct s_140c14c80_33 *)a1->f0x10_64;
    v25 = v24->f0x9c_32;
    v26 = (struct s_140c14c80_34 *)sub_144d9f7c0(v25);
    v27 = v26->f0x1d14_8;
    v28 = (__clobbered_r8 & 0xffffffffffffff00) | v27;
    if (v27 == 1) {
        if ((uint8_t)sub_144f874e0(v25) == 0) {
            v28 = (uint32_t)v28;
        } else {
            v29 = sub_144eadc30(v24);
            v16 = (struct s_140c14c80_32 *)a1->f0x290_64;
            v28 = (__clobbered_r8 & 0xffffffffffffff00) | v26->f0x1d14_8;
            if ((uint8_t)v29 == 0) goto L_b18;
        }
    }
    if (a1->f0x904_8 != 1) {
        v30 = (uint8_t)sub_140c15140(v16, a1->f0x894_32, v28);
        a1->f0x784_8 = v30;
        a1->f0x786_8 = v30;
        a1->f0x785_8 = 1;
        sub_140b178b0(a1, as_f32(0x7f800000), as_f32(0x7f800000), as_f32(0x7f800000), v21);
        goto L_b9;
    }
L_b18:
    if ((uint8_t)sub_140c15140(v16, a1->f0x894_32, v28) != 0) {
        v31 = (struct s_140c14c80_36 *)v26->f0x2c60_64;
        local_c8 = 0;
        if (a1->f0x904_8 != 1 || (v31 != NULL && v31->f0x8_32 == 0x71c21326)) {
            v32 = v26->f0x2990_32;
            local_c8 = v_fmul32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), *(uint128_u *)((void *)v26 + 0x2930));
        }
        sub_1411cc290(a1, &local_c8, 0);
        sub_141ff4e30(a1, &g_1466ff380, &g_1466ff380);
        if ((uint8_t)sub_144ead8e0(v24, 0) == 0) {
            sub_145127250(v3);
            v33 = *(uint128_t *)v3;
            *(uint64_u *)&local_a8[16] = 0x3f00000000000000;
            *(uint8_t *)&local_a8[24] = 2;
            local_b8 = v33;
            sub_145244870(local_a8, &local_b8);
            sub_1452448d0(local_a8, &local_b8);
            sub_141ff4ea0(a1, &local_b8);
        } else {
            *(uint128_t *)local_a8 = *(uint128_t *)((void *)v26 + 0x2950);
            sub_1430a58e0(a1, local_a8);
        }
    }
L_b9:
    v34 = v26->f0x402_16;
    if ((uint8_t)sub_140c15130(v34) != 0) {
        a1->f0x3c8_32 = 0x7f800000;
        sub_1456f7480(v34, v24, (void *)a1 + 952);
    }
    v35 = (struct s_140c14c80_35 *)v26->f0x28d8_64;
    if (v35 != NULL) {
        a1->f0x3a4_32 = v35->f0xb30_32;
    }
    if (a2->f0x146_8 == 1) {
        if ((uint8_t)sub_144ead940(v24->f0x9c_32) == 0) {
            a1->f0x328_32 = a2->f0x118_32;
            v36 = (a1->f0x3dc_8 & 0xf0) | 8;
            a1->f0x3dd_8 = (a1->f0x3dd_8 & 0xf0) | 8;
            a1->f0x3dc_8 = v36;
            *(uint64_u *)((void *)a1 + 832) = 0x4120000041200000;
            *(uint64_u *)((void *)a1 + 840) = 0x4120000041200000;
            a1->f0x3a8_32 = 0x3f800000;
            a1->f0x314_8 = a1->f0x314_8 | 2;
            a1->f0x310_32 = 1;
            a1->f0x785_8 = 1;
        } else {
            a1->f0x310_64 = 0x400000001;
        }
    }
    return;
}
