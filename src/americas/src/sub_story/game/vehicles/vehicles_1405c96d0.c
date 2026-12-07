#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405c96d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c490.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/system/system_1401f1940.h"
#include "americas/src/sub_story/game/audio/audio_14027a160.h"
#include "americas/src/sub_story/game/audio/audio_14066c760.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbf10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145314510.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145314590.h"

void sub_1405c96d0(struct s_1405c96d0_0 *a1)
{
    uint32_t v1, v4, v5, v50;
    uint64_t v2, v7, v19;
    struct s_1405c96d0_32 *v3;
    void *v6, *v11, *v13, *v14, *v18, *v20, *v23;
    int32_t v8, v10, v16, v17;
    struct s_1405c96d0_33 *v9;
    struct s_1405c96d0_34 *v12;
    struct s_1405c96d0_35 *v15;
    uint128_t v21, v22, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v51, v52, v53, v54, v55, v56, v57, v58;
    float v59;
    uint8_t v60, v61;

    v1 = a1->f0x490_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = (uint32_t)v2 * v3->f0x8_32;
    v8 = (uint32_t)sub_145314590(a1->f0x4_32, v1);
    if (v8 == -1) {
        return;
    }
    v9 = (struct s_1405c96d0_33 *)sub_14066c890(a1);
    v10 = v9->f0x0_32;
    if (v10 < 0) {
        return;
    }
    v11 = v6 + v7;
    v12 = (struct s_1405c96d0_34 *)sub_144ebbf10(*(uint32_u *)(v11 + 156));
    if (v12 == NULL) {
        return;
    }
    v13 = (void *)v12->f0x2c8_64;
    if (v13 == NULL) {
        return;
    }
    v14 = v13 + (int64_t)v10 * 1344;
    v15 = (struct s_1405c96d0_35 *)VCALL(v11, 21)(v11);
    v16 = v15->f0x1d0_32;
    v17 = v8 - v16;
    if (v8 >= v16) {
        v18 = (void *)v15 + 416;
    } else {
        v18 = (void *)(v15->f0x18_64 + 48);
        v17 = v8;
    }
    v19 = *(uint64_u *)v18 + ((int64_t)v17 << 6);
    v20 = (void *)(v19 + 16);
    v21 = *(uint128_t *)v20;
    v22 = *(uint128_t *)v19;
    v23 = (void *)(v19 + 32);
    v24 = *(uint128_t *)v23;
    v25 = *(uint32_u *)(v19 + 40);
    v26 = v_shuffle32x4(v22, v24, 0, 4, 1, 5);
    v27 = v_shuffle32x4(v21, 0, 0, 4, 1, 5);
    v28 = *(uint32_u *)(v19 + 56);
    v29 = *(uint32_u *)(v19 + 48);
    v30 = *(uint32_u *)(v19 + 52);
    v31 = *(uint128_t *)(v11 + 96);
    v32 = *(uint128_t *)(v11 + 112);
    v33 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v22, v24, 2, 6, 3, 7), v_shuffle32x4(v21, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v26, v27, 2, 6, 3, 7), v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v26, v27, 0, 4, 1, 5), v_shuffle32x4(v29, v29, 0, 0, 0, 0)))));
    v34 = *(uint128_t *)(v11 + 80);
    v35 = v_fadd32x4(v_shuffle32x4(v34, v_shuffle32x4(v31, v34, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v36 = v_fmul32x4(v35, *(uint128_u *)(v11 + 64));
    v37 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v32, v32, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v38 = v_fmul32x4(v35, v34);
    v39 = v_fmul32x4(v35, v31);
    v40 = *(uint32_u *)v19;
    v41 = *(uint32_u *)v20;
    v42 = *(uint32_u *)v23;
    v43 = *(uint32_u *)(v19 + 4);
    v44 = *(uint32_u *)(v19 + 20);
    v45 = v_fmuladd32x4(v39, v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_fmuladd32x4(v38, v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_fmul32x4(v36, v_shuffle32x4(v40, v40, 0, 0, 0, 0))));
    v46 = *(uint32_u *)(v19 + 36);
    v47 = *(uint32_u *)(v19 + 8);
    v48 = v_fmuladd32x4(v39, v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_fmuladd32x4(v38, v_shuffle32x4(v44, v44, 0, 0, 0, 0), v_fmul32x4(v36, v_shuffle32x4(v43, v43, 0, 0, 0, 0))));
    v49 = *(uint32_u *)(v19 + 24);
    v50 = *(uint32_u *)(v14 + 48) & 7;
    v51 = (uint32_t)v33;
    v52 = a1->f0x24_32;
    v53 = a1->f0x28_32;
    v54 = v_fmuladd32x4(v39, v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmuladd32x4(v38, v_shuffle32x4(v49, v49, 0, 0, 0, 0), v_fmul32x4(v36, v_shuffle32x4(v47, v47, 0, 0, 0, 0))));
    v55 = a1->f0x20_32;
    if (v50 != 5) {
        if (v50 == 0 || v50 == 3) {
            v56 = v48;
            v57 = v45;
            v58 = v54;
        } else if (v50 == 2) {
            v56 = v45 ^ u128(0x8000000080000000, 0x8000000080000000);
            v57 = v54;
            v58 = v48;
        } else {
            v56 = v45;
            v57 = v48;
            v58 = v54;
        }
    } else {
        v56 = v45 ^ u128(0x8000000080000000, 0x8000000080000000);
        v57 = v54;
        v58 = v48;
    }
    v59 = *(float_u *)(v14 + 12);
    if (v59 != 0.0f) {
        v60 = 0.0f > v59;
        v9->f0x4_8 = v60;
        v61 = v60;
    } else {
        v61 = v9->f0x4_8;
    }
    if ((v61 & 1) == 0) {
        v56 = v56 ^ u128(0x8000000080000000, 0x8000000080000000);
        v57 = v57 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    *(uint128_t *)((void *)a1 + 80) = v56;
    *(uint128_t *)((void *)a1 + 96) = v57;
    *(uint128_t *)((void *)a1 + 112) = v58;
    *(uint128_t *)((void *)a1 + 128) = v_fadd32x4(v_fmuladd32x4(v_shuffle32x4(v33, v33, 2, 2, 6, 6), v39, v_fmuladd32x4(v38, v_shuffle32x4(v33, v33, 1, 1, 5, 5), v_fmuladd32x4(v36, v_shuffle32x4(v51, v51, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v37, v37, 1, 3), 0x4200000042000000, v32)))), v_fmuladd32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0), v54, v_fmuladd32x4(v48, v_shuffle32x4(v52, v52, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v55, v55, 0, 0, 0, 0), v45))));
    sub_145314510(a1, a1->f0x498_32, (void *)a1 + 148, (void *)a1 + 152, (void *)a1 + 156);
    return;
}
