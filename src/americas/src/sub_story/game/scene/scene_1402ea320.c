#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1402ea320.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/physics/physics_1402e9420.h"
#include "americas/src/sub_story/game/peds/peds_1403311d0.h"
#include "americas/src/sub_story/game/physics/physics_140333a20.h"
#include "americas/src/sub_story/game/physics/physics_14033c250.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c8d0.h"
#include "americas/src/sub_story/game/peds/peds_1424ceb90.h"
#include "americas/src/sub_story/game/scene/scene_14296c2a0.h"
#include "americas/src/sub_story/game/scene/scene_1439c3d30.h"
#include "americas/src/sub_story/game/scene/scene_144dd13d0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/peds/peds_1451ed0d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1402ea320(struct s_1402ea320_0 *a1, uint8_t a2)
{
    uint64_t v1, v4, v27, v29, v34, v36, v37;
    void *v2, *v5, *v25, *v30;
    struct s_1402ea320_33 *v3;
    uint32_t v6, v10;
    struct s_1402ea320_34 *v7;
    struct s_1402ea320_35 *v8;
    struct s_14296c2a0_0 *v9;
    uint128_t v11, v12, v13, v14, v15, v16, v17, v21, v23, v28, v31, v32, v35;
    float v18, v19, v20, v22, v24, v33;
    struct s_144e43940_1 *v26;
    uint8_t local_158[32];
    uint8_t local_138[108];
    uint8_t local_c8[60];

    v1 = a2;
    v2 = (void *)a1 + ((uint32_t)(v1 * 5) << 4);
    v3 = *(ptr_u *)(v2 + 936);
    if (v3 == NULL) {
        return;
    }
    if (v3->f0x30_8 != 3) {
        return;
    }
    v4 = a1->f0x8_64 & 0xfffffffffffffff0;
    v5 = (void *)(v4 + 156);
    v6 = *(uint32_u *)v5;
    if ((uint8_t)sub_144e72530(v6) == 0) {
        return;
    }
    v7 = (struct s_1402ea320_34 *)sub_144fab120(v6);
    if ((uint8_t)sub_140333a20(v7->f0x8_64, v3->f0x20_64, v3->f0x9c_32) == 0) {
        return;
    }
    v8 = (struct s_1402ea320_35 *)sub_144dd7540(v3->f0x9c_32);
    if (v8 != NULL && v8->f0x8f8_64 == v4) {
        v9 = (struct s_14296c2a0_0 *)sub_144f03110(*(uint32_u *)v5);
        if (v9 == NULL) {
            v10 = 5000;
        } else {
            v10 = sub_14296c2a0(v9) == (uint64_t)v3 ? (uint32_t)500 : 5000;
        }
        if (*(uint32_u *)&g_14abbef40 - v8->f0x900_32 < v10) {
            return;
        }
    }
    v11 = v_fadd32x4(*(uint128_t *)((void *)a1 + 1536), *(uint128_u *)((void *)a1 + ((uint32_t)(v1 * 9) << 4) + 320));
    v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(u128(0x4000000040000000, 0x4000000040000000), v14) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        return;
    }
    v15 = rsqrtps(v14);
    ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(*(uint64_u *)(sub_144e63d10(*(uint32_u *)v5) + 8),   &v16);
    ((void (*)(FD_ANYARGS))sub_14033c480)(*(uint64_u *)(sub_144e63d10(v3->f0x9c_32) + 8),   &v17);
    v18 = as_f32((uint32_t)v17) * as_f32((uint32_t)v16);
    if ((uint8_t)sub_144e63cc0(a1->f0x8_64) != 0) {
        v19 = 4.0f;
    } else {
        v19 = 2.0f;
    }
    v20 = as_f32((uint32_t)v16) / v19;
    v21 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v14) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v14);
    v22 = v18 * *(float_u *)&g_149e39380 * v20;
    if (*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_14ab767b8);
        if (*(uint32_u *)&g_14ab767b8 == -1) {
            *(uint64_u *)&g_14ab767a0 = 0;
            sub_1450e1440(&g_14ab767a8, 0);
            sub_1455db934(&g_14ab767b8);
        }
    }
    v23 = *(uint128_u *)&g_14ab767a0;
    v24 = v22 * as_f32((uint32_t)v21);
    v25 = v2 + 880;
    *(uint64_u *)&local_138[16] = *(uint64_u *)&g_14ab767b0;
    *(uint128_t *)local_138 = v23;
    v26 = *(ptr_u *)(v4 + 56);
    if (v26 == NULL) {
        *(uint64_u *)local_158 = 0xffffffff00000000;
    } else {
        sub_144e43930(v26, local_158);
    }
    v27 = *(uint64_u *)local_158;
    v28 = *(uint128_t *)local_138;
    *(ptr_u *)local_c8 = local_c8;
    *(uint32_u *)&local_c8[8] = 13;
    *(float_u *)&local_c8[24] = v24;
    *(uint8_t *)&local_c8[28] = 0;
    *(uint64_u *)&local_c8[16] = v27;
    v29 = *(uint64_u *)&local_138[16];
    *(uint128_u *)&local_c8[32] = v28;
    *(uint64_u *)&local_c8[48] = v29;
    *(uint32_u *)&local_c8[56] = 0;
    sub_1451eda70(local_c8);
    v30 = v2 + 952;
    if ((uint8_t)sub_140f7a970(*(uint64_u *)v30) != 0) {
        if ((uint8_t)sub_140332520(v3, local_c8) != 0) {
            v31 = rcpps(v21);
            v32 = *(uint128_t *)(v2 + 896);
            v33 = v18 * 3.5f;
            v34 = sub_144ead9e0(*(uint32_u *)(*(uint64_u *)(v4 + 32) + 612));
            v35 = *(uint128_t *)v25;
            v36 = *(uint64_u *)(v2 + 944);
            v37 = *(uint64_u *)v30;
            *(uint64_u *)local_138 = v4;
            *(ptr_u *)&local_138[8] = v3;
            *(uint64_u *)&local_138[16] = v37;
            *(uint128_t *)&local_138[32] = v35;
            *(uint128_t *)&local_138[48] = v32;
            *(uint64_u *)&local_138[64] = v36;
            *(ptr_u *)local_158 = local_138;
            *(ptr_u *)&local_158[8] = (void *)sub_1439c3d30;
            *(ptr_u *)&local_158[16] = (void *)sub_1424ceb90;
            *(uint128_t *)&local_138[80] = v_fadd32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v_fmuladd32x4(v31, v21, u128(0xbf800000bf800000, 0xbf800000bf800000)), v31, v_fneg32x4(v31))), v11, v32), u128(0xbf19999abf19999a, 0xbf19999abf19999a), v32), v35);
            *(float_u *)&local_138[96] = v33;
            *(float_u *)&local_138[100] = v20;
            *(uint32_u *)&local_138[104] = (uint8_t)v34 != 0 ? (uint32_t)0x5595784f : 0x2335d2e1;
            *(ptr_u *)&local_158[24] = (void *)sub_140004380;
            sub_1402e5b80(4, local_158);
        }
    }
    return;
}
