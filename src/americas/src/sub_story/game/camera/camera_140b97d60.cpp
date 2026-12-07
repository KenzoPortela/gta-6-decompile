#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140b97d60.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001bfc0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ab40.h"
#include "americas/src/sub_story/game/renderer/renderer_140938400.h"
#include "americas/src/sub_story/game/camera/camera_140b980e0.h"
#include "americas/src/sub_story/game/camera/camera_140b98160.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/script/script_144f62e80.h"
#include "americas/src/sub_story/game/renderer/renderer_145010070.h"

uint64_t sub_140b97d60(struct class_1466984a0 *a1, struct s_140b97d60_1 *a2)
{
    uint8_t v1, v7;
    uint64_t v2, v6, v8, v12, v27, v29, v31, v33, v35, v37;
    struct s_140b97d60_36 *v3;
    uint32_t v4, v10;
    uint128_t v5, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23;
    struct s_140b97d60_40 *v9;
    struct class_1465e2ef0 *v24;
    struct class_1463ce850 *v25;
    struct class_1463ce850 *v26;
    struct class_1463ce850 *v28;
    struct class_1463ce850 *v30;
    struct class_1463ce850 *v32;
    struct class_1463ce850 *v34;
    struct class_1463ce850 *v36;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[48];
    uint8_t local_b8[64];
    uint8_t local_78[28];

    v1 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 145);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_b8))->ctor_2(a2, v1, 1);
    *(ptr_u *)local_b8 = (void *)&g_14669b150;
    v2 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_b8[8] + 0x3b30) + 8))));
    v3 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_b8[8]));
    v4 = *(uint32_u *)(v2 + ((int64_t)*(int32_u *)&local_b8[24] << 2) + 68);
    if (v4 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v3->f0x8_64)))) {
        v5 = 0;
    } else {
        v6 = VCALL(v3, 30)(v3, v4);
        VCALL(v3, 33)(v3, (uint32_t)v6, local_f8);
        v5 = *(uint128_t *)&local_f8[16];
    }
    v7 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 144);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_78))->ctor_2(a2, v7, 0);
    *(ptr_u *)local_78 = (void *)&g_14669b150;
    v8 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_78[8] + 0x3b30) + 8))));
    v9 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_78[8]));
    v10 = *(uint32_u *)(v8 + ((int64_t)*(int32_u *)&local_78[24] << 2) + 68);
    if (v10 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v9->f0x8_64)))) {
        v11 = 0;
    } else {
        v12 = VCALL(v9, 30)(v9, v10);
        VCALL(v9, 33)(v9, (uint32_t)v12, local_f8);
        v11 = *(uint128_t *)&local_f8[16];
    }
    VCALL(a2, 17)(a2, local_f8);
    v13 = *(uint128_t *)&local_f8[16];
    v14 = v_fmul32x4(v_fmul32x4(v_fadd32x4(v11, v5), u128(0x3f0000003f000000, 0x3f0000003f000000)), v_fadd32x4(v_shuffle32x4(v13, v_shuffle32x4(v13, *(uint128_u *)&local_f8[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)));
    VCALL(a2, 17)(a2, local_b8);
    v15 = *(uint128_t *)&local_b8[48];
    v16 = (uint32_t)v14;
    v17 = v_fmuladd32x4(v_shuffle32x4(v14, v14, 2, 2, 6, 6), *(uint128_u *)&local_b8[32], v_fmuladd32x4(v_shuffle32x4(v14, v14, 1, 1, 5, 5), *(uint128_u *)&local_b8[16], v_fmuladd32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), *(uint128_u *)local_b8, v15)));
    v18 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v19 = v_shuffle32x4(v17, v15, 0, 1, 2, 7);
    v20 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v18), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v18, v18), v19));
    v21 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v20));
    local_108 = v_fadd32x4(v_shuffle32x4(v17, v17, 2, 2, 6, 6), u128(0x3e19999a3e19999a, 0x3e19999a3e19999a));
    v22 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v17, v_fmuladd32x4(v_fneg32x4(v20), u128(0x4200000042000000, 0x4200000042000000), v19), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v15), 0, 1, 2, 7), local_108, 0, 1, 6, 3);
    local_118 = v_fadd32x4(v_shuffle32x4(v22, v22, 2, 2, 6, 6), u128(0xc1200000c1200000, 0xc1200000c1200000));
    v23 = v_shuffle32x4(v22, local_118, 0, 1, 6, 3);
    v24 = (struct class_1465e2ef0 *)sub_140b98160(((struct s_14036ec40_0 *)(a1)), 0, 0);
    *(uint128_t *)local_f8 = v23;
    *(uint128_t *)local_b8 = v22;
    sub_140b980e0(((struct s_1400ff240_0 *)(v24)), local_b8, local_f8, 0.1f);
    v25 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
    v24->f0x50_64 = v25->vt->vf39(v25, 13, local_f8, 0.1f);
    v26 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
    v27 = v26->vt->vf39(v26, 0);
    v24->f0x58_64 = v24->f0x58_64 | v27;
    v28 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
    v29 = v28->vt->vf39(v28, 3);
    v24->f0x58_64 = v24->f0x58_64 | v29;
    v30 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
    v31 = v30->vt->vf39(v30, 4);
    v24->f0x58_64 = v24->f0x58_64 | v31;
    v32 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
    v33 = v32->vt->vf39(v32, 11);
    v24->f0x58_64 = v24->f0x58_64 | v33;
    v34 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
    v35 = v34->vt->vf39(v34, 5);
    v24->f0x58_64 = v24->f0x58_64 | v35;
    v36 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
    v37 = v36->vt->vf39(v36, 12);
    v24->f0x58_64 = v24->f0x58_64 | v37;
    v24->f0x90_8 = v24->f0x90_8 | 8;
    return v37;
}
