#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145ed2e00.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"

void sub_145ed2e00(struct s_145ed2e00_0 *a1, uint32_t a2, uint16_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    v256_t v1;
    void *v2, *v3, *v25, *v26;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v27;
    struct s_145ed2e00_32 *v11;
    struct s_145ed2e00_33 *v24;
    uint64_t v28, v29;
    uint8_t local_98[16];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = *(v256_u *)a4;
    v2 = a4 + 32;
    v3 = (void *)a1 + 32;
    *(v256_u *)v3 = *(v256_u *)v2;
    *(v256_u *)a1 = v1;
    if (a2 == 3) {
        local_68 = *(uint128_t *)(a7 + 112);
        sub_144dc3790(&local_68, local_98);
        v4 = *(uint128_t *)(a4 + 48);
        v5 = (uint64_t)v_fsub32x4(v4, *(uint128_u *)local_98);
        v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = rsqrtps(v8);
        v10 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v8), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v5), *(uint128_t *)(a4 + 16));
        *(uint128_t *)a1 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v10, v10, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v10, v10, 1, 2, 4, 7), 0x3f800000));
        *(uint128_t *)((void *)a1 + 16) = v10;
        *(uint64_u *)v3 = 0;
        *(uint64_u *)(v3 + 8) = 0x3f800000;
        *(uint128_t *)((void *)a1 + 48) = v4;
    } else if (a2 == 2) {
        v11 = (struct s_145ed2e00_32 *)a5;
        v12 = *(uint128_t *)a4;
        v13 = *(uint128_t *)(a4 + 16);
        v14 = *(uint128_t *)v2;
        v15 = v11->f0x30_32;
        v16 = v11->f0x34_32;
        v17 = v11->f0x38_32;
        v18 = *(uint128_t *)v11;
        v19 = *(uint128_t *)((void *)v11 + 16);
        v20 = *(uint128_t *)((void *)v11 + 32);
        *(uint128_t *)((void *)a1 + 48) = v_fmuladd32x4(v14, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fmuladd32x4(v13, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmuladd32x4(v12, v_shuffle32x4(v15, v15, 0, 0, 0, 0), *(uint128_u *)(a4 + 48))));
        if ((a3 >> 9) & 1) {
            v21 = (uint32_t)v20;
            v22 = (uint32_t)v19;
            v23 = (uint32_t)v18;
            *(uint128_t *)a1 = v_fmuladd32x4(v14, v_shuffle32x4(v18, v18, 2, 2, 6, 6), v_fmuladd32x4(v13, v_shuffle32x4(v18, v18, 1, 1, 5, 5), v_fmul32x4(v12, v_shuffle32x4(v23, v23, 0, 0, 0, 0))));
            *(uint128_t *)((void *)a1 + 16) = v_fmuladd32x4(v14, v_shuffle32x4(v19, v19, 2, 2, 6, 6), v_fmuladd32x4(v13, v_shuffle32x4(v19, v19, 1, 1, 5, 5), v_fmul32x4(v12, v_shuffle32x4(v22, v22, 0, 0, 0, 0))));
            *(uint128_t *)v3 = v_fmuladd32x4(v14, v_shuffle32x4(v20, v20, 2, 2, 6, 6), v_fmuladd32x4(v13, v_shuffle32x4(v20, v20, 1, 1, 5, 5), v_fmul32x4(v12, v_shuffle32x4(v21, v21, 0, 0, 0, 0))));
        }
    } else {
        if (a2 != 1) {
            return;
        }
        v24 = (struct s_145ed2e00_33 *)a8;
        if ((uint8_t)sub_145311e80(v24) == 0) {
            return;
        }
        v25 = (void *)a6;
        v26 = (void *)a1 + 48;
        *(uint128_t *)v26 = *(uint128_t *)(v25 + 48);
        if ((a3 >> 9) & 1) {
            v27 = *(uint128_t *)(v25 + 32);
            *(v256_u *)a1 = *(v256_u *)v25;
            *(uint128_t *)v3 = v27;
        }
        if ((a3 >> 10) & 1) {
            v28 = sub_144dd0bd0(v24->f0x28_32);
            if (v28 != 0) {
                local_78 = *(uint128_t *)(v28 + 112);
                sub_144dc3790(&local_78, &local_58);
                *(uint128_t *)v26 = local_58;
            }
        } else if ((a3 >> 11) & 1) {
            v29 = sub_144dd0bd0(v24->f0x28_32);
            if (v29 != 0) {
                local_88 = *(uint128_t *)(v29 + 112);
                sub_144dc3790(&local_88, local_98);
                a1->f0x38_32 = *(uint32_u *)&local_98[8];
            }
        }
    }
    return;
}
