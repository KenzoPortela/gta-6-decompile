#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1418c1630.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001bfc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/animation/animation_14036e8c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/animation/animation_141371a30.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f5b40.h"
#include "americas/src/sub_story/game/renderer/renderer_141606b10.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/script/script_144f62e80.h"
#include "americas/src/sub_story/game/renderer/renderer_145010070.h"
#include "americas/src/sub_story/game/task/ai_1451e8d80.h"
#include "americas/src/sub_story/game/renderer/renderer_14536b740.h"

void sub_1418c1630(struct class_146697e90 *a1, struct s_1418c1630_1 *a2)
{
    void *v1;
    struct s_1418c1630_35 *v2;
    struct class_1465e3050 *v3;
    uint8_t v4, v7, v32;
    struct s_1418c1630_36 *v5, *v6;
    uint64_t v8, v15, v33, v40, v58;
    uint32_t v9, v10, v34, v35;
    struct s_1418c1630_41 *v11;
    uint128_t v12, v13, v14, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30,
        v31, v37, v38, v39, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55,
        v56, v57;
    struct s_1418c1630_45 *v36;
    uint8_t local_160[20];
    uint8_t local_148[64];
    uint8_t local_108[64];
    uint8_t local_c8[28];

    v1 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
    v2 = (struct s_1418c1630_35 *)sub_14036f1c0(((void *)(*(uint64_u *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint8_t *)(((char *)(v1)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 48))));
    if ((v2->f0x90_8 & 1) == 0) {
        sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 9, 0); return;
    }
    v3 = (struct class_1465e3050 *)sub_1415fd060(((struct s_14036ec40_0 *)(a1)), 9, 0);
    if (v3 == NULL) {
        v3 = (struct class_1465e3050 *)sub_141606b70(((struct s_14036ec40_0 *)(a1)), 9);
    }
    v4 = a1->f0x60_8;
    v5 = (struct s_1418c1630_36 *)a2->f0x3b50_64;
    if (v5 == NULL) {
        v3->f0x30_32 = v4 == 0 ? 1 - (int32_t)-(int32_t)(0.0f == a1->f0x48_f32) : 2;
        return;
    }
    if (((uint32_t (*)(FD_ANYARGS))VCALL(v5, 1))(v5)   != 2) {
        v3->f0x30_32 = v4 == 0 ? 1 - (int32_t)-(int32_t)(0.0f == a1->f0x48_f32) : 2;
        return;
    }
    if (v4 == 0) {
        v6 = (struct s_1418c1630_36 *)a2->f0x3b50_64;
        v7 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v6->f0x3b30_64 + 8)))) + 144);
        ((struct class_146698b00 *)((struct class_146698b00 *)local_c8))->ctor_2(v6, v7, 0);
        *(ptr_u *)local_c8 = (void *)&g_14669b0e0;
        v8 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_c8[8] + 0x3b30) + 8))));
        v9 = *(uint32_u *)(v8 + ((int64_t)*(int32_u *)&local_c8[24] << 2) + 76);
        sub_1451e9330(((struct class_146696f80 *)(*(uint64_u *)&local_c8[8])), v9, ((struct s_14031f560_33 *)(local_160)), 0);
        sub_14536b740(((struct s_1400e24b0_32 *)(*(uint64_u *)local_160)), *(uint64_u *)&local_160[8], ((struct s_14029a420_1 *)(local_108)));
        v10 = *(uint32_u *)&local_160[16];
        v11 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_160));
        v12 = *(uint128_t *)&local_108[48];
        if (v10 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v11->f0x8_64)))) {
            v13 = u128(0x3f80000000000000, 0x0);
            v14 = 0;
        } else {
            v15 = VCALL(v11, 30)(v11, v10);
            VCALL(v11, 33)(v11, (uint32_t)v15, local_148);
            v13 = *(uint128_t *)local_148;
            v14 = *(uint128_t *)&local_148[16];
        }
        v16 = v_shuffle32x4(v13, v13, 1, 2, 4, 7);
        v17 = v_shuffle32x4(v13, v13, 2, 0, 5, 7);
        v18 = v_fneg32x4(v17);
        v19 = v_fmuladd32x4(v18, v_shuffle32x4(v12, v12, 1, 2, 4, 7), v_fmul32x4(v16, v_shuffle32x4(v12, v12, 2, 0, 5, 7)));
        v20 = v_fadd32x4(v19, v19);
        v21 = v_fmuladd32x4(v18, v_shuffle32x4(v20, v20, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v20, v20, 2, 0, 5, 7), v16));
        VCALL(v6, 17)(v6, local_108, v21, v17);
        v22 = *(uint128_t *)&local_108[16];
        v23 = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v20, v_shuffle32x4(v13, v13, 3, 3, 7, 7), v_fadd32x4(v12, v14)), v21), v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v22, v_shuffle32x4(v22, *(uint128_u *)&local_108[32], 3, 0, 7, 4), 3, 3, 6, 4)));
        VCALL(v6, 17)(v6, local_148);
        v24 = *(uint128_t *)&local_148[48];
        v25 = (uint32_t)v23;
        v26 = v_fmuladd32x4(v_shuffle32x4(v23, v23, 2, 2, 6, 6), *(uint128_u *)&local_148[32], v_fmuladd32x4(v_shuffle32x4(v23, v23, 1, 1, 5, 5), *(uint128_u *)&local_148[16], v_fmuladd32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), *(uint128_u *)local_148, v24)));
        v27 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v28 = v_shuffle32x4(v26, v24, 0, 1, 2, 7);
        v29 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v27), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v27, v27);
        v30 = v_fround_rtz32x4(v_fmul32x4(v29, v28));
        v31 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v30));
        v32 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v6->f0x3b30_64 + 8)))) + 145);
        ((struct class_146698b00 *)((struct class_146698b00 *)local_c8))->ctor_2(v6, v32, 1);
        *(ptr_u *)local_c8 = (void *)&g_14669b0e0;
        v33 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_c8[8] + 0x3b30) + 8))));
        v34 = *(uint32_u *)(v33 + ((int64_t)*(int32_u *)&local_c8[24] << 2) + 76);
        sub_1451e9330(((struct class_146696f80 *)(*(uint64_u *)&local_c8[8])), v34, ((struct s_14031f560_33 *)(local_160)), 0);
        sub_14536b740(((struct s_1400e24b0_32 *)(*(uint64_u *)local_160)), *(uint64_u *)&local_160[8], ((struct s_14029a420_1 *)(local_108)));
        v35 = *(uint32_u *)&local_160[16];
        v36 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_160));
        v37 = *(uint128_t *)&local_108[48];
        if (v35 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v36->f0x8_64)))) {
            v38 = u128(0x3f80000000000000, 0x0);
            v39 = 0;
        } else {
            v40 = VCALL(v36, 30)(v36, v35);
            VCALL(v36, 33)(v36, (uint32_t)v40, local_148);
            v38 = *(uint128_t *)local_148;
            v39 = *(uint128_t *)&local_148[16];
        }
        v41 = v_shuffle32x4(v38, v38, 1, 2, 4, 7);
        v42 = v_shuffle32x4(v38, v38, 2, 0, 5, 7);
        v43 = v_fmuladd32x4(v_fneg32x4(v42), v_shuffle32x4(v37, v37, 1, 2, 4, 7), v_fmul32x4(v41, v_shuffle32x4(v37, v37, 2, 0, 5, 7)));
        v44 = v_fadd32x4(v43, v43);
        v45 = v_fmuladd32x4(v_fneg32x4(v44), v_shuffle32x4(v38, v38, 3, 3, 7, 7), v_fneg32x4(v_fadd32x4(v37, v39)));
        VCALL(v6, 17)(v6, local_108, v44, v45);
        v46 = *(uint128_t *)&local_108[16];
        v47 = v_fmul32x4(v_fsub32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v_shuffle32x4(v46, v_shuffle32x4(v46, *(uint128_u *)&local_108[32], 3, 0, 7, 4), 3, 3, 6, 4)), v_fadd32x4(v_fmuladd32x4(v42, v_shuffle32x4(v44, v44, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v44, v44, 2, 0, 5, 7), v41))), v45));
        VCALL(v6, 17)(v6, local_148, u128(0xbf800000bf800000, 0xbf800000bf800000));
        v48 = *(uint128_t *)&local_148[48];
        v49 = (uint32_t)v47;
        v50 = v_fmuladd32x4(v_shuffle32x4(v47, v47, 2, 2, 6, 6), *(uint128_u *)&local_148[32], v_fmuladd32x4(v_shuffle32x4(v47, v47, 1, 1, 5, 5), *(uint128_u *)&local_148[16], v_fmuladd32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), *(uint128_u *)local_148, v48)));
        v51 = v_shuffle32x4(v50, v48, 0, 1, 2, 7);
        v52 = v_fround_rtz32x4(v_fmul32x4(v29, v51));
        v53 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v52));
        v54 = v_fcmp_uge32x4(v26, v50);
        v55 = v_select32x4(v_shuffle32x4(v54, v54, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v50, v_fmuladd32x4(v52, u128(0xc2000000c2000000, 0xc2000000c2000000), v51), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v53, v53, 0, 0, 0, 0), v48), 0, 1, 2, 7), v_shuffle32x4(v_shuffle32x4(v26, v_fmuladd32x4(v_fneg32x4(v30), u128(0x4200000042000000, 0x4200000042000000), v28), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v31, v31, 0, 0, 0, 0), v24), 0, 1, 2, 7));
    } else {
        v56 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v57 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v56), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v56, v56), 0));
        v58 = v_truncsats32to16x4(v_ftosi_rtz32x4(v57));
        v55 = v_shuffle32x4(v_fmul32x4(v57, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v58 << 64) | v58, 0, 1, -1, 4);
    }
    *(uint128_t *)(((char *)((void *)v3)) + 64) = v55;
    v3->f0x30_32 = v4 == 0 ? 1 - (int32_t)-(int32_t)(0.0f == a1->f0x48_f32) : 2;
    return;
}
