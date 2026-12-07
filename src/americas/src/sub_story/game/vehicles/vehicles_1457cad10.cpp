#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cad10.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001bfc0.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ab40.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/renderer/renderer_141844140.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/script/script_144f62e80.h"
#include "americas/src/sub_story/game/renderer/renderer_145010070.h"
#include "americas/src/sub_story/game/task/ai_1451e8d80.h"
#include "americas/src/sub_story/game/renderer/renderer_14536b740.h"

void sub_1457cad10(struct s_1457cad10_0 *a1, struct class_1466998a0 *a2)
{
    uint8_t v1, v16;
    uint64_t v2, v9, v17, v24;
    uint32_t v3, v4, v18, v19;
    struct s_1457cad10_36 *v5;
    uint128_t v6, v7, v8, v10, v12, v13, v14, v15, v21, v22, v23, v25, v26, v27, v28, v29, v30, v31, v32,
        v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51;
    void *v11;
    struct s_1457cad10_40 *v20;
    struct s_1457cad10_41 *v52;
    uint128_t local_1a8;
    uint8_t local_190[20];
    uint8_t local_178[64];
    uint8_t local_138[64];
    uint8_t local_f8[28];

    v1 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 144);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_f8))->ctor_2(a2, v1, 0);
    *(ptr_u *)local_f8 = (void *)&g_14669b0e0;
    v2 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_f8[8] + 0x3b30) + 8))));
    v3 = *(uint32_u *)(v2 + ((int64_t)*(int32_u *)&local_f8[24] << 2) + 76);
    sub_1451e9330(((struct class_146696f80 *)(*(uint64_u *)&local_f8[8])), v3, ((struct s_14031f560_33 *)(local_190)), 0);
    sub_14536b740(((struct s_1400e24b0_32 *)(*(uint64_u *)local_190)), *(uint64_u *)&local_190[8], ((struct s_14029a420_1 *)(local_138)));
    v4 = *(uint32_u *)&local_190[16];
    v5 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_190));
    v6 = *(uint128_t *)&local_138[48];
    if (v4 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v5->f0x8_64)))) {
        v7 = u128(0x3f80000000000000, 0x0);
        v8 = 0;
    } else {
        v9 = VCALL(v5, 30)(v5, v4);
        VCALL(v5, 33)(v5, (uint32_t)v9, local_178);
        v7 = *(uint128_t *)local_178;
        v8 = *(uint128_t *)&local_178[16];
    }
    a2->vt->vf17(a2, local_138);
    v10 = *(uint128_t *)&local_138[16];
    v11 = (void *)(uint64_t)a2->vt;
    local_1a8 = *(uint128_t *)&local_138[32];
    ((struct class_1466998a0_vtbl *)v11)->vf17(a2, local_178);
    v12 = *(uint128_t *)local_178;
    v13 = *(uint128_t *)&local_178[16];
    v14 = *(uint128_t *)&local_178[32];
    v15 = *(uint128_t *)&local_178[48];
    v16 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 145);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_f8))->ctor_2(a2, v16, 1);
    *(ptr_u *)local_f8 = (void *)&g_14669b0e0;
    v17 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_f8[8] + 0x3b30) + 8))));
    v18 = *(uint32_u *)(v17 + ((int64_t)*(int32_u *)&local_f8[24] << 2) + 76);
    sub_1451e9330(((struct class_146696f80 *)(*(uint64_u *)&local_f8[8])), v18, ((struct s_14031f560_33 *)(local_190)), 0);
    sub_14536b740(((struct s_1400e24b0_32 *)(*(uint64_u *)local_190)), *(uint64_u *)&local_190[8], ((struct s_14029a420_1 *)(local_138)));
    v19 = *(uint32_u *)&local_190[16];
    v20 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_190));
    v21 = *(uint128_t *)&local_138[48];
    if (v19 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v20->f0x8_64)))) {
        v22 = u128(0x3f80000000000000, 0x0);
        v23 = 0;
    } else {
        v24 = VCALL(v20, 30)(v20, v19);
        VCALL(v20, 33)(v20, (uint32_t)v24, local_178);
        v22 = *(uint128_t *)local_178;
        v23 = *(uint128_t *)&local_178[16];
    }
    v25 = v_shuffle32x4(v7, v7, 1, 2, 4, 7);
    v26 = v_fneg32x4(v_shuffle32x4(v7, v7, 2, 0, 5, 7));
    v27 = v_fmuladd32x4(v26, v_shuffle32x4(v6, v6, 1, 2, 4, 7), v_fmul32x4(v25, v_shuffle32x4(v6, v6, 2, 0, 5, 7)));
    v28 = v_fadd32x4(v27, v27);
    v29 = v_fmul32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v10, v_shuffle32x4(local_1a8, v10, 3, 0, 7, 4), 3, 3, 4, 6)), v_fadd32x4(v_fmuladd32x4(v28, v_shuffle32x4(v7, v7, 3, 3, 7, 7), v_fadd32x4(v8, v6)), v_fmuladd32x4(v26, v_shuffle32x4(v28, v28, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v28, v28, 2, 0, 5, 7), v25))));
    v30 = (uint32_t)v29;
    v31 = v_shuffle32x4(v22, v22, 1, 2, 4, 7);
    v32 = v_fmuladd32x4(v_shuffle32x4(v29, v29, 2, 2, 6, 6), v14, v_fmuladd32x4(v_shuffle32x4(v29, v29, 1, 1, 5, 5), v13, v_fmuladd32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v12, v15)));
    v33 = v_fneg32x4(v_shuffle32x4(v22, v22, 2, 0, 5, 7));
    v34 = v_fmuladd32x4(v33, v_shuffle32x4(v21, v21, 1, 2, 4, 7), v_fmul32x4(v31, v_shuffle32x4(v21, v21, 2, 0, 5, 7)));
    v35 = v_fadd32x4(v34, v34);
    v36 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v37 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v36), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v36, v36);
    v38 = v_shuffle32x4(v32, v15, 0, 1, 2, 7);
    v39 = v_fround_rtz32x4(v_fmul32x4(v37, v38));
    v40 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v39));
    v41 = v_add16x8(v15, v_shuffle32x4(v40, v40, 0, 0, 0, 0));
    v42 = v_shuffle32x4(v32, v_fmuladd32x4(v_fneg32x4(v39), u128(0x4200000042000000, 0x4200000042000000), v38), 4, 5, 2, 3);
    a2->vt->vf17(a2, local_138, v42, v41);
    v43 = *(uint128_t *)&local_138[16];
    v44 = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v35, v_shuffle32x4(v22, v22, 3, 3, 7, 7), v_fadd32x4(v21, v23)), v_fmuladd32x4(v33, v_shuffle32x4(v35, v35, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v35, v35, 2, 0, 5, 7), v31))), v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v43, v_shuffle32x4(v43, *(uint128_u *)&local_138[32], 3, 0, 7, 4), 3, 3, 6, 4)));
    a2->vt->vf17(a2, local_178);
    v45 = *(uint128_t *)&local_178[48];
    v46 = (uint32_t)v44;
    v47 = v_fmuladd32x4(v_shuffle32x4(v44, v44, 2, 2, 6, 6), *(uint128_u *)&local_178[32], v_fmuladd32x4(v_shuffle32x4(v44, v44, 1, 1, 5, 5), *(uint128_u *)&local_178[16], v_fmuladd32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), *(uint128_u *)local_178, v45)));
    v48 = v_shuffle32x4(v47, v45, 0, 1, 2, 7);
    v49 = v_fround_rtz32x4(v_fmul32x4(v37, v48));
    v50 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v49));
    v51 = v_fcmp_uge32x4(v32, v47);
    v52 = (struct s_1457cad10_41 *)sub_141844a60(a1, ((struct s_140004b40_0 *)(((char *)((void *)a1)) + 144)));
    *(uint128_t *)(((char *)((void *)v52)) + 64) = v_select32x4(v_shuffle32x4(v51, v51, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v47, v_fmuladd32x4(v_fneg32x4(v49), u128(0x4200000042000000, 0x4200000042000000), v48), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v50, v50, 0, 0, 0, 0), v45), 0, 1, 2, 7), v_shuffle32x4(v42, v41, 0, 1, 2, 7));
    v52->f0x30_32 = (uint32_t)(0.0f == a1->f0x104c_f32) << 1;
    return;
}
