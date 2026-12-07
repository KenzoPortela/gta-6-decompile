#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141aca010.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/script/script_140194250.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/renderer/renderer_140cf2a00.h"
#include "americas/src/sub_story/game/peds/peds_14170ee30.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/script/script_144f62e80.h"
#include "americas/src/sub_story/game/renderer/renderer_145010070.h"
#include "americas/src/sub_story/game/task/ai_1451e8d80.h"
#include "americas/src/sub_story/game/renderer/renderer_14536b740.h"

void sub_141aca010(struct class_146698410 *a1, void *a2, struct class_1466998a0 *a3, uint32_t a4)
{
    uint32_t v1, v2, v3, v4, v7, v9, v27;
    uint8_t v5;
    uint64_t v6, v16, v34;
    struct s_141aca010_36 *v8;
    uint128_t v10, v11, v12, v13, v14, v15, v17, v18, v19, v20, v21, v22, v23, v24, v25, v28, v29, v30,
        v31, v32, v33, v35, v36, v37, v38, v39;
    struct s_141aca010_32 *v26;
    uint8_t local_110[20];
    uint8_t local_f8[64];
    uint8_t local_b8[20];

    v1 = a1->f0x10c_32;
    if (((v1 == a4) | (v1 == 2)) == 0) {
        v2 = a4 & 1;
        v3 = *(uint32_u *)(g_14615eac0 + ((uint64_t)(v2 == 0) << 2));
        v4 = v2 ^ 1;
        v5 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a3->f0x3b30_64 + 8)))) + ((uint64_t)v2 ^ 3) + 140);
        ((struct class_146698b00 *)((struct class_146698b00 *)local_b8))->ctor_2(a3, v5, v4);
        *(ptr_u *)local_b8 = (void *)&g_14669b000;
        v6 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_b8[8] + 0x3b30) + 8))));
        v7 = *(uint32_u *)(v6 + ((int64_t)((int32_t (*)(FD_ANYARGS))VCALL(local_b8, 1))(local_b8)   << 2) + 108);
        sub_1451e9330(((struct class_146696f80 *)(*(uint64_u *)&local_b8[8])), v7, ((struct s_14031f560_33 *)(local_110)), 0);
        v8 = ((struct s_1400e24b0_32 *)(*(ptr_u *)local_110));
        v9 = *(uint32_u *)&local_110[16];
        sub_14536b740(v8, *(uint64_u *)&local_110[8], ((struct s_14029a420_1 *)(local_f8)));
        v10 = *(uint128_t *)local_f8;
        v11 = *(uint128_t *)&local_f8[16];
        v12 = *(uint128_t *)&local_f8[32];
        v13 = *(uint128_t *)&local_f8[48];
        if (v9 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v8->f0x8_64)))) {
            v14 = u128(0x3f80000000000000, 0x0);
            v15 = 0;
        } else {
            v16 = VCALL(v8, 30)(v8, v9);
            VCALL(v8, 33)(v8, (uint32_t)v16, local_f8);
            v14 = *(uint128_t *)local_f8;
            v15 = *(uint128_t *)&local_f8[16];
        }
        v17 = v_shuffle32x4(v14, v14, 1, 2, 4, 7);
        v18 = v_fmuladd32x4(0, v12, v_fmuladd32x4(0, v11, v_fmuladd32x4(v_shuffle32x4((uint128_t)v3, (uint128_t)v3, 0, 0, 0, 0), v10, v13)));
        v19 = v_fneg32x4(v_shuffle32x4(v14, v14, 2, 0, 5, 7));
        v20 = v_fmuladd32x4(v19, v_shuffle32x4(v18, v18, 1, 2, 4, 7), v_fmul32x4(v17, v_shuffle32x4(v18, v18, 2, 0, 5, 7)));
        v21 = v_fadd32x4(v20, v20);
        v22 = v_fadd32x4(v15, v18);
        v23 = v_shuffle32x4(v14, v14, 3, 3, 7, 7);
        v24 = v_fmuladd32x4(v19, v_shuffle32x4(v21, v21, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v21, v21, 2, 0, 5, 7), v17));
    } else {
        sub_141aca360(a1->f0x100_64, v1, ((struct s_14001b020_1 *)(local_110)), a3, a4);
        sub_1451e9330(((struct class_146696f80 *)(*(uint64_u *)local_110)), *(uint32_u *)&local_110[8], ((struct s_14031f560_33 *)(local_b8)), 0);
        v25 = *(uint128_t *)(((char *)((void *)a1)) + 224);
        v26 = ((struct s_1400e24b0_32 *)(*(ptr_u *)local_b8));
        v27 = *(uint32_u *)&local_b8[16];
        sub_14536b740(v26, *(uint64_u *)&local_b8[8], ((struct s_14029a420_1 *)(local_f8)));
        v28 = *(uint128_t *)local_f8;
        v29 = *(uint128_t *)&local_f8[16];
        v30 = *(uint128_t *)&local_f8[32];
        v31 = *(uint128_t *)&local_f8[48];
        if (v27 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v26->f0x8_64)))) {
            v32 = u128(0x3f80000000000000, 0x0);
            v33 = 0;
        } else {
            v34 = VCALL(v26, 30)(v26, v27);
            VCALL(v26, 33)(v26, (uint32_t)v34, local_f8);
            v32 = *(uint128_t *)local_f8;
            v33 = *(uint128_t *)&local_f8[16];
        }
        v35 = (uint32_t)v25;
        v36 = v_fmuladd32x4(v_shuffle32x4(v25, v25, 2, 2, 6, 6), v30, v_fmuladd32x4(v_shuffle32x4(v25, v25, 1, 1, 5, 5), v29, v_fmuladd32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), v28, v31)));
        v37 = v_shuffle32x4(v32, v32, 1, 2, 4, 7);
        v38 = v_fneg32x4(v_shuffle32x4(v32, v32, 2, 0, 5, 7));
        v39 = v_fmuladd32x4(v38, v_shuffle32x4(v36, v36, 1, 2, 4, 7), v_fmul32x4(v37, v_shuffle32x4(v36, v36, 2, 0, 5, 7)));
        v21 = v_fadd32x4(v39, v39);
        v22 = v_fadd32x4(v33, v36);
        v23 = v_shuffle32x4(v32, v32, 3, 3, 7, 7);
        v24 = v_fmuladd32x4(v38, v_shuffle32x4(v21, v21, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v21, v21, 2, 0, 5, 7), v37));
    }
    *(uint128_t *)a2 = v_fadd32x4(v_fmuladd32x4(v21, v23, v22), v24);
    return;
}

void sub_141aca360(uint64_t a1, uint32_t a2, struct s_141aca360_2 *a3, struct class_1466998a0 *a4, uint32_t a5)
{
    uint32_t v1, v2, v3, v6;
    uint8_t v4;
    uint64_t v5;
    uint8_t local_40[16];

    v1 = a5;
    if (((a2 == v1) | (a2 == 2)) == 0) {
        v2 = v1 & 1;
        v3 = v2 ^ 1;
        v4 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a4->f0x3b30_64 + 8)))) + ((uint64_t)v2 ^ 3) + 140);
        ((struct class_146698b00 *)((struct class_146698b00 *)local_40))->ctor_2(a4, v4, v3);
        *(ptr_u *)local_40 = (void *)&g_14669b000;
        v5 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_40[8] + 0x3b30) + 8))));
        v6 = *(uint32_u *)(v5 + ((int64_t)((int32_t (*)(FD_ANYARGS))VCALL(local_40, 1))(local_40)   << 2) + 108);
        a3->f0x0_64 = *(uint64_u *)&local_40[8];
        a3->f0x8_32 = v6;
        return;
    }
    a4->vt->vf7(a4, a3, a1, a4); return;
}
