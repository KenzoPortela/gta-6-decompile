#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141e249a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/task/ai_140070290.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1401db080.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/task/ai_140eda8b0.h"
#include "americas/src/sub_story/game/vfx/vfx_1412664b0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144edd090.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc80.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/network/network_145268650.h"
#include "americas/src/sub_story/game/peds/peds_14526f780.h"
#include "americas/src/sub_story/game/peds/peds_145334cc0.h"

uint128_t sub_141e249a0(void *a1, uint64_t a2, uint8_t a3, uint8_t a4, uint8_t a5, uint32_t a6)
{
    float v1, v25, v28, v30;
    uint8_t v2;
    struct s_141e249a0_32 *v3, *v26;
    bool v4;
    struct s_141e249a0_33 *v5, *v32;
    uint64_t v6, v33;
    uint128_t v7, v10, v11, v14, v15, v16, v19, v20, v21, v22, v23, v24, v27, v29, v31, v34, v35, v36,
        v37;
    struct s_141e249a0_34 *v8;
    struct s_140070620_0 *v9;
    struct s_141e249a0_36 *v12;
    struct s_141e249a0_37 *v13;
    struct s_141e249a0_35 *v17;
    uint32_t v18;
    uint8_t local_a8[16];
    uint64_t local_90;

    v1 = as_f32(a6);
    v2 = a5;
    v3 = *(ptr_u *)a1;
    v4 = (uint8_t)a2 != 0;
    if (v4) {
        v5 = (struct s_141e249a0_33 *)sub_140a22d50(v3->f0x6e0_32);
        sub_140edad60((void *)v3 + 1664, local_a8);
        v6 = (uint64_t)local_a8;
        a2 = __clobbered_rdx;
    } else {
        v5 = (struct s_141e249a0_33 *)v3->f0x890_64;
        v6 = (uint64_t)v5 + 112;
    }
    v7 = *(uint128_t *)v6;
    v8 = (struct s_141e249a0_34 *)sub_144e23bb0(v5->f0x9c_32);
    if ((uint8_t)sub_145268800(v5) == 0) {
        if ((uint8_t)sub_144edd090(v5, (a2 & 0xffffffffffffff00) | 1, 1) == 0 && (v8 == NULL || (v8->f0x10_8 & 8) == 0)) goto L_b5;
    }
    v9 = (struct s_140070620_0 *)sub_144d9f7c0(v5->f0x9c_32);
    if (v9 != NULL) {
        return ((uint64_t (*)(FD_ANYARGS))sub_140070290)(v9);
    }
L_b5:
    v10 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v11 = v_fmuladd32x4(v_shuffle64x2(v10, v10, 1, 3), 0x4200000042000000, v7);
    if (a4 != 0) {
        v12 = (struct s_141e249a0_36 *)sub_14526f780(v5->f0x9c_32);
        if (v12 != NULL) {
            v13 = (struct s_141e249a0_37 *)v12->f0x1b80_64;
            if (v13 != NULL && (v13->f0x18_8 & 1) != 0) {
                if ((uint8_t)sub_1412664b0(v13->f0x8_64, v13->f0x10_64, local_a8) != 0) {
                    v14 = *(uint128_t *)local_a8;
                    v15 = v_fsub32x4(v11, v14);
                    v16 = v_fmul32x4(v15, v15);
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))) > 1e-6f) goto L_b14;
                }
            }
        }
    }
    if (a3 == 0) {
        v17 = (struct s_141e249a0_35 *)sub_1450718b0(v5, 1);
        if (v17 != NULL) {
            sub_14501bda0(v17->f0x308_64, v17->f0x2a45_8, local_a8, v17->f0x2b58_16, v17->f0x2b5a_8);
            v18 = *(uint32_u *)&g_14a9b3f50;
            v19 = sub_14501bc80(sub_14501bc50(*(uint64_u *)local_a8), v18) ^ u128(0x8000000080000000, 0x8000000080000000);
            sub_14501bda0(v17->f0x308_64, v17->f0x2a45_8, &local_90, v17->f0x2b54_16, v17->f0x2b56_8);
            v20 = sub_14501bc80(sub_14501bc50(local_90), v18);
            v21 = v_shuffle32x4(v_shuffle32x4(v20, v19, 0, 4, 1, 5), v20, 0, 1, -1, 4);
            v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
            v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7))) > v1 * v1) {
                v24 = atan2f(v20 ^ u128(0x8000000080000000, 0x8000000080000000), v19);
                v25 = as_f32((uint32_t)v24) + *(float_u *)&g_14a951450;
                return v_select32x4(insert128(v24, (uint32_t)-(int32_t)(v25 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v25 + 3.1415927f), insert128(v24, as_u32(v25), 0, 32), insert128(v24, as_u32(v25 + 6.2831855f), 0, 32)), insert128(v24, as_u32(v25 + -6.2831855f), 0, 32));
            }
        }
    }
    v26 = *(ptr_u *)a1;
    if (v4) {
        if (v2 != 0) {
            v27 = sub_1409112e0(v5);
            v28 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v27)), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v29 = fmodf(v28 + as_f32((uint32_t)v27), 6.2831855f);
            v30 = as_f32((uint32_t)v29) - v28;
            v31 = v_select32x4(insert128(v29, (uint32_t)-(int32_t)(v30 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v29, as_u32(v30), 0, 32));
            return v_select32x4(insert128(v27, (uint32_t)-(int32_t)(as_f32((uint32_t)v27) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + as_f32((uint32_t)v27)), v27, v31), v31);
        }
        v32 = (struct s_141e249a0_33 *)v26->f0x890_64;
        if (v32 == NULL) {
            v27 = sub_1409112e0(v5);
            v28 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v27)), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v29 = fmodf(v28 + as_f32((uint32_t)v27), 6.2831855f);
            v30 = as_f32((uint32_t)v29) - v28;
            v31 = v_select32x4(insert128(v29, (uint32_t)-(int32_t)(v30 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v29, as_u32(v30), 0, 32));
            return v_select32x4(insert128(v27, (uint32_t)-(int32_t)(as_f32((uint32_t)v27) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + as_f32((uint32_t)v27)), v27, v31), v31);
        }
        v33 = (uint64_t)v32 + 112;
    } else {
        if (sub_144de7c70(v26->f0x6e0_32) == 0) {
            v27 = sub_1409112e0(v5);
            v28 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v27)), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v29 = fmodf(v28 + as_f32((uint32_t)v27), 6.2831855f);
            v30 = as_f32((uint32_t)v29) - v28;
            v31 = v_select32x4(insert128(v29, (uint32_t)-(int32_t)(v30 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v29, as_u32(v30), 0, 32));
            return v_select32x4(insert128(v27, (uint32_t)-(int32_t)(as_f32((uint32_t)v27) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + as_f32((uint32_t)v27)), v27, v31), v31);
        }
        if (v2 != 0) {
            v27 = sub_1409112e0(v5);
            v28 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v27)), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v29 = fmodf(v28 + as_f32((uint32_t)v27), 6.2831855f);
            v30 = as_f32((uint32_t)v29) - v28;
            v31 = v_select32x4(insert128(v29, (uint32_t)-(int32_t)(v30 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v29, as_u32(v30), 0, 32));
            return v_select32x4(insert128(v27, (uint32_t)-(int32_t)(as_f32((uint32_t)v27) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + as_f32((uint32_t)v27)), v27, v31), v31);
        }
        sub_140edad60((void *)v26 + 1664, local_a8);
        v33 = (uint64_t)local_a8;
    }
    v34 = *(uint128_t *)v33;
    v35 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v34, v34, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v14 = v_fmuladd32x4(v_shuffle64x2(v35, v35, 1, 3), 0x4200000042000000, v34);
    v36 = v_fsub32x4(v11, v14);
    v37 = v_fmul32x4(v36, v36);
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7))) > 1e-6f)) {
        v27 = sub_1409112e0(v5);
        v28 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v27)), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v29 = fmodf(v28 + as_f32((uint32_t)v27), 6.2831855f);
        v30 = as_f32((uint32_t)v29) - v28;
        v31 = v_select32x4(insert128(v29, (uint32_t)-(int32_t)(v30 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v29, as_u32(v30), 0, 32));
        return v_select32x4(insert128(v27, (uint32_t)-(int32_t)(as_f32((uint32_t)v27) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + as_f32((uint32_t)v27)), v27, v31), v31);
    }
L_b14:
    v27 = sub_145334cc0(v14, v_shuffle32x4(v14, v14, 1, 1, 3, 3), v11, v_shuffle32x4(v11, v11, 1, 1, 3, 3));
    v28 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v27)), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v29 = fmodf(v28 + as_f32((uint32_t)v27), 6.2831855f);
    v30 = as_f32((uint32_t)v29) - v28;
    v31 = v_select32x4(insert128(v29, (uint32_t)-(int32_t)(v30 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v29, as_u32(v30), 0, 32));
    return v_select32x4(insert128(v27, (uint32_t)-(int32_t)(as_f32((uint32_t)v27) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + as_f32((uint32_t)v27)), v27, v31), v31);
}
