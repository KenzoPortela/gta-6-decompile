#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14210a190.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/task/ai_1412f6600.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/peds/peds_14526f780.h"
#include "americas/src/sub_story/game/task/ai_145311de0.h"

void sub_14210a190(struct class_14665a4f0 *a1)
{
    struct s_14210a190_32 *v1;
    uint64_t v2;
    uint32_t v3;
    struct s_14210a190_34 *v4;
    void *v5, *v6;
    uint128_t v7, v8, v10, v11, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26;
    float v9, v13;
    struct s_144e40a00_0 *v12;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (struct s_14210a190_32 *)a1->f0x10_64;
    v2 = sub_14526f780(v1->f0x9c_32);
    if (v2 == 0) {
        return;
    }
    v3 = *(uint32_u *)(sub_145311de0(a1) + 72);
    v4 = (struct s_14210a190_34 *)sub_144f200a0(v3);
    if (v4 == NULL) {
        return;
    }
    v5 = (void *)v4 + 112;
    local_a8 = *(uint128_t *)v5;
    sub_144dc3790(&local_a8, &local_68);
    v6 = (void *)v1 + 112;
    local_b8 = *(uint128_t *)v6;
    sub_144dc3790(&local_b8, &local_78);
    v7 = v_fsub32x4(local_78, local_68);
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = *(float_u *)&g_14a950a50;
    v10 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v11 = (uint128_t)as_u32(v9 * v9);
    if ((v_fcmp_uge32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return;
    }
    v12 = (struct s_144e40a00_0 *)sub_1450bb780(v4->f0x9c_32);
    if (v12 != NULL) {
        v13 = *(float_u *)&g_14a950a58;
        v14 = (uint128_t)as_u32(v13 * v13);
        sub_144e40a00(v12, &local_e8);
        v15 = local_e8;
        v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v18, v_shuffle32x4(v14, v14, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v19 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v18) & v_fmul32x4(rsqrtps(v18), v15);
            local_e8 = v19;
            local_c8 = *(uint128_t *)v6;
            sub_144dc3790(&local_c8, &local_88);
            local_d8 = *(uint128_t *)v5;
            sub_144dc3790(&local_d8, &local_98);
            v20 = v_fsub32x4(local_88, local_98);
            v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
            v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            v24 = *(uint32_u *)&g_14a950a54;
            v25 = v_shuffle32x4(v_fmul32x4(v19, v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v23) & v_fmul32x4(rsqrtps(v23), v20)), 0, 0, 1, 2, 7);
            v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)), v_shuffle32x4(v24, v24, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                sub_1412f7050(v2 + 6016);
            }
        }
    }
    return;
}
