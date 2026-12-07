#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1419b0be0.h"
#include "americas/src/sub_story/game/camera/camera_140494cd0.h"

uint128_t class_1466d3c90::vf12(void *a2, void *a3)
{
    struct class_1466d3c90 *self = this;
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31;

    v1 = *(uint128_t *)(((char *)((void *)self)) + 192);
    v2 = self->f0x84_32;
    v3 = self->f0x88_32;
    v4 = self->f0x98_32;
    v5 = self->f0xa8_32;
    v6 = *(uint128_t *)(((char *)((void *)self)) + 176);
    v7 = v_shuffle32x4(0, v1, 4, 1, 2, 3);
    v8 = v_shuffle32x4(v1, 0, 4, 1, 6, 7);
    v9 = self->f0x80_32;
    v10 = self->f0x90_32;
    v11 = v_fmuladd32x4(0, v_shuffle32x4(v3, v3, 0, 0, 0, 0), v_fmuladd32x4(v8, v_shuffle32x4(v2, v2, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), v7)));
    v12 = self->f0x94_32;
    v13 = self->f0xa0_32;
    v14 = v_fmuladd32x4(0, v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_fmuladd32x4(v8, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v7)));
    v15 = self->f0xa4_32;
    v16 = self->f0xc8_32;
    v17 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = v_fmuladd32x4(0, v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_fmuladd32x4(v8, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v7)));
    v20 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v21 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
    v22 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v23 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v24 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v25 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v26 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v27 = rsqrtps(v25);
    v28 = rsqrtps(v26);
    v29 = rsqrtps(v20);
    v30 = v_fadd32x4(v_fmul32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), *(uint128_u *)&self->f0xa0_32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v_shuffle32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v26) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v28, v28), v26), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), v26), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v25) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v27, v27), v25), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), v25), 0, 4, 1, 5), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v20) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), v20), 0, 4, 1, 5));
    v31 = v_fadd32x4(v30, v6);
    *(uint128_t *)a2 = v_fsub32x4(v6, v30);
    *(uint128_t *)a3 = v31;
    return v31;
}
