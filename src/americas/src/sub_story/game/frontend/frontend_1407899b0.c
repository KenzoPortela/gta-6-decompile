#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1407899b0.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/control/control_14001b8c0.h"

void sub_1407899b0(struct s_1407899b0_0 *a1, struct s_1407899b0_1 *a2, struct s_1407899b0_2 *a3)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;
    uint8_t local_64[12];

    sub_140789ad0(local_64, a1);
    v1 = *(float_u *)local_64;
    v2 = *(float_u *)&local_64[4];
    v3 = *(float_u *)&local_64[8];
    v4 = f32_fma(v3, v3, f32_fma(v2, v2, v1 * v1));
    v5 = as_f32(rsqrtss(as_u32(v4)));
    v6 = v5 * -0.5f * f32_fma(v5, v4 * v5, -3.0f);
    v7 = v6 * v1;
    v8 = v6 * v2;
    v9 = v6 * v3;
    a2->f0x0_f32 = v7;
    a2->f0x4_f32 = v8;
    a2->f0x8_f32 = v9;
    v10 = a1->f0x4_f32;
    v11 = a1->f0x0_f32;
    v12 = a1->f0x8_f32;
    v13 = f32_fma(v12, v8, -(v9 * v10));
    v14 = f32_fma(v7, v10, -(v8 * v11));
    v15 = f32_fma(v11, v9, -(v12 * v7));
    v16 = f32_fma(v13, v13, f32_fma(v15, v15, v14 * v14));
    v17 = as_f32(rsqrtss(as_u32(v16)));
    v18 = v17 * -0.5f * f32_fma(v17, v16 * v17, -3.0f);
    a3->f0x0_f32 = v13 * v18;
    a3->f0x4_f32 = v18 * v15;
    a3->f0x8_f32 = v18 * v14;
    return;
}

void sub_140789ad0(struct s_140789ad0_0 *a1, struct s_140789ad0_1 *a2)
{
    uint32_t v1, v3, v8, v10;
    uint128_t v2, v4, v5, v9;
    float v6;
    bool v7;

    v1 = a2->f0x0_32;
    v2 = a2->f0x8_32;
    v3 = a2->f0x4_32;
    v4 = v2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v5 = v2 ^ u128(0x8000000080000000, 0x8000000080000000);
    v6 = as_f32(v1 & 0x7fffffff);
    v7 = v6 > as_f32((uint32_t)v4);
    if (v7) {
        v8 = v3 ^ 0x80000000;
    } else {
        v8 = 0;
    }
    v9 = v_select32x4(insert128(v4, (uint32_t)-(int32_t)(as_f32((uint32_t)v4) < v6), 0, 32), (uint128_t)v1, v5);
    if (v7) {
        v10 = 0;
    } else {
        v10 = v3;
    }
    a1->f0x0_32 = v8;
    a1->f0x4_32 = v9;
    a1->f0x8_32 = v10;
    return;
}
