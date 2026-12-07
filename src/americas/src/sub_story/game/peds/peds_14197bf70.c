#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14197bf70.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/system/system_144ecd210.h"
#include "americas/src/sub_story/game/physics/physics_1451ee960.h"
#include "americas/src/sub_story/game/physics/physics_1451ee9b0.h"
#include "americas/src/sub_story/game/physics/physics_1453f8750.h"

uint64_t sub_14197bf70(void *a1, void *a2, void *a3)
{
    struct s_14197bf70_32 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v13, v14, v15, v16, v17, v18, v19, v21, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50;
    uint64_t v12, v38;
    struct s_14197bf70_34 *v20;
    void *v22;
    struct s_14197bf70_35 *v51;
    uint8_t local_78[48];

    v1 = (struct s_14197bf70_32 *)sub_1453f8750(a1, &g_14ab440c8);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    if ((*(uint8_t *)(a1 + 28) & 8) != 0 || (*(uint8_t *)(a1 + 26) & 0x20) != 0) {
        return (uint64_t)v1;
    }
    v2 = *(uint128_t *)a3;
    if (sub_144ece020(v1) == 0) {
        sub_1451ee960(*(uint64_u *)(v1->f0x8_64 + 8), local_78);
        v3 = *(uint128_t *)local_78;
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
        sub_1451ee960(*(uint64_u *)(v1->f0x8_64 + 8), local_78);
        v13 = *(uint128_t *)(v12 + 96);
        v11 = *(uint128_t *)local_78;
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
    *(uint128_t *)local_78 = v2;
    VCALL(v1, 8)(v1, local_78, v11, v10);
    v20 = (struct s_14197bf70_34 *)sub_144ece020(v1);
    if (v20 != NULL) {
        v20->f0x8_8 = v20->f0x8_8 | 1;
    }
    v21 = *(uint128_t *)(a1 + 128);
    v22 = (void *)v1 + 192;
    v23 = *(uint128_t *)v22;
    *(uint128_t *)&local_78[32] = v_sub16x8(v21, v23);
    v24 = v_shuffle32x4(v_fsub32x4(v21, v23), *(uint128_u *)&local_78[32], 0, 1, 2, 7);
    v25 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v24, v24, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v26 = v_fmuladd32x4(v_shuffle64x2(v25, v25, 1, 3), 0x4200000042000000, v24);
    v27 = *(uint128_t *)a3;
    v28 = v_fadd32x4(v_fmuladd32x4(v_shuffle32x4(v27, v27, 2, 0, 5, 7), v_shuffle32x4(v26, v26, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v26, v26, 2, 0, 5, 7), v_shuffle32x4(v27, v27, 1, 2, 4, 7)))), *(uint128_u *)a2);
    if (sub_144ece020(v1) == 0) {
        sub_1451ee9b0(*(uint64_u *)(v1->f0x8_64 + 8), local_78);
        v29 = *(uint128_t *)local_78;
        v30 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
        v33 = rsqrtps(v32);
        v34 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v32) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33), v32);
        v35 = rcpps(v34);
        v36 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v34, v35, u128(0xbf800000bf800000, 0xbf800000bf800000))), v35, v35);
        v37 = v_fmul32x4(v_fmul32x4(v29, v28), v36);
        v28 = v_select32x4(v_fcmp_olt32x4(v29, v34), v37, v28);
    } else {
        v38 = sub_144ece020(v1);
        sub_1451ee9b0(*(uint64_u *)(v1->f0x8_64 + 8), local_78);
        v39 = *(uint128_t *)v22;
        v40 = *(uint128_t *)(v38 + 64);
        v41 = *(uint128_t *)local_78;
        *(uint128_t *)&local_78[16] = v_sub16x8(v39, v40);
        v42 = v_shuffle32x4(v_fsub32x4(v39, v40), *(uint128_u *)&local_78[16], 0, 1, 2, 7);
        v43 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v42, v42, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v44 = v_fmuladd32x4(v_shuffle64x2(v43, v43, 1, 3), 0x4200000042000000, v42);
        v45 = *(uint128_t *)(v38 + 96);
        v46 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v45, v45, 2, 0, 5, 7)), v_shuffle32x4(v44, v44, 1, 2, 4, 7), v_fmuladd32x4(v_shuffle32x4(v45, v45, 1, 2, 4, 7), v_shuffle32x4(v44, v44, 2, 0, 5, 7), *(uint128_u *)(v38 + 80)));
        v37 = v_fsub32x4(v28, v46);
        v47 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
        v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
        v36 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_fmul32x4(v41, v41), v36) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v49 = rsqrtps(v36);
            v36 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v36) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v49, v49), v36), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v49, v49), v36);
            v50 = rcpps(v36);
            v28 = v_fadd32x4(v_select32x4(v_fcmp_olt32x4(v41, v36), v_fmul32x4(v_fmul32x4(v37, v41), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v36, v50, u128(0xbf800000bf800000, 0xbf800000bf800000))), v50, v50)), v37), v46);
        }
    }
    *(uint128_t *)local_78 = v28;
    VCALL(v1, 7)(v1, local_78, v37, v36);
    v51 = (struct s_14197bf70_35 *)sub_144ece020(v1);
    if (v51 != NULL) {
        v51->f0x8_8 = v51->f0x8_8 | 1;
    }
    v1 = (struct s_14197bf70_32 *)VCALL(v1, 15)(v1);
    return (uint64_t)v1;
}
