#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1413ad420.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/physics/physics_1447b6a00.h"
#include "americas/src/sub_story/game/system/system_144ecd210.h"
#include "americas/src/sub_story/game/physics/physics_1451ee910.h"
#include "americas/src/sub_story/game/physics/physics_1451ee960.h"
#include "americas/src/sub_story/game/physics/physics_1451ee9b0.h"
#include "americas/src/sub_story/game/physics/physics_145336410.h"

void sub_1413ad420(struct s_1413ad420_0 *a1, uint8_t a2, void *a3, void *a4)
{
    void *v1, *v45;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v46;
    uint64_t v10, v28, v44;
    struct s_1413ad420_33 *v47;
    uint8_t local_78[32];

    v1 = (void *)a1 + 768;
    sub_145336810(v1);
    v2 = *(uint128_t *)a4;
    if (sub_144ece020(a1) == 0) {
        sub_1451ee960(*(uint64_u *)(a1->f0x8_64 + 8), local_78);
        v3 = *(uint128_t *)local_78;
        v4 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = rsqrtps(v6);
        v8 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v6) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v6);
        v9 = rcpps(v8);
        v2 = v_select32x4(v_fcmp_olt32x4(v3, v8), v_fmul32x4(v_fmul32x4(v3, v2), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v8, v9, u128(0xbf800000bf800000, 0xbf800000bf800000))), v9, v9)), v2);
    } else {
        v10 = sub_144ece020(a1);
        sub_1451ee960(*(uint64_u *)(a1->f0x8_64 + 8), local_78);
        v11 = *(uint128_t *)(v10 + 96);
        v12 = *(uint128_t *)local_78;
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
    v20 = *(uint128_t *)a3;
    if (sub_144ece020(a1) == 0) {
        sub_1451ee9b0(*(uint64_u *)(a1->f0x8_64 + 8), local_78);
        v21 = *(uint128_t *)local_78;
        v22 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v25 = rsqrtps(v24);
        v26 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v24) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), v24);
        v27 = rcpps(v26);
        v20 = v_select32x4(v_fcmp_olt32x4(v21, v26), v_fmul32x4(v_fmul32x4(v21, v20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v26, v27, u128(0xbf800000bf800000, 0xbf800000bf800000))), v27, v27)), v20);
    } else {
        v28 = sub_144ece020(a1);
        sub_1451ee9b0(*(uint64_u *)(a1->f0x8_64 + 8), local_78);
        v29 = *(uint128_t *)((void *)a1 + 192);
        v30 = *(uint128_t *)(v28 + 64);
        v31 = *(uint128_t *)local_78;
        *(uint128_t *)&local_78[16] = v_sub16x8(v29, v30);
        v32 = v_shuffle32x4(v_fsub32x4(v29, v30), *(uint128_u *)&local_78[16], 0, 1, 2, 7);
        v33 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v32, v32, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v34 = v_fmuladd32x4(v_shuffle64x2(v33, v33, 1, 3), 0x4200000042000000, v32);
        v35 = *(uint128_t *)(v28 + 96);
        v36 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v35, v35, 2, 0, 5, 7)), v_shuffle32x4(v34, v34, 1, 2, 4, 7), v_fmuladd32x4(v_shuffle32x4(v35, v35, 1, 2, 4, 7), v_shuffle32x4(v34, v34, 2, 0, 5, 7), *(uint128_u *)(v28 + 80)));
        v37 = v_fsub32x4(v20, v36);
        v38 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
        v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
        v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_fmul32x4(v31, v31), v40) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v41 = rsqrtps(v40);
            v42 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v40) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v41, v41), v40), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v41, v41), v40);
            v43 = rcpps(v42);
            v20 = v_fadd32x4(v_select32x4(v_fcmp_olt32x4(v31, v42), v_fmul32x4(v_fmul32x4(v37, v31), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v42, v43, u128(0xbf800000bf800000, 0xbf800000bf800000))), v43, v43)), v37), v36);
        }
    }
    v44 = (uint64_t)a1 + ((uint64_t)a2 << 3) + 784;
    v45 = *(ptr_u *)v44;
    *(uint128_t *)(v45 + 224) = v2;
    v46 = *(uint128_t *)(*(uint64_u *)v44 + 48);
    *(uint128_t *)(v45 + 208) = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v46, v46, 2, 0, 5, 7)), v_shuffle32x4(v2, v2, 1, 2, 4, 7), v_fmuladd32x4(v_shuffle32x4(v46, v46, 1, 2, 4, 7), v_shuffle32x4(v2, v2, 2, 0, 5, 7), v20));
    sub_1447b6a00(v1, a2);
    if (a2 == 0) {
        sub_1451ee910(a1);
    }
    v47 = (struct s_1413ad420_33 *)sub_144ece020(a1);
    if (v47 != NULL) {
        v47->f0x8_8 = v47->f0x8_8 | 1;
    }
    return;
}
