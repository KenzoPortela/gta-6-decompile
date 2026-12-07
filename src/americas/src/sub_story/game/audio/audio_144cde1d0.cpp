#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144cde1d0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118050.h"
#include "americas/src/sub_story/game/renderer/renderer_14140d130.h"

uint128_t class_146723fc0::vf23(struct s_140118050_0 *a2)
{
    struct class_146723fc0 *self = this;
    uint128_t xmm0;
    uint128_t v1, v2, v3, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v47, v48, v49, v50;
    void *v4, *v5, *v6, *v32, *v46;

    if (self->f0x198_32 == 0xc3385ca9) {
        v1 = self->f0x120_32;
        v2 = self->f0x124_32;
        v3 = self->f0x128_32;
        v4 = ((char *)((void *)a2)) + 48;
        v5 = ((char *)((void *)a2)) + 16;
        v6 = ((char *)((void *)a2)) + 32;
        *(uint128_t *)&self->f0x120_32 = v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)v6, v_fmuladd32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)v5, v_fmuladd32x4(*(uint128_t *)a2, v_shuffle32x4(v1, v1, 0, 0, 0, 0), *(uint128_u *)v4)));
        v7 = *(uint128_t *)a2;
        v8 = *(uint128_t *)v5;
        v9 = *(uint128_t *)v6;
        v10 = v_shuffle32x4(v9, v_shuffle32x4(v7, v8, 0, 5, 2, 3), 4, 5, 2, 3);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 2, 0, 5, 6), v_shuffle32x4(v10, v10, 1, 2, 4, 5));
        v12 = v_fadd32x4(v11, v_shuffle32x4(v10, v10, 0, 1, 6, 4));
        v13 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v10, v11), v12, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v14 = rsqrtps(v13);
        v15 = v_shuffle32x4(v_shuffle32x4(v8, v9, 4, 5, 2, 3), v7, 2, 0, 5, 4);
        v16 = v_shuffle32x4(v_shuffle32x4(v7, v8, 4, 5, 2, 3), v9, 0, 5, 2, 3);
        v17 = v_shuffle32x4(v16, v16, 1, 2, 4, 4);
        v18 = v_fadd32x4(v15, v17);
        v19 = v_fsub32x4(v15, v17);
        v20 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v21 = a2->f0x28_32;
        v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
        v23 = v_shuffle32x4(v18, v19, 4, 1, 2, 3);
        v24 = v_shuffle32x4(v18, v19, 0, 5, 2, 3);
        v25 = (uint32_t)v20;
        v26 = a2->f0x0_32;
        v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
        v28 = a2->f0x14_32;
        v29 = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
        v30 = (uint32_t)v_fcmp_olt32x4(0, v12);
        v31 = v_select32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v20, v20, 3, 3, 7, 7), v_shuffle32x4(v19, v13, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v27, v22) & v_fcmp_olt32x4(v29, v22), v_fmul32x4(v_shuffle32x4(v20, v20, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v18, v19, 1, 0, 6, 6), v13, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v27, v29), v_fmul32x4(v_shuffle32x4(v20, v20, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v24, v24, 1, 2), v13, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v23, v23, 0, 2, 5, 4), v13, 4, 1, 2, 3)))));
        v32 = ((char *)((void *)self)) + 384;
        v33 = *(uint128_t *)v32;
        v34 = (uint32_t)v31;
        v35 = v33 ^ u128(0x8000000080000000, 0x8000000080000000);
        v36 = v_shuffle32x4(v31, v31, 3, 3, 7, 7);
        v37 = v_shuffle32x4(v35, v33, 0, 5, 2, 7);
        v38 = v_shuffle32x4(v35, v33, 4, 1, 2, 7);
        *(uint128_t *)v32 = v_fmuladd32x4(v_shuffle32x4(v31, v31, 2, 2, 6, 6), v_shuffle32x4(v38, v38, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v31, v31, 1, 1, 5, 5), v_shuffle64x2(v33, v35, 1, 2), v_fmuladd32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_shuffle32x4(v37, v37, 3, 2, 5, 4), v_fmul32x4(v36, v33))));
        v39 = self->f0x130_32;
        v40 = self->f0x134_32;
        v41 = self->f0x138_32;
        *(uint128_t *)&self->f0x130_32 = v_fmuladd32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), *(uint128_u *)v6, v_fmuladd32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), *(uint128_u *)v5, v_fmuladd32x4(*(uint128_t *)a2, v_shuffle32x4(v39, v39, 0, 0, 0, 0), *(uint128_u *)v4)));
        v42 = self->f0x160_32;
        v43 = self->f0x164_32;
        v44 = self->f0x168_32;
        *(uint128_t *)&self->f0x160_32 = v_fmuladd32x4(v_shuffle32x4(v44, v44, 0, 0, 0, 0), *(uint128_u *)v6, v_fmuladd32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), *(uint128_u *)v5, v_fmuladd32x4(*(uint128_t *)a2, v_shuffle32x4(v42, v42, 0, 0, 0, 0), *(uint128_u *)v4)));
        v45 = v_shuffle32x4(v31, v31, 1, 2, 4, 7);
        v46 = ((char *)((void *)self)) + 320;
        v47 = *(uint128_t *)v46;
        v48 = v_fneg32x4(v_shuffle32x4(v31, v31, 2, 0, 5, 7));
        v49 = v_fmuladd32x4(v48, v_shuffle32x4(v47, v47, 1, 2, 4, 7), v_fmul32x4(v45, v_shuffle32x4(v47, v47, 2, 0, 5, 7)));
        v50 = v_fadd32x4(v49, v49);
        xmm0 = v_fadd32x4(v_fmuladd32x4(v50, v36, v47), v_fmuladd32x4(v48, v_shuffle32x4(v50, v50, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v50, v50, 2, 0, 5, 7), v45)));
        *(uint128_t *)v46 = xmm0;
    }
    return xmm0;
}
