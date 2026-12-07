#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1450eb350.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/system/system_14109cc80.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"

float sub_1450eb350(void *a1, uint32_t a2, uint128_t a3, uint8_t a4, uint8_t a5)
{
    uint32_t v1, v3, v17, v18, v19, v22;
    uint128_t v2, v4, v5, v6, v9, v24;
    float v7, v8, v10, v11, v12, v20, v21, v23, v25;
    uint8_t v13;
    uint16_t v14, v15, v16;
    uint8_t local_90[4];
    uint32_t local_8c;
    uint128_t local_88;

    if (a4 != 0) {
        v1 = 0;
    } else {
        v2 = *(uint128_t *)a1;
        v3 = a2 >> 16;
        sub_144f2b0e0(&local_88);
        v4 = v_fsub32x4(v2, local_88);
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
        v8 = as_f32(rsqrtss(as_u32(v7)));
        v9 = atan2f(a3, insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v7), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v8 * v8 * v7, -0.5f, 0.5f), v8, v8) * v7), 0, 32));
        if (!(as_f32((uint32_t)a3) >= 0.0f)) {
            v10 = 6.2831855f;
        } else {
            v10 = 0.0f;
        }
        v11 = (as_f32((uint32_t)v9) + v10) * 57.295776f;
        v12 = *(float_u *)&g_14ab4be0c;
        v13 = a5;
        sub_1450eb570(local_90);
        sub_1450eb580(&local_8c);
        if ((uint8_t)sub_144d9d7a0((uint16_t)a2, v3) != 0) {
            v14 = *(uint16_u *)local_90;
            v15 = *(uint16_u *)&local_90[2];
            if ((uint8_t)sub_144d9d7a0(v14, v15) == 0) {
                v16 = v14;
                v17 = v15;
            } else {
                v18 = *(uint32_u *)local_90;
                v19 = v18 >> 16;
                if ((((uint16_t)(v3 ^ v19) < 4) & ((uint16_t)v18 == (uint16_t)a2)) == 1) {
                    v20 = 1.0f - v12;
                    v21 = 0.0f;
                    goto L_b5;
                }
                v16 = v18;
                v17 = v19;
            }
            if ((uint8_t)sub_144d9d7a0(v16, v17) != 0) {
                v20 = 0.0f;
                v21 = 0.0f;
            } else {
                v22 = a2 ^ local_8c;
                if (v22 < 0x40000) {
                    v21 = 1.0f - v12;
                } else {
                    v21 = 0.0f;
                }
                if ((uint16_t)v22 != 0) {
                    v20 = 0.0f;
                    v21 = 0.0f;
                } else {
                    v20 = 0.0f;
                }
            }
        } else {
            v12 = 1.0f - v12;
            v20 = 0.0f;
            v21 = 0.0f;
        }
    L_b5:
        v23 = f32_fma(v12, *(float_u *)&g_146b53248, 1.0f);
        v24 = sub_1450eb590();
        v25 = v11 * f32_fma(v21, *(float_u *)&g_146b53250, f32_fma(v20, as_f32((uint32_t)v24), v23));
        if (v13 == 0) {
            v1 = as_u32(v25);
        } else {
            v1 = as_u32(v25 * *(float_u *)&g_146b53244);
        }
    }
    return as_f32(v1);
}

void sub_1450eb570(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_1488cd848;
    return;
}

void sub_1450eb580(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_1488cd84c;
    return;
}

float sub_1450eb590(void)
{
    return *(float_u *)&g_148958dd0;
}
