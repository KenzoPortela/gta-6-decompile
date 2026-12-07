#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145006d10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400583f0.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/physics/physics_14016a100.h"
#include "americas/src/sub_story/game/audio/audio_1401bd830.h"
#include "americas/src/sub_story/game/physics/physics_1402e95a0.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/stats/stats_141cc4d90.h"
#include "americas/src/sub_story/game/camera/camera_144dd7660.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/scene/scene_145007090.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/scene/scene_1451a7ac0.h"

void sub_145006d10(struct s_145006d10_0 *a1)
{
    void *v1;
    uint32_t v2, v15, v31;
    struct s_145006d10_32 *v3;
    bool v4;
    struct s_145006d10_33 *v5;
    uint128_t v6, v9, v10, v11, v12, v13, v24, v26, v27, v32, v33;
    uint64_t v7, v8, v17, v19, v20, v21, v23, v28, v30, v34;
    float v14, v16, v22, v25;
    struct s_145006d10_34 *v18;
    struct s_145006d10_36 *v29;
    uint64_t local_250;
    uint128_t local_248;
    uint8_t local_238[24];
    uint64_t local_220;
    uint128_t local_218;
    uint128_t local_208;
    uint8_t local_1f8[80];
    uint8_t local_1a8[268];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = *(uint32_u *)(v1 + 156);
    v3 = (struct s_145006d10_32 *)sub_145007090(v2);
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x660_32 == 7;
    if (!v4) {
        a1->f0x34_8 = v4;
        return;
    }
    v5 = (struct s_145006d10_33 *)sub_144e63d10(v2);
    if (v5 == NULL) {
        a1->f0x34_8 = v4;
        return;
    }
    if (sub_1450f21c0(v2) == 0) {
        a1->f0x34_8 = v4;
        return;
    }
    sub_14016a100(&local_220, v1, 0x8133de19);
    sub_144e40a00(v5, &local_208);
    v6 = local_208;
    v7 = *(uint64_u *)&g_14ab4e7c0;
    v8 = (uint64_t)(uint32_t)v7 * 0x5cdcfaa7 + (v7 >> 32);
    *(uint64_u *)&g_14ab4e7c0 = v8;
    v9 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = rsqrtps(v11);
    v13 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12);
    v14 = as_f32((uint32_t)v13) * as_f32((uint32_t)v11);
    v15 = -(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v11));
    v16 = (float)(int32_t)((uint32_t)v8 & 0x7fffff);
    v17 = sub_1450021b0(v5->f0x688_64);
    sub_1406e5a30((void *)v5 + 1600, local_238);
    v18 = *(ptr_u *)&g_14a9b33c0;
    local_248 = *(uint128_t *)((void *)v5 + 1632);
    v19 = v5->f0x680_64;
    v20 = v18->f0x10_64;
    local_250 = v19;
    v21 = v20 & v19;
    if (v21 >= v18->f0x18_32) {
        v21 = 0;
    }
    v22 = f32_fma(v16, 5.9604645e-7f, 5.0f);
    v23 = v5->f0x688_64;
    v24 = v_fmul32x4(v13, v6);
    if ((uint8_t)sub_144dd7660(*(uint32_u *)(v18->f0x20_64 + v18->f0x1c_32 * v21 + 64), 11) == 0) {
        v25 = as_f32((uint32_t)sub_1451a8c50(*(uint64_u *)&g_1492e32c8, local_238, &local_248));
        if (v25 != 0.0f) {
            local_250 = (local_250 & 0xffffffffffffff00) | *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 440);
        }
    }
    v26 = *(uint128_t *)local_238;
    v27 = local_248;
    *(uint64_u *)&local_238[16] = v23;
    *(uint32_u *)&local_1a8[152] = 0;
    *(uint32_u *)&local_1a8[264] = 0;
    *(uint64_u *)local_1f8 = v17;
    *(uint64_u *)&local_1f8[16] = v23;
    v28 = local_220;
    *(ptr_u *)&local_1f8[8] = v1;
    *(uint64_u *)&local_1f8[24] = v28;
    *(uint128_t *)&local_1f8[48] = v26;
    *(uint128_t *)&local_1f8[64] = v27;
    sub_144e40a00(v5, &local_218);
    v29 = *(ptr_u *)&g_14a9b33c0;
    v30 = local_250;
    *(uint128_t *)local_1a8 = local_218 ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint64_u *)&local_1f8[32] = v30;
    *(uint64_u *)&local_1f8[40] = v29->f0x30_64;
    *(uint128_t *)&local_1a8[16] = v24;
    v31 = v15 & as_u32(v14);
    *(uint32_u *)&local_1a8[32] = v31;
    *(float_u *)&local_1a8[36] = v22;
    *(uint32_u *)&local_1a8[40] = 0x3f800000;
    sub_141cc4d90(local_1f8);
    v32 = *(uint128_t *)local_238;
    v33 = local_248 ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint32_u *)&local_1a8[152] = 0;
    *(uint32_u *)&local_1a8[264] = 0;
    v34 = *(uint64_u *)&local_238[16];
    *(ptr_u *)local_1f8 = v1;
    *(uint64_u *)&local_1f8[16] = v28;
    *(uint64_u *)&local_1f8[8] = v17;
    *(uint64_u *)&local_1f8[24] = v34;
    *(uint128_t *)&local_1f8[48] = v32;
    *(uint128_t *)&local_1f8[64] = v33;
    sub_144e40a00(v5, local_1a8);
    *(uint64_u *)&local_1f8[32] = *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 48);
    *(uint64_u *)&local_1f8[40] = v30;
    *(uint128_t *)&local_1a8[16] = v24;
    *(uint32_u *)&local_1a8[32] = v31;
    *(float_u *)&local_1a8[36] = v22;
    *(uint32_u *)&local_1a8[40] = 0x3f800000;
    sub_141cc4d90(local_1f8);
    a1->f0x34_8 = v4;
    return;
}
