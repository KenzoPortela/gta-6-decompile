#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14575cb00.h"
#include "americas/src/sub_story/game/control/control_140df2510.h"
#include "americas/src/sub_story/game/animation/animation_143efb540.h"

struct s_143efd540_33 *class_14647ab10::vf7(void *a2, void *a3, void *a4)
{
    struct s_14575cb00_16 *v1;
    struct s_14575cb00_32 *v2;
    uint128_t v3, v4, v9, v10, v11, v12, v13;
    float v5, v6, v7, v8, v14;

    v1 = (struct s_14575cb00_16 *)this->f0xb0_64;
    v2 = (struct s_14575cb00_32 *)this->f0xf0_64;
    if (v2->f0x35_8 == 1) {
        v3 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)a3);
        v4 = v_fmul32x4(v3, v3);
        v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
        v6 = as_f32(rsqrtss(as_u32(v5)));
        v7 = v2->f0x20_f32;
        v8 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v5), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v6 * v6 * v5, -0.5f, 0.5f), v6, v6) * v5), 0, 32)));
        if (v7 > v8) {
            v9 = v_shuffle32x4(v4, 0, 0, 1, 2, 7);
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v12 = rsqrtps(v11);
            v13 = v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v11), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v3), 0x3f800000), (uint128_t)*(uint64_u *)a4);
            v14 = 0.5f - v7 + v8;
        }
    }
    return v1;
}
