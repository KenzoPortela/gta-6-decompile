#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1452a16c0.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/physics/physics_144e46ba0.h"
#include "americas/src/sub_story/game/physics/physics_144e46cc0.h"

uint64_t sub_1452a16c0(struct class_1465e71e0 *a1, void *a2, uint32_t a3)
{
    uint64_t v1;
    struct s_1452a16c0_33 *v2;
    struct s_1452a16c0_32 *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60,
        v61, v62, v63, v64, v65, v66, v67, v68;
    uint32_t local_fc;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[48];

    v1 = *(uint64_u *)&g_14ab7ef10;
    if (*(uint8_t *)(v1 + 1760) == 1) {
        v1 = sub_144e479a0(a3);
        if ((uint8_t)v1 != 0) {
            v2 = (struct s_1452a16c0_33 *)sub_140026890(a1->f0x20_64);
            v3 = (struct s_1452a16c0_32 *)a1->f0x20_64;
            sub_140019da0(*(uint32_u *)v3->f0x0_64, &local_fc);
            v1 = sub_1400275d0(v2->f0x20_32, v2->f0x28_64, a3, local_fc);
            sub_144e46ba0(v3, local_d8);
            local_f8 = *(uint128_t *)(v1 + 48);
            sub_144df39a0(&local_e8, local_d8, &local_f8);
            v4 = *(uint128_t *)v1;
            v5 = *(uint128_t *)(v1 + 16);
            v6 = *(uint128_t *)(v1 + 32);
            v7 = *(uint32_u *)(v1 + 40);
            v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
            v9 = local_e8;
            v10 = v_shuffle32x4(v6, v_shuffle32x4(v4, v5, 0, 5, 2, 3), 4, 5, 2, 3);
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 2, 0, 5, 6), v_shuffle32x4(v10, v10, 1, 2, 4, 5));
            v12 = v_fadd32x4(v11, v_shuffle32x4(v10, v10, 0, 1, 6, 4));
            v13 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v10, v11), v12, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v14 = rsqrtps(v13);
            v15 = v_shuffle32x4(v_shuffle32x4(v5, v6, 4, 5, 2, 3), v4, 2, 0, 5, 4);
            v16 = v_shuffle32x4(v_shuffle32x4(v4, v5, 4, 5, 2, 3), v6, 0, 5, 2, 3);
            v17 = v_shuffle32x4(v16, v16, 1, 2, 4, 4);
            v18 = v_fadd32x4(v15, v17);
            v19 = v_fsub32x4(v15, v17);
            v20 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v21 = v_shuffle32x4(v18, v19, 4, 1, 2, 3);
            v22 = v_shuffle32x4(v18, v19, 0, 5, 2, 3);
            v23 = (uint32_t)v20;
            v24 = *(uint32_u *)v1;
            v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
            v26 = *(uint32_u *)(v1 + 20);
            v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
            v28 = *(uint128_t *)&local_d8[32];
            v29 = *(uint128_t *)&local_d8[16];
            v30 = (uint32_t)v_fcmp_olt32x4(0, v12);
            v31 = v_select32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v20, v20, 3, 3, 7, 7), v_shuffle32x4(v19, v13, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v27, v8) & v_fcmp_olt32x4(v25, v8), v_fmul32x4(v_shuffle32x4(v20, v20, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v18, v19, 1, 0, 6, 6), v13, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v25, v27), v_fmul32x4(v_shuffle32x4(v20, v20, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v22, v22, 1, 2), v13, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v21, v21, 0, 2, 5, 4), v13, 4, 1, 2, 3), v_shuffle32x4(v23, v23, 0, 0, 0, 0)))));
            v32 = *(uint128_t *)local_d8;
            v33 = v_shuffle32x4(v28, v_shuffle32x4(v32, v29, 0, 5, 2, 3), 4, 5, 2, 3);
            v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 2, 0, 5, 6), v_shuffle32x4(v33, v33, 1, 2, 4, 5));
            v35 = v_fadd32x4(v34, v_shuffle32x4(v33, v33, 0, 1, 6, 4));
            v36 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v33, v34), v35, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v37 = (uint32_t)v_fcmp_olt32x4(0, v35);
            v38 = rsqrtps(v36);
            v39 = v_shuffle32x4(v_shuffle32x4(v29, v28, 4, 5, 2, 3), v32, 2, 0, 5, 4);
            v40 = v_shuffle32x4(v_shuffle32x4(v32, v29, 4, 5, 2, 3), v28, 0, 5, 2, 3);
            v41 = v_shuffle32x4(v40, v40, 1, 2, 4, 4);
            v42 = v_fadd32x4(v39, v41);
            v43 = v_fsub32x4(v39, v41);
            v44 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v38, v38), v36), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v45 = *(uint32_u *)&local_d8[40];
            v46 = v_shuffle32x4(v45, v45, 0, 0, 0, 0);
            v47 = v_shuffle32x4(v42, v43, 4, 1, 2, 3);
            v48 = v_shuffle32x4(v42, v43, 0, 5, 2, 3);
            v49 = (uint32_t)v44;
            v50 = *(uint32_u *)local_d8;
            v51 = v_shuffle32x4(v50, v50, 0, 0, 0, 0);
            v52 = *(uint32_u *)&local_d8[20];
            v53 = v_shuffle32x4(v52, v52, 0, 0, 0, 0);
            v54 = v_select32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v44, v44, 3, 3, 7, 7), v_shuffle32x4(v43, v36, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v53, v46) & v_fcmp_olt32x4(v51, v46), v_fmul32x4(v_shuffle32x4(v44, v44, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v42, v43, 1, 0, 6, 6), v36, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v51, v53), v_fmul32x4(v_shuffle32x4(v44, v44, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v48, v48, 1, 2), v36, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v47, v47, 0, 2, 5, 4), v36, 4, 1, 2, 3)))));
            v55 = (uint32_t)v54;
            v56 = v31 ^ u128(0x8000000080000000, 0x8000000080000000);
            v57 = v_shuffle32x4(v56, v31, 0, 5, 2, 7);
            v58 = v_shuffle32x4(v56, v31, 4, 1, 2, 7);
            v59 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v54, v54, 2, 2, 6, 6)), v_shuffle32x4(v58, v58, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v54, v54, 1, 1, 5, 5), v_shuffle64x2(v31, v56, 1, 2), v_fmuladd32x4(v_shuffle32x4(v55, v55, 0, 0, 0, 0), v_shuffle32x4(v57, v57, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v54, v54, 3, 3, 7, 7), v31))))));
            v60 = v_fadd32x4(v59, v59);
            v61 = v_shuffle32x4(v59, v59, 3, 3, 7, 7);
            v62 = v_shuffle32x4(v59, v59, 1, 2, 4, 7);
            v63 = v_shuffle32x4(v59, v59, 2, 0, 5, 7);
            v64 = v_shuffle32x4(v60, v60, 1, 2, 4, 7);
            v65 = v_shuffle32x4(v60, v60, 2, 0, 5, 7);
            v66 = v_fmuladd32x4(v63, v60, v_fmul32x4(v64, v61));
            v67 = v_fmuladd32x4(v_fneg32x4(v61), v65, v_fmul32x4(v62, v60));
            v68 = v_fmuladd32x4(v_fneg32x4(v65), v63, v_fneg32x4(v_fmuladd32x4(v62, v64, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            *(uint128_t *)a2 = v_shuffle32x4(v67, v_shuffle32x4(v68, v66, 0, 5, 2, 3), 4, 5, 2, 3);
            *(uint128_t *)(a2 + 16) = v_shuffle32x4(v66, v_shuffle32x4(v67, v68, 0, 5, 2, 3), 4, 5, 2, 3);
            *(uint128_t *)(a2 + 32) = v_shuffle32x4(v68, v_shuffle32x4(v66, v67, 0, 5, 2, 3), 4, 5, 2, 3);
            *(uint128_t *)(a2 + 48) = v9;
            return v1;
        }
    }
    *(uint64_u *)a2 = 0x3f800000;
    *(uint64_u *)(a2 + 8) = 0;
    *(uint64_u *)(a2 + 16) = 0x3f80000000000000;
    *(uint64_u *)(a2 + 24) = 0;
    *(uint64_u *)(a2 + 32) = 0;
    *(uint64_u *)(a2 + 40) = 0x3f800000;
    v9 = 0;
    *(uint128_t *)(a2 + 48) = v9;
    return v1;
}
