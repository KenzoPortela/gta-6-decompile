#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140a047f0.h"
#include "americas/src/sub_story/game/network/network_1406d1780.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1406d17d0.h"
#include "americas/src/sub_story/game/system/system_140e8ecf0.h"

float sub_140a047f0(struct s_140a047f0_0 *a1)
{
    uint16_t v1;
    uint32_t v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;
    float v15, v16, v17, v18;
    uint8_t local_60[24];
    uint128_t local_48;
    uint128_t local_38;

    if (a1->f0x8_32 == 6) {
        sub_1406d1850(a1->f0x80_64, a1->f0x194_16, local_60);
        v1 = a1->f0x196_16;
        if ((uint32_t)sub_140e928a0(local_60) - 1 <= v1) {
            v2 = a1->f0x15c_32;
        } else {
            sub_140e92800(local_60, &local_38, v1);
            sub_140e92800(local_60, &local_48, (uint32_t)a1->f0x196_16 + 1);
            v3 = local_48;
            v4 = local_38;
            v5 = v_fsub32x4(v4, v3);
            v6 = v_fsub32x4(v3, v4);
            v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
            v8 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
            v9 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)((void *)a1 + 240), v4), v6), 0, 0, 1, 2, 7);
            v10 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            v11 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            v12 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            v13 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v14 = rcpps(v13);
            v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
            v16 = as_f32(rsqrtss(as_u32(v15)));
            v17 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v15), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v16 * v16 * v15, -0.5f, 0.5f), v16, v16) * v15), 0, 32)));
            v2 = as_u32(f32_fma(as_f32((uint32_t)-(int32_t)(1e-12f < as_f32((uint32_t)v13)) & as_u32(f32_min_x86(f32_max_x86(as_f32((uint32_t)v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v13, v14, u128(0xbf800000bf800000, 0xbf800000bf800000))), v14, v14)) * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))), 0.0f), 1.0f))), v17, a1->f0x15c_f32));
        }
    } else {
        v18 = a1->f0x15c_f32;
        if (a1->f0x128_32 != 0) {
            v2 = as_u32(v18);
        } else {
            v2 = as_u32(v18 + a1->f0x158_f32);
        }
    }
    return as_f32(v2);
}
