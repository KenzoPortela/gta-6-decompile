#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142e52470.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/physics/physics_1408ec6a0.h"
#include "americas/src/sub_story/game/peds/peds_144fe3470.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/task/ai_1452eb880.h"
#include "americas/src/sub_story/game/network/network_14553f3e0.h"

__regs_t sub_142e52470(uint32_t a1, uint8_t a2, uint128_t a3)
{
    struct s_1452eb880_0 *v1;
    uint128_t v2, v6, v7, v8, v9, v12, v13;
    struct s_14553f3e0_0 *v3;
    struct s_14553f3e0_0 *v4;
    uint8_t v5;
    float v10, v11;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_1452eb880_0 *)sub_14515d910(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_14553f3e0_0 *)sub_1452eb880(v1, 30);
        v4 = (struct s_14553f3e0_0 *)sub_1452eb880(v1, 32);
        v5 = v3 == NULL;
        if (((v4 == NULL) | v5) != 0) {
            v2 = 0;
            v1 = (struct s_1452eb880_0 *)(((uint64_t)v4 & 0xffffffffffffff00) | v5);
        } else {
            v6 = sub_1408ee460(a1, a2, a3);
            sub_14553f3e0(v3, &local_58);
            sub_14553f3e0(v4, &local_68);
            v7 = v_fsub32x4(local_58, local_68);
            v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
            v11 = as_f32(rsqrtss(as_u32(v10)));
            v12 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v10), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v11 * v11 * v10, -0.5f, 0.5f), v11, v11) * v10), 0, 32);
            sinf(v6,   &v13);
            v2 = (uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v6)) & insert128(v12, as_u32(as_f32((uint32_t)v12) / as_f32((uint32_t)v13)), 0, 32);
            v1 = (struct s_1452eb880_0 *)__clobbered_rax;
        }
    }
    return __regs(  (uint64_t)v1,   v2);
}

void sub_142e52590(struct s_142e52590_0 *a1)
{
    uint128_t v1, v2, v3;
    float v4, v5;
    uint128_t local_28;

    sub_144fe3470(&local_28, a1, 0);
    v1 = local_28;
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
    v5 = as_f32(rsqrtss(as_u32(v4)));
    sub_142e52470(a1->f0x9c_32, a1->f0xfa_8, insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v4), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v5 * v5 * v4, -0.5f, 0.5f), v5, v5) * v4), 0, 32));
    return;
}
