#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1440aa030.h"
#include "americas/src/sub_story/game/streaming/streaming_1410934d0.h"

int32_t sub_1440aa030(struct s_1440aa030_0 *a1, void *a2, uint64_t a3, uint64_t a4)
{
    uint128_t xmm0;
    uint64_t v1, v2, v6, v10, v16;
    uint128_t v3, v8, v9, v11, v12, v13, v14, v15, v20, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31;
    void *v4, *v7, *v18, *v19, *v21;
    bool v5;
    uint32_t v17, v32, v33;
    uint8_t local_98[16];

    v1 = a1->f0x0_64;
    *(uint32_u *)local_98 = a3;
    *(uint32_u *)&local_98[4] = a4;
    *(uint64_u *)&local_98[8] = 0;
    v2 = v1 == 0 ? v1 : v1 + 32;
    if ((uint32_t)a4 == 0xffff || (uint32_t)a3 == 0xffff || (uint32_t)a3 == (uint32_t)a4) {
        return 0;
    }
    v3 = v_eq32x4(xmm0, xmm0);
    do {
        v4 = (void *)a1->f0x18_64;
        v5 = (uint32_t)a3 < (uint32_t)a4;
        v6 = (uint64_t)local_98 + ((uint32_t)v5 << 2);
        v7 = (void *)(v2 + (uint64_t)*(uint32_u *)v6 * 12);
        v8 = *(uint128_t *)(v4 + ((uint64_t)((uint32_t)*(uint16_u *)(v7 + 2) & 0x7fff) << 2));
        v9 = *(uint128_t *)(v4 + ((uint64_t)((uint32_t)*(uint16_u *)v7 & 0x7fff) << 2));
        v10 = *(uint64_u *)(*(uint64_u *)(a1->f0x8_64 + ((uint64_t)((uint32_t)*(uint16_u *)(v7 + 8) & 0x3f) << 3) + 24) + 40) + ((uint32_t)*(uint16_u *)(v7 + 10) & 0x7ff) * 80;
        v11 = v_select32x4(v_eq32x4(v8, v3), *(uint128_u *)v10, v8);
        v12 = *(uint128_t *)(v4 + ((uint64_t)((uint32_t)*(uint16_u *)(v7 + 4) & 0x7fff) << 2));
        v13 = v_select32x4(v_eq32x4(v9, v3), *(uint128_u *)(v10 + 16), v9);
        v14 = v_shuffle32x4(v11, v11, 1, 2, 4, 7);
        v15 = v_select32x4(v_eq32x4(v12, v3), *(uint128_u *)(v10 + 32), v12);
        v16 = v6 + 8;
        *(uint32_u *)v16 = *(uint32_u *)v16 + 1;
        v17 = (uint32_t)*(uint16_u *)(v7 + 6) & 0x7ff;
        *(uint32_u *)v6 = v17 == 2047 ? 0xffff : v17;
        v18 = a2 + ((uint32_t)((uint64_t)v5 * 3) << 4);
        v19 = v18 + 32;
        v20 = v_fmul32x4(v15, *(uint128_u *)v19);
        v21 = v18 + 16;
        v22 = v_fmul32x4(v15, *(uint128_u *)v21);
        v23 = *(uint128_t *)v18;
        v24 = v_fneg32x4(v_shuffle32x4(v11, v11, 2, 0, 5, 7));
        v25 = v_fmuladd32x4(v24, v_shuffle32x4(v22, v22, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v22, v22, 2, 0, 5, 7), v14));
        v26 = v_fadd32x4(v25, v25);
        v27 = v_shuffle32x4(v11, v11, 3, 3, 7, 7);
        v28 = (uint32_t)v11;
        v29 = v23 ^ u128(0x8000000080000000, 0x8000000080000000);
        v30 = v_shuffle32x4(v29, v23, 0, 5, 2, 7);
        v31 = v_shuffle32x4(v29, v23, 4, 1, 2, 7);
        *(uint128_t *)v18 = v_fmuladd32x4(v_shuffle32x4(v11, v11, 2, 2, 6, 6), v_shuffle32x4(v31, v31, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v11, v11, 1, 1, 5, 5), v_shuffle64x2(v23, v29, 1, 2), v_fmuladd32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_shuffle32x4(v30, v30, 3, 2, 5, 4), v_fmul32x4(v23, v27))));
        *(uint128_t *)v21 = v_fadd32x4(v_fmuladd32x4(v27, v26, v_fadd32x4(v22, v13)), v_fmuladd32x4(v24, v_shuffle32x4(v26, v26, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v26, v26, 2, 0, 5, 7), v14)));
        *(uint128_t *)v19 = v20;
        v32 = *(uint32_u *)&local_98[4];
        if (v32 == 0xffff) break;
        v33 = *(uint32_u *)local_98;
        a3 = v33;
        a4 = v32;
    } while (v33 != 0xffff && v33 != v32);
    return (uint32_t)(*(uint32_u *)&local_98[8] != 0);
}
