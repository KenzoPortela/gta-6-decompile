#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140b024a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140b026f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14522c450.h"
#include "americas/src/sub_story/game/peds/peds_145404590.h"

int32_t sub_140b024a0(struct s_140b024a0_0 *a1)
{
    uint128_t v1, v2, v3, v5, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31;
    uint32_t v4;
    struct s_140b024a0_32 *v6;
    struct s_140b024a0_33 *v7;
    uint128_t local_58;

    sub_145404590(a1->f0x9c_32, &local_58);
    v1 = local_58;
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7))) > 1.1920929e-7f) {
        v4 = ((uint64_t)&local_58 & 0xffffffffffffff00) | 1;
    } else {
        ((void (*)(FD_ANYARGS))sub_140b026f0)(a1->f0x9c_32,   &v5);
        v4 = ((uint64_t)&local_58 & 0xffffffffffffff00) | 1;
        if (as_f32((uint32_t)v5) > 1.1920929e-7f) {
            return v4;
        }
        v6 = (struct s_140b024a0_32 *)sub_14522c450(a1->f0x9c_32);
        if (v6 == NULL) {
            return 0;
        }
        v7 = (struct s_140b024a0_33 *)v6->f0x10_64;
        if (v7 == NULL || ((v7->f0x10_16 & 0xfffe) != 2 && (v7->f0x804_8 & 0x40) == 0)) {
            return 0;
        }
        v8 = *(uint128_t *)((void *)v7 + 704);
        v9 = v7->f0x2cc_32;
        v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
        v11 = *(uint128_t *)((void *)v7 + 736);
        v12 = v_fadd32x4(v8, v8);
        v13 = v_shuffle32x4(v8, v8, 1, 2, 4, 7);
        v14 = v_shuffle32x4(v8, v8, 2, 0, 5, 7);
        v15 = v_shuffle32x4(v12, v12, 1, 2, 4, 7);
        v16 = v_shuffle32x4(v12, v12, 2, 0, 5, 7);
        v17 = *(uint128_t *)((void *)a1 + 64);
        v18 = v_fmuladd32x4(v14, v12, v_fmul32x4(v15, v10));
        v19 = v_fmuladd32x4(v_fneg32x4(v10), v16, v_fmul32x4(v13, v12));
        v20 = v_fmuladd32x4(v_fneg32x4(v16), v14, v_fneg32x4(v_fmuladd32x4(v13, v15, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v21 = v_fmul32x4(v_shuffle32x4(v19, v_shuffle32x4(v20, v18, 0, 5, 2, 3), 4, 5, 2, 3), v11);
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v21, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), v17) & v_fcmp_ole32x4(v17, v_fadd32x4(v21, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & 7) != 0 || (v22 = *(uint128_t *)((void *)a1 + 80), v23 = v_fmul32x4(v_shuffle32x4(v18, v_shuffle32x4(v19, v20, 0, 5, 2, 3), 4, 5, 2, 3), v11), (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v23, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), v22) & v_fcmp_ole32x4(v22, v_fadd32x4(v23, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & 7) != 0) || (v24 = *(uint128_t *)((void *)a1 + 96), v25 = v_fmul32x4(v_shuffle32x4(v20, v_shuffle32x4(v18, v19, 0, 5, 2, 3), 4, 5, 2, 3), v11), (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v25, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), v24) & v_fcmp_ole32x4(v24, v_fadd32x4(v25, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & 7) != 0)) {
            return v4;
        }
        v26 = *(uint128_t *)((void *)v7 + 720);
        v27 = *(uint128_t *)((void *)a1 + 112);
        v28 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v26, v26, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v29 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v27, v27, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v30 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v28, v28, 1, 3), v26);
        v31 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v29, v29, 1, 3), v27);
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v30, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), v31) & v_fcmp_ole32x4(v31, v_fadd32x4(v30, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & 7) != 0) {
            return v4;
        }
        v4 = 0;
    }
    return v4;
}
