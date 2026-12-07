#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1447c1590.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/physics/physics_1447b6a00.h"
#include "americas/src/sub_story/game/system/system_144ecd210.h"
#include "americas/src/sub_story/game/physics/physics_1451ee910.h"
#include "americas/src/sub_story/game/physics/physics_1451ee9b0.h"
#include "americas/src/sub_story/game/physics/physics_145336410.h"

void sub_1447c1590(struct s_1447c1590_0 *a1, uint8_t a2, void *a3)
{
    void *v1, *v26;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v27, v28;
    uint64_t v10;
    struct s_1447c1590_33 *v29;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (void *)a1 + 768;
    sub_145336810(v1);
    v2 = *(uint128_t *)a3;
    if (sub_144ece020(a1) == 0) {
        sub_1451ee9b0(*(uint64_u *)(a1->f0x8_64 + 8), &local_48);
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
        sub_1451ee9b0(*(uint64_u *)(a1->f0x8_64 + 8), &local_48);
        v11 = *(uint128_t *)((void *)a1 + 192);
        v12 = *(uint128_t *)(v10 + 64);
        v13 = local_48;
        local_58 = v_sub16x8(v11, v12);
        v14 = v_shuffle32x4(v_fsub32x4(v11, v12), local_58, 0, 1, 2, 7);
        v15 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v16 = v_fmuladd32x4(v_shuffle64x2(v15, v15, 1, 3), 0x4200000042000000, v14);
        v17 = *(uint128_t *)(v10 + 96);
        v18 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v17, v17, 2, 0, 5, 7)), v_shuffle32x4(v16, v16, 1, 2, 4, 7), v_fmuladd32x4(v_shuffle32x4(v17, v17, 1, 2, 4, 7), v_shuffle32x4(v16, v16, 2, 0, 5, 7), *(uint128_u *)(v10 + 80)));
        v19 = v_fsub32x4(v2, v18);
        v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_fmul32x4(v13, v13), v22) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v23 = rsqrtps(v22);
            v24 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v22) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v22);
            v25 = rcpps(v24);
            v2 = v_fadd32x4(v_select32x4(v_fcmp_olt32x4(v13, v24), v_fmul32x4(v_fmul32x4(v19, v13), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v24, v25, u128(0xbf800000bf800000, 0xbf800000bf800000))), v25, v25)), v19), v18);
        }
    }
    v26 = *(ptr_u *)((void *)a1 + ((uint64_t)a2 << 3) + 784);
    v27 = *(uint128_t *)(v26 + 48);
    v28 = *(uint128_t *)(v26 + 224);
    *(uint128_t *)(v26 + 208) = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v27, v27, 2, 0, 5, 7)), v_shuffle32x4(v28, v28, 1, 2, 4, 7), v_fmuladd32x4(v_shuffle32x4(v27, v27, 1, 2, 4, 7), v_shuffle32x4(v28, v28, 2, 0, 5, 7), v2));
    sub_1447b6a00(v1, a2);
    if (a2 == 0) {
        sub_1451ee910(a1);
    }
    v29 = (struct s_1447c1590_33 *)sub_144ece020(a1);
    if (v29 != NULL) {
        v29->f0x8_8 = v29->f0x8_8 | 1;
    }
    return;
}
