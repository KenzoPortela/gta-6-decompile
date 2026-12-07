#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143ad6280.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140315ab0.h"
#include "americas/src/sub_story/game/peds/peds_140be28f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"

void sub_143ad6280(struct s_140be28f0_1 *a1, uint128_t a2, uint64_t a3)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9;
    struct s_143ad6280_32 *v2;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = *(uint128_t *)((void *)a1 + 112);
    sub_140be2aa0(&local_68, a1, (a3 & 0xffffffffffffff00) | 1);
    sub_140be28f0(&local_78, a1, 1, 1);
    v2 = (struct s_143ad6280_32 *)sub_140be2d00(__noarg);
    if (v2 == NULL) {
        sub_144f2b0e0(&local_48);
        v3 = local_48;
    } else {
        v4 = *(uint128_t *)(((v2->f0x29c_8 & 2) != 0 ? (uint64_t)v2 + 208 : (uint64_t)v2 + 32) + 48);
        v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v3 = v_fmuladd32x4(v_shuffle64x2(v5, v5, 1, 3), 0x4200000042000000, v4);
    }
    v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v7 = v_fmul32x4(local_68, local_78);
    local_58 = v_shuffle32x4(v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v1), v3), 0, 0, 1, 6, 3);
    v8 = v_shuffle32x4(v7, 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    sub_143ad6390(v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)), &local_58, a2, (uint8_t)a3);
    return;
}

float sub_143ad6390(float a1, void *a2, uint128_t a3, uint8_t a4)
{
    uint128_t v1, v2, v3;
    float v4, v5, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16;
    bool v7;

    if (__builtin_expect(!!(1.1920929e-7f > as_f32((uint32_t)a3)), 0)) {
        return 0.0f;
    }
    v1 = *(uint128_t *)a2;
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
    v5 = as_f32(rsqrtss(as_u32(v4)));
    v6 = f32_fma(f32_fma(v5 * v5 * v4, -0.5f, 0.5f), v5, v5) * v4;
    v7 = 1.1754944e-38f <= v4;
    if (a4 != 0) {
        v8 = 3.2f;
    } else {
        v8 = 1.5f;
    }
    v9 = f32_max_x86(as_f32((uint32_t)-(int32_t)v7 & as_u32(v6)), v8);
    v10 = f32_max_x86(4.0f, v9 + 1.0f);
    v11 = v10;
    if (-0.2f > a1) {
        v12 = a1 + 0.6f;
        if (v12 != 0.0f) {
            v13 = v12 * 2.4999998f;
            v14 = as_f32((uint32_t)~(int32_t)-(int32_t)(v13 < 0.0f) & as_u32(f32_min_x86(1.0f, v13)));
        } else {
            v14 = 0.0f;
        }
        v15 = f32_max_x86(0.0f, v14);
    } else {
        if (!(0.2f > a1)) {
            v16 = f32_fma(a1, 2.0f, -0.6f);
            v11 = as_f32((uint32_t)a3);
            v15 = as_f32((uint32_t)~(int32_t)-(int32_t)(v16 < 0.0f) & as_u32(f32_min_x86(1.0f, v16)));
        } else {
            v15 = 1.0f;
        }
        v9 = v10;
    }
    return f32_fma(v15, v11 - v9, v9);
}
