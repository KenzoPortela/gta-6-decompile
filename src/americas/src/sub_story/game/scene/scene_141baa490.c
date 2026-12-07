#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141baa490.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/audio/audio_140079270.h"
#include "americas/src/sub_story/game/stats/stats_14106ab00.h"
#include "americas/src/sub_story/game/network/network_141667c00.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"

void sub_141baa490(struct class_1463c9130 *a1, void *a2, uint32_t a3)
{
    void *v1, *v4, *v12, *v17;
    struct s_141baa490_32 *v2;
    uint128_t v3, v5, v6, v7, v8, v9, v10, v11, v13, v16, v18, v19, v20, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v33;
    uint64_t v14;
    struct s_140079270_0 *v15;
    float v21, v22;
    uint8_t v34;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[12];
    uint8_t local_f8[64];

    v1 = (void *)a1->f0x368_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_141baa490_32 *)a1->f0x10_64;
    sub_141baa7f0(v1, local_f8, (void *)a1 + 304, a3);
    v3 = *(uint128_t *)local_f8;
    v4 = (void *)a1->f0x368_64;
    v5 = v_shuffle32x4(v3, 0, 0, 1, 6, 3);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = rsqrtps(v8);
    VCALL(v4, 18)(v4, local_108, 1);
    v10 = *(uint128_t *)&local_f8[16];
    v11 = *(uint128_t *)&local_f8[48];
    *(uint32_u *)&local_108[8] = *(uint32_u *)&local_f8[56];
    v12 = (void *)v2 + 112;
    v13 = *(uint128_t *)v12;
    local_138 = v10;
    local_128 = v13;
    local_148 = v11;
    v14 = sub_14106c890(&local_128, &local_138, &local_148);
    v15 = (struct s_140079270_0 *)sub_144d9f7c0(v2->f0x9c_32);
    if (v15 != NULL) {
        sub_144eea730(v15, 1, 0);
        v13 = *(uint128_t *)v12;
    }
    local_158 = v13;
    sub_144dc3790(&local_158, &local_118);
    v16 = local_118;
    v17 = (void *)a1->f0x368_64;
    v18 = *(uint128_t *)&local_f8[32];
    v19 = v_fsub32x4(v16, v11);
    v20 = VCALL(v17, 10)(v17, &local_118);
    v21 = f32_fma(as_f32((uint32_t)v_shuffle64x2(v19, v19, 1, 2)), as_f32((uint32_t)v_shuffle64x2(v3, v3, 1, 2)), f32_fma(as_f32((uint32_t)v_shuffle32x4(v19, v19, 1, 1, 3, 3)), as_f32((uint32_t)v_shuffle32x4(v3, v3, 1, 1, 3, 3)), as_f32((uint32_t)v19) * as_f32((uint32_t)v3)));
    if (v21 > 0.0f) {
        v22 = f32_min_x86(as_f32((uint32_t)v20) * 0.15f, v21);
    } else {
        v22 = as_f32((uint32_t)~(int32_t)-(int32_t)(v21 < 0.0f) & as_u32(f32_min_x86(as_f32((uint32_t)v20) * -0.15f, v21)));
    }
    v23 = v_fcmp_olt32x4(0, v8) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v8, v_fmul32x4(v9, v9)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v5);
    if ((uint8_t)v14 == 0) {
        v24 = v10;
    } else {
        v24 = v10 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    v25 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(u128(0x8000000080000000, 0x8000000080000000), v18, v_fmuladd32x4(v_fneg32x4(v10), 0, v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v22), (uint128_t)as_u32(v22), 0, 0, 0, 0), v3, v_fneg32x4(v11)))), v_fmuladd32x4(v24, u128(0xbe000000be000000, 0xbe000000be000000), v16)), 0, 0, 1, 6, 3);
    v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v29 = rsqrtps(v28);
    v30 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(0, v28) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), v25), v23), 0, 0, 1, 2, 7);
    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v32) > -1.0f)) {
        v33 = 0x40490fdb;
    } else if (!(1.0f > as_f32((uint32_t)v32))) {
        v33 = 0;
    } else {
        v33 = acosf(v32);
    }
    if ((uint8_t)v14 == 0) {
        v33 = insert128(0x40490fdb, as_u32(3.1415927f - as_f32((uint32_t)v33)), 0, 32);
    }
    *(uint8_t *)a2 = 0;
    if (__builtin_expect(!!(0.785398f > as_f32((uint32_t)v33)), 0)) {
        v34 = 3;
    } else if (1.5708f > as_f32((uint32_t)v33)) {
        v34 = 2;
    } else {
        v34 = 1;
        if (!(2.35619f > as_f32((uint32_t)v33))) {
            return;
        }
    }
    *(uint8_t *)a2 = v34;
    return;
}

void sub_141baa7f0(void *a1, struct s_141baa7f0_1 *a2, struct s_141baa7f0_2 *a3, uint64_t a4)
{
    v256_t v1;
    uint8_t v2;

    v1 = *(v256_u *)a3;
    *(v256_u *)((void *)a2 + 32) = *(v256_u *)((void *)a3 + 32);
    *(v256_u *)a2 = v1;
    if (a1 != NULL) {
        v2 = (uint8_t)a4 ^ 1;
        VCALL(a1, 18)(a1, (void *)a2 + 48, (uint32_t)((a4 & 0xffffffffffffff00) | v2), v2);
    }
    a2->f0x38_32 = a3->f0x38_32;
    return;
}
