#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1423dc930.h"
#include "americas/src/sub_story/game/camera/camera_140494cd0.h"

uint64_t class_1466d3c90::vf30(void *a2, void *a3, void *a4, uint32_t a5)
{
    struct class_1466d3c90 *self = this;
    int32_t v1;
    uint64_t v2, v18;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34;
    void *v19;

    v1 = a5;
    if (v1 < 1) {
        v2 = (uint32_t)v1;
    } else {
        v3 = *(uint128_t *)(((char *)((void *)self)) + 192);
        v4 = self->f0x84_32;
        v5 = self->f0x88_32;
        v6 = self->f0x98_32;
        v7 = self->f0xa8_32;
        v8 = *(uint128_t *)(((char *)((void *)self)) + 176);
        v2 = (uint64_t)(uint32_t)v1 << 4;
        v9 = v_shuffle32x4(0, v3, 4, 1, 2, 3);
        v10 = v_shuffle32x4(v3, 0, 4, 1, 6, 7);
        v11 = self->f0x80_32;
        v12 = self->f0x90_32;
        v13 = self->f0x94_32;
        v14 = self->f0xa0_32;
        v15 = self->f0xa4_32;
        v16 = self->f0xc8_32;
        v17 = v_fmul32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), *(uint128_u *)&self->f0xa0_32);
        v18 = 0;
        do {
            v19 = ((char *)(a2)) + v18;
            v20 = *(uint32_u *)v19;
            v21 = *(uint32_u *)(((char *)(v19)) + 4);
            v22 = *(uint128_t *)v19;
            v23 = *(uint32_u *)(((char *)(v19)) + 8);
            v24 = v_fmuladd32x4(v_fmuladd32x4(0, v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fmuladd32x4(v10, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v9))), v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_fmuladd32x4(v_fmuladd32x4(0, v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_fmuladd32x4(v10, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v9))), v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fmuladd32x4(0, v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_fmuladd32x4(v10, v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v9))))));
            v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
            v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
            v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
            v28 = rsqrtps(v27);
            v29 = v_shuffle32x4(v_fmul32x4(v22, v17), 0, 0, 1, 2, 7);
            v30 = v_shuffle32x4(v_fmul32x4(v22, v8), 0, 0, 1, 2, 7);
            v31 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
            v32 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
            v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
            v34 = v_fadd32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v27) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), v27), v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            *(uint128_t *)(((char *)(a3)) + v18) = v_fsub32x4(v33, v34);
            *(uint128_t *)(((char *)(a4)) + v18) = v_fadd32x4(v34, v33);
            v18 = v18 + 16;
        } while (v2 != v18);
    }
    return v2;
}
