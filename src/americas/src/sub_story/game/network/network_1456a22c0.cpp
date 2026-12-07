#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1456a22c0.h"
#include "americas/src/sub_story/game/control/control_140df2510.h"
#include "americas/src/sub_story/game/task/ai_14361b2a0.h"

uint128_t class_14647ab10::vf12(void *a2, void *a3)
{
    uint128_t xmm0;
    struct s_1456a22c0_32 *v1;
    uint128_t v2, v3, v4, v5, v6, v9, v11, v13, v14, v18, v19;
    float v7, v8, v10, v12, v15, v16, v17, v20, v21, v22;

    v1 = (struct s_1456a22c0_32 *)this->f0xf0_64;
    if ((v1->f0x1d_8 != 0 || (v1->f0x1c_8 & 1) != 0) && v1->f0x1f_8 == 1) {
        v2 = *(uint128_t *)a3;
        v3 = *(uint128_t *)a2;
        v4 = v_fsub32x4(v3, v2);
        v5 = atan2f(as_f32((uint32_t)v2) - as_f32((uint32_t)v3), v_shuffle32x4(v4, v4, 1, 1, 3, 3));
        ((void (*)(FD_ANYARGS))sub_14361b2a0)(this->f0x38_32,   &v6);
        v7 = as_f32((uint32_t)v5) - as_f32((uint32_t)v6);
        v8 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v7), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v9 = fmodf(v8 + v7, 6.2831855f);
        v10 = as_f32((uint32_t)v9) - v8;
        v11 = insert128(v9, as_u32(v10), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v12 = f32_max_x86(v1->f0x14_f32, f32_min_x86(this->f0xe0_f32, as_f32((uint32_t)v_select32x4(insert128(v9, (uint32_t)-(int32_t)(v10 <= -3.1415927f), 0, 32), u128(0x43b4000043b40000, 0x43b4000043b40000), insert128(v11, as_u32(as_f32((uint32_t)v11) * 114.59155f), 0, 32))) + v1->f0x18_f32));
        this->f0xe0_f32 = v12;
        xmm0 = (uint128_t)as_u32(v12);
    }
    if ((v1->f0x4d_8 != 0 || (v1->f0x4c_8 & 1) != 0) && v1->f0x4f_8 == 1) {
        v13 = v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)a2);
        v14 = v_fmul32x4(v13, v13);
        v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
        v16 = as_f32(rsqrtss(as_u32(v15)));
        v17 = f32_max_x86(v1->f0x44_f32, f32_min_x86(this->f0xe4_f32, as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v15) & as_u32(f32_fma(f32_fma(v16 * v16 * v15, -0.5f, 0.5f), v16, v16) * v15)) + v1->f0x48_f32));
        this->f0xe4_f32 = v17;
        xmm0 = (uint128_t)as_u32(v17);
    }
    if ((v1->f0x35_8 != 0 || (v1->f0x34_8 & 1) != 0) && v1->f0x37_8 == 1) {
        v18 = v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)a2);
        v19 = v_fmul32x4(v18, v18);
        v20 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)));
        v21 = as_f32(rsqrtss(as_u32(v20)));
        v22 = f32_min_x86(v1->f0x2c_f32, f32_max_x86(this->f0xe8_f32, as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v20) & as_u32(f32_fma(f32_fma(v21 * v21 * v20, -0.5f, 0.5f), v21, v21) * v20)) - v1->f0x30_f32));
        this->f0xe8_f32 = v22;
        xmm0 = (uint128_t)as_u32(v22);
    }
    return xmm0;
}
