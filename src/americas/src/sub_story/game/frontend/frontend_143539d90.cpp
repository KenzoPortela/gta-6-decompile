#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143539d90.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"

uint128_t class_14641c310::vf10(void *a2)
{
    void *v1, *v4, *v6, *v7, *v16;
    uint128_t v2, v3, v5, v8, v9, v10, v11, v12, v13, v14, v15, v17, v18, v19, v20, v21, v22;

    v1 = ((char *)(a2)) + 48;
    v2 = *(uint128_t *)v1;
    v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v4 = ((char *)((void *)this)) + 64;
    v5 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v3, v3, 1, 3)), 0x4200000042000000, v_fneg32x4(v2)), *(uint128_u *)v4);
    v6 = ((char *)(a2)) + 16;
    v7 = ((char *)(a2)) + 32;
    v8 = v_shuffle32x4(v_fmul32x4(v5, *(uint128_u *)a2), 0, 0, 1, 2, 7);
    v9 = v_shuffle32x4(v_fmul32x4(v5, *(uint128_u *)v6), 0, 0, 1, 2, 7);
    v10 = v_shuffle32x4(v_fmul32x4(v5, *(uint128_u *)v7), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v9, 0, 2, 4, 6), v_shuffle32x4(v10, v9, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v8, v9, 0, 2, 4, 6), v_shuffle32x4(v8, v9, 1, 3, 5, 7));
    *(uint128_t *)v4 = v_fadd32x4(v_shuffle32x4(v12, v11, 0, 2, 4, 6), v_shuffle32x4(v12, v11, 1, 3, 5, 7));
    if (this->f0x70_8 != 1) {
        v13 = 0;
    } else {
        v14 = *(uint128_t *)v1;
        v15 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v16 = ((char *)((void *)this)) + 128;
        v17 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v15, v15, 1, 3)), 0x4200000042000000, v_fneg32x4(v14)), *(uint128_u *)v16);
        v18 = v_shuffle32x4(v_fmul32x4(v17, *(uint128_u *)a2), 0, 0, 1, 2, 7);
        v19 = v_shuffle32x4(v_fmul32x4(v17, *(uint128_u *)v6), 0, 0, 1, 2, 7);
        v20 = v_shuffle32x4(v_fmul32x4(v17, *(uint128_u *)v7), 0, 0, 1, 2, 7);
        v21 = v_fadd32x4(v_shuffle32x4(v20, v19, 0, 2, 4, 6), v_shuffle32x4(v20, v19, 1, 3, 5, 7));
        v22 = v_fadd32x4(v_shuffle32x4(v18, v19, 0, 2, 4, 6), v_shuffle32x4(v18, v19, 1, 3, 5, 7));
        v13 = v_fadd32x4(v_shuffle32x4(v22, v21, 0, 2, 4, 6), v_shuffle32x4(v22, v21, 1, 3, 5, 7));
        *(uint128_t *)v16 = v13;
    }
    return v13;
}
