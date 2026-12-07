#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1417857f0.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/audio/audio_140178600.h"
#include "americas/src/sub_story/game/vfx/vfx_1402abb20.h"
#include "americas/src/sub_story/game/frontend/frontend_140fb0b80.h"
#include "americas/src/sub_story/game/audio/audio_1413ab2b0.h"

void sub_1417857f0(struct s_1417857f0_0 *a1)
{
    uint64_t v1, v2, v3;
    struct s_141785850_0 *v4;

    if ((uint16_t)a1->f0x14_32 == 0) {
        return;
    }
    v1 = 8;
    v2 = 0;
    do {
        v3 = a1->f0x30_64 + v1;
        v4 = *(ptr_u *)v3;
        if (v4 != NULL) {
            sub_141785850(v4, *(uint64_u *)(*(uint64_u *)(v3 - 8) + 8));
        }
        v2 = v2 + 1;
        v1 = v1 + 32;
    } while (v2 < (uint16_t)a1->f0x14_32);
    return;
}

void sub_141785850(struct s_141785850_0 *a1, struct s_140fb0b80_1 *a2)
{
    uint64_t v1, v2;
    void *v3, *v5, *v7, *v30, *v32;
    uint128_t v4, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v31, v33, v34, v35, v36, v37;

    a1->f0x360_32 = 4;
    sub_140fb0b80(a1, a2, 0xffffffff);
    v1 = a1->f0x38_64 + ((uint64_t)a1->f0x8_16 << 2);
    if ((*(uint8_t *)(v1 + 1) & 1) != 0) {
        v2 = a1->f0x48_64 + (uint64_t)*(uint8_t *)v1 * 608;
        v3 = (void *)(v2 + 80);
        v4 = *(uint128_t *)v3;
        v5 = (void *)(v2 + 96);
        v6 = *(uint128_t *)v5;
        v7 = (void *)(v2 + 112);
        v8 = *(uint128_t *)v7;
        v9 = *(uint32_u *)(v2 + 116);
        v10 = *(uint32_u *)(v2 + 120);
        v11 = v_fmul32x4(v4, 0);
        v12 = v_fmuladd32x4(v8, 0, v_fadd32x4(v6, v11));
        v13 = v_fmuladd32x4(v8, 0, v_fmuladd32x4(v6, 0, v_fmul32x4(v4, u128(0x3ea8f5c33ea8f5c3, 0x3ea8f5c33ea8f5c3))));
        v14 = *(uint32_u *)v3;
        v15 = v_fadd32x4(v8, v_fmuladd32x4(v6, 0, v11));
        v16 = *(uint32_u *)v5;
        v17 = *(uint32_u *)v7;
        v18 = *(uint32_u *)(v2 + 84);
        v19 = v_fmuladd32x4(v15, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fmuladd32x4(v12, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmul32x4(v13, v_shuffle32x4(v14, v14, 0, 0, 0, 0))));
        v20 = *(uint32_u *)(v2 + 100);
        v21 = *(uint32_u *)(v2 + 88);
        v22 = v_fmuladd32x4(v15, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmuladd32x4(v12, v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fmul32x4(v13, v_shuffle32x4(v18, v18, 0, 0, 0, 0))));
        v23 = *(uint32_u *)(v2 + 104);
        v24 = *(uint32_u *)(v2 + 232);
        v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
        v26 = *(uint32_u *)(v2 + 228);
        v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
        v28 = *(uint32_u *)(v2 + 212);
        v29 = v_fmuladd32x4(v15, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmuladd32x4(v12, v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_fmul32x4(v13, v_shuffle32x4(v21, v21, 0, 0, 0, 0))));
        v30 = (void *)(v2 + 208);
        v31 = *(uint32_u *)v30;
        v32 = (void *)(v2 + 224);
        v33 = *(uint32_u *)v32;
        v34 = v_shuffle32x4(v33, v33, 0, 0, 0, 0);
        v35 = *(uint32_u *)(v2 + 216);
        v36 = v_fmuladd32x4(v34, v29, v_fmuladd32x4(v22, v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fmul32x4(v19, v25)));
        v37 = v_fmuladd32x4(v29, v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_fmuladd32x4(v34, v22, v_fmul32x4(v19, v27)));
        *(uint128_t *)v30 = v_shuffle32x4(v_shuffle32x4(v37, v_shuffle32x4(v_fmuladd32x4(v27, v29, v_fmuladd32x4(v25, v22, v_fmul32x4(v19, v_shuffle32x4(v31, v31, 0, 0, 0, 0)))), v36, 0, 5, 2, 3), 4, 5, 2, 3), *(uint128_u *)v30, 0, 1, 2, 7);
        *(uint128_t *)v32 = v_shuffle32x4(v37, v_shuffle32x4(v36, v37, 0, 0, 5, 4), 1, 0, 4, 6);
    }
    return;
}
