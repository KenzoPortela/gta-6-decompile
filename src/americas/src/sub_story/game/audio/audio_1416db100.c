#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1416db100.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/audio/audio_140047dc0.h"
#include "americas/src/sub_story/game/audio/audio_1400c0dc0.h"
#include "americas/src/sub_story/game/task/ai_14014b530.h"
#include "americas/src/sub_story/game/physics/physics_140299fc0.h"
#include "americas/src/sub_story/game/animation/animation_141fcadd0.h"
#include "americas/src/sub_story/game/animation/animation_141fcaf00.h"

void sub_1416db100(struct s_1416db100_0 *a1, struct class_14655f2f0 *a2, uint64_t a3, uint32_t a4, uint64_t a5)
{
    struct s_1416db100_32 *v1;
    void *v2, *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44;
    int16_t v16, v45;
    struct s_1416db100_33 *v17;
    uint32_t local_ac;
    uint8_t local_a8[16];
    uint8_t local_98[16];

    v1 = (struct s_1416db100_32 *)a5;
    *(uint64_u *)v1 = 0x3f800000;
    *(uint64_u *)((void *)v1 + 8) = 0;
    *(uint64_u *)&v1->f0x10_32 = 0x3f80000000000000;
    *(uint64_u *)((void *)v1 + 24) = 0;
    *(uint64_u *)&v1->f0x20_32 = 0;
    *(uint64_u *)((void *)v1 + 40) = 0x3f800000;
    *(uint128_t *)&v1->f0x30_32 = 0;
    if (((a2 == NULL) | (a1 == NULL)) != 0) {
        return;
    }
    local_ac = 0;
    if ((uint8_t)sub_140047dc0(a1, a4, &local_ac) == 0) {
        return;
    }
    v2 = (void *)(a1->f0x28_64 + (int64_t)(int32_t)local_ac * 80);
    v3 = v2 + 72;
    if (*(uint16_u *)v3 == 0) {
        sub_141fcadd0(local_98, v2, a2);
        v4 = *(uint128_t *)local_98;
    } else {
        v4 = *(uint128_t *)(v2 + 16);
    }
    sub_141fcaf00(local_98, v2, a2);
    v5 = *(uint128_t *)local_98;
    v6 = *(uint32_u *)&local_98[12];
    v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    v8 = v_fadd32x4(v5, v5);
    v9 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
    v10 = v_shuffle32x4(v5, v5, 2, 0, 5, 7);
    v11 = v_shuffle32x4(v8, v8, 1, 2, 4, 7);
    v12 = v_shuffle32x4(v8, v8, 2, 0, 5, 7);
    v13 = v_fmuladd32x4(v10, v8, v_fmul32x4(v11, v7));
    v14 = v_fmuladd32x4(v_fneg32x4(v7), v12, v_fmul32x4(v9, v8));
    v15 = v_fmuladd32x4(v_fneg32x4(v12), v10, v_fneg32x4(v_fmuladd32x4(v9, v11, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    *(uint128_t *)v1 = v_shuffle32x4(v14, v_shuffle32x4(v15, v13, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)&v1->f0x10_32 = v_shuffle32x4(v13, v_shuffle32x4(v14, v15, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)&v1->f0x20_32 = v_shuffle32x4(v15, v_shuffle32x4(v13, v14, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)&v1->f0x30_32 = v4;
    v16 = *(uint16_u *)(v2 + 70);
    if (v16 < 0) {
        return;
    }
    v17 = v2 + (v16 - (uint64_t)*(uint16_u *)v3) * 80;
    do {
        if (v17->f0x48_16 == 0) {
            sub_141fcadd0(local_a8, v17, a2);
            v18 = *(uint128_t *)local_a8;
        } else {
            v18 = *(uint128_t *)((void *)v17 + 16);
        }
        sub_141fcaf00(local_a8, v17, a2);
        v19 = *(uint128_t *)local_a8;
        v20 = *(uint32_u *)&local_a8[12];
        v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
        v22 = v1->f0x28_32;
        v23 = v1->f0x38_32;
        v24 = v_fadd32x4(v19, v19);
        v25 = v_shuffle32x4(v19, v19, 1, 2, 4, 7);
        v26 = v_shuffle32x4(v19, v19, 2, 0, 5, 7);
        v27 = v_shuffle32x4(v24, v24, 1, 2, 4, 7);
        v28 = v_shuffle32x4(v24, v24, 2, 0, 5, 7);
        v29 = v_fmuladd32x4(v26, v24, v_fmul32x4(v27, v21));
        v30 = v_fmuladd32x4(v_fneg32x4(v21), v28, v_fmul32x4(v25, v24));
        v31 = v_fmuladd32x4(v_fneg32x4(v28), v26, v_fneg32x4(v_fmuladd32x4(v25, v27, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v32 = v1->f0x8_32;
        v33 = v_shuffle32x4(v30, v_shuffle32x4(v31, v29, 0, 5, 2, 3), 4, 5, 2, 3);
        v34 = v_shuffle32x4(v31, v_shuffle32x4(v29, v30, 0, 5, 2, 3), 4, 5, 2, 3);
        v35 = v1->f0x0_32;
        v36 = v1->f0x4_32;
        v37 = v_shuffle32x4(v29, v_shuffle32x4(v30, v31, 0, 5, 2, 3), 4, 5, 2, 3);
        v38 = v1->f0x18_32;
        v39 = v1->f0x10_32;
        v40 = v1->f0x14_32;
        v41 = v1->f0x20_32;
        v42 = v1->f0x24_32;
        v43 = v1->f0x30_32;
        v44 = v1->f0x34_32;
        *(uint128_t *)v1 = v_fmuladd32x4(v34, v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_fmuladd32x4(v37, v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_fmul32x4(v33, v_shuffle32x4(v35, v35, 0, 0, 0, 0))));
        *(uint128_t *)&v1->f0x10_32 = v_fmuladd32x4(v34, v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_fmuladd32x4(v37, v_shuffle32x4(v40, v40, 0, 0, 0, 0), v_fmul32x4(v33, v_shuffle32x4(v39, v39, 0, 0, 0, 0))));
        *(uint128_t *)&v1->f0x20_32 = v_fmuladd32x4(v34, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fmuladd32x4(v37, v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_fmul32x4(v33, v_shuffle32x4(v41, v41, 0, 0, 0, 0))));
        *(uint128_t *)&v1->f0x30_32 = v_fmuladd32x4(v34, v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_fmuladd32x4(v37, v_shuffle32x4(v44, v44, 0, 0, 0, 0), v_fmuladd32x4(v33, v_shuffle32x4(v43, v43, 0, 0, 0, 0), v18)));
        v45 = v17->f0x46_16;
        v17 = (void *)v17 + (v45 - (uint64_t)v17->f0x48_16) * 80;
    } while (v45 > -1);
    return;
}
