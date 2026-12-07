#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14212af10.h"
#include "americas/src/sub_story/game/camera/camera_14001bfc0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/script/script_1401938d0.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/renderer/renderer_140938400.h"
#include "americas/src/sub_story/game/camera/camera_140b980e0.h"
#include "americas/src/sub_story/game/camera/camera_140b98160.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f5b40.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/script/script_144f62e80.h"
#include "americas/src/sub_story/game/stats/stats_14505b0d0.h"

void sub_14212af10(struct class_146698980 *a1, struct class_146699460 *a2)
{
    float v1;
    uint8_t v2;
    struct s_14212af10_34 *v3;
    uint32_t v4;
    uint128_t v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24;
    uint64_t v6, v28;
    struct class_1465e2ef0 *v25;
    struct class_1463ce850 *v26;
    struct class_1463ce850 *v27;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_138[12];
    uint8_t local_128[48];
    uint8_t local_e0[17];
    uint8_t local_c8[64];

    v1 = a1->f0x48_f32;
    if (v1 > a1->f0xb0_f32 + 0.2f) {
        a1->f0xcc_32 = 0;
    }
    if (a1->f0xac_f32 >= v1) {
        return;
    }
    v2 = *(uint8_t *)(sub_144f62e80(*(uint64_u *)(a2->f0x3b30_64 + 8)) + 141);
    *(ptr_u *)&local_e0[8] = a2;
    *(uint8_t *)&local_e0[16] = v2;
    *(ptr_u *)local_e0 = (void *)&g_14669b1c0;
    sub_14505efe0(local_e0, local_138, 0);
    v3 = *(ptr_u *)local_138;
    v4 = *(uint32_u *)&local_138[8];
    if (v4 == (uint32_t)sub_144e05fa0(v3->f0x8_64)) {
        v5 = 0;
    } else {
        v6 = VCALL(v3, 30)(v3, v4);
        VCALL(v3, 33)(v3, (uint32_t)v6, local_128);
        v5 = *(uint128_t *)&local_128[16];
    }
    VCALL(v3, 17)(v3, local_128);
    v7 = *(uint128_t *)&local_128[16];
    v8 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v7, v_shuffle32x4(v7, *(uint128_u *)&local_128[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)), v5);
    VCALL(v3, 17)(v3, local_c8);
    v9 = *(uint128_t *)&local_c8[48];
    v10 = (uint32_t)v8;
    v11 = v_fmuladd32x4(v_shuffle32x4(v8, v8, 2, 2, 6, 6), *(uint128_u *)&local_c8[32], v_fmuladd32x4(v_shuffle32x4(v8, v8, 1, 1, 5, 5), *(uint128_u *)&local_c8[16], v_fmuladd32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), *(uint128_u *)local_c8, v9)));
    v12 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v13 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v12), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v12, v12);
    v14 = v_shuffle32x4(v11, v9, 0, 1, 2, 7);
    v15 = v_fround_rtz32x4(v_fmul32x4(v13, v14));
    v16 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v15));
    v17 = v_shuffle32x4(v_shuffle32x4(v11, v_fmuladd32x4(v_fneg32x4(v15), u128(0x4200000042000000, 0x4200000042000000), v14), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v9), 0, 1, 2, 7);
    a2->vt->vf22(a2, local_c8, v15, v9);
    v18 = *(uint32_u *)local_c8;
    v19 = *(uint32_u *)&local_c8[4];
    v20 = *(uint32_u *)&local_c8[8];
    a2->vt->vf17(a2, local_128);
    v21 = v_fmuladd32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), *(uint128_u *)&local_128[32], v_fmuladd32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), *(uint128_u *)&local_128[16], v_fmuladd32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), *(uint128_u *)local_128, v17)));
    local_168 = v17;
    v22 = v_shuffle32x4(v21, local_168, 0, 1, 2, 7);
    v23 = v_fround_rtz32x4(v_fmul32x4(v22, v13));
    v24 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v23));
    v25 = (struct class_1465e2ef0 *)sub_140b98160(a1, 7, 0);
    local_148 = v_shuffle32x4(v_shuffle32x4(v22, v_fmuladd32x4(v_fneg32x4(v23), u128(0x4200000042000000, 0x4200000042000000), v22), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v22), 0, 1, 2, 7);
    local_158 = v17;
    sub_140b980e0(v25, &local_158, &local_148, 0.4f);
    v26 = *(ptr_u *)&g_14a9b1b48;
    v25->f0x50_64 = v26->vt->vf39(v26, 13, &local_148, 0.4f);
    v27 = *(ptr_u *)&g_14a9b1b48;
    v28 = v27->vt->vf39(v27, 1);
    v25->f0x58_64 = v25->f0x58_64 | v28;
    v25->f0x90_8 = v25->f0x90_8 | 5;
    a1->f0xac_32 = a1->f0x48_32;
    return;
}
