#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145026220.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/physics/physics_144da5ae0.h"

void *sub_145026220(struct s_145026220_0 *a1, int32_t a2, void *a3)
{
    uint64_t v1, v11;
    v256_t v2, v3, v12, v13;
    uint128_t v4, v5, v6, v7, v14, v15, v16, v17, v18, v19, v20, v22, v23, v24, v25, v26, v27, v28, v29,
        v30, v31, v33, v37, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52;
    uint32_t v8;
    void *v9, *v21, *v32, *v34, *v35, *v36, *v38;
    uint16_t v10;
    uint8_t local_88[48];

    if (__builtin_expect(!!(a2 == -1), 0)) {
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
        v10 = *(uint16_u *)(v9 + (int64_t)v8 * 96 + ((int64_t)a2 << 1) + 48);
        if (v10 == -1) {
            sub_144da5ae0(a1, local_88, (uint32_t)a2);
            goto L_1450262a5;
        }
        v11 = (int64_t)v10 * 48 + ((uint64_t)v9 + (uint64_t)(uint32_t)v8 * 48);
        v12 = *(v256_u *)(v11 + 48);
        v13 = *(v256_u *)(v11 + 64);
        v4 = trunc128_256(v13);
        v5 = extract128_256(v13, 128);
        v6 = trunc128_256(v12);
        v7 = extract128_256(v12, 128);
    }
    *(v256_u *)&local_88[16] = concat256_128(v5, v4);
    *(v256_u *)local_88 = concat256_128(v7, v6);
L_1450262a5:
    v14 = *(uint128_t *)local_88;
    v15 = *(uint32_u *)&local_88[12];
    v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
    v17 = *(uint128_t *)&local_88[16];
    v18 = v_fadd32x4(v14, v14);
    v19 = v_shuffle32x4(v14, v14, 1, 2, 4, 7);
    v20 = v_shuffle32x4(v14, v14, 2, 0, 5, 7);
    v21 = a3 + 48;
    *(uint128_t *)v21 = v17;
    v22 = v_shuffle32x4(v18, v18, 1, 2, 4, 7);
    v23 = v_shuffle32x4(v18, v18, 2, 0, 5, 7);
    v24 = v_fmuladd32x4(v20, v18, v_fmul32x4(v22, v16));
    v25 = v_fmuladd32x4(v_fneg32x4(v16), v23, v_fmul32x4(v19, v18));
    v26 = v_fmuladd32x4(v_fneg32x4(v23), v20, v_fneg32x4(v_fmuladd32x4(v19, v22, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v27 = *(uint32_u *)&local_88[36];
    v28 = *(uint32_u *)&local_88[32];
    v29 = v_fmul32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_shuffle32x4(v24, v_shuffle32x4(v25, v26, 0, 5, 2, 3), 4, 5, 2, 3));
    v30 = v_fmul32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_shuffle32x4(v25, v_shuffle32x4(v26, v24, 0, 5, 2, 3), 4, 5, 2, 3));
    v31 = *(uint32_u *)&local_88[40];
    *(uint128_t *)a3 = v30;
    v32 = a3 + 16;
    *(uint128_t *)v32 = v29;
    v33 = v_fmul32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_shuffle32x4(v26, v_shuffle32x4(v24, v25, 0, 5, 2, 3), 4, 5, 2, 3));
    v34 = a3 + 32;
    *(uint128_t *)v34 = v33;
    v35 = (void *)a1->f0x8_64;
    if (v35 != NULL) {
        v36 = v35 + 16;
        v37 = *(uint128_t *)v36;
        v38 = v35 + 32;
        v39 = v_fadd32x4(v_shuffle32x4(v37, v_shuffle32x4(v37, *(uint128_u *)v38, 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v40 = v_fmul32x4(v39, v30);
        v41 = v_fmul32x4(v39, v17);
        v42 = v_fmul32x4(v39, v33);
        v43 = v_fmul32x4(v39, v29);
        *(uint128_t *)a3 = v40;
        *(uint128_t *)v32 = v43;
        *(uint128_t *)v34 = v42;
        *(uint128_t *)v21 = v41;
        v44 = *(uint128_t *)(v35 + 48);
        v45 = *(uint128_t *)v35;
        v46 = *(uint128_t *)v36;
        v47 = *(uint128_t *)v38;
        v48 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v44, v44, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v49 = (uint32_t)v40;
        v50 = (uint32_t)v43;
        *(uint128_t *)a3 = v_fmuladd32x4(v47, v_shuffle32x4(v40, v40, 2, 2, 6, 6), v_fmuladd32x4(v46, v_shuffle32x4(v40, v40, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), v45)));
        v51 = (uint32_t)v42;
        *(uint128_t *)v32 = v_fmuladd32x4(v47, v_shuffle32x4(v43, v43, 2, 2, 6, 6), v_fmuladd32x4(v46, v_shuffle32x4(v43, v43, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v50, v50, 0, 0, 0, 0), v45)));
        v52 = (uint32_t)v41;
        *(uint128_t *)v34 = v_fmuladd32x4(v47, v_shuffle32x4(v42, v42, 2, 2, 6, 6), v_fmuladd32x4(v46, v_shuffle32x4(v42, v42, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0), v45)));
        *(uint128_t *)v21 = v_fmuladd32x4(v47, v_shuffle32x4(v41, v41, 2, 2, 6, 6), v_fmuladd32x4(v46, v_shuffle32x4(v41, v41, 1, 1, 5, 5), v_fmuladd32x4(v45, v_shuffle32x4(v52, v52, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v48, v48, 1, 3), 0x4200000042000000, v44))));
    }
    return v35;
}
