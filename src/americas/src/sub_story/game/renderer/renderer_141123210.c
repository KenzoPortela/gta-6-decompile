#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141123210.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/network/network_144f4f7c0.h"
#include "americas/src/sub_story/game/network/network_144f4f800.h"
#include "americas/src/sub_story/game/audio/audio_145026220.h"

void sub_141123210(struct s_141123210_0 *a1, struct s_141123210_1 *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v5, *v6, *v7;
    uint128_t v2, v3, v4, v8, v9, v10, v11, v12, v13, v14, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43;
    struct s_144f4f7c0_1 *v15;
    uint64_t v16;
    bool v17;
    uint8_t local_f8[64];
    uint8_t local_b8[64];

    v1 = (void *)a5;
    if (a2->f0x30_8 != 3) {
        v2 = a1->f0x10_32;
        v3 = a1->f0x14_32;
        v4 = a1->f0x18_32;
        v5 = (void *)a2 + 64;
        v6 = (void *)a2 + 80;
        v7 = (void *)a2 + 96;
        *(uint128_t *)a3 = v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)v7, v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)v6, v_fmul32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)v5)));
        v8 = a1->f0x20_32;
        v9 = a1->f0x24_32;
        v10 = a1->f0x28_32;
        *(uint128_t *)a4 = v_fmuladd32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), *(uint128_u *)v7, v_fmuladd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), *(uint128_u *)v6, v_fmul32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), *(uint128_u *)v5)));
        v11 = a1->f0x30_32;
        v12 = a1->f0x34_32;
        v13 = a1->f0x38_32;
        v14 = v_fmuladd32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), *(uint128_u *)v7, v_fmuladd32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), *(uint128_u *)v6, v_fmul32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), *(uint128_u *)v5)));
    } else {
        v15 = (struct s_144f4f7c0_1 *)VCALL(a2, 21)(a2);
        if (v15 == NULL) {
            return;
        }
        *(v256_u *)local_b8 = v256(0, 0, 0, 0);
        *(v256_u *)&local_b8[32] = v256(0, 0, 0, 0);
        *(uint32_u *)local_b8 = 0x3f800000;
        *(uint32_u *)&local_b8[20] = 0x3f800000;
        *(uint32_u *)&local_b8[40] = 0x3f800000;
        v16 = sub_144f4f800(a1, a2);
        v17 = (int32_t)v16 < 0;
        if (!v17) {
            sub_144f4f7c0(local_b8, v15, (uint32_t)v16);
        }
        v18 = *(uint128_t *)&local_b8[16];
        v19 = *(uint128_t *)local_b8;
        v20 = *(uint128_t *)&local_b8[32];
        v21 = a1->f0x10_32;
        v22 = a1->f0x20_32;
        v23 = v_shuffle32x4(v18, 0, 0, 4, 1, 5);
        v24 = a1->f0x14_32;
        v25 = v_shuffle32x4(v19, v20, 0, 4, 1, 5);
        v26 = v_shuffle32x4(v_shuffle32x4(v19, v20, 2, 6, 3, 7), v_shuffle32x4(v18, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v27 = v_shuffle32x4(v25, v23, 0, 4, 1, 5);
        v28 = v_shuffle32x4(v25, v23, 2, 6, 3, 7);
        v29 = a1->f0x18_32;
        v30 = a1->f0x30_32;
        v31 = a1->f0x24_32;
        v32 = v_fmuladd32x4(v26, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmuladd32x4(v28, v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fmul32x4(v27, v_shuffle32x4(v21, v21, 0, 0, 0, 0))));
        v33 = a1->f0x28_32;
        v34 = a1->f0x34_32;
        v35 = v_fmuladd32x4(v26, v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_fmuladd32x4(v28, v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v27)));
        v36 = a1->f0x38_32;
        v37 = v_fmuladd32x4(v26, v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_fmuladd32x4(v28, v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v27)));
        *(v256_u *)local_f8 = v256(0, 0, 0, 0);
        *(v256_u *)&local_f8[32] = v256(0, 0, 0, 0);
        *(uint32_u *)local_f8 = 0x3f800000;
        *(uint32_u *)&local_f8[20] = 0x3f800000;
        *(uint32_u *)&local_f8[40] = 0x3f800000;
        if (!v17) {
            sub_145026220(v15, (uint32_t)v16, local_f8);
        }
        v38 = *(uint128_t *)local_f8;
        v39 = *(uint128_t *)&local_f8[16];
        v40 = (uint32_t)v32;
        v41 = *(uint128_t *)&local_f8[32];
        *(uint128_t *)a3 = v_fmuladd32x4(v41, v_shuffle32x4(v32, v32, 2, 2, 6, 6), v_fmuladd32x4(v39, v_shuffle32x4(v32, v32, 1, 1, 5, 5), v_fmul32x4(v38, v_shuffle32x4(v40, v40, 0, 0, 0, 0))));
        v42 = (uint32_t)v35;
        v43 = (uint32_t)v37;
        *(uint128_t *)a4 = v_fmuladd32x4(v41, v_shuffle32x4(v35, v35, 2, 2, 6, 6), v_fmuladd32x4(v39, v_shuffle32x4(v35, v35, 1, 1, 5, 5), v_fmul32x4(v38, v_shuffle32x4(v42, v42, 0, 0, 0, 0))));
        v14 = v_fmuladd32x4(v41, v_shuffle32x4(v37, v37, 2, 2, 6, 6), v_fmuladd32x4(v39, v_shuffle32x4(v37, v37, 1, 1, 5, 5), v_fmul32x4(v38, v_shuffle32x4(v43, v43, 0, 0, 0, 0))));
    }
    *(uint128_t *)v1 = v14;
    return;
}
