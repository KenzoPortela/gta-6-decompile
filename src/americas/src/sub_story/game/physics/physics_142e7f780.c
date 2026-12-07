#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142e7f780.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/control/control_14053f9c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/physics/physics_1407bf010.h"
#include "americas/src/sub_story/game/renderer/renderer_140b79aa0.h"
#include "americas/src/sub_story/game/physics/physics_140bfe220.h"
#include "americas/src/sub_story/game/scene/scene_14100e180.h"
#include "americas/src/sub_story/game/task/ai_141535330.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

float class_146393aa0__vf4(uint64_t a1, struct s_142e7f780_1 *a2)
{
    struct s_142e7f780_32 *v1, *v12;
    struct s_142e7f780_33 *v2;
    struct s_142e7f780_34 *v3;
    struct s_142e7f780_35 *v4;
    void *v5, *v7;
    uint16_t v6;
    uint32_t v8;
    struct s_142e7f780_36 *v9;
    uint128_t v10, v11, v14, v16, v17, v20, v22;
    uint64_t v13, v23, v24;
    float v15, v18, v19, v21;
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint8_t local_260[424];

    v1 = (struct s_142e7f780_32 *)a2->f0x8_64;
    if (v1 == NULL) {
        return as_f32((uint32_t)0);
    }
    v2 = (struct s_142e7f780_33 *)v1->f0x78_64;
    if (v2 == NULL) {
        return as_f32((uint32_t)0);
    }
    v3 = (struct s_142e7f780_34 *)v2->f0x28_64;
    if (v3 == NULL) {
        return as_f32((uint32_t)0);
    }
    v4 = (struct s_142e7f780_35 *)a2->f0x20_64;
    v5 = (void *)v4->f0x28_64;
    if (v5 == NULL) {
        return as_f32((uint32_t)0);
    }
    v6 = v3->f0x118_16;
    v7 = (void *)v3->f0x110_64;
    v8 = (uint32_t)sub_140540ca0(v7, v6, v1->f0x54_32);
    if (((v8 < v6) & (v8 != -1)) != 1) {
        return as_f32((uint32_t)0);
    }
    v9 = *(ptr_u *)(v7 + ((uint64_t)v8 << 3));
    if (v9 == NULL) {
        return as_f32((uint32_t)0);
    }
    sub_140b7a090(local_260, v1, v4->f0x10_64);
    ((void (*)(FD_ANYARGS))sub_140b7a100)(local_260,   &v10);
    ((void (*)(FD_ANYARGS))sub_140b7a160)(local_260,   &v11);
    v12 = (struct s_142e7f780_32 *)a2->f0x8_64;
    v13 = sub_140bff390(v12->f0x54_32, v12->f0x78_64);
    local_298 = *(uint128_t *)(v4->f0x10_64 + 112);
    sub_144dc3790(&local_298, &local_278);
    local_2a8 = *(uint128_t *)(v5 + 112);
    sub_144dc3790(&local_2a8, &local_288);
    v14 = v_fsub32x4(local_278, local_288);
    v15 = *(float_u *)(v9->f0x10_64 + 24);
    v16 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)));
    v19 = as_f32(rsqrtss(as_u32(v18)));
    v20 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v18), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v19 * v19 * v18, -0.5f, 0.5f), v19, v19) * v18), 0, 32);
    v21 = v15 * (float)(int64_t)(uint64_t)(uint32_t)sub_141535930(v9, 1);
    v22 = sub_14100e590(v3, sub_14100e3d0(v9, 1), v21, v20, (uint32_t)v13, (uint32_t)v11, (uint32_t)v10);
    *(uint32_u *)&local_260[412] = 0;
    v23 = *(uint64_u *)&local_260[416];
    if (v23 != 0) {
        sub_144d9c130(v23);
    }
    *(uint32_u *)&local_260[408] = 0;
    *(uint64_u *)&local_260[416] = 0;
    *(uint32_u *)&local_260[380] = 0;
    v24 = *(uint64_u *)&local_260[384];
    if (v24 != 0) {
        sub_144d9c130(v24);
    }
    return as_f32((uint32_t)v22);
}
