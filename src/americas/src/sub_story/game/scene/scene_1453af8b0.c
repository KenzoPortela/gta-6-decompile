#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1453af8b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406104c0.h"

int16_t sub_1453af8b0(struct s_1453af8b0_0 *a1, struct s_1453af8b0_1 *a2)
{
    void *v1, *v3, *v28, *v31;
    uint128_t v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v29, v30;
    float v32, v33, v34;
    uint16_t v35;

    *(uint128_t *)((void *)a1 + 48) = *(uint128_t *)((void *)a2 + 48);
    v1 = (void *)a2 + 16;
    v2 = *(uint128_t *)v1;
    v3 = (void *)a2 + 32;
    v4 = *(uint128_t *)v3;
    v5 = *(uint128_t *)a2;
    v6 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v7 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v12 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = rsqrtps(v14);
    v16 = rsqrtps(v11);
    v17 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v5);
    v18 = rsqrtps(v10);
    v19 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v2);
    v20 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v10), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v4);
    v21 = v_shuffle32x4(v_fmul32x4(v19, v20), 0, 0, 1, 2, 7);
    v22 = v_shuffle32x4(v_fmul32x4(v17, v20), 0, 0, 1, 2, 7);
    v23 = v_shuffle32x4(v_fmul32x4(v19, v17), 0, 0, 1, 2, 7);
    v24 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v25 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v26 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    if (~(v_fcmp_ole32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)) & v_fcmp_ole32x4(v_fmax_x86_32x4(v_fadd32x4(v14, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmax_x86_32x4(v_fadd32x4(v11, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v10, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a))) == 0) {
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v5 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0 && (~(uint8_t)movemask32x4(v_fcmp_olt32x4(v2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0 && (~(uint8_t)movemask32x4(v_fcmp_olt32x4(v4 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
            *(uint128_t *)a1 = v5;
            v27 = *(uint128_t *)v1;
            v28 = (void *)a1 + 16;
            v29 = v_shuffle32x4(v27, *(uint128_u *)v28, 0, 1, 2, 7);
            v30 = *(uint128_t *)v3;
            *(uint128_t *)v28 = v27;
            *(uint128_t *)v28 = v29;
            v31 = (void *)a1 + 32;
            *(uint128_t *)v31 = v_shuffle32x4(v30, *(uint128_u *)v31, 0, 1, 2, 7);
        }
    }
    v32 = a2->f0x50_f32;
    if (__builtin_expect(!!(!(v32 >= 1.0f) || !(130.0f >= v32)), 0)) {
        v32 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v32 < 1.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x43020000, as_u32(f32_min_x86(130.0f, v32)), 0, 32)));
    }
    a1->f0x50_f32 = v32;
    a1->f0x54_f32 = f32_max_x86(a2->f0x54_f32, 0.01f);
    a1->f0x58_32 = a2->f0x58_32;
    v33 = a2->f0x5c_f32;
    a1->f0x5c_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v33), (uint128_t)as_u32(v33), u128(0x3f8000003f800000, 0x3f8000003f800000));
    *(uint128_t *)((void *)a1 + 96) = *(uint128_t *)((void *)a2 + 96);
    a1->f0x70_32 = a2->f0x70_32;
    *(uint128_t *)((void *)a1 + 64) = *(uint128_t *)((void *)a2 + 64);
    v34 = a2->f0xa0_f32;
    a1->f0xa0_32 = (uint32_t)~(int32_t)-(int32_t)(v34 < 0.0f) & as_u32(f32_min_x86(100.0f, v34));
    *(v256_u *)((void *)a1 + 116) = *(v256_u *)((void *)a2 + 116);
    a1->f0x94_64 = a2->f0x94_64;
    a1->f0x9c_32 = a2->f0x9c_32;
    v35 = a2->f0xa4_16;
    a1->f0xa4_16 = v35;
    return v35;
}
