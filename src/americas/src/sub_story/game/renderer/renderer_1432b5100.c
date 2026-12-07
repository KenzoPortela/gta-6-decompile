#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1432b5100.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/physics/physics_140038430.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/peds/peds_1451a1110.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1432b5100(uint64_t a1, void *a2, void *a3, void *a4)
{
    uint64_t v1, v2, v4, v6, v8, v9, v10, v12, v18, v19, v20, v23, v25;
    uint32_t v3, v13, v24, v30, v31;
    uint8_t v5;
    int32_t v7;
    float v11, v17, v21, v22;
    uint128_t v14, v15, v16, v26, v27, v28, v29;
    uint8_t local_85;
    uint32_t local_84;
    uint32_t local_80;
    uint8_t local_7c[4];

    *(uint32_u *)a2 = 0;
    *(uint32_u *)a3 = 0xffffffff;
    if ((uint8_t)sub_144d9d7a0(a1, (uint32_t)a1 >> 16) == 0) {
        return;
    }
    sub_1451a1110(local_7c);
    v1 = sub_144d9d7a0(*(uint16_u *)local_7c, *(uint16_u *)&local_7c[2]);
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
    local_85 = v1;
    v6 = *(int32_u *)(g_14a210cb8 + v4);
    v7 = *(uint32_u *)(g_14855a368 + (v6 << 2));
    if (v7 < 1) {
        local_80 = 0xffffffff;
        local_84 = 0;
    } else if ((uint8_t)v1 == 0) {
        local_80 = 0xffffffff;
        v8 = ((int64_t)v7 << 6) + ((int64_t)v7 << 8);
        v9 = v6 * 5120 + 0x148552371;
        v10 = 0;
        v11 = 3.4028235e38f;
        do {
            v12 = v9 + v10;
            v13 = *(uint32_u *)(v12 - 17);
            if (((v13 == (uint32_t)a1) & (uint8_t)sub_144d9d7a0((uint16_t)v13, v13 >> 16)) != 1) goto continue_b21;
            v14 = v_fsub32x4(*(uint128_t *)a4, *(uint128_u *)(v12 - 257));
            v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            v17 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)));
            if (v11 > v17) {
                *(uint32_u *)a2 = *(int8_t *)(v12 - 1);
                *(uint32_u *)a3 = *(int8_t *)v12;
                v11 = v17;
            }
        continue_b21:
            v10 = v10 + 320;
        } while (v8 != v10);
        local_84 = 0;
    } else {
        local_80 = 0xffffffff;
        local_84 = 0;
        v18 = ((int64_t)v7 << 6) + ((int64_t)v7 << 8);
        v19 = v6 * 5120 + 0x148552371;
        v20 = 0;
        v21 = 3.4028235e38f;
        v22 = 3.4028235e38f;
        do {
            v23 = v19 + v20;
            v24 = *(uint32_u *)(v23 - 17);
            v25 = sub_144d9d7a0((uint16_t)v24, v24 >> 16);
            v26 = v_fsub32x4(*(uint128_t *)a4, *(uint128_u *)(v23 - 257));
            v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
            v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
            v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
            if (((uint8_t)v25 & (v24 == (uint32_t)a1)) == 0) {
                if (v22 > as_f32((uint32_t)v29)) {
                    v30 = *(int8_t *)v23;
                    local_84 = *(int8_t *)(v23 - 1);
                    local_80 = v30;
                    v22 = as_f32((uint32_t)v29);
                }
            } else if (v21 > as_f32((uint32_t)v29)) {
                *(uint32_u *)a2 = *(int8_t *)(v23 - 1);
                *(uint32_u *)a3 = *(int8_t *)v23;
                v21 = as_f32((uint32_t)v29);
            }
            v20 = v20 + 320;
        } while (v18 != v20);
    }
    if ((local_85 & (*(uint32_u *)a3 == -1)) == 1) {
        v31 = local_84;
        *(uint32_u *)a3 = local_80;
        *(uint32_u *)a2 = v31;
    }
    return;
}
