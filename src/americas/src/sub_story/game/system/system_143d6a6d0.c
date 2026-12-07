#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143d6a6d0.h"

uint64_t sub_143d6a6d0(struct s_143d6a6d0_0 *a1)
{
    float v1, v9, v10;
    bool v2;
    void *v3;
    uint64_t v4, v11;
    uint128_t v5, v6, v7, v8;
    uint128_t local_28;

    v1 = a1->f0x6f0_f32;
    v2 = f32_unordered(v1, 3.4028235e38f);
    if (__builtin_expect(!!(f32_lessgreater(v1, 3.4028235e38f) || v2), 0)) {
        v3 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
        v4 = VCALL(v3, 67)(v3, &local_28,   &v5);
        v6 = v_fsub32x4(local_28, *(uint128_u *)&a1->f0x6f0_32);
        v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
        v10 = as_f32(rsqrtss(as_u32(v9)));
        v11 = (v4 & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)v5) * 0.2f > as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v9) & as_u32(f32_fma(f32_fma(v10 * v10 * v9, -0.5f, 0.5f), v10, v10) * v9)));
    } else {
        v11 = 0;
    }
    return v11;
}
