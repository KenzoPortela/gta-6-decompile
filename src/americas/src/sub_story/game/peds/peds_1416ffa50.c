#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1416ffa50.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/system/system_144ecd210.h"
#include "americas/src/sub_story/game/physics/physics_1451ee960.h"
#include "americas/src/sub_story/game/physics/physics_1453f8750.h"

void sub_1416ffa50(struct s_1416ffa50_0 *a1, void *a2)
{
    struct s_1416ffa50_32 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v13, v14, v15, v16, v17, v18, v19;
    uint64_t v12;
    struct s_1416ffa50_34 *v20;
    uint128_t local_38;

    v1 = (struct s_1416ffa50_32 *)sub_1453f8750(a1, &g_14ab440c8);
    if (v1 == NULL) {
        return;
    }
    if ((a1->f0x1c_8 & 8) != 0 || (a1->f0x1a_8 & 0x20) != 0) {
        return;
    }
    v2 = *(uint128_t *)a2;
    if (sub_144ece020(v1) == 0) {
        sub_1451ee960(*(uint64_u *)(v1->f0x8_64 + 8), &local_38);
        v3 = local_38;
        v4 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = rsqrtps(v6);
        v8 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v6) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v6);
        v9 = rcpps(v8);
        v10 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v8, v9, u128(0xbf800000bf800000, 0xbf800000bf800000))), v9, v9);
        v11 = v_fmul32x4(v_fmul32x4(v3, v2), v10);
        v2 = v_select32x4(v_fcmp_olt32x4(v3, v8), v11, v2);
    } else {
        v12 = sub_144ece020(v1);
        sub_1451ee960(*(uint64_u *)(v1->f0x8_64 + 8), &local_38);
        v13 = *(uint128_t *)(v12 + 96);
        v11 = local_38;
        v14 = v_fsub32x4(v2, v13);
        v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v10 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_fmul32x4(v11, v11), v10) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v17 = rsqrtps(v10);
            v10 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v10) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v17, v17), v10), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v10);
            v18 = rcpps(v10);
            v19 = v_fcmp_olt32x4(v11, v10);
            v2 = v_fadd32x4(v_select32x4(v19, v_fmul32x4(v_fmul32x4(v11, v14), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v10, v18, u128(0xbf800000bf800000, 0xbf800000bf800000))), v18, v18)), v14), v13);
            v11 = v19;
        }
    }
    local_38 = v2;
    VCALL(v1, 8)(v1, &local_38, v11, v10);
    v20 = (struct s_1416ffa50_34 *)sub_144ece020(v1);
    if (v20 != NULL) {
        v20->f0x8_8 = v20->f0x8_8 | 1;
    }
    VCALL(v1, 15)(v1);
    return;
}
