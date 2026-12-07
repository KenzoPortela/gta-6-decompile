#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144310970.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400c0dc0.h"
#include "americas/src/sub_story/game/task/ai_140e52d10.h"
#include "americas/src/sub_story/game/renderer/renderer_141b93fe0.h"
#include "americas/src/sub_story/game/peds/peds_144fde390.h"
#include "americas/src/sub_story/game/peds/peds_144fde3f0.h"
#include "americas/src/sub_story/game/script/script_14520f7a0.h"

int8_t sub_144310970(void *a1, struct s_144310970_1 *a2, struct class_14655f2f0 *a3, uint128_t a4, uint64_t a5)
{
    void *v1, *v2, *v3, *v5, *v6;
    uint64_t v4, v7;
    uint128_t v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55;
    uint8_t local_f8[64];
    uint8_t local_b8[64];

    *(uint64_u *)a1 = 0x3f800000;
    *(uint64_u *)(a1 + 8) = 0;
    v1 = a1 + 16;
    *(uint64_u *)v1 = 0x3f80000000000000;
    *(uint64_u *)(v1 + 8) = 0;
    v2 = a1 + 32;
    *(uint64_u *)v2 = 0;
    *(uint64_u *)(v2 + 8) = 0x3f800000;
    v3 = a1 + 48;
    *(uint128_t *)v3 = 0;
    if (a3 == NULL) {
        return 0;
    }
    v4 = sub_14520f7a0(a2->f0x9c_32);
    if (v4 == 0) {
        return 0;
    }
    v5 = (void *)(v4 + 3008);
    if ((uint8_t)sub_144fde3f0(v5) == 0) {
        return 0;
    }
    v6 = (void *)a5;
    *(v256_u *)local_f8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_f8 = 0x3f800000;
    *(uint32_u *)&local_f8[20] = 0x3f800000;
    *(uint32_u *)&local_f8[40] = 0x3f800000;
    v7 = sub_141b93fe0(a3, local_f8);
    if (v6 == NULL) {
        sub_144fde390(v5, local_b8, 0);
        v8 = *(uint128_t *)local_b8;
        v9 = *(uint32_u *)&local_b8[12];
        v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
        v11 = *(uint128_t *)&local_b8[32];
        v12 = *(uint128_t *)&local_b8[16];
        v13 = v_fadd32x4(v8, v8);
        v14 = v_shuffle32x4(v8, v8, 1, 2, 4, 7);
        v15 = v_shuffle32x4(v8, v8, 2, 0, 5, 7);
        v16 = v_shuffle32x4(v13, v13, 1, 2, 4, 7);
        v17 = v_shuffle32x4(v13, v13, 2, 0, 5, 7);
        v18 = v_fmuladd32x4(v15, v13, v_fmul32x4(v16, v10));
        v19 = v_fmuladd32x4(v_fneg32x4(v10), v17, v_fmul32x4(v14, v13));
        v20 = v_fmuladd32x4(v_fneg32x4(v17), v15, v_fneg32x4(v_fmuladd32x4(v14, v16, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v21 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v12, v12, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v22 = v_fmul32x4(v_shuffle32x4(v19, v_shuffle32x4(v20, v18, 0, 5, 2, 3), 4, 5, 2, 3), v11);
        v23 = v_fmul32x4(v_shuffle32x4(v18, v_shuffle32x4(v19, v20, 0, 5, 2, 3), 4, 5, 2, 3), v11);
        v24 = v_fmul32x4(v_shuffle32x4(v20, v_shuffle32x4(v18, v19, 0, 5, 2, 3), 4, 5, 2, 3), v11);
        v25 = v_fmuladd32x4(v_shuffle64x2(v21, v21, 1, 3), 0x4200000042000000, v12);
    } else {
        v22 = *(uint128_t *)v6;
        v23 = *(uint128_t *)(v6 + 16);
        v24 = *(uint128_t *)(v6 + 32);
        v25 = *(uint128_t *)(v6 + 48);
    }
    v26 = *(uint32_u *)local_f8;
    v27 = *(uint32_u *)&local_f8[4];
    v28 = *(uint32_u *)&local_f8[8];
    v29 = *(uint32_u *)&local_f8[24];
    v30 = *(uint32_u *)&local_f8[40];
    v31 = *(uint32_u *)&local_f8[16];
    v32 = *(uint32_u *)&local_f8[20];
    v33 = v_fmuladd32x4(v24, v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fmuladd32x4(v23, v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v22)));
    v34 = *(uint32_u *)&local_f8[32];
    v35 = *(uint32_u *)&local_f8[36];
    v36 = v_fmuladd32x4(v24, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmuladd32x4(v23, v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), v22)));
    v37 = *(uint32_u *)&local_f8[52];
    v38 = *(uint32_u *)&local_f8[56];
    v39 = v_fmuladd32x4(v24, v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fmuladd32x4(v23, v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v22)));
    v40 = *(uint32_u *)&local_f8[48];
    v41 = v_fmuladd32x4(v24, v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_fmuladd32x4(v23, v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_fmuladd32x4(v22, v_shuffle32x4(v40, v40, 0, 0, 0, 0), v25)));
    if (as_f32((uint32_t)a4) > 0.0f) {
        *(v256_u *)local_b8 = v256(0, 0, 0, 0);
        *(v256_u *)&local_b8[32] = v256(0, 0, 0, 0);
        *(uint32_u *)local_b8 = 0x3f800000;
        *(uint32_u *)&local_b8[20] = 0x3f800000;
        *(uint32_u *)&local_b8[40] = 0x3f800000;
        sub_140e569f0(a3, 0.0, a4, local_b8, 1);
        v42 = *(uint32_u *)&local_b8[16];
        v43 = *(uint32_u *)&local_b8[32];
        v44 = *(uint32_u *)&local_b8[48];
        v45 = *(uint32_u *)local_b8;
        v46 = *(uint32_u *)&local_b8[4];
        v47 = *(uint32_u *)&local_b8[8];
        v48 = *(uint32_u *)&local_b8[36];
        v49 = *(uint32_u *)&local_b8[24];
        v50 = *(uint32_u *)&local_b8[20];
        v51 = *(uint32_u *)&local_b8[52];
        v52 = *(uint32_u *)&local_b8[40];
        v53 = *(uint32_u *)&local_b8[56];
        v41 = v_fmuladd32x4(v39, v_shuffle32x4(v53, v53, 0, 0, 0, 0), v_fmuladd32x4(v36, v_shuffle32x4(v51, v51, 0, 0, 0, 0), v_fmuladd32x4(v33, v_shuffle32x4(v44, v44, 0, 0, 0, 0), v41)));
        v54 = v_fmuladd32x4(v39, v_shuffle32x4(v47, v47, 0, 0, 0, 0), v_fmuladd32x4(v36, v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_fmul32x4(v33, v_shuffle32x4(v45, v45, 0, 0, 0, 0))));
        v55 = v_fmuladd32x4(v39, v_shuffle32x4(v49, v49, 0, 0, 0, 0), v_fmuladd32x4(v36, v_shuffle32x4(v50, v50, 0, 0, 0, 0), v_fmul32x4(v33, v_shuffle32x4(v42, v42, 0, 0, 0, 0))));
        v39 = v_fmuladd32x4(v39, v_shuffle32x4(v52, v52, 0, 0, 0, 0), v_fmuladd32x4(v36, v_shuffle32x4(v48, v48, 0, 0, 0, 0), v_fmul32x4(v33, v_shuffle32x4(v43, v43, 0, 0, 0, 0))));
        v33 = v54;
        v36 = v55;
    }
    *(uint128_t *)a1 = v33;
    *(uint128_t *)v1 = v36;
    *(uint128_t *)v2 = v39;
    *(uint128_t *)v3 = v41;
    return 1;
}
