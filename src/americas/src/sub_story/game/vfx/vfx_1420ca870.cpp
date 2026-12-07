#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1420ca870.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_14014b910.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/renderer/renderer_14133ea10.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/script/script_144f62e80.h"
#include "americas/src/sub_story/game/renderer/renderer_145010070.h"
#include "americas/src/sub_story/game/task/ai_1451e8d80.h"
#include "americas/src/sub_story/game/renderer/renderer_14536b740.h"

void sub_1420ca870(void *a1, struct class_1466998a0 *a2, uint32_t a3)
{
    uint8_t v1;
    uint64_t v2, v5, v7, v15, v23;
    struct class_146696f80 *v3;
    uint32_t v4, v8;
    struct s_1420ca870_36 *v6;
    uint128_t v9, v10, v11, v13, v14, v16, v18, v19, v20, v21, v22, v24, v25, v26, v27, v28, v29, v30,
        v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46;
    struct s_144e05fa0_0 *v12;
    void *v17;
    uint128_t local_1c8;
    uint8_t local_1b8[64];
    uint8_t local_170[88];
    uint8_t local_118[64];

    v1 = *(uint8_t *)(a3 + sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 144);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_1b8))->ctor_2(a2, v1, a3);
    *(ptr_u *)local_1b8 = (void *)&g_14669b0e0;
    v2 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_1b8[8] + 0x3b30) + 8))));
    v3 = ((struct class_146696f80 *)(*(ptr_u *)&local_1b8[8]));
    v4 = *(uint32_u *)(v2 + ((int64_t)*(int32_u *)&local_1b8[24] << 2) + 76);
    sub_1451e9330(v3, v4, ((struct s_14031f560_33 *)(local_170)), 0);
    v5 = v3->vt->vf49(v3, v4);
    if ((uint8_t)v5 == 255) {
        *(ptr_u *)local_1b8 = (void *)&g_1462feb60;
        *(uint64_u *)&local_1b8[8] = 0;
        *(uint8_t *)&local_1b8[16] = 255;
    } else {
        v3->vt->vf9(v3, local_1b8, (uint32_t)v5);
    }
    sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v3->f0x3b30_64 + 8))));
    sub_1451e9330(v3, v4, ((struct s_14031f560_33 *)(local_118)), 0);
    sub_141342c90(((struct s_140045f20_0 *)(local_118)), ((struct s_140003c30_33 *)(local_1b8)));
    v6 = ((struct s_1400e24b0_32 *)(*(ptr_u *)local_170));
    v7 = *(uint64_u *)&local_170[8];
    v8 = *(uint32_u *)&local_170[16];
    *(uint128_t *)&local_170[56] = *(uint128_t *)local_1b8;
    sub_14536b740(v6, v7, ((struct s_14029a420_1 *)(local_1b8)));
    v9 = *(uint128_t *)local_1b8;
    v10 = *(uint128_t *)&local_1b8[16];
    v11 = *(uint128_t *)&local_1b8[32];
    v12 = (struct s_144e05fa0_0 *)v6->f0x8_64;
    *(uint128_t *)&local_170[40] = *(uint128_t *)&local_1b8[48];
    if (v8 == (uint32_t)sub_144e05fa0(v12)) {
        v13 = 0;
        v14 = u128(0x3f80000000000000, 0x0);
    } else {
        v15 = VCALL(v6, 30)(v6, v8);
        VCALL(v6, 33)(v6, (uint32_t)v15, local_1b8);
        v13 = *(uint128_t *)&local_1b8[16];
        v14 = *(uint128_t *)local_1b8;
    }
    local_1c8 = v13;
    a2->vt->vf17(a2, local_1b8);
    v16 = *(uint128_t *)&local_1b8[16];
    v17 = (void *)(uint64_t)a2->vt;
    *(uint128_t *)&local_170[24] = *(uint128_t *)&local_1b8[32];
    ((struct class_1466998a0_vtbl *)v17)->vf17(a2, local_118);
    v18 = *(uint128_t *)local_118;
    v19 = *(uint128_t *)&local_118[16];
    v20 = *(uint128_t *)&local_118[32];
    *(uint128_t *)&local_170[72] = *(uint128_t *)&local_118[48];
    sub_1451e9330(v3, v4, ((struct s_14031f560_33 *)(local_118)), 0);
    sub_14536b740(((struct s_1400e24b0_32 *)(*(uint64_u *)local_118)), *(uint64_u *)&local_118[8], ((struct s_14029a420_1 *)(local_1b8)));
    v21 = *(uint128_t *)&local_1b8[32];
    if (v4 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v3->f0x8_64)))) {
        v22 = u128(0x3f80000000000000, 0x0);
    } else {
        v23 = v3->vt->vf30(v3, v4);
        v3->vt->vf33(v3, (uint32_t)v23, local_1b8);
        v22 = *(uint128_t *)local_1b8;
    }
    v24 = v_shuffle32x4(v14, v14, 1, 2, 4, 7);
    v25 = v_fmul32x4(*(uint128_t *)&local_170[56], u128(0x3f000000, 0xbf00000000000000));
    v26 = (uint32_t)v25;
    v27 = v_fmuladd32x4(v_shuffle32x4(v25, v25, 2, 2, 6, 6), v11, v_fmuladd32x4(v_shuffle32x4(v25, v25, 1, 1, 5, 5), v10, v_fmuladd32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v9, *(uint128_u *)&local_170[40])));
    v28 = v_fneg32x4(v_shuffle32x4(v14, v14, 2, 0, 5, 7));
    v29 = v_fmuladd32x4(v28, v_shuffle32x4(v27, v27, 1, 2, 4, 7), v_fmul32x4(v24, v_shuffle32x4(v27, v27, 2, 0, 5, 7)));
    v30 = v_fadd32x4(v29, v29);
    v31 = *(uint128_t *)&local_170[72];
    v32 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v16, v_shuffle32x4(*(uint128_t *)&local_170[24], v16, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fadd32x4(v_fmuladd32x4(v30, v_shuffle32x4(v14, v14, 3, 3, 7, 7), v_fadd32x4(v27, local_1c8)), v_fmuladd32x4(v28, v_shuffle32x4(v30, v30, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v30, v30, 2, 0, 5, 7), v24))));
    v33 = (uint32_t)v32;
    v34 = v_shuffle32x4(v22, v22, 1, 2, 4, 7);
    v35 = v_fmuladd32x4(v_shuffle32x4(v32, v32, 2, 2, 6, 6), v20, v_fmuladd32x4(v_shuffle32x4(v32, v32, 1, 1, 5, 5), v19, v_fmuladd32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), v18, v31)));
    v36 = v_shuffle32x4(v22, v22, 2, 0, 5, 7);
    v37 = v_fmuladd32x4(v36, v_shuffle32x4(v21, v21, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v34, v_shuffle32x4(v21, v21, 2, 0, 5, 7))));
    v38 = v_fadd32x4(v37, v37);
    v39 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v36), v_shuffle32x4(v38, v38, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v38, v38, 2, 0, 5, 7), v34)), v_fmuladd32x4(v38, v_shuffle32x4(v22, v22, 3, 3, 7, 7), v_fneg32x4(v21)));
    v40 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v41 = v_shuffle32x4(v35, v31, 0, 1, 2, 7);
    v42 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v40), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v40, v40), v41));
    v43 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v42));
    v44 = v_add16x8(v_shuffle32x4(v43, v43, 0, 0, 0, 0), v31);
    a2->vt->vf17(a2, local_1b8, v44, v42);
    v45 = (uint32_t)v39;
    v46 = v_fmul32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), *(uint128_u *)local_1b8);
    *(uint128_t *)a1 = v_shuffle32x4(v_shuffle32x4(v35, v_fmuladd32x4(v_fneg32x4(v42), u128(0x4200000042000000, 0x4200000042000000), v41), 4, 5, 2, 3), v44, 0, 1, 2, 7);
    *(uint128_t *)(((char *)(a1)) + 16) = v_fmuladd32x4(v_shuffle32x4(v39, v39, 2, 2, 6, 6), *(uint128_u *)&local_1b8[32], v_fmuladd32x4(v_shuffle32x4(v39, v39, 1, 1, 5, 5), *(uint128_u *)&local_1b8[16], v46));
    return;
}
