#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1447c1800.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/physics/physics_1447b6a00.h"
#include "americas/src/sub_story/game/system/system_144ecd210.h"
#include "americas/src/sub_story/game/physics/physics_1451ee910.h"
#include "americas/src/sub_story/game/physics/physics_1451ee960.h"
#include "americas/src/sub_story/game/physics/physics_145336410.h"

void sub_1447c1800(struct s_1447c1800_0 *a1, uint8_t a2, void *a3)
{
    void *v1, *v21, *v23, *v25;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v22, v24, v26,
        v27;
    uint64_t v10, v20;
    struct s_1447c1800_33 *v28;
    uint128_t local_48;

    v1 = (void *)a1 + 768;
    sub_145336810(v1);
    v2 = *(uint128_t *)a3;
    if (sub_144ece020(a1) == 0) {
        sub_1451ee960(*(uint64_u *)(a1->f0x8_64 + 8), &local_48);
        v3 = local_48;
        v4 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = rsqrtps(v6);
        v8 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v6) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v6);
        v9 = rcpps(v8);
        v2 = v_select32x4(v_fcmp_olt32x4(v3, v8), v_fmul32x4(v_fmul32x4(v3, v2), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v8, v9, u128(0xbf800000bf800000, 0xbf800000bf800000))), v9, v9)), v2);
    } else {
        v10 = sub_144ece020(a1);
        sub_1451ee960(*(uint64_u *)(a1->f0x8_64 + 8), &local_48);
        v11 = *(uint128_t *)(v10 + 96);
        v12 = local_48;
        v13 = v_fsub32x4(v2, v11);
        v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_fmul32x4(v12, v12), v16) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v17 = rsqrtps(v16);
            v18 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v16) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v16);
            v19 = rcpps(v18);
            v2 = v_fadd32x4(v_select32x4(v_fcmp_olt32x4(v12, v18), v_fmul32x4(v_fmul32x4(v12, v13), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v18, v19, u128(0xbf800000bf800000, 0xbf800000bf800000))), v19, v19)), v13), v11);
        }
    }
    v20 = (uint64_t)a1 + ((uint64_t)a2 << 3) + 784;
    v21 = *(ptr_u *)v20;
    v22 = *(uint128_t *)(v21 + 48);
    v23 = v21 + 224;
    v24 = *(uint128_t *)v23;
    v25 = v21 + 208;
    v26 = v_fmuladd32x4(v_shuffle32x4(v24, v24, 1, 2, 4, 7), v_shuffle32x4(v22, v22, 2, 0, 5, 7), *(uint128_u *)v25);
    *(uint128_t *)v23 = v2;
    v27 = *(uint128_t *)(*(uint64_u *)v20 + 48);
    *(uint128_t *)v25 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v27, v27, 2, 0, 5, 7)), v_shuffle32x4(v2, v2, 1, 2, 4, 7), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v27, v27, 1, 2, 4, 7)), v_shuffle32x4(v2, v2, 2, 0, 5, 7), v_fmuladd32x4(v_shuffle32x4(v24, v24, 2, 0, 5, 7), v_shuffle32x4(v22, v22, 1, 2, 4, 7), v_fneg32x4(v26)))));
    sub_1447b6a00(v1, a2);
    if (a2 == 0) {
        sub_1451ee910(a1);
    }
    v28 = (struct s_1447c1800_33 *)sub_144ece020(a1);
    if (v28 != NULL) {
        v28->f0x8_8 = v28->f0x8_8 | 1;
    }
    return;
}
