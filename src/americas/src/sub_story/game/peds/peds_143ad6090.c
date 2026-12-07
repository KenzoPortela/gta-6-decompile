#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143ad6090.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/physics/physics_1403357d0.h"
#include "americas/src/sub_story/game/peds/peds_143aa6620.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"

int8_t sub_143ad6090(struct s_143ad6090_0 *a1, struct s_143ad6090_1 *a2, struct s_143ad6090_2 *a3)
{
    struct s_143ad6090_32 *v1;
    struct s_143ad6090_33 *v2;
    uint8_t v3, v19;
    uint128_t v4, v5, v6, v7, v8, v11, v13, v14, v15, v16, v17, v23, v25;
    struct s_143ad6090_34 *v9;
    uint32_t v10, v12, v22;
    void *v18;
    int32_t v20;
    uint64_t v21, v24, v26;

    v1 = (struct s_143ad6090_32 *)sub_1450bd950(a2->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return 0;
    }
    v2 = (struct s_143ad6090_33 *)v1->f0x2148_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x35bdc_8;
    if (v3 == 0) {
        return 0;
    }
    v4 = *(uint128_t *)((void *)v2 + 0x35bb0);
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v4 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0), 0)) {
        v5 = *(uint128_t *)((void *)a2 + 112);
        v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v7 = v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v5);
        v8 = v_shuffle64x2(v7, v7, 1, 2);
        v4 = v_shuffle32x4(v7, insert128(v8, as_u32(f32_fma(a3->f0x124_f32, -0.5f, as_f32((uint32_t)v8))), 0, 32), 0, 1, 4, 3);
    }
    v9 = (struct s_143ad6090_34 *)a1->f0x8_64;
    if (v3 == 1) {
        v4 = v_shuffle32x4(v4, (uint128_t)a3->f0xc8_32, 0, 1, 4, 3);
    }
    v10 = v9->f0xb4_32;
    *(uint128_t *)((void *)a1 + 80) = v4;
    *(uint128_t *)((void *)a1 + 128) = v4;
    a1->f0x4a_8 = 0;
    v11 = *(uint128_t *)((void *)v2 + 0x35bc0);
    v12 = movemask32x4(v_fcmp_olt32x4(v11 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
    if ((~(uint8_t)v12 & 7) != 0) {
        v13 = a3->f0x1f0_64;
        v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = rsqrtps(v16);
        v11 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v13);
    }
    v18 = (void *)a1->f0xb8_64;
    v19 = 1;
    if (v18 == NULL) {
        return v19;
    }
    v20 = *(uint32_u *)(v18 + 5056);
    if (v20 == 0) {
        return v19;
    }
    v21 = (int64_t)v20 * 1008;
    do {
        *(uint32_u *)(v18 + 968) = 1;
        v22 = *(uint32_u *)(v18 + 32);
        if (v22 == 0xfa1e0442) {
            v23 = v4;
            v24 = 800;
            v25 = v_fmul32x4(v11, v_shuffle32x4((uint128_t)v10, (uint128_t)v10, 0, 0, 0, 0));
            v26 = 816;
        } else {
            if (v22 != 0x95d341c5) goto continue_143ad6256;
            *(uint128_t *)(v18 + 816) = v4;
            v23 = 0;
            v24 = 816;
            v25 = 0;
            v26 = 864;
        }
        *(uint128_t *)(v18 + v24 + 16) = v23;
        *(uint128_t *)(v18 + v26 + 16) = v25;
    continue_143ad6256:
        v18 = v18 + 1008;
        v21 = v21 - 1008;
    } while (v21 != 0);
    return v19;
}
