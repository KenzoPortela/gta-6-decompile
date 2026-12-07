#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455d7fd0.h"

void sub_1455d7fd0(uint128_t a1, uint128_t a2, uint128_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    void *v1, *v2, *v3, *v4;
    float v5, v6, v7, v9, v10, v12, v15, v16, v17, v18, v19, v20, v21, v22, v23;
    uint128_t v8, v11, v13, v14;

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = (void *)a7;
    v4 = (void *)a8;
    if (__builtin_expect(!!(!(1e-6f > as_f32((uint32_t)a2)) && !(1e-6f > as_f32((uint32_t)a3))), 0)) {
        if (!(0.01f > as_f32((uint32_t)a1)) && !(as_f32((uint32_t)a1) > 20000.16f)) {
            v5 = as_f32((uint32_t)a1) * 0.00013089969f;
            v6 = as_f32((uint32_t)a1) + as_f32((uint32_t)a1);
            v7 = f32_min_x86(v6, as_f32((uint32_t)a2));
            v8 = sinf(v5);
            v9 = as_f32((uint32_t)as_u128(cosf(v5)));
            v10 = as_f32((uint32_t)v8);
            goto L_b5;
        }
    }
    v11 = v_select32x4(insert128(a1, (uint32_t)-(int32_t)!(as_f32((uint32_t)a1) < 0.01f), 0, 32), insert128(0x469c4052, as_u32(f32_min_x86(20000.16f, as_f32((uint32_t)a1))), 0, 32), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a));
    v12 = as_f32((uint32_t)v11) * 0.00013089969f;
    v6 = as_f32((uint32_t)v11) + as_f32((uint32_t)v11);
    v13 = v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 1e-6f), 0, 32), u128(0x358637bd358637bd, 0x358637bd358637bd), insert128(v11, as_u32(f32_min_x86(v6, as_f32((uint32_t)a2))), 0, 32));
    v14 = sinf(v12);
    v9 = as_f32((uint32_t)as_u128(cosf(v12)));
    a3 = insert128(0x358637bd, as_u32(f32_max_x86(1e-6f, as_f32((uint32_t)a3))), 0, 32);
    v10 = as_f32((uint32_t)v14);
    v7 = as_f32((uint32_t)v13);
L_b5:
    v15 = as_f32((uint32_t)a3) + -1.0f;
    v16 = v15 * v9;
    v17 = v7 * f32_sqrt(as_f32((uint32_t)a3)) * (v10 + v10) / v6;
    v18 = as_f32((uint32_t)a3) + 1.0f;
    v20 = v18 * v9;
    v19 = v18 - v16;
    v21 = v16 + v18;
    v22 = v15 - v20;
    v23 = 1.0f / (v17 + v21);
    *(float_u *)a4 = (v17 + v19) * as_f32((uint32_t)a3) * v23;
    *(float_u *)v1 = (v22 + v22) * as_f32((uint32_t)a3) * v23;
    *(float_u *)v2 = (v19 - v17) * as_f32((uint32_t)a3) * v23;
    *(float_u *)v4 = (v21 - v17) * v23;
    *(float_u *)v3 = (v20 + v15) * -2.0f * v23;
    return;
}
