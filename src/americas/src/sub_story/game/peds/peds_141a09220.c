#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141a09220.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/physics/physics_144da5ae0.h"

void sub_141a09220(struct s_141a09220_0 *a1, void *a2, int32_t a3)
{
    uint64_t v1, v11, v18;
    v256_t v2, v3, v12, v13;
    uint128_t v4, v5, v6, v7, v14, v16, v17, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29;
    uint32_t v8;
    void *v9, *v15;
    int16_t v10;
    uint8_t local_58[48];

    if (__builtin_expect(!!(a3 == -1), 1)) {
        v1 = a1->f0x0_64 + (uint64_t)a1->f0x1d8_32 * 48;
        v2 = *(v256_u *)v1;
        v3 = *(v256_u *)(v1 + 16);
        v4 = trunc128_256(v3);
        v5 = extract128_256(v3, 128);
        v6 = trunc128_256(v2);
        v7 = extract128_256(v2, 128);
    } else {
        v9 = (void *)a1->f0x0_64;
        v8 = a1->f0x1d8_32;
        v10 = *(uint16_u *)(v9 + (int64_t)v8 * 96 + ((int64_t)a3 << 1) + 48);
        if (v10 == -1) {
            sub_144da5ae0(a1, local_58, (uint32_t)a3);
            goto L_141a0928e;
        }
        v11 = (int64_t)v10 * 48 + ((uint64_t)v9 + (uint64_t)(uint32_t)v8 * 48);
        v12 = *(v256_u *)(v11 + 48);
        v13 = *(v256_u *)(v11 + 64);
        v4 = trunc128_256(v13);
        v5 = extract128_256(v13, 128);
        v6 = trunc128_256(v12);
        v7 = extract128_256(v12, 128);
    }
    *(v256_u *)&local_58[16] = concat256_128(v5, v4);
    *(v256_u *)local_58 = concat256_128(v7, v6);
L_141a0928e:
    v14 = *(uint128_t *)&local_58[16];
    v15 = (void *)a1->f0x8_64;
    if (v15 == NULL) {
        v16 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v17 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v16), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v16, v16), v14));
        v18 = v_truncsats32to16x4(v_ftosi_rtz32x4(v17));
        v19 = v_shuffle32x4(v_shuffle32x4(v14, v_fmuladd32x4(v_fneg32x4(v17), u128(0x4200000042000000, 0x4200000042000000), v14), 4, 5, 2, 3), ((uint128_t)v18 << 64) | v18, 0, 1, 2, 4);
    } else {
        v20 = *(uint128_t *)(v15 + 16);
        v21 = *(uint128_t *)(v15 + 32);
        v22 = *(uint128_t *)(v15 + 48);
        v23 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v20, v_shuffle32x4(v21, v20, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), v14);
        v24 = (uint32_t)v23;
        v25 = v_fmuladd32x4(v21, v_shuffle32x4(v23, v23, 2, 2, 6, 6), v_fmuladd32x4(v20, v_shuffle32x4(v23, v23, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), *(uint128_u *)v15, v22)));
        v26 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v27 = v_shuffle32x4(v25, v22, 0, 1, 2, 7);
        v28 = v_fround_rtz32x4(v_fmul32x4(v27, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v26), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v26, v26)));
        v29 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v28));
        v19 = v_shuffle32x4(v_shuffle32x4(v25, v_fmuladd32x4(v_fneg32x4(v28), u128(0x4200000042000000, 0x4200000042000000), v27), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v22), 0, 1, 2, 7);
    }
    *(uint128_t *)a2 = v19;
    return;
}
