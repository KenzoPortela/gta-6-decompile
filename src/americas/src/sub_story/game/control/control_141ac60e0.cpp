#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_141ac60e0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/script/script_144f62e80.h"
#include "americas/src/sub_story/game/renderer/renderer_145010070.h"
#include "americas/src/sub_story/game/task/ai_1451e8d80.h"
#include "americas/src/sub_story/game/renderer/renderer_14536b190.h"
#include "americas/src/sub_story/game/renderer/renderer_14536b740.h"

void sub_141ac60e0(struct class_1466998a0 *a1, void *a2)
{
    uint8_t v1, v23;
    uint64_t v2, v16, v24, v38;
    struct class_146696f80 *v3;
    uint32_t v4, v5, v9, v26, v27, v31;
    uint128_t v6, v7, v10, v11, v12, v13, v14, v15, v17, v18, v19, v20, v21, v22, v28, v29, v32, v33,
        v34, v35, v36, v37, v39, v40, v41, v42, v43, v44;
    struct s_141ac60e0_36 *v8;
    struct class_146696f80 *v25;
    struct s_141ac60e0_40 *v30;
    uint8_t local_168[12];
    uint8_t local_158[12];
    uint8_t local_148[64];
    uint8_t local_108[20];
    uint128_t local_e8;
    uint8_t local_d8[28];
    uint8_t local_b8[28];

    v1 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a1->f0x3b30_64 + 8)))) + 145);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_b8))->ctor_2(a1, v1, 1);
    *(ptr_u *)local_b8 = (void *)&g_14669b0e0;
    v2 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_b8[8] + 0x3b30) + 8))));
    v3 = ((struct class_146696f80 *)(*(ptr_u *)&local_b8[8]));
    v4 = *(uint32_u *)(v2 + ((int64_t)*(int32_u *)&local_b8[24] << 2) + 76);
    *(ptr_u *)local_158 = v3;
    *(uint32_u *)&local_158[8] = v4;
    v5 = (uint32_t)sub_14536b190(v3, v4);
    if (v5 != 1) {
        if (v5 == 0) {
            v6 = 0;
        } else {
            sub_1406a1720(((struct s_14001cf40_32 *)(local_158)), local_148);
            v6 = *(uint128_t *)local_148;
        }
    } else {
        sub_1451e9330(v3, v4, ((struct s_14031f560_33 *)(local_d8)), 0);
        sub_1406a1d70(((struct s_1400e24b0_2 *)(local_d8)), local_108);
        v7 = *(uint128_t *)local_108;
        v8 = ((struct s_1400e24b0_32 *)(*(ptr_u *)local_d8));
        v9 = *(uint32_u *)&local_d8[16];
        sub_14536b740(v8, *(uint64_u *)&local_d8[8], ((struct s_14029a420_1 *)(local_148)));
        v10 = *(uint128_t *)local_148;
        v11 = *(uint128_t *)&local_148[16];
        v12 = *(uint128_t *)&local_148[32];
        v13 = *(uint128_t *)&local_148[48];
        if (v9 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v8->f0x8_64)))) {
            v14 = u128(0x3f80000000000000, 0x0);
            v15 = 0;
        } else {
            v16 = VCALL(v8, 30)(v8, v9);
            VCALL(v8, 33)(v8, (uint32_t)v16, local_148);
            v14 = *(uint128_t *)local_148;
            v15 = *(uint128_t *)&local_148[16];
        }
        v17 = (uint32_t)v7;
        v18 = v_fmuladd32x4(v_shuffle32x4(v7, v7, 2, 2, 6, 6), v12, v_fmuladd32x4(v_shuffle32x4(v7, v7, 1, 1, 5, 5), v11, v_fmuladd32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v10, v13)));
        v19 = v_shuffle32x4(v14, v14, 1, 2, 4, 7);
        v20 = v_fneg32x4(v_shuffle32x4(v14, v14, 2, 0, 5, 7));
        v21 = v_fmuladd32x4(v20, v_shuffle32x4(v18, v18, 1, 2, 4, 7), v_fmul32x4(v19, v_shuffle32x4(v18, v18, 2, 0, 5, 7)));
        v22 = v_fadd32x4(v21, v21);
        v6 = v_fadd32x4(v_fmuladd32x4(v22, v_shuffle32x4(v14, v14, 3, 3, 7, 7), v_fadd32x4(v15, v18)), v_fmuladd32x4(v20, v_shuffle32x4(v22, v22, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v22, v22, 2, 0, 5, 7), v19)));
    }
    v23 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a1->f0x3b30_64 + 8)))) + 144);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_d8))->ctor_2(a1, v23, 0);
    *(ptr_u *)local_d8 = (void *)&g_14669b0e0;
    v24 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_d8[8] + 0x3b30) + 8))));
    v25 = ((struct class_146696f80 *)(*(ptr_u *)&local_d8[8]));
    v26 = *(uint32_u *)(v24 + ((int64_t)*(int32_u *)&local_d8[24] << 2) + 76);
    *(ptr_u *)local_168 = v25;
    *(uint32_u *)&local_168[8] = v26;
    v27 = (uint32_t)sub_14536b190(v25, v26);
    if (v27 != 1) {
        if (v27 == 0) {
            v28 = 0;
        } else {
            sub_1406a1720(((struct s_14001cf40_32 *)(local_168)), local_148);
            v28 = *(uint128_t *)local_148;
        }
    } else {
        sub_1451e9330(v25, v26, ((struct s_14031f560_33 *)(local_108)), 0);
        sub_1406a1d70(((struct s_1400e24b0_2 *)(local_108)), &local_e8);
        v29 = local_e8;
        v30 = ((struct s_1400e24b0_32 *)(*(ptr_u *)local_108));
        v31 = *(uint32_u *)&local_108[16];
        sub_14536b740(v30, *(uint64_u *)&local_108[8], ((struct s_14029a420_1 *)(local_148)));
        v32 = *(uint128_t *)local_148;
        v33 = *(uint128_t *)&local_148[16];
        v34 = *(uint128_t *)&local_148[32];
        v35 = *(uint128_t *)&local_148[48];
        if (v31 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v30->f0x8_64)))) {
            v36 = u128(0x3f80000000000000, 0x0);
            v37 = 0;
        } else {
            v38 = VCALL(v30, 30)(v30, v31);
            VCALL(v30, 33)(v30, (uint32_t)v38, local_148);
            v36 = *(uint128_t *)local_148;
            v37 = *(uint128_t *)&local_148[16];
        }
        v39 = (uint32_t)v29;
        v40 = v_fmuladd32x4(v_shuffle32x4(v29, v29, 2, 2, 6, 6), v34, v_fmuladd32x4(v_shuffle32x4(v29, v29, 1, 1, 5, 5), v33, v_fmuladd32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), v32, v35)));
        v41 = v_shuffle32x4(v36, v36, 1, 2, 4, 7);
        v42 = v_fneg32x4(v_shuffle32x4(v36, v36, 2, 0, 5, 7));
        v43 = v_fmuladd32x4(v42, v_shuffle32x4(v40, v40, 1, 2, 4, 7), v_fmul32x4(v41, v_shuffle32x4(v40, v40, 2, 0, 5, 7)));
        v44 = v_fadd32x4(v43, v43);
        v28 = v_fadd32x4(v_fmuladd32x4(v44, v_shuffle32x4(v36, v36, 3, 3, 7, 7), v_fadd32x4(v37, v40)), v_fmuladd32x4(v42, v_shuffle32x4(v44, v44, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v44, v44, 2, 0, 5, 7), v41)));
    }
    *(uint128_t *)a2 = v_fmul32x4(v_fadd32x4(v28, v6), u128(0x3f0000003f000000, 0x3f0000003f000000));
    return;
}
