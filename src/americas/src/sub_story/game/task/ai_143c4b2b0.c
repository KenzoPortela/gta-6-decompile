#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143c4b2b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400053d0.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f880.h"

int8_t sub_143c4b2b0(void *a1, struct s_143c4b2b0_1 *a2, struct s_140240750_0 *a3, uint64_t a4, uint64_t a5)
{
    struct s_144d9f880_0 *v1;
    void *v2, *v3, *v5, *v8, *v13, *v14, *v15;
    struct s_144d9f880_0 *v4;
    uint64_t v6;
    struct s_144d9f880_0 *v7;
    struct s_1400746e0_0 *v9;
    uint128_t v10, v11, v12, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30,
        v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49,
        v50, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65;
    struct s_143c4b2b0_32 *v51;
    uint32_t local_9c;
    uint8_t local_98[48];

    v1 = (struct s_144d9f880_0 *)VCALL(a2, 1)(a2);
    v2 = *(ptr_u *)&g_146de9850;
    if ((uint8_t)sub_144d9f880(v1, v2) == 0) {
        v3 = (void *)a5;
        v4 = (struct s_144d9f880_0 *)VCALL(a2, 1)(a2, v2);
        v5 = *(ptr_u *)&g_146de98d0;
        v6 = sub_144d9f880(v4, v5);
        if ((uint8_t)v6 == 0) {
            v7 = (struct s_144d9f880_0 *)VCALL(a2, 1)(a2, v5);
            v8 = *(ptr_u *)&g_146de9988;
            if ((uint8_t)sub_144d9f880(v7, v8) == 0) {
                return 0;
            }
            if (VCALL(v3, 21)(v3, v8)   == 0) {
                return 0;
            }
            v9 = (struct s_1400746e0_0 *)VCALL(v3, 21)(v3);
            if ((uint8_t)sub_1400746e0(v9, a2->f0x8_32, &local_9c) == 0) {
                return 0;
            }
            VCALL(v3, 29)(v3, local_9c, a1);
            v10 = a2->f0x10_32;
            v11 = a2->f0x14_32;
            v12 = a2->f0x18_32;
            v13 = a1 + 48;
            v14 = a1 + 16;
            v15 = a1 + 32;
            *(uint128_t *)v13 = v_fmuladd32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), *(uint128_u *)v15, v_fmuladd32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), *(uint128_u *)v14, v_fmuladd32x4(*(uint128_t *)a1, v_shuffle32x4(v10, v10, 0, 0, 0, 0), *(uint128_u *)v13)));
            v16 = *(uint128_t *)&a2->f0x20_32;
            ((struct s_140382200_16 * (*)(FD_ANYARGS))sub_140382200)(a3, local_98, a4,   &v6);
            v17 = *(uint32_u *)&local_98[12];
            v18 = *(uint32_u *)local_98;
            v19 = *(uint32_u *)&local_98[4];
            v20 = *(uint32_u *)&local_98[8];
            v21 = v16 ^ u128(0x8000000080000000, 0x8000000080000000);
            v22 = v_shuffle32x4(v21, v16, 0, 5, 2, 7);
            v23 = v_shuffle32x4(v21, v16, 4, 1, 2, 7);
            v24 = v_fmuladd32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_shuffle32x4(v23, v23, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_shuffle64x2(v16, v21, 1, 2), v_fmuladd32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_shuffle32x4(v22, v22, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v16))));
            v25 = v_fadd32x4(v24, v24);
            v26 = v_shuffle32x4(v24, v24, 1, 2, 4, 7);
            v27 = v_shuffle32x4(v24, v24, 3, 3, 7, 7);
            v28 = v_shuffle32x4(v24, v24, 2, 0, 5, 7);
            v29 = v_shuffle32x4(v25, v25, 1, 2, 4, 7);
            v30 = v_shuffle32x4(v25, v25, 2, 0, 5, 7);
            v31 = v_fmuladd32x4(v28, v25, v_fmul32x4(v29, v27));
            v32 = v_fmuladd32x4(v_fneg32x4(v27), v30, v_fmul32x4(v26, v25));
            v33 = v_fmuladd32x4(v_fneg32x4(v30), v28, v_fneg32x4(v_fmuladd32x4(v26, v29, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            *(uint128_t *)a1 = v_shuffle32x4(v32, v_shuffle32x4(v33, v31, 0, 5, 2, 3), 4, 5, 2, 3);
            *(uint128_t *)v14 = v_shuffle32x4(v31, v_shuffle32x4(v32, v33, 0, 5, 2, 3), 4, 5, 2, 3);
            *(uint128_t *)v15 = v_shuffle32x4(v33, v_shuffle32x4(v31, v32, 0, 5, 2, 3), 4, 5, 2, 3);
        } else {
            v34 = *(uint128_t *)(v3 + 96);
            v35 = *(uint128_t *)(v3 + 112);
            v36 = *(uint128_t *)(v3 + 64);
            v37 = *(uint128_t *)(v3 + 80);
            v38 = a2->f0x24_32;
            v39 = a2->f0x28_32;
            v40 = a2->f0x38_32;
            v41 = a2->f0x48_32;
            v42 = a2->f0x58_32;
            v43 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v35, v35, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v44 = a2->f0x20_32;
            v45 = a2->f0x30_32;
            v46 = a2->f0x34_32;
            v47 = a2->f0x40_32;
            v48 = a2->f0x44_32;
            v49 = a2->f0x50_32;
            v50 = a2->f0x54_32;
            *(uint128_t *)a1 = v_fmuladd32x4(v34, v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_fmuladd32x4(v37, v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v44, v44, 0, 0, 0, 0), v36)));
            *(uint128_t *)(a1 + 16) = v_fmuladd32x4(v34, v_shuffle32x4(v40, v40, 0, 0, 0, 0), v_fmuladd32x4(v37, v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), v36)));
            *(uint128_t *)(a1 + 32) = v_fmuladd32x4(v34, v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_fmuladd32x4(v37, v_shuffle32x4(v48, v48, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0), v36)));
            *(uint128_t *)(a1 + 48) = v_fmuladd32x4(v34, v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_fmuladd32x4(v37, v_shuffle32x4(v50, v50, 0, 0, 0, 0), v_fmuladd32x4(v36, v_shuffle32x4(v49, v49, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v43, v43, 1, 3), 0x4200000042000000, v35))));
        }
    } else {
        sub_140240750(a3, local_98, a2->f0x10_32, 1, 0);
        v51 = *(ptr_u *)local_98;
        if (v51 == NULL) {
            return 0;
        }
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v51, 6))(v51)   != 24) {
            return 0;
        }
        ((uint64_t (*)(FD_ANYARGS))sub_1403839b0)(v51, local_98, a4, 0,   &v6);
        v52 = *(uint128_t *)local_98;
        v53 = *(uint32_u *)&local_98[12];
        v54 = v_shuffle32x4(v53, v53, 0, 0, 0, 0);
        v55 = *(uint128_t *)&local_98[16];
        v56 = *(uint128_t *)&local_98[32];
        v57 = v_fadd32x4(v52, v52);
        v58 = v_shuffle32x4(v52, v52, 1, 2, 4, 7);
        v59 = v_shuffle32x4(v52, v52, 2, 0, 5, 7);
        v60 = v_shuffle32x4(v57, v57, 1, 2, 4, 7);
        v61 = v_shuffle32x4(v57, v57, 2, 0, 5, 7);
        v62 = v_fmuladd32x4(v59, v57, v_fmul32x4(v60, v54));
        v63 = v_fmuladd32x4(v_fneg32x4(v54), v61, v_fmul32x4(v58, v57));
        v64 = v_fmuladd32x4(v_fneg32x4(v61), v59, v_fneg32x4(v_fmuladd32x4(v58, v60, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v65 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v55, v55, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)a1 = v_fmul32x4(v_shuffle32x4(v63, v_shuffle32x4(v64, v62, 0, 5, 2, 3), 4, 5, 2, 3), v56);
        *(uint128_t *)(a1 + 16) = v_fmul32x4(v_shuffle32x4(v62, v_shuffle32x4(v63, v64, 0, 5, 2, 3), 4, 5, 2, 3), v56);
        *(uint128_t *)(a1 + 32) = v_fmul32x4(v_shuffle32x4(v64, v_shuffle32x4(v62, v63, 0, 5, 2, 3), 4, 5, 2, 3), v56);
        *(uint128_t *)(a1 + 48) = v_fmuladd32x4(v_shuffle64x2(v65, v65, 1, 3), 0x4200000042000000, v55);
    }
    return 1;
}
