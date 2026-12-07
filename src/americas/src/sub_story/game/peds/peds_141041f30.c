#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141041f30.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/peds/peds_141039a20.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144ea72a0.h"

int8_t sub_141041f30(struct s_141041f30_0 *a1, struct s_141041f30_1 *a2, void *a3, void *a4, uint8_t a5)
{
    void *v1, *v6;
    uint128_t v2, v3, v7, v8, v9, v10, v15, v16, v17, v18;
    struct s_141041f30_32 *v4;
    uint64_t v5;
    float v11, v12, v13, v19;
    bool v14;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a4)) & 7) == 0), 0)) {
        return 0;
    }
    if (__builtin_expect(!!(a5 != 0), 0)) {
        local_128 = *(uint128_t *)a4;
        v1 = (void *)a2->f0x18_64;
        if (v1 == NULL) goto L_b5;
        v2 = *(uint128_t *)((void *)a2 + 144);
        v3 = local_128;
        local_c8 = *(uint128_t *)((void *)a2 + 160);
        local_b8 = v2;
        local_d8 = v3;
        local_e8 = v3;
        if ((uint8_t)sub_144ea88c0(&local_b8, &local_c8, &local_d8, &local_e8) == 0) goto L_b5;
        v4 = *(ptr_u *)v1;
        v5 = (uint64_t)&local_128;
    } else {
        local_118 = *(uint128_t *)a4;
        v1 = (void *)a2->f0x18_64;
        if (v1 == NULL) goto L_b5;
        v4 = *(ptr_u *)v1;
        v5 = (uint64_t)&local_118;
    }
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))((fn_t)v4->f0x40_64))(v1, v5)   != 0), 0)) {
        return 0;
    }
L_b5:
    v6 = (void *)a1->f0x8_64;
    v7 = *(uint128_t *)(v6 + 112);
    local_f8 = v7;
    sub_144dc3790(&local_f8, &local_98);
    v8 = v_fsub32x4(*(uint128_t *)a3, local_98);
    local_108 = v7;
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
    v12 = as_f32(rsqrtss(as_u32(v11)));
    v13 = f32_fma(f32_fma(-0.5f, v12 * v12 * v11, 0.5f), v12, v12) * v11;
    v14 = 1.1754944e-38f <= v11;
    sub_144dc3790(&local_108, &local_a8);
    v15 = v_fsub32x4(*(uint128_t *)a4, local_a8);
    v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = as_f32(rsqrtss((uint32_t)v18));
    return as_f32((uint32_t)-(int32_t)v14 & as_u32(v13)) > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v18)), 0, 32) & insert128(v18, as_u32(f32_fma(f32_fma(-0.5f, v19 * v19 * as_f32((uint32_t)v18), 0.5f), v19, v19) * as_f32((uint32_t)v18)), 0, 32))) + 0.05f;
}
