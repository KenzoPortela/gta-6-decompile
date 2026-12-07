#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1454bb2b0.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/scene/scene_140070c80.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b2080.h"
#include "americas/src/sub_story/game/network/network_140d375a0.h"
#include "americas/src/sub_story/game/network/network_140d37630.h"
#include "americas/src/sub_story/game/peds/peds_144e40400.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/task/ai_144ed1440.h"

void sub_1454bb2b0(struct s_1454bb2b0_0 *a1, float a2, struct s_1454bb2b0_2 *a3)
{
    struct s_1454bb2b0_32 *v1;
    void *v2, *v4, *v30;
    float v3, v27;
    uint8_t v5, v6, v7;
    v256_t v8;
    uint16_t v9;
    uint128_t v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v28,
        v29;
    uint8_t local_a8[64];
    uint8_t local_68[16];

    if (a1->f0x3c8_32 == 0) {
        return;
    }
    v1 = (struct s_1454bb2b0_32 *)sub_144e40400(a1->f0x3c4_32);
    v2 = (void *)sub_144ed1510(a1->f0x3c8_32);
    if (v1 != NULL && v2 != NULL) {
        *(uint128_t *)((void *)a1 + 736) = *(uint128_t *)((void *)v1 + 736);
        a1->f0x368_32 = v1->f0x368_32;
        v3 = v1->f0x35c_f32;
        a1->f0x35c_32 = ~(uint128_t)(uint32_t)-(int32_t)(v3 < 0.0f) & insert128(0x42480000, as_u32(f32_min_x86(50.0f, v3)), 0, 32);
        sub_140d375a0(a1, v1);
        v4 = (void *)a1->f0x3d0_64;
        v5 = *(uint8_t *)(v4 + 101);
        v6 = *(uint8_t *)(v4 + 102);
        v7 = *(uint8_t *)(v4 + 103);
        if (a3 == NULL) {
            a3 = (struct s_1454bb2b0_2 *)sub_140d37630(v2, a1->f0x3cc_32);
            if (a3 == NULL) goto L_b16;
        }
        v8 = *(v256_u *)((void *)a1 + 400);
        v9 = a3->f0x8a_16;
        *(v256_u *)&local_a8[32] = *(v256_u *)((void *)a1 + 432);
        *(v256_u *)local_a8 = v8;
        if ((v6 | v7) == 1) {
            __unknown("unlifted vcvtph2ps",   a3->f0x50_64,   &v10);
            v11 = v_shuffle32x4(v_fmul32x4(v10, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            if ((v_fcmp_ugt32x4(u128(0x3f7eb8523f7eb852, 0x3f7eb8523f7eb852), v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v13 = 0x3f80000000000000;
            } else {
                v13 = u128(0x3f800000, 0x0);
            }
            if (v7 != 0) {
                v10 = v10 ^ u128(0x8000000080000000, 0x8000000080000000);
                v13 = v13 | u128(0x8000000080000000, 0x8000000080000000);
            }
            v14 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            v17 = rsqrtps(v16);
            v18 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v10);
            v19 = v_shuffle32x4(v18, v18, 2, 0, 5, 7);
            v20 = v_shuffle32x4(v18, v18, 1, 2, 4, 7);
            v21 = v_fmuladd32x4(v_fneg32x4(v20), v_shuffle32x4(v13, v13, 2, 0, 5, 7), v_fmul32x4(v19, v_shuffle32x4(v13, v13, 1, 2, 4, 7)));
            v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
            v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
            v25 = rsqrtps(v24);
            v26 = v_fmul32x4(v21, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25));
            *(uint128_t *)local_a8 = v26;
            *(uint128_t *)&local_a8[16] = v_fmuladd32x4(v_fneg32x4(v19), v_shuffle32x4(v26, v26, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v26, v26, 2, 0, 5, 7), v20));
            *(uint128_t *)&local_a8[32] = v18;
        }
        if (v5 != 0) {
            v27 = a2 * a3->f0xa0_f32;
            __unknown("unlifted vcvtph2ps",   a3->f0x50_64,   &v28);
            *(uint128_t *)&local_a8[48] = v_fmuladd32x4(v_fmul32x4(v28, v_shuffle32x4(v28, v28, 3, 3, 7, 7)), v_shuffle32x4((uint128_t)as_u32(v27), (uint128_t)as_u32(v27), 0, 0, 0, 0), *(uint128_u *)((void *)a3 + 16));
        }
        sub_144e911f0(a1, local_68, local_a8);
        sub_144e90390(a1, 0x5a061c4c, a3->f0x1c_32);
        __unknown("unlifted vcvtph2ps",   a3->f0x60_64,   &v29);
        v30 = (void *)a1 + 768;
        *(uint128_t *)v30 = v_shuffle32x4(v29, *(uint128_u *)v30, 0, 1, 2, 7);
        a1->f0x30c_32 = (uint32_t)(v29 >> 96);
        if (!((v9 >> 13) & 1)) {
            return;
        }
    }
L_b16:
    sub_144e90390(a1, 0x5a061c4c, 1.0f);
    a1->f0x3c4_64 = 0;
    a1->f0x3cc_32 = 0xffffffff;
    a1->f0x3d0_64 = 0;
    if (*(uint32_u *)(a1->f0x0_64 + 80) == -1) {
        sub_140070c80(a1); return;
    }
    return;
}
