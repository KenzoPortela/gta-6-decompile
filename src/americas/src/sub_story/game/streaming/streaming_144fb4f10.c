#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb4f10.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/physics/physics_144da5ae0.h"

void *sub_144fb4f10(struct s_144fb4f10_0 *a1, void *a2, int32_t a3)
{
    uint64_t v1, v11;
    v256_t v2, v3, v12, v13;
    uint128_t v4, v5, v6, v7, v14, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27;
    int32_t v8;
    void *v9, *v15;
    int16_t v10;
    uint8_t local_58[48];

    if (a3 == -1) {
        v1 = a1->f0x0_64 + (uint64_t)a1->f0x1d8_32 * 48;
        v2 = *(v256_u *)v1;
        v3 = *(v256_u *)(v1 + 16);
        v4 = trunc128_256(v3);
        v5 = extract128_256(v3, 128);
        v6 = trunc128_256(v2);
        v7 = extract128_256(v2, 128);
    } else {
        v8 = a1->f0x1d8_32;
        v9 = (void *)a1->f0x0_64;
        v10 = *(uint16_u *)(v9 + (int64_t)v8 * 96 + ((int64_t)a3 << 1) + 48);
        if (v10 == -1) {
            sub_144da5ae0(a1, local_58, (uint32_t)a3);
            goto L_144fb4f7e;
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
L_144fb4f7e:
    v14 = *(uint128_t *)&local_58[16];
    *(uint128_t *)a2 = v14;
    v15 = (void *)a1->f0x8_64;
    if (v15 != NULL) {
        v16 = *(uint128_t *)(v15 + 16);
        v17 = *(uint128_t *)(v15 + 32);
        v18 = *(uint128_t *)(v15 + 48);
        v19 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v16, v_shuffle32x4(v17, v16, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), v14);
        v20 = (uint32_t)v19;
        v21 = v_fmuladd32x4(v17, v_shuffle32x4(v19, v19, 2, 2, 6, 6), v_fmuladd32x4(v16, v_shuffle32x4(v19, v19, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), *(uint128_u *)v15, v18)));
        v22 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v23 = v_shuffle32x4(v21, v18, 0, 1, 2, 7);
        v24 = v_fround_rtz32x4(v_fmul32x4(v23, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v22), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v22, v22)));
        v25 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v24));
        v26 = v_shuffle32x4(v_shuffle32x4(v21, v_fmuladd32x4(v_fneg32x4(v24), u128(0x4200000042000000, 0x4200000042000000), v23), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v18), 0, 1, 2, 7);
        v27 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v26, v26, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle64x2(v27, v27, 1, 3), 0x4200000042000000, v26);
    }
    return v15;
}
