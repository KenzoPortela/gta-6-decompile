#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1420e5590.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/audio/audio_1406d8330.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"

int32_t class_146610010::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420e5590_32 *v1;
    uint32_t v2;
    struct s_1420e5590_33 *v3;
    struct s_140923f60_0 *v4;
    struct s_1420e5590_34 *v5;
    uint128_t v6, v7, v8, v9, v10, v12, v13, v14;
    uint64_t v11;
    float v15, v16;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[92];

    v1 = (struct s_1420e5590_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_1420e5590_33 *)sub_144dd79f0(v2);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_140923f60_0 *)v3->f0x13b0_64;
    if (v4 == NULL) {
        return 0;
    }
    v5 = (struct s_1420e5590_34 *)v3->f0x11e8_64;
    if (v5 == NULL) {
        return 0;
    }
    ((struct class_1461bf888 *)((struct class_1461bf888 *)local_e8))->ctor_5();
    if ((uint8_t)sub_145156580(v5->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v5->f0x2760_8, *(uint32_u *)&local_e8[64], *(uint32_u *)&local_e8[88]) == 0) {
        return 0;
    }
    local_118 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_118, local_e8);
    if ((int16_t)v5->f0x28f8_16 < 2) {
        v6 = *(uint128_t *)(((char *)((void *)v4)) + 32);
    } else {
        v7 = sub_1406d8a90(v2);
        v8 = cosf(v7);
        v9 = as_u128(sinf(v7)) ^ u128(0x8000000080000000, 0x8000000080000000);
        v10 = *(uint128_t *)local_e8;
        local_f8 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v9, v8, 0, 4, -1, -1), v9, 0, 1, -1, 4), u128(0x4120000041200000, 0x4120000041200000));
        local_108 = v10;
        v11 = sub_140923f60(v4, &local_108, &local_f8, ((uint64_t)(&local_128)), 0, 0);
        v4 = (struct s_140923f60_0 *)(((uint64_t)v4 & 0xffffffffffffff00) | 1);
        if ((uint8_t)v11 == 0) {
            return (uint64_t)v4;
        }
        v6 = local_128;
    }
    v12 = v_fsub32x4(v6, *(uint128_u *)local_e8);
    v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
    v16 = as_f32(rsqrtss(as_u32(v15)));
    return ((uint64_t)v4 & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v15), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v16 * v16 * v15, -0.5f, 0.5f), v16, v16) * v15), 0, 32))) > this->f0x10_f32);
}
