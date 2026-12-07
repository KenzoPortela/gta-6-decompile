#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1409e4950.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1402b5ac0.h"
#include "americas/src/sub_story/game/physics/physics_1409e4b60.h"
#include "americas/src/sub_story/game/peds/peds_144633560.h"
#include "americas/src/sub_story/game/task/ai_144efb370.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/peds/peds_14526f780.h"
#include "americas/src/sub_story/game/task/ai_145311de0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457df140.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457df400.h"

int8_t sub_1409e4950(struct s_1409e4950_0 *a1, void *a2, uint8_t a3)
{
    struct s_1409e4950_32 *v1;
    struct s_1409e4950_33 *v2;
    struct s_1405bd320_0 *v3;
    struct s_1409e4950_34 *v4;
    uint32_t v5;
    struct s_1409e4950_36 *v6;
    uint64_t v7;
    bool v8;
    float v9, v14, v22;
    uint128_t v10, v11, v12, v13, v15, v16, v17, v18, v19, v20, v21, v23;
    uint32_t local_8c;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (struct s_1409e4950_32 *)a1->f0x10_64;
    v2 = (struct s_1409e4950_33 *)sub_14526f780(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1405bd320_0 *)v2->f0x1b80_64;
    v4 = (struct s_1409e4950_34 *)sub_1409e4b60((void *)v2 + 7024, 4);
    if (v4 == NULL) {
        return 0;
    }
    if ((v4->f0x18_8 & 1) == 0) {
        return 0;
    }
    if ((v2->f0x1bd5_8 & 8) != 0) {
        v5 = *(uint32_u *)(sub_145311de0(a1) + 72);
        v6 = (struct s_1409e4950_36 *)sub_144f200a0(v5);
        if (v6 != NULL) {
            v7 = sub_144efb370(v6->f0x9c_32);
            if ((uint8_t)v7 != 0) {
                v8 = (uint64_t)v3 == v2->f0x1b78_64;
                return !v8;
            }
        }
    }
    if (a3 == 0) {
        sub_1457df400(v3, &local_88, &local_8c);
        v9 = as_f32(local_8c);
        v10 = v_fsub32x4(*(uint128_t *)a2, local_88);
        v11 = (uint128_t)as_u32(v9 * v9);
        v12 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            return 0;
        }
        sub_1457df400(v4, &local_88, &local_8c);
        v14 = as_f32(local_8c);
        v15 = v_fsub32x4(*(uint128_t *)a2, local_88);
        v16 = (uint128_t)as_u32(v14 * v14);
        v17 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)), v_shuffle32x4(v16, v16, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            return 0;
        }
    } else {
        local_68 = *(uint128_t *)a2;
        if ((uint8_t)sub_144633f10(a1->f0x10_64, v3, &local_68) == 0) {
            return 0;
        }
        local_78 = *(uint128_t *)a2;
        if ((uint8_t)sub_144633f10(a1->f0x10_64, v4, &local_78) != 0) {
            return 0;
        }
    }
    ((float (*)(FD_ANYARGS))sub_1457df140)(v1, &local_88, v4,   &v7);
    v19 = v_fsub32x4(*(uint128_t *)a2, local_88);
    v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = v2->f0x16d8_f32 + 0.5f;
    v23 = (uint128_t)as_u32(v22 * v22);
    v8 = (v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)), v_shuffle32x4(v23, v23, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
    return !v8;
}
