#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14011d0d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/audio/audio_140047dc0.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/physics/physics_144f4f860.h"
#include "americas/src/sub_story/game/audio/audio_145025fb0.h"

int32_t sub_14011d0d0(void *a1, struct s_14011d0d0_1 *a2, uint32_t a3, uint8_t a4, uint8_t a5)
{
    struct s_14011d0d0_32 *v1;
    uint8_t v2;
    int64_t v3;
    int32_t v4, v5, v6;
    void *v7, *v20, *v21, *v23;
    uint64_t v8;
    uint128_t v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v22, v24, v25, v26, v27, v28, v29,
        v30, v31, v32, v33, v34, v35, v36, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v50,
        v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69,
        v70, v71, v72;
    struct s_14011d0d0_33 *v37;
    uint32_t v49;
    uint8_t local_c8[60];
    uint32_t local_7c;

    if (((uint32_t)28 >> (a2->f0x30_32 & 0x1f)) & 1) {
        v1 = (struct s_14011d0d0_32 *)VCALL(a2, 21)(a2);
        if (v1 != NULL) {
            v2 = a5;
            *(uint32_u *)local_c8 = 0;
            sub_1400746e0(v1, a3, local_c8);
            if (v2 == 0 || a2->f0x30_8 == 3) {
                v3 = *(uint32_u *)local_c8;
                sub_145025fb0(a2, v1, v3, a1, 0, 1);
                return v3;
            }
            v4 = *(uint32_u *)local_c8;
            v5 = v1->f0x1d0_32;
            v6 = v4 - v5;
            if (v4 >= v5) {
                v7 = (void *)v1 + 416;
            } else {
                v7 = (void *)(v1->f0x18_64 + 48);
                v6 = v4;
            }
            v8 = *(uint64_u *)v7 + ((int64_t)v6 << 6);
            v9 = *(uint128_t *)(v8 + 16);
            v10 = *(uint128_t *)v8;
            v11 = *(uint128_t *)(v8 + 32);
            v12 = v_shuffle32x4(v10, v11, 0, 4, 1, 5);
            v13 = v_shuffle32x4(v9, 0, 0, 4, 1, 5);
            v14 = *(uint32_u *)(v8 + 52);
            v15 = v_shuffle32x4(v_shuffle32x4(v10, v11, 2, 6, 3, 7), v_shuffle32x4(v9, 0, 2, 6, 3, 7), 0, 4, 1, 5);
            v16 = v_shuffle32x4(v12, v13, 0, 4, 1, 5);
            v17 = v_shuffle32x4(v12, v13, 2, 6, 3, 7);
            v18 = *(uint32_u *)(v8 + 48);
            v19 = *(uint32_u *)(v8 + 56);
            *(uint128_t *)a1 = v16;
            v20 = a1 + 16;
            *(uint128_t *)v20 = v17;
            v21 = a1 + 32;
            *(uint128_t *)v21 = v15;
            v22 = v_fmuladd32x4(v_fneg32x4(v15), v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v17, v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fmul32x4(v16, v_shuffle32x4(v18, v18, 0, 0, 0, 0)))));
            v23 = a1 + 48;
            *(uint128_t *)v23 = v22;
            v24 = *(uint128_t *)((void *)a2 + 112);
            v25 = a2->f0x44_32;
            v26 = a2->f0x48_32;
            v27 = a2->f0x58_32;
            v28 = a2->f0x68_32;
            v29 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v24, v24, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v30 = v_fmuladd32x4(v_shuffle64x2(v29, v29, 1, 3), 0x4200000042000000, v24);
            v31 = a2->f0x40_32;
            v32 = a2->f0x50_32;
            v33 = a2->f0x54_32;
            v34 = a2->f0x60_32;
            v35 = a2->f0x64_32;
            *(uint128_t *)a1 = v_fmuladd32x4(v15, v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fmuladd32x4(v17, v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), v16)));
            *(uint128_t *)v20 = v_fmuladd32x4(v15, v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fmuladd32x4(v17, v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), v16)));
            v36 = (uint32_t)v30;
            *(uint128_t *)v21 = v_fmuladd32x4(v15, v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fmuladd32x4(v17, v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v16)));
            *(uint128_t *)v23 = v_fmuladd32x4(v15, v_shuffle32x4(v30, v30, 2, 2, 6, 6), v_fmuladd32x4(v17, v_shuffle32x4(v30, v30, 1, 1, 5, 5), v_fmuladd32x4(v16, v_shuffle32x4(v36, v36, 0, 0, 0, 0), v22)));
            return (uint64_t)(uint32_t)v4;
        }
    }
    v37 = (struct s_14011d0d0_33 *)VCALL(a2, 82)(a2);
    if (v37 == NULL) {
        if (a4 == 0) {
            v38 = *(uint128_t *)((void *)a2 + 112);
            v39 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v38, v38, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v40 = *(uint128_t *)&a2->f0x40_32;
            v41 = *(uint128_t *)&a2->f0x50_32;
            v42 = *(uint128_t *)&a2->f0x60_32;
            v43 = v_fmuladd32x4(v_shuffle64x2(v39, v39, 1, 3), 0x4200000042000000, v38);
        } else {
            v44 = *(uint128_t *)&a2->f0x50_32;
            v45 = *(uint128_t *)&a2->f0x60_32;
            v46 = *(uint128_t *)((void *)a2 + 112);
            v47 = v_fadd32x4(v_shuffle32x4(v44, v_shuffle32x4(v45, v44, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v48 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v46, v46, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v40 = v_fmul32x4(v47, *(uint128_u *)&a2->f0x40_32);
            v41 = v_fmul32x4(v47, v44);
            v42 = v_fmul32x4(v47, v45);
            v43 = v_fmuladd32x4(v_shuffle64x2(v48, v48, 1, 3), 0x4200000042000000, v46);
        }
        *(uint128_t *)a1 = v40;
        *(uint128_t *)(a1 + 16) = v41;
        *(uint128_t *)(a1 + 32) = v42;
        *(uint128_t *)(a1 + 48) = v43;
        return 0xffffffff;
    }
    local_7c = 0;
    sub_140047dc0(v37, a3, &local_7c);
    v49 = local_7c;
    sub_144f4f860(v37->f0x28_64, v37->f0x38_64, v49, local_c8);
    if (a4 == 0) {
        v50 = *(uint128_t *)((void *)a2 + 112);
        v51 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v50, v50, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v52 = *(uint128_t *)&a2->f0x40_32;
        v53 = *(uint128_t *)&a2->f0x50_32;
        v54 = *(uint128_t *)&a2->f0x60_32;
        v55 = v_fmuladd32x4(v_shuffle64x2(v51, v51, 1, 3), 0x4200000042000000, v50);
    } else {
        v56 = *(uint128_t *)&a2->f0x50_32;
        v57 = *(uint128_t *)&a2->f0x60_32;
        v58 = *(uint128_t *)((void *)a2 + 112);
        v59 = v_fadd32x4(v_shuffle32x4(v56, v_shuffle32x4(v57, v56, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v60 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v58, v58, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v52 = v_fmul32x4(v59, *(uint128_u *)&a2->f0x40_32);
        v53 = v_fmul32x4(v59, v56);
        v54 = v_fmul32x4(v59, v57);
        v55 = v_fmuladd32x4(v_shuffle64x2(v60, v60, 1, 3), 0x4200000042000000, v58);
    }
    v61 = *(uint32_u *)local_c8;
    v62 = *(uint32_u *)&local_c8[4];
    v63 = *(uint32_u *)&local_c8[8];
    v64 = *(uint32_u *)&local_c8[24];
    v65 = *(uint32_u *)&local_c8[40];
    v66 = *(uint32_u *)&local_c8[56];
    v67 = *(uint32_u *)&local_c8[16];
    v68 = *(uint32_u *)&local_c8[20];
    v69 = *(uint32_u *)&local_c8[32];
    v70 = *(uint32_u *)&local_c8[36];
    v71 = *(uint32_u *)&local_c8[48];
    v72 = *(uint32_u *)&local_c8[52];
    *(uint128_t *)a1 = v_fmuladd32x4(v54, v_shuffle32x4(v63, v63, 0, 0, 0, 0), v_fmuladd32x4(v53, v_shuffle32x4(v62, v62, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v61, v61, 0, 0, 0, 0), v52)));
    *(uint128_t *)(a1 + 16) = v_fmuladd32x4(v54, v_shuffle32x4(v64, v64, 0, 0, 0, 0), v_fmuladd32x4(v53, v_shuffle32x4(v68, v68, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v67, v67, 0, 0, 0, 0), v52)));
    *(uint128_t *)(a1 + 32) = v_fmuladd32x4(v54, v_shuffle32x4(v65, v65, 0, 0, 0, 0), v_fmuladd32x4(v53, v_shuffle32x4(v70, v70, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v69, v69, 0, 0, 0, 0), v52)));
    *(uint128_t *)(a1 + 48) = v_fmuladd32x4(v54, v_shuffle32x4(v66, v66, 0, 0, 0, 0), v_fmuladd32x4(v53, v_shuffle32x4(v72, v72, 0, 0, 0, 0), v_fmuladd32x4(v52, v_shuffle32x4(v71, v71, 0, 0, 0, 0), v55)));
    return (uint64_t)v49;
}
