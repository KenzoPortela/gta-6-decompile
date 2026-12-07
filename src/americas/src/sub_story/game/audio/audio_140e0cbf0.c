#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140e0cbf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

uint64_t sub_140e0cbf0(struct s_140e0cbf0_0 *a1, void *a2, void *a3, float a4)
{
    struct s_140e0cbf0_32 *v1;
    uint32_t v2, v9, v12, v13;
    uint128_t v3, v4, v7, v16, v17, v18, v19, v20, v21, v22, v23;
    void *v5, *v14, *v15;
    uint64_t v6, v8, v10;
    struct s_140e0cbf0_33 *v11;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = (struct s_140e0cbf0_32 *)a1->f0x30_64;
    if (v1 == NULL) {
        return 0;
    }
    if (v1->f0x8_64 == 0) {
        return 0;
    }
    v2 = a1->f0xc_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = *(uint128_t *)a3;
    v4 = *(uint128_t *)a2;
    v5 = (void *)a1->f0x10_64;
    v6 = 0;
    v7 = insert128(0x3f800000, as_u32(1.0f - a4), 0, 32);
    v8 = 0;
    for (;;) {
        v9 = *(uint32_u *)(v5 + (v6 << 2));
        v10 = (uint64_t)v9 & 0x1ffff;
        if (v10 == 0x1ffff) goto continue_b11;
        v11 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3));
        if (v11 == NULL) goto continue_b11;
        v12 = *(uint32_u *)(v11->f0x28_64 + (v10 << 2));
        if (((v12 >> 17) & 0x3ff) != v9 >> 22) goto continue_b11;
        v13 = v11->f0x30_32;
        if ((v12 & v13) != v13) goto continue_b11;
        v14 = (void *)v11->f0x0_64;
        if (v14 == NULL) goto continue_b11;
        v15 = v14 + (uint32_t)v10 * v11->f0x8_32;
        if (__builtin_expect(!!((*(uint8_t *)(v15 + 52) & 1) != 0), 0)) {
            local_b8 = *(uint128_t *)(v15 + 112);
            sub_144dc3790(&local_b8, &local_a8);
            v16 = v_fsub32x4(local_a8, v4);
            v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            v20 = rsqrtps(v19);
            v21 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v16, v3), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20)), 0, 0, 1, 2, 7);
            v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            v8 = as_f32((uint32_t)v23) >= as_f32((uint32_t)v7) ? (uint64_t)v15 : v8;
            v7 = v_select32x4(insert128(v7, (uint32_t)-(int32_t)!(as_f32((uint32_t)v7) <= as_f32((uint32_t)v23)), 0, 32), v7, v23);
        }
    continue_b11:
        v6 = v6 + 1;
        if (v2 == v6) {
            return v8;
        }
    }
}
