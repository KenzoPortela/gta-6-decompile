#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145592390.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/peds/peds_144da1090.h"
#include "americas/src/sub_story/game/physics/physics_144da5740.h"

void sub_145592390(struct s_145592390_0 *a1, struct s_145592390_1 *a2)
{
    int32_t v1, v29, v31, v38;
    int32_t v2, v30;
    void *v3, *v11, *v12, *v14, *v32, *v35, *v37;
    uint64_t v4, v5, v6, v33;
    int16_t v7, v34;
    uint128_t v8, v9, v10, v13, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28;
    v256_t v36;
    uint32_t local_7c;

    v1 = a1->f0x1d4_32;
    if (v1 < 1) {
        return;
    }
    v2 = a1->f0x1d8_32;
    v3 = (void *)a1->f0x0_64;
    v4 = (uint64_t)v3 + (uint64_t)v2 * 48 + 48;
    v5 = (int64_t)(int32_t)(v2 << 1) * 48 + (uint64_t)v3;
    v6 = 0;
    do {
        v7 = *(uint16_u *)(v5 + (v6 << 1) + 48);
        if (v7 != -1) {
            v8 = *(uint128_t *)((void *)a2 + 32);
            v9 = *(uint128_t *)a2;
            v10 = a2->f0x8_32;
            v11 = (void *)(v4 + (int64_t)v7 * 48);
            v12 = v11 + 32;
            v13 = v_fmul32x4(v8, *(uint128_u *)v12);
            v14 = v11 + 16;
            v15 = v_fmul32x4(v8, *(uint128_u *)v14);
            v16 = v_shuffle32x4(v9, v9, 1, 2, 4, 7);
            v17 = v_fneg32x4(v_shuffle32x4(v9, v9, 2, 0, 5, 7));
            v18 = v_fmuladd32x4(v17, v_shuffle32x4(v15, v15, 1, 2, 4, 7), v_fmul32x4(v16, v_shuffle32x4(v15, v15, 2, 0, 5, 7)));
            v19 = v_fadd32x4(v18, v18);
            v20 = a2->f0x0_32;
            v21 = a2->f0xc_32;
            v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
            v23 = a2->f0x4_32;
            v24 = v_fadd32x4(v_fmuladd32x4(v22, v19, v_fadd32x4(v15, *(uint128_u *)((void *)a2 + 16))), v_fmuladd32x4(v17, v_shuffle32x4(v19, v19, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v19, v19, 2, 0, 5, 7), v16)));
            v25 = *(uint128_t *)v11;
            v26 = v25 ^ u128(0x8000000080000000, 0x8000000080000000);
            v27 = v_shuffle32x4(v26, v25, 0, 5, 2, 7);
            v28 = v_shuffle32x4(v26, v25, 4, 1, 2, 7);
            *(uint128_t *)v11 = v_fmuladd32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_shuffle32x4(v28, v28, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_shuffle64x2(v25, v26, 1, 2), v_fmuladd32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_shuffle32x4(v27, v27, 3, 2, 5, 4), v_fmul32x4(v25, v22))));
            *(uint128_t *)v14 = v24;
            *(uint128_t *)v12 = v13;
        }
        v6 = v6 + 1;
    } while ((uint64_t)v1 != v6);
    v29 = a1->f0x1d4_32;
    if (v29 < 1) {
        return;
    }
    v30 = 0;
    v31 = v29;
    do {
        sub_144da1090(a1, v30, &local_7c);
        if ((uint32_t)sub_144da5a50(a1, v30) != -1) goto continue_b8;
        v32 = (void *)a1->f0x0_64;
        v33 = (int64_t)(int32_t)v30 << 1;
        v34 = *(uint16_u *)(v32 + (int64_t)(int32_t)a1->f0x1d8_32 * 96 + v33 + 48);
        if (__builtin_expect(!!(v34 != -1), 0)) {
            v35 = (void *)(v4 + (int64_t)*(int16_u *)(v5 + v33 + 48) * 48);
            v36 = *(v256_u *)v35;
            v37 = v32 + (int64_t)v34 * 48;
            *(v256_u *)(v37 + 16) = *(v256_u *)(v35 + 16);
            *(v256_u *)v37 = v36;
            v31 = a1->f0x1d4_32;
        }
    continue_b8:
        v38 = local_7c;
        v30 = v38;
    } while ((int32_t)v30 < v31);
    return;
}
