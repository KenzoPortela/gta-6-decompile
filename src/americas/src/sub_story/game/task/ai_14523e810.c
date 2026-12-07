#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14523e810.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"

void sub_14523e810(struct s_14523e810_0 *a1, void *a2, void *a3, uint8_t a4, uint64_t a5)
{
    uint32_t v1;
    void *v2, *v6;
    uint128_t v3, v5, v7, v8, v9, v13, v14, v15;
    int32_t v4;
    float v10, v11, v12;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a1->f0x4_32;
    v2 = (void *)a1->f0x8_64;
    v3 = *(uint128_t *)a5;
    local_68 = v3;
    v4 = (uint32_t)sub_14523e9e0(v1, v2, &local_68);
    if (v4 < 0) {
        v5 = 0;
    } else {
        v6 = v2 + (uint64_t)(uint32_t)v4 * 80;
        v5 = v_fadd32x4(*(uint128_t *)(v6 + 16), *(uint128_u *)(v6 + 32));
    }
    v7 = *(uint128_t *)((void *)a1 + 16);
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
    v11 = as_f32(rsqrtss(as_u32(v10)));
    v12 = f32_fma(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v10) & as_u32(f32_fma(f32_fma(v11 * v11 * v10, -0.5f, 0.5f), v11, v11) * v10)), 0.2f, -3.0f);
    v13 = (uint128_t)as_u32(as_f32((uint32_t)~(int32_t)-(int32_t)(v12 < 0.0f) & as_u32(f32_min_x86(1.0f, v12))) * a1->f0x58_f32);
    v14 = v_fmul32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v5);
    *(uint128_t *)a2 = v14;
    if (a4 != 0) {
        local_78 = v3;
        sub_14523e970(a1, &local_58, a3, &local_78);
        *(uint128_t *)a2 = v_fadd32x4(v14, local_58);
    }
    sub_1403bc9a0(a1, a2);
    v15 = (uint128_t)as_u32(a1->f0x60_f32 * a1->f0x5c_f32);
    *(uint128_t *)a2 = v_fmul32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), *(uint128_u *)a2);
    return;
}

void sub_14523e970(struct s_14523e970_0 *a1, void *a2, void *a3, struct s_14523e970_3 *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6;

    *(uint128_t *)a2 = *(uint128_t *)((void *)a1 + 48);
    v1 = a4->f0x0_32;
    v2 = a4->f0x4_32;
    v3 = a4->f0x8_32;
    v4 = *(uint128_t *)((void *)a1 + 64);
    v5 = v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)(a3 + 32), v_fmuladd32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)(a3 + 16), v_fmul32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), *(uint128_u *)a3)));
    v6 = (uint128_t)as_u32(a1->f0x60_f32 * a1->f0x54_f32 * a1->f0x5c_f32);
    *(uint128_t *)a2 = v_fmul32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v4, v4, 2, 0, 5, 7)), v_shuffle32x4(v5, v5, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v4, v4, 1, 2, 4, 7), v_shuffle32x4(v5, v5, 2, 0, 5, 7))), *(uint128_u *)a2));
    return;
}

int32_t sub_14523e9e0(uint32_t a1, void *a2, void *a3)
{
    uint128_t v1, v3, v4, v5;
    uint64_t v2;

    if (a1 == 0) {
        return 0xffffffff;
    }
    v1 = *(uint128_t *)a3;
    v2 = 0;
    while ((v3 = v_fsub32x4(*(uint128_t *)a2, v1), v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7), v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)), !(0.04f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)))))) {
        v2 = v2 + 1;
        if (a1 == v2) {
            return 0xffffffff;
        }
        a2 = a2 + 80;
    }
    return v2;
}
