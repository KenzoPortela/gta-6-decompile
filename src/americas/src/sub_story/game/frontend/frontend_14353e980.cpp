#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14353e980.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"

uint128_t class_14641bf50::vf9(void *a2)
{
    struct class_14641bf50 *self = this;
    uint128_t v1, v3, v4, v5, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25;
    void *v2, *v6, *v7;

    v1 = self->f0x30_32;
    v2 = ((char *)(a2)) + 48;
    v3 = *(uint128_t *)v2;
    v4 = self->f0x34_32;
    v5 = self->f0x38_32;
    v6 = ((char *)(a2)) + 16;
    v7 = ((char *)(a2)) + 32;
    v8 = v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)v7, v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)v6, v_fmuladd32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), *(uint128_u *)a2, v3)));
    v9 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v10 = v_shuffle32x4(v8, v3, 0, 1, 2, 7);
    v11 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v9), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v9, v9);
    v12 = v_fround_rtz32x4(v_fmul32x4(v11, v10));
    v13 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v12));
    v14 = v_shuffle32x4(v_shuffle32x4(v8, v_fmuladd32x4(v_fneg32x4(v12), u128(0x4200000042000000, 0x4200000042000000), v10), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v3), 0, 1, 2, 7);
    v15 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&self->f0x30_32 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v15, v15, 1, 3), v14);
    v16 = self->f0x40_32;
    v17 = *(uint128_t *)v2;
    v18 = self->f0x44_32;
    v19 = self->f0x48_32;
    v20 = v_fmuladd32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), *(uint128_u *)v7, v_fmuladd32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), *(uint128_u *)v6, v_fmuladd32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), *(uint128_u *)a2, v17)));
    v21 = v_shuffle32x4(v20, v17, 0, 1, 2, 7);
    v22 = v_fround_rtz32x4(v_fmul32x4(v21, v11));
    v23 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v22));
    v24 = v_shuffle32x4(v_shuffle32x4(v20, v_fmuladd32x4(v_fneg32x4(v22), u128(0x4200000042000000, 0x4200000042000000), v21), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v17), 0, 1, 2, 7);
    v25 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v24, v24, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&self->f0x40_32 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v25, v25, 1, 3), v24);
    return v24;
}
