#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143c54bc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140091fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/network/network_1407a03d0.h"
#include "americas/src/sub_story/game/physics/physics_140832db0.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/network/network_1412be990.h"
#include "americas/src/sub_story/game/weapons/weapons_14150cd60.h"
#include "americas/src/sub_story/game/task/FleeGoal.h"
#include "americas/src/sub_story/game/task/ai_1439884b0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e2eab0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_144f94120.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/text/text_144fb8950.h"
#include "americas/src/sub_story/game/network/network_14522b4e0.h"
#include "americas/src/sub_story/game/task/ai_1452dd900.h"

int32_t sub_143c54bc0(struct s_143c54bc0_0 *a1, struct s_143c54bc0_1 *a2, void *a3)
{
    uint32_t v1;
    struct s_144fb8950_0 *v2;
    void *v3, *v6, *v9;
    uint128_t v4, v8, v11, v12, v15, v16, v17, v18, v21, v22, v26, v27, v28, v29, v30, v31, v32, v35,
        v37, v38, v40;
    uint64_t v5, v10;
    struct s_14522b9d0_1 *v7;
    float v13, v14, v19, v23, v24, v25, v33, v34, v36, v39, v41;
    struct s_144e40a00_0 *v20;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[28];

    v1 = a1->f0x9c_32;
    v2 = (struct s_144fb8950_0 *)sub_144fab120(v1);
    if (v2 == NULL) {
        return 0;
    }
    local_e8 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_e8, &local_108);
    v3 = (void *)sub_1439884b0(v2);
    ((int32_t (*)(FD_ANYARGS))sub_1452dd900)(v3, 34,   &v4);
    v5 = ((uint64_t (*)(FD_ANYARGS))sub_144f94120)(v1, 34);
    *(uint64_u *)&local_b8[16] = 0;
    *(uint32_u *)&local_b8[24] = 0xffffffff;
    *(uint64_u *)&local_b8[8] = 0x20000000180;
    v6 = *(ptr_u *)&g_14ab7f678;
    *(uint64_u *)local_b8 = v5;
    v7 = (struct s_14522b9d0_1 *)sub_14150d210(v6, &local_108, v4, local_b8, 0xbf800000, 0);
    if (v7 == NULL) {
        return 0;
    }
    v8 = local_108;
    v9 = *(ptr_u *)&g_14ab7f678;
    local_f8 = v8;
    sub_14522b9d0(v9, v7, &local_f8, &local_c8, 0x3dcccccd, 0x3f800000);
    *(uint128_t *)a3 = local_c8;
    sub_144fa06a0(a2, &local_118);
    v10 = ((uint64_t)a3 & 0xffffffffffffff00) | 1;
    v11 = v_fsub32x4(local_c8, v8);
    v12 = v_fmul32x4(v11, v11);
    v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
    v14 = as_f32((uint32_t)(v_shuffle64x2(v11, v11, 1, 2) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
    if (0.25f > v13) {
        if (2.0f > v14) {
            return v10;
        }
    }
    v15 = v_fsub32x4(local_118, v8);
    v16 = v_shuffle32x4(v_fmul32x4(v15, v11), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(0, v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        return v10;
    }
    local_128 = 0;
    if ((uint8_t)sub_140d4dd50(a2->f0x10_32, a2->f0x28_32, &local_128, 0) == 0) {
        return (v10 & 0xffffffffffffff00) | 1;
    }
    ((int32_t (*)(FD_ANYARGS))sub_1452dd900)(v3, 17,   &v18);
    v19 = as_f32((uint32_t)sub_144e2eab0(a1->f0x9c_32, v18, 0));
    if (v19 == 0.0f) {
        return 0;
    }
    v20 = (struct s_144e40a00_0 *)sub_144e63d10(a1->f0x9c_32);
    if (v20 == NULL) {
        return 0;
    }
    sub_144e40a00(v20, &local_d8);
    v21 = local_d8;
    v22 = v_fmul32x4(v21, v21);
    v23 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)));
    v24 = as_f32(rsqrtss(as_u32(v23)));
    v25 = (v19 + as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v23) & as_u32(f32_fma(f32_fma(v24 * v24 * v23, -0.5f, 0.5f), v24, v24) * v23))) * 0.5f;
    v26 = v_shuffle32x4(v12, 0, 0, 1, 2, 7);
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v29 = rsqrtps(v28);
    v30 = v_fcmp_olt32x4(0, v28) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), v11);
    v31 = v_fmuladd32x4(v_fneg32x4(v30), v_shuffle32x4((uint128_t)as_u32(v25), (uint128_t)as_u32(v25), 0, 0, 0, 0), local_128);
    v32 = v_fmul32x4(v31, v31);
    v33 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7)));
    if (0.001f >= v33) {
        v10 = 0;
        return (v10 & 0xffffffffffffff00) | 1;
    }
    v34 = as_f32(rsqrtss(as_u32(v13)));
    v35 = v_fmul32x4(v31, v15 ^ u128(0x8000000080000000, 0x8000000080000000));
    v36 = f32_max_x86(0.0f, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7))) / v33);
    if (v36 > as_f32(as_u32(f32_fma(f32_fma(v34 * v34 * v13, -0.5f, 0.5f), v34, v34) * v13) & (uint32_t)-(int32_t)(1.1754944e-38f <= v13)) / v25 + 1.0f) {
        v10 = 0;
        return (v10 & 0xffffffffffffff00) | 1;
    }
    v37 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v36), (uint128_t)as_u32(v36), 0, 0, 0, 0), v31, v15);
    v38 = v_fmul32x4(v37, v37);
    v39 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7)));
    if (9.0f > v39) {
        return 0;
    }
    if (!(64.0f > v39) || !(2.0f > v14)) {
        v10 = 0;
    } else {
        v40 = v_fmul32x4(v37, v30);
        v41 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7)));
        if (!(v41 > -0.5f)) {
            v10 = 0;
        } else {
            if (8.0f > v41) {
                return 0;
            }
            v10 = 0;
        }
    }
    return (v10 & 0xffffffffffffff00) | 1;
}
