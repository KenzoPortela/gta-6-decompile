#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14212dc80.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001bfc0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140938400.h"
#include "americas/src/sub_story/game/camera/camera_140b980e0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/script/script_144f62e80.h"
#include "americas/src/sub_story/game/task/ai_1451e8d80.h"
#include "americas/src/sub_story/game/renderer/renderer_14536b740.h"

void sub_14212dc80(void *a1, struct s_14212dc80_1 *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    struct class_1465e2ef0 *v2;
    struct class_146696f80 *v3, *v4;
    uint128_t v5, v6, v11, v12, v13, v15, v16, v17, v18, v21, v22, v23, v24, v25, v26, v27, v28, v29,
        v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40;
    uint64_t v7, v14, v19, v43;
    uint32_t v8, v9, v20;
    struct s_14212dc80_33 *v10;
    struct class_1463ce850 *v41;
    struct class_1463ce850 *v42;
    struct s_14212dc80_34 *v44;
    uint64_t local_140;
    uint8_t local_138[64];
    uint8_t local_f8[20];
    uint8_t local_d8[64];

    v1 = (void *)a2->f0x0_64;
    v2 = (struct class_1465e2ef0 *)a5;
    v3 = (struct class_146696f80 *)a2->f0x8_64;
    local_140 = (uint64_t)a1;
    VTCALL(v1, 11)(a2, local_d8);
    v4 = (struct class_146696f80 *)a2->f0x8_64;
    v4->vt->vf17(v4, local_138);
    v5 = *(uint128_t *)&local_138[16];
    v6 = *(uint128_t *)local_d8;
    v7 = sub_144f62e80(*(uint64_u *)(*(uint64_u *)(a2->f0x8_64 + 0x3b30) + 8));
    v8 = *(uint32_u *)(v7 + ((int64_t)((int32_t (*)(FD_ANYARGS))VCALL(a2, 1))(a2)   << 2) + 108);
    sub_1451e9330(a2->f0x8_64, v8, local_f8, 0);
    sub_14536b740(*(uint64_u *)local_f8, *(uint64_u *)&local_f8[8], local_138);
    v9 = *(uint32_u *)&local_f8[16];
    v10 = *(ptr_u *)local_f8;
    v11 = *(uint128_t *)&local_138[48];
    if (v9 == (uint32_t)sub_144e05fa0(v10->f0x8_64)) {
        v12 = 0;
        v13 = u128(0x3f80000000000000, 0x0);
    } else {
        v14 = VCALL(v10, 30)(v10, v9);
        VCALL(v10, 33)(v10, (uint32_t)v14, local_d8);
        v12 = *(uint128_t *)&local_d8[16];
        v13 = *(uint128_t *)local_d8;
    }
    v15 = v_shuffle32x4(v13, v13, 2, 0, 5, 7);
    v16 = v_shuffle32x4(v13, v13, 1, 2, 4, 7);
    v17 = v_fmuladd32x4(v_fneg32x4(v15), v_shuffle32x4(v11, v11, 1, 2, 4, 7), v_fmul32x4(v16, v_shuffle32x4(v11, v11, 2, 0, 5, 7)));
    v18 = v_fadd32x4(v17, v17);
    v19 = sub_144f62e80(*(uint64_u *)(*(uint64_u *)(a2->f0x8_64 + 0x3b30) + 8));
    v20 = *(uint32_u *)(v19 + ((int64_t)((int32_t (*)(FD_ANYARGS))VCALL(a2, 1))(a2)   << 2) + 108);
    *(uint64_u *)local_138 = a2->f0x8_64;
    *(uint32_u *)&local_138[8] = v20;
    sub_14069e2c0(local_138, local_f8);
    v21 = *(uint128_t *)a3;
    v22 = v_fmuladd32x4(*(uint128_t *)local_f8, *(uint128_u *)a4, v_fneg32x4(v_fadd32x4(v_fmuladd32x4(v15, v_shuffle32x4(v18, v18, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v18, v18, 2, 0, 5, 7), v16))), v_fmuladd32x4(v_fneg32x4(v18), v_shuffle32x4(v13, v13, 3, 3, 7, 7), v_fneg32x4(v_fadd32x4(v11, v12))))));
    v3->vt->vf17(v3, local_138);
    v23 = *(uint128_t *)&local_138[16];
    v24 = v_fmul32x4(v_fmuladd32x4(v21, v_fmul32x4(v_fadd32x4(v_shuffle32x4(v5, v5, 3, 3, 7, 7), u128(0x3f8000003f800000, 0x3f8000003f800000)), v6), v22), v_fadd32x4(v_shuffle32x4(v23, v_shuffle32x4(v23, *(uint128_u *)&local_138[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)));
    v3->vt->vf17(v3, local_d8);
    v25 = *(uint128_t *)&local_d8[48];
    v26 = (uint32_t)v24;
    v27 = v_fmuladd32x4(v_shuffle32x4(v24, v24, 2, 2, 6, 6), *(uint128_u *)&local_d8[32], v_fmuladd32x4(v_shuffle32x4(v24, v24, 1, 1, 5, 5), *(uint128_u *)&local_d8[16], v_fmuladd32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), *(uint128_u *)local_d8, v25)));
    v28 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v29 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v28), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v28, v28);
    v30 = v_shuffle32x4(v27, v25, 0, 1, 2, 7);
    v31 = v_fround_rtz32x4(v_fmul32x4(v29, v30));
    v32 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v31));
    v3->vt->vf17(v3, local_138);
    v33 = *(uint128_t *)&local_138[16];
    v34 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v33, v_shuffle32x4(v33, *(uint128_u *)&local_138[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fmuladd32x4(v21, u128(0xbe4ccccdbe4ccccd, 0xbe4ccccdbe4ccccd), v22));
    v3->vt->vf17(v3, local_d8);
    v35 = *(uint128_t *)&local_d8[48];
    v36 = (uint32_t)v34;
    *(uint128_t *)local_138 = v_shuffle32x4(v_shuffle32x4(v27, v_fmuladd32x4(v_fneg32x4(v31), u128(0x4200000042000000, 0x4200000042000000), v30), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v32, v32, 0, 0, 0, 0), v25), 0, 1, 2, 7);
    v37 = v_fmuladd32x4(v_shuffle32x4(v34, v34, 2, 2, 6, 6), *(uint128_u *)&local_d8[32], v_fmuladd32x4(v_shuffle32x4(v34, v34, 1, 1, 5, 5), *(uint128_u *)&local_d8[16], v_fmuladd32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), *(uint128_u *)local_d8, v35)));
    v38 = v_shuffle32x4(v37, v35, 0, 1, 2, 7);
    v39 = v_fround_rtz32x4(v_fmul32x4(v29, v38));
    v40 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v39));
    *(uint128_t *)local_d8 = v_shuffle32x4(v_shuffle32x4(v37, v_fmuladd32x4(v_fneg32x4(v39), u128(0x4200000042000000, 0x4200000042000000), v38), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v40, v40, 0, 0, 0, 0), v35), 0, 1, 2, 7);
    sub_140b980e0(v2, local_d8, local_138, 0.2f);
    v41 = *(ptr_u *)&g_14a9b1b48;
    v2->f0x50_64 = v41->vt->vf39(v41, 13, local_138, 0.2f);
    v42 = *(ptr_u *)&g_14a9b1b48;
    v43 = v42->vt->vf39(v42, 1);
    v44 = (struct s_14212dc80_34 *)local_140;
    v2->f0x58_64 = v2->f0x58_64 | v43;
    v2->f0x90_16 = (v2->f0x90_32 & 0xfffffffe) | (v44->f0x58_32 == 0);
    return;
}
