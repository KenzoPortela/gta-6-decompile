#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14582d680.h"
#include "americas/src/sub_story/game/script/script_1401938d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/renderer/renderer_1415ce410.h"
#include "americas/src/sub_story/game/renderer/renderer_1416700e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ad1660.h"
#include "americas/src/sub_story/game/script/script_144f62370.h"

int8_t sub_14582d680(struct class_146698980 *a1, struct class_146699460 *a2, float a3)
{
    uint64_t v1;
    uint8_t v2;
    struct s_14582d680_33 *v3;
    struct s_14582d680_34 *v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15;
    float v16, v17;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[16];
    uint8_t local_98[48];

    v1 = sub_141ad1660(a1, a2);
    if ((uint8_t)v1 != 0) {
        v2 = 1;
    } else {
        sub_1415d4170(a2, local_a8);
        a2->vt->vf22(a2, &local_b8);
        v3 = (struct s_14582d680_33 *)sub_144f62370(*(uint64_u *)(a2->f0x3b30_64 + 8));
        if (v3->f0x7b_8 != 1) {
            local_c8 = local_b8;
        } else {
            v4 = (struct s_14582d680_34 *)sub_144f62370(*(uint64_u *)(a2->f0x3b30_64 + 8));
            v5 = v4->f0x40_32;
            v6 = v4->f0x44_32;
            v7 = v4->f0x48_32;
            a2->vt->vf17(a2, local_98,   &v3);
            v8 = *(uint128_t *)local_98;
            v9 = *(uint128_t *)&local_98[32];
            v10 = *(uint128_t *)&local_98[16];
            v11 = v_shuffle32x4(v8, v9, 0, 4, 1, 5);
            v12 = v_shuffle32x4(v10, 0, 0, 4, 1, 5);
            local_c8 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0)), v_shuffle32x4(v_shuffle32x4(v8, v9, 2, 6, 3, 7), v_shuffle32x4(v10, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_shuffle32x4(v11, v12, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v11, v12, 0, 4, 1, 5), v_shuffle32x4(v5, v5, 0, 0, 0, 0))))), local_b8);
        }
        sub_1416700e0(local_98, &local_c8, local_a8);
        v13 = *(uint128_t *)local_98;
        v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)));
        v17 = as_f32(rsqrtss(as_u32(v16)));
        v2 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v16), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v17 * v17 * v16, -0.5f, 0.5f), v17, v17) * v16), 0, 32))) > a3;
    }
    return v2;
}
