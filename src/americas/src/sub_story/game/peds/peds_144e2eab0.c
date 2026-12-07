#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144e2eab0.h"
#include "americas/src/sub_story/game/control/control_14001b8c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002f7d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"

uint128_t sub_144e2eab0(uint32_t a1, uint128_t a2, struct s_1400301d0_0 *a3)
{
    struct s_144e2eab0_32 *v1;
    float v2, v6, v7, v15;
    uint32_t v3;
    uint128_t v4, v5, v8, v9, v10, v11, v12, v13, v14, v16;
    uint32_t local_160;
    uint32_t local_15c;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[160];

    if (0.1f > as_f32((uint32_t)a2)) {
        return 0;
    }
    v1 = (struct s_144e2eab0_32 *)sub_144d9f7c0(a1);
    if (v1 == NULL) {
        return 0;
    }
    if (a3 != NULL) {
        if (!(1.001f > as_f32((uint32_t)a2))) {
            if (1.501f > as_f32((uint32_t)a2)) {
                v2 = as_f32((uint32_t)a2) + -1.001f;
                if (v2 == 0.0f) {
                    v3 = 2;
                    v4 = 0;
                    goto L_b15;
                }
                v5 = insert128(a2, as_u32(v2 * 2.0040083f), 0, 32);
                v3 = 2;
            } else {
                if (2.001f > as_f32((uint32_t)a2)) {
                    v6 = as_f32((uint32_t)a2) + -1.501f;
                    v4 = insert128(a2, as_u32(v6 * 2.0040083f), 0, 32);
                    v3 = 3;
                    goto L_b11;
                }
                v7 = as_f32((uint32_t)a2) + -2.001f;
                if (v7 == 0.0f) {
                    v3 = 4;
                    v4 = 0;
                    goto L_b15;
                }
                v5 = insert128(a2, as_u32(v7 * 1.0010009f), 0, 32);
                v3 = 4;
            }
            v4 = ~insert128(v5, (uint32_t)-(int32_t)(as_f32((uint32_t)v5) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v5))), 0, 32);
            goto L_b15;
        }
        v6 = as_f32((uint32_t)a2) + -0.101f;
        v4 = insert128(a2, as_u32(v6 * 1.112347f), 0, 32);
        v3 = 1;
    L_b11:
        if (!(as_f32((uint32_t)v4) > 1.0f)) {
            if (!(0.0f > as_f32((uint32_t)v4)) && v6 != 0.0f) goto L_b15;
        }
        if (v6 != 0.0f) {
            v4 = ~insert128(v4, (uint32_t)-(int32_t)(as_f32((uint32_t)v4) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v4))), 0, 32);
        } else {
            v4 = 0;
        }
    L_b15:
        sub_14002fbc0(local_118);
        if ((uint8_t)sub_14002fea0(v1->f0x28d8_64, v1->f0x2a80_64, v3, local_118) != 0) {
            v8 = *(uint128_t *)&local_118[96];
            v9 = *(uint128_t *)&local_118[128];
            v10 = v1->f0x6ea0_32;
            v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
            v12 = *(uint128_t *)&local_118[64];
            v13 = v_fsub32x4(*(uint128_t *)&local_118[112], v8);
            v14 = v_fsub32x4(*(uint128_t *)&local_118[144], v9);
            local_138 = *(uint128_t *)&local_118[80];
            local_128 = v12;
            local_148 = v_fmuladd32x4(v11, v13, v8);
            local_158 = v_fmuladd32x4(v11, v14, v9);
            sub_1400301d0(a3, &local_128, &local_138, &local_148, &local_158, &local_15c, &local_160);
            v15 = as_f32(local_15c);
            return insert128(v4, as_u32(f32_fma(as_f32(local_160) - v15, as_f32((uint32_t)v4), v15)), 0, 32);
        }
    }
    if (v1->f0x148c_8 != 0 || v1->f0x1476_8 == 1) {
        sub_14002fc40(v1);
    }
    v16 = sub_14002f7d0((void *)v1 + 5156, a2);
    return v16;
}
