#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1458c2c50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/streaming/streaming_14030ad90.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/task/ai_140bd14b0.h"
#include "americas/src/sub_story/game/audio/audio_1411647c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ed960.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd9130.h"
#include "americas/src/sub_story/game/audio/audio_144ea4d00.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"

uint64_t class_1465bf610::vf5()
{
    struct s_1458c2c90_16 *v1;

    v1 = (struct s_1458c2c90_16 *)this->vt->vf11(this);
    if (this->f0x58_64 != 0) {
        if (this->f0x30_32 == 2) {
            this->f0x45_8 = 1;
        }
        v1 = (struct s_1458c2c90_16 *)sub_1458c2c90(this);
        this->f0x44_8 = 1;
    }
    return (uint64_t)v1;
}

struct class_146647930 *sub_1458c2c90(struct class_1465bf610 *a1)
{
    struct class_146647930 *v1;
    void *v2, *v3, *v4;
    struct s_1458c2c90_33 *v5;

    v1 = (struct class_146647930 *)a1->f0x48_64;
    v2 = (void *)v1->f0x10_64;
    if (v2 == NULL) {
        v2 = (void *)a1->f0x60_64;
    }
    if (v2 != NULL) {
        if (v1->f0x18_64 != 0) {
            sub_1458c2d30(((struct s_1408e44d0_0 *)(((char *)((void *)a1)) + 112)));
            a1->f0x30_32 = 0;
            v3 = ((char *)((void *)a1)) + 272;
            a1->f0x118_32 = *(uint32_u *)(*(uint64_u *)(a1->f0x48_64 + 24) + 8);
            v4 = (void *)((struct class_1466c7160 *)(a1))->sub_141bd9130(v2);
            v5 = (struct s_1458c2c90_33 *)a1->f0x58_64;
            sub_140bd14b0(v5->f0x1dc_32, ((void *)(v5->f0x1e0_64)), 11, v3, ((uint64_t)(v4)));
            return ((struct class_146647930 *)(sub_1413edac0(a1, 1)));
        }
    }
    return v1;
}

void sub_1458c2d30(struct s_1458c2d30_0 *a1)
{
    *(uint64_u *)(((char *)((void *)a1)) + 32) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 40) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 48) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 56) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 64) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 72) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)a1)) + 80) = 0;
    sub_1413edce0(a1);
    if (a1->f0x10_64 != 0) {
        if (*(uint32_u *)a1->f0x0_64 == 3) {
            sub_1458c2d90(a1); return;
        }
    }
    return;
}

void sub_1458c2d90(struct s_1458c2d90_0 *a1)
{
    struct s_140970080_1 *v1, *v23;
    struct s_1458c2d90_32 *v2;
    int32_t v3;
    uint64_t v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47,
        v48, v49;
    void *v19, *v20, *v21, *v22;
    uint8_t local_c8[16];
    uint128_t local_b8;

    v1 = (struct s_140970080_1 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1458c2d90_32 *)sub_144ea4d00();
    v3 = v2->f0xb8_32;
    if (v3 > -1) {
        v4 = (uint32_t)v3;
    } else {
        v4 = v2->f0xa8_32;
    }
    if ((int32_t)v4 <= -1) {
        v4 = v2->f0x88_32;
    }
    sub_14096fdb0(v1, &local_b8, local_c8, v4);
    v5 = *(uint128_t *)local_c8;
    v6 = *(uint32_u *)&local_c8[12];
    v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    v8 = v_fadd32x4(v5, v5);
    v9 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
    v10 = v_shuffle32x4(v5, v5, 2, 0, 5, 7);
    v11 = v_shuffle32x4(v8, v8, 1, 2, 4, 7);
    v12 = v_shuffle32x4(v8, v8, 2, 0, 5, 7);
    v13 = v_fmuladd32x4(v10, v8, v_fmul32x4(v11, v7));
    v14 = v_fmuladd32x4(v_fneg32x4(v7), v12, v_fmul32x4(v9, v8));
    v15 = v_fmuladd32x4(v_fneg32x4(v12), v10, v_fneg32x4(v_fmuladd32x4(v9, v11, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v16 = v_shuffle32x4(v14, v_shuffle32x4(v15, v13, 0, 5, 2, 3), 4, 5, 2, 3);
    v17 = v_shuffle32x4(v13, v_shuffle32x4(v14, v15, 0, 5, 2, 3), 4, 5, 2, 3);
    v18 = v_shuffle32x4(v15, v_shuffle32x4(v13, v14, 0, 5, 2, 3), 4, 5, 2, 3);
    v19 = ((char *)((void *)a1)) + 96;
    *(uint128_t *)v19 = v16;
    v20 = ((char *)((void *)a1)) + 112;
    *(uint128_t *)v20 = v17;
    v21 = ((char *)((void *)a1)) + 128;
    *(uint128_t *)v21 = v18;
    v22 = ((char *)((void *)a1)) + 144;
    *(uint128_t *)v22 = local_b8;
    v23 = (struct s_140970080_1 *)a1->f0x10_64;
    v24 = *(uint128_t *)(((char *)((void *)v23)) + 112);
    v25 = *(uint128_t *)(((char *)((void *)v23)) + 80);
    v26 = *(uint128_t *)(((char *)((void *)v23)) + 64);
    v27 = *(uint128_t *)(((char *)((void *)v23)) + 96);
    v28 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v24, v24, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v29 = v_shuffle32x4(v_fmul32x4(v25, v16), 0, 0, 1, 2, 7);
    v30 = v_shuffle32x4(v_fmul32x4(v26, v17), 0, 0, 1, 2, 7);
    v31 = v_shuffle32x4(v_fmul32x4(v25, v17), 0, 0, 1, 2, 7);
    v32 = v_shuffle32x4(v_fmul32x4(v27, v17), 0, 0, 1, 2, 7);
    v33 = v_shuffle32x4(v_fmul32x4(v26, v18), 0, 0, 1, 2, 7);
    v34 = v_shuffle32x4(v_fmul32x4(v25, v18), 0, 0, 1, 2, 7);
    v35 = v_shuffle32x4(v_fmul32x4(v27, v18), 0, 0, 1, 2, 7);
    v36 = v_fadd32x4(v_shuffle32x4(v32, v31, 0, 2, 4, 6), v_shuffle32x4(v32, v31, 1, 3, 5, 7));
    v37 = v_fadd32x4(v_shuffle32x4(v35, v34, 0, 2, 4, 6), v_shuffle32x4(v35, v34, 1, 3, 5, 7));
    v38 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v28, v28, 1, 3)), 0x4200000042000000, v_fneg32x4(v24)), *(uint128_u *)v22);
    v39 = v_shuffle32x4(v_fmul32x4(v27, v16), 0, 0, 1, 2, 7);
    v40 = v_shuffle32x4(v_fmul32x4(v26, v16), 0, 0, 1, 2, 7);
    v41 = v_fadd32x4(v_shuffle32x4(v39, v29, 0, 2, 4, 6), v_shuffle32x4(v39, v29, 1, 3, 5, 7));
    v42 = v_fadd32x4(v_shuffle32x4(v40, v29, 0, 2, 4, 6), v_shuffle32x4(v40, v29, 1, 3, 5, 7));
    v43 = v_shuffle32x4(v_fmul32x4(v38, v26), 0, 0, 1, 2, 7);
    v44 = v_shuffle32x4(v_fmul32x4(v38, v25), 0, 0, 1, 2, 7);
    v45 = v_shuffle32x4(v_fmul32x4(v38, v27), 0, 0, 1, 2, 7);
    v46 = v_fadd32x4(v_shuffle32x4(v30, v31, 0, 2, 4, 6), v_shuffle32x4(v30, v31, 1, 3, 5, 7));
    *(uint128_t *)v19 = v_fadd32x4(v_shuffle32x4(v42, v41, 0, 2, 4, 6), v_shuffle32x4(v42, v41, 1, 3, 5, 7));
    *(uint128_t *)v20 = v_fadd32x4(v_shuffle32x4(v46, v36, 0, 2, 4, 6), v_shuffle32x4(v46, v36, 1, 3, 5, 7));
    v47 = v_fadd32x4(v_shuffle32x4(v33, v34, 0, 2, 4, 6), v_shuffle32x4(v33, v34, 1, 3, 5, 7));
    v48 = v_fadd32x4(v_shuffle32x4(v43, v44, 0, 2, 4, 6), v_shuffle32x4(v43, v44, 1, 3, 5, 7));
    *(uint128_t *)v21 = v_fadd32x4(v_shuffle32x4(v47, v37, 0, 2, 4, 6), v_shuffle32x4(v47, v37, 1, 3, 5, 7));
    v49 = v_fadd32x4(v_shuffle32x4(v45, v44, 0, 2, 4, 6), v_shuffle32x4(v45, v44, 1, 3, 5, 7));
    *(uint128_t *)v22 = v_fadd32x4(v_shuffle32x4(v48, v49, 0, 2, 4, 6), v_shuffle32x4(v48, v49, 1, 3, 5, 7));
    return;
}
