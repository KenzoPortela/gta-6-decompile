#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1413d9420.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007270.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/vfx/vfx_1404128b0.h"
#include "americas/src/sub_story/game/peds/peds_14086aad0.h"
#include "americas/src/sub_story/game/stats/stats_1413d9830.h"
#include "americas/src/sub_story/game/task/ai_1413d9840.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/task/ai_144fe15b0.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"

int8_t sub_1413d9420(struct s_1413d9420_0 *a1, struct s_1413d9840_1 *a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    struct s_1413d9420_32 *v1;
    void *v2, *v3, *v4, *v27, *v28, *v31;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v21;
    uint8_t v19;
    uint64_t v20, v26, v34, v36, v37;
    float v22, v23;
    struct s_144f65500_0 *v24;
    uint32_t v25, v30, v33, v35;
    bool v29;
    struct s_1413d9420_34 *v32;
    uint8_t local_778[40];
    uint8_t local_750[4];
    uint32_t local_74c;
    uint64_t local_748;
    uint64_t local_740;
    uint8_t local_738[112];
    uint8_t local_6b8[32];
    uint128_t local_698;
    uint128_t local_688;
    uint128_t local_678;
    uint8_t local_668[16];
    uint128_t local_658;
    uint128_t local_648;
    uint8_t local_638[1160];

    v1 = (struct s_1413d9420_32 *)a8;
    v2 = (void *)a5;
    v3 = (void *)a7;
    v4 = (void *)a6;
    v1->f0x0_8 = 0;
    *(uint128_t *)((void *)v1 + 16) = 0;
    v1->f0x20_64 = 0;
    v5 = *(uint128_t *)v2;
    VCALL(a1, 142)(a1, &local_648);
    VCALL(a1, 138)(a1, &local_658, a3);
    v6 = v_fmuladd32x4(v5, local_648, local_658);
    local_678 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_678, local_638);
    v7 = v_shuffle32x4(v6, *(uint128_u *)local_638, 0, 1, 6, 3);
    v8 = *(uint128_t *)a4;
    v9 = v_fsub32x4(v8, v7);
    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = rsqrtps(v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
    v13 = v_fmul32x4(v12, v9);
    v14 = v_fmuladd32x4(v13, *(uint128_u *)v4, v8);
    v15 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v13, v13, 1, 1, 3, 3), v_fmuladd32x4(v_fneg32x4(v12), v9, u128(0x8000000080000000, 0x8000000080000000)), 0, 4, 1, 5), v13, 0, 1, -1, 5);
    sub_144fe3300(a1, &local_74c, local_750);
    v16 = local_74c;
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), *(uint128_u *)v3);
    *(uint128_t *)local_6b8 = v_fmuladd32x4(v15, v17, v7);
    *(uint128_t *)&local_6b8[16] = v_fmuladd32x4(v_fneg32x4(v15), v17, v7);
    *(v256_u *)&local_738[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_738 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_738[32] = 0xffffffff00000000;
    *(uint16_u *)&local_738[40] = 0xffff;
    *(v256_u *)&local_738[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_738[64] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_738[96] = 0xffffffff00000000;
    *(uint16_u *)&local_738[104] = 0xffff;
    sub_14086ba80(local_638);
    *(uint64_u *)&local_638[1144] = 0x20000c0;
    *(uint64_u *)&local_638[1136] = 0x2b60;
    *(uint64_u *)&local_638[1152] = 0x8c050000;
    sub_1413d9840(local_638, a1, 0);
    if (a2 != NULL) {
        sub_1413d9840(local_638, a2, 0);
    }
    sub_144e40a00(sub_1450bb780(a1->f0x9c_32), local_668);
    v18 = *(uint128_t *)local_668;
    v19 = a1->f0xfa_8 - 7;
    v20 = a1->f0x38_64;
    local_740 = 0;
    v21 = v_fmul32x4(v18, v18);
    *(uint64_u *)local_668 = v20;
    v22 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)));
    v23 = as_f32(rsqrtss(as_u32(v22)));
    *(float_u *)&local_668[8] = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v22) & as_u32(f32_fma(f32_fma(v23 * v23 * v22, -0.5f, 0.5f), v23, v23) * v22)) * 0.5f;
    *(uint8_t *)&local_668[12] = v19 < 2;
    sub_1413d9830(local_668, &local_740);
    local_748 = (uint64_t)local_668;
    sub_1451ae490(local_638, &local_748);
    v24 = (struct s_144f65500_0 *)sub_144febb80(local_638);
    local_698 = 0;
    local_688 = v_fsub32x4(v14, v7);
    sub_14086bb70(v24, local_6b8, &local_688, &local_698);
    sub_144f65500(v24, local_738, 2, 0);
    sub_1404128b0(local_638);
    v25 = *(uint32_u *)&local_738[32];
    v26 = *(uint64_u *)&g_14abbf348 + 40;
    v27 = *(ptr_u *)v26;
    v28 = v27 + ((uint32_t)(uint16_t)v25 << 4);
    v29 = *(uint16_u *)(v28 + 8) != (uint16_t)(v25 >> 16);
    if (v29 || *(uint64_u *)v28 == 0) {
        v30 = *(uint32_u *)&local_738[96];
        v31 = v27 + ((uint32_t)(uint16_t)v30 << 4);
        if (*(uint16_u *)(v31 + 8) != (uint16_t)(v30 >> 16) || *(uint64_u *)v31 == 0) {
            return 0;
        }
        v32 = (struct s_1413d9420_34 *)a8;
        v32->f0x0_8 = 1;
        if (v29) {
            v33 = 1;
        } else {
            v33 = *(uint64_u *)v28 == 0;
        }
    } else {
        v32 = (struct s_1413d9420_34 *)a8;
        v32->f0x0_8 = 1;
        v33 = 0;
    }
    v34 = (uint64_t)local_778 + (v33 << 6);
    *(uint128_t *)((void *)v32 + 16) = *(uint128_t *)(v34 + 64);
    v35 = *(uint32_u *)(v34 + 96);
    v36 = *(uint64_u *)v26 + ((uint32_t)(uint16_t)v35 << 4);
    if (*(uint16_u *)(v36 + 8) != (uint16_t)(v35 >> 16)) {
        v37 = 0;
    } else {
        v37 = *(uint64_u *)v36;
    }
    v32->f0x20_64 = v37;
    return 1;
}
