#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1451ccf50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/physics/physics_140038430.h"
#include "americas/src/sub_story/game/audio/audio_1400461f0.h"
#include "americas/src/sub_story/game/audio/audio_14004b990.h"
#include "americas/src/sub_story/game/camera/camera_140a554c0.h"
#include "americas/src/sub_story/game/frontend/frontend_14354c7b0.h"
#include "americas/src/sub_story/game/physics/physics_144e695b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451cd250.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1451ccf50(void)
{
    void *v1, *v11, *v12, *v15, *v26;
    uint64_t v2, v4, v7, v9, v10, v13, v24, v25, v28;
    uint32_t v3, v8;
    uint8_t v5;
    uint128_t v6, v16, v17, v18, v19;
    uint16_t v14;
    float v20, v21, v22, v23;
    int32_t v27;

    v1 = *(ptr_u *)&g_146b4d758;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v3 = *(uint32_u *)v2;
    if (((uint8_t)v3 & 6) != 0) {
        v4 = 92;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v5 = *(uint32_u *)v2;
        } else {
            v5 = v3;
        }
        if ((v5 & 0x20) == 0) {
            v4 = 88;
        } else {
            v4 = 92;
        }
    }
    *(uint8_t *)&g_1489599e4 = 0;
    v6 = *(uint128_t *)(g_14a94bca0 + (int64_t)*(int32_u *)(g_14a210cb8 + v4) * 1840);
    v7 = *(int32_u *)&g_14a210d14;
    *(uint32_u *)&g_14895bde8 = 0;
    *(uint32_u *)&g_14895e1f0 = 0;
    *(uint32_u *)&g_1489599e0 = 0;
    v8 = *(uint32_u *)(g_1488ce010 + (v7 << 2));
    if (v8 == 0) {
        return;
    }
    v9 = (v7 << 4) + (v7 << 5);
    v10 = v7 * 768 + (uint64_t)g_1488cda10;
    v11 = (void *)&g_1488ce020 + v9;
    v12 = (void *)&g_1488ce080 + v9;
    v13 = 0;
    do {
        v14 = *(uint16_u *)(v10 + (v13 << 1));
        v15 = v1 + (uint64_t)v14 * 976;
        v16 = sub_144e695b0(v15);
        v17 = v_fsub32x4(v6, *(uint128_u *)v15);
        v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)));
        v21 = as_f32(rsqrtss(as_u32(v20)));
        v22 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v20) & as_u32(f32_fma(f32_fma(-0.5f, v21 * v21 * v20, 0.5f), v21, v21) * v20));
        if (!(v22 > 0.0f)) {
            v23 = 100000.0f;
        } else {
            v23 = as_f32((uint32_t)v16) / v22;
        }
        if (((uint32_t)*(uint16_u *)(v15 + 124) & 0x1c0) == 0 || *(uint64_u *)(v15 + 832) == 0) {
            v24 = 0xffffffff;
        } else {
            v24 = sub_1451cd250(v15, (*(uint32_u *)(v12 + ((uint64_t)((uint32_t)v14 >> 5) << 2)) >> ((uint32_t)v14 & 0x1f)) & 1);
        }
        if ((*(uint32_u *)(v11 + ((uint64_t)((uint32_t)v14 >> 5) << 2)) >> ((uint32_t)v14 & 0x1f)) & 1) {
            *(uint8_t *)&g_1489599e3 = 1;
            v25 = 9232;
            v26 = (void *)&g_14895e1f0;
        } else {
            v25 = 8;
            v26 = (void *)&g_14895bde8;
        }
        v13 = v13 + 1;
        v27 = *(uint32_u *)v26;
        *(uint32_u *)v26 = v27 + 1;
        v28 = v25 + (uint64_t)&g_1489599e0 + (int64_t)v27 * 24;
        *(uint32_u *)(v28 + 4) = *(uint32_u *)(v15 + 840);
        *(float_u *)v28 = v23;
        *(uint32_u *)(v28 + 8) = v14;
        *(uint32_u *)(v28 + 12) = v24;
    } while (v8 != v13);
    return;
}
