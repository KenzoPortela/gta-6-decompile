#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144e23100.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_144e46ba0.h"
#include "americas/src/sub_story/game/physics/physics_144e46cc0.h"

uint64_t sub_144e23100(struct class_1465e71e0 *a1, void *a2, uint32_t a3)
{
    uint64_t v1;
    struct s_144e23100_33 *v2;
    struct s_144e23100_32 *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58;
    uint32_t local_bc;
    uint8_t local_b8[48];

    v1 = *(uint64_u *)&g_14ab7ef10;
    if (*(uint8_t *)(v1 + 1760) == 1) {
        v1 = sub_144e479a0(a3);
        if ((uint8_t)v1 != 0) {
            v2 = (struct s_144e23100_33 *)sub_140026890(a1->f0x20_64);
            v3 = (struct s_144e23100_32 *)a1->f0x20_64;
            sub_140019da0(*(uint32_u *)v3->f0x0_64, &local_bc);
            v1 = sub_1400275d0(v2->f0x20_32, v2->f0x28_64, a3, local_bc);
            sub_144e46ba0(v3, local_b8);
            v4 = *(uint128_t *)v1;
            v5 = *(uint128_t *)(v1 + 16);
            v6 = *(uint128_t *)(v1 + 32);
            v7 = *(uint32_u *)(v1 + 40);
            v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
            v9 = v_shuffle32x4(v6, v_shuffle32x4(v4, v5, 0, 5, 2, 3), 4, 5, 2, 3);
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 2, 0, 5, 6), v_shuffle32x4(v9, v9, 1, 2, 4, 5));
            v11 = v_fadd32x4(v10, v_shuffle32x4(v9, v9, 0, 1, 6, 4));
            v12 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v9, v10), v11, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v13 = rsqrtps(v12);
            v14 = v_shuffle32x4(v_shuffle32x4(v5, v6, 4, 5, 2, 3), v4, 2, 0, 5, 4);
            v15 = v_shuffle32x4(v_shuffle32x4(v4, v5, 4, 5, 2, 3), v6, 0, 5, 2, 3);
            v16 = v_shuffle32x4(v15, v15, 1, 2, 4, 4);
            v17 = v_fadd32x4(v14, v16);
            v18 = v_fsub32x4(v14, v16);
            v19 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v20 = v_shuffle32x4(v17, v18, 4, 1, 2, 3);
            v21 = v_shuffle32x4(v17, v18, 0, 5, 2, 3);
            v22 = (uint32_t)v19;
            v23 = *(uint32_u *)v1;
            v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
            v25 = *(uint32_u *)(v1 + 20);
            v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
            v27 = *(uint128_t *)&local_b8[32];
            v28 = *(uint128_t *)&local_b8[16];
            v29 = (uint32_t)v_fcmp_olt32x4(0, v11);
            v30 = v_select32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v19, v19, 3, 3, 7, 7), v_shuffle32x4(v18, v12, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v24, v8) & v_fcmp_olt32x4(v26, v8), v_fmul32x4(v_shuffle32x4(v19, v19, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v17, v18, 1, 0, 6, 6), v12, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v24, v26), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v21, v21, 1, 2), v12, 0, 5, 2, 3), v_shuffle32x4(v19, v19, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v20, v20, 0, 2, 5, 4), v12, 4, 1, 2, 3)))));
            v31 = *(uint128_t *)local_b8;
            v32 = v_shuffle32x4(v27, v_shuffle32x4(v31, v28, 0, 5, 2, 3), 4, 5, 2, 3);
            v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 2, 0, 5, 6), v_shuffle32x4(v32, v32, 1, 2, 4, 5));
            v34 = v_fadd32x4(v33, v_shuffle32x4(v32, v32, 0, 1, 6, 4));
            v35 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v32, v33), v34, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v36 = (uint32_t)v_fcmp_olt32x4(0, v34);
            v37 = rsqrtps(v35);
            v38 = v_shuffle32x4(v_shuffle32x4(v28, v27, 4, 5, 2, 3), v31, 2, 0, 5, 4);
            v39 = v_shuffle32x4(v_shuffle32x4(v31, v28, 4, 5, 2, 3), v27, 0, 5, 2, 3);
            v40 = v_shuffle32x4(v39, v39, 1, 2, 4, 4);
            v41 = v_fadd32x4(v38, v40);
            v42 = v_fsub32x4(v38, v40);
            v43 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v37, v37), v35), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v44 = *(uint32_u *)&local_b8[40];
            v45 = v_shuffle32x4(v44, v44, 0, 0, 0, 0);
            v46 = v_shuffle32x4(v41, v42, 4, 1, 2, 3);
            v47 = v_shuffle32x4(v41, v42, 0, 5, 2, 3);
            v48 = (uint32_t)v43;
            v49 = *(uint32_u *)local_b8;
            v50 = v_shuffle32x4(v49, v49, 0, 0, 0, 0);
            v51 = *(uint32_u *)&local_b8[20];
            v52 = v_shuffle32x4(v51, v51, 0, 0, 0, 0);
            v53 = v_select32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v43, v43, 3, 3, 7, 7), v_shuffle32x4(v42, v35, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v52, v45) & v_fcmp_olt32x4(v50, v45), v_fmul32x4(v_shuffle32x4(v43, v43, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v41, v42, 1, 0, 6, 6), v35, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v50, v52), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v47, v47, 1, 2), v35, 0, 5, 2, 3), v_shuffle32x4(v43, v43, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v46, v46, 0, 2, 5, 4), v35, 4, 1, 2, 3)))));
            v54 = (uint32_t)v53;
            v55 = v30 ^ u128(0x8000000080000000, 0x8000000080000000);
            v56 = v_shuffle32x4(v55, v30, 0, 5, 2, 7);
            v57 = v_shuffle32x4(v55, v30, 4, 1, 2, 7);
            v58 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v53, v53, 2, 2, 6, 6)), v_shuffle32x4(v57, v57, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v53, v53, 1, 1, 5, 5), v_shuffle64x2(v30, v55, 1, 2), v_fmuladd32x4(v_shuffle32x4(v54, v54, 0, 0, 0, 0), v_shuffle32x4(v56, v56, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v53, v53, 3, 3, 7, 7), v30))))));
            *(uint128_t *)a2 = v58;
            return v1;
        }
    }
    v58 = u128(0x3f80000000000000, 0x0);
    *(uint128_t *)a2 = v58;
    return v1;
}
