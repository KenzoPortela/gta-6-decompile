#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b6ddd0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/system/system_141936070.h"

uint128_t class_14669fb60::vf8(struct s_140006c10_32 *a2)
{
    struct class_14669fb60 *self = this;
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27;

    v1 = *(uint128_t *)a2;
    v2 = a2->f0xc_32;
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = self->f0x68_32;
    v5 = v_fadd32x4(v1, v1);
    v6 = v_shuffle32x4(v1, v1, 1, 2, 4, 7);
    v7 = v_shuffle32x4(v1, v1, 2, 0, 5, 7);
    v8 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
    v9 = v_shuffle32x4(v5, v5, 2, 0, 5, 7);
    v10 = self->f0x34_32;
    v11 = v_fmuladd32x4(v7, v5, v_fmul32x4(v8, v3));
    v12 = v_fmuladd32x4(v_fneg32x4(v3), v9, v_fmul32x4(v6, v5));
    v13 = v_fmuladd32x4(v_fneg32x4(v9), v7, v_fneg32x4(v_fmuladd32x4(v6, v8, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v14 = self->f0x38_32;
    v15 = v_shuffle32x4(v12, v_shuffle32x4(v13, v11, 0, 5, 2, 3), 4, 5, 2, 3);
    v16 = v_shuffle32x4(v13, v_shuffle32x4(v11, v12, 0, 5, 2, 3), 4, 5, 2, 3);
    v17 = self->f0x30_32;
    v18 = v_shuffle32x4(v11, v_shuffle32x4(v12, v13, 0, 5, 2, 3), 4, 5, 2, 3);
    v19 = self->f0x48_32;
    v20 = self->f0x58_32;
    v21 = self->f0x40_32;
    v22 = self->f0x44_32;
    v23 = self->f0x50_32;
    v24 = self->f0x54_32;
    v25 = self->f0x60_32;
    v26 = v_fmuladd32x4(v15, v_shuffle32x4(v25, v25, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a2)) + 16));
    v27 = self->f0x64_32;
    *(uint128_t *)&self->f0x30_32 = v_fmuladd32x4(v16, v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fmuladd32x4(v18, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmul32x4(v15, v_shuffle32x4(v17, v17, 0, 0, 0, 0))));
    *(uint128_t *)&self->f0x40_32 = v_fmuladd32x4(v16, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fmuladd32x4(v18, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fmul32x4(v15, v_shuffle32x4(v21, v21, 0, 0, 0, 0))));
    *(uint128_t *)&self->f0x50_32 = v_fmuladd32x4(v16, v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fmuladd32x4(v18, v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fmul32x4(v15, v_shuffle32x4(v23, v23, 0, 0, 0, 0))));
    *(uint128_t *)&self->f0x60_32 = v_fmuladd32x4(v16, v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_fmuladd32x4(v18, v_shuffle32x4(v27, v27, 0, 0, 0, 0), v26));
    return v16;
}
