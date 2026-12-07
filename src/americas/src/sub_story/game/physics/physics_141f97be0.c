#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141f97be0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_140103c40.h"
#include "americas/src/sub_story/game/physics/physics_14015bd30.h"
#include "americas/src/sub_story/game/frontend/frontend_1402969b0.h"
#include "americas/src/sub_story/game/task/ai_1402b1d20.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/physics/physics_144f4f860.h"

void sub_141f97be0(struct s_141f97be0_0 *a1, void *a2, uint64_t a3, struct s_140103c40_1 *a4)
{
    uint32_t v1, v49, v55;
    uint128_t v2, v4, v21, v22, v23, v24, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37,
        v38, v39, v40, v41, v42, v43, v44, v45, v47;
    void *v3, *v5, *v18, *v50, *v56;
    struct s_1402b3bd0_0 *v6;
    struct s_141f97be0_33 *v7;
    uint16_t v8, v9, v10, v19;
    struct s_141f97be0_34 *v11;
    uint64_t v12, v14, v15, v16, v17, v25, v46, v48, v51, v52, v53, v54, v57, v58;
    struct s_141f97be0_35 *v13;
    struct s_141f97be0_37 *v20;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint8_t local_e8[64];

    if (a4 == NULL) {
        v1 = a1->f0xc_32;
        local_f0 = a3;
        if (v1 == 0) {
            return;
        }
        v2 = *(uint128_t *)(a2 + 96);
        v3 = (void *)a1->f0x10_64;
        v4 = v_shuffle32x4(v2, *(uint128_u *)(a2 + 112), 3, 0, 7, 4);
        local_f8 = (uint64_t)v3 + ((uint64_t)v1 << 3);
        do {
            v5 = *(ptr_u *)v3;
            v6 = *(ptr_u *)v5;
            local_100 = (uint64_t)v5;
            if (v6 == NULL) goto continue_b21;
            v7 = (struct s_141f97be0_33 *)local_100;
            v8 = v7->f0x22_16;
            v9 = v7->f0x20_16;
            v10 = v8 - v9;
            if (v8 != v9) {
                v11 = (struct s_141f97be0_34 *)local_100;
                v12 = (uint64_t)((uint32_t)v10 << 4) * 5;
                v13 = (struct s_141f97be0_35 *)v11->f0x8_64;
                v14 = v13->f0x78_64;
                v15 = v13->f0x80_64;
                v16 = *(uint64_u *)(v11->f0x10_64 + 32) + ((uint32_t)((uint64_t)v9 * 5) << 4) + 68;
                v17 = 0;
                do {
                    v18 = (void *)(v16 + v17);
                    v19 = *(uint16_u *)v18;
                    if (v19 == 0xffff) goto continue_b18;
                    v20 = (struct s_141f97be0_37 *)local_f0;
                    sub_144f4f860(v20->f0x28_64, v20->f0x38_64, (uint32_t)*(int16_u *)(v18 - 4), local_e8);
                    v21 = *(uint128_t *)(v18 - 68);
                    v22 = *(uint32_u *)(v18 - 56);
                    v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
                    v24 = *(uint128_t *)&local_e8[16];
                    v25 = (uint32_t)v19 << 6;
                    v26 = v_fadd32x4(v21, v21);
                    v27 = v_shuffle32x4(v21, v21, 1, 2, 4, 7);
                    v28 = v_shuffle32x4(v21, v21, 2, 0, 5, 7);
                    v29 = v_shuffle32x4(v26, v26, 1, 2, 4, 7);
                    v30 = v_shuffle32x4(v26, v26, 2, 0, 5, 7);
                    v31 = v_fmuladd32x4(v_fneg32x4(v23), v30, v_fmul32x4(v27, v26));
                    v32 = v_fmuladd32x4(v28, v26, v_fmul32x4(v29, v23));
                    v33 = *(uint128_t *)&local_e8[32];
                    v34 = v_fmuladd32x4(v_fneg32x4(v30), v28, v_fneg32x4(v_fmuladd32x4(v27, v29, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                    v35 = *(uint128_t *)local_e8;
                    v36 = (uint32_t)v32;
                    v37 = (uint32_t)v34;
                    v38 = (uint32_t)v31;
                    v39 = v_fmuladd32x4(v33, v_shuffle32x4(v31, v31, 2, 2, 6, 6), v_fmuladd32x4(v24, v_shuffle32x4(v32, v32, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v35)));
                    v40 = *(uint32_u *)(v18 - 48);
                    v41 = v_fmuladd32x4(v33, v_shuffle32x4(v32, v32, 2, 2, 6, 6), v_fmuladd32x4(v24, v_shuffle32x4(v34, v34, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), v35)));
                    v42 = *(uint32_u *)(v18 - 52);
                    v43 = v_fmuladd32x4(v35, v_shuffle32x4(v42, v42, 0, 0, 0, 0), *(uint128_u *)&local_e8[48]);
                    v44 = v_fmuladd32x4(v33, v_shuffle32x4(v34, v34, 2, 2, 6, 6), v_fmuladd32x4(v24, v_shuffle32x4(v31, v31, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v35)));
                    v45 = *(uint32_u *)(v18 - 44);
                    v46 = v13->f0x78_64 + v25;
                    *(uint128_t *)v46 = v39;
                    *(uint128_t *)(v46 + 16) = v41;
                    *(uint128_t *)(v46 + 32) = v44;
                    v47 = v_fmul32x4(v_fmuladd32x4(v33, v_shuffle32x4(v45, v45, 0, 0, 0, 0), v_fmuladd32x4(v24, v_shuffle32x4(v40, v40, 0, 0, 0, 0), v43)), v_fadd32x4(v_shuffle32x4(v2, v4, 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)));
                    *(uint128_t *)(v46 + 48) = v47;
                    v13->f0x9c_8 = v13->f0x9c_8 | 4;
                    if (v14 != v15) {
                        v48 = v13->f0x80_64 + v25;
                        *(uint128_t *)v48 = v39;
                        *(uint128_t *)(v48 + 16) = v41;
                        *(uint128_t *)(v48 + 32) = v44;
                        *(uint128_t *)(v48 + 48) = v47;
                    }
                continue_b18:
                    v17 = v17 + 80;
                } while (v12 != v17);
                v6 = *(ptr_u *)local_100;
            }
            sub_1402b3bd0(v6, 0);
        continue_b21:
            v3 = v3 + 8;
        } while ((uint64_t)v3 != local_f8);
    } else {
        v49 = a1->f0xc_32;
        if (v49 != 0) {
            v50 = (void *)a1->f0x10_64;
            v51 = (uint64_t)v49 << 3;
            v52 = 0;
            do {
                v53 = v52 + 8;
                v54 = *(uint64_u *)(v50 + v52) + 84;
                *(uint8_t *)v54 = *(uint8_t *)v54 | 0x10;
                v52 = v53;
            } while (v51 != v52);
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 22))(a2)   != 0) {
            return;
        }
        v55 = a1->f0xc_32;
        if (v55 != 0) {
            v56 = (void *)a1->f0x10_64;
            v57 = (uint64_t)v55 << 3;
            v58 = 0;
            for (;;) {
                sub_140103c40(*(uint64_u *)(v56 + v58), a4);
                v58 = v58 + 8;
                if (v57 == v58) break;
            }
        }
    }
    return;
}
