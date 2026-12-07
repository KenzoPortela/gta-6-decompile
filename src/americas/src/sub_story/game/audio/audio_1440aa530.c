#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1440aa530.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"

uint128_t sub_1440aa530(struct s_1440aa5b0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint128_t v1, v2, v3;
    float v4, v5;
    uint8_t local_68[80];

    sub_1440aa5b0(a1, local_68, a2, a3);
    v1 = v_fsub32x4(*(uint128_t *)&local_68[16], *(uint128_u *)&local_68[64]);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
    v5 = as_f32(rsqrtss(as_u32(v4)));
    return insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v4), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v5 * v5 * v4, -0.5f, 0.5f), v5, v5) * v4), 0, 32);
}

void sub_1440aa5b0(struct s_1440aa5b0_0 *a1, void *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v2, v7, v8, v12;
    void *v3, *v4, *v5, *v6, *v9, *v10, *v13, *v17, *v18, *v20;
    uint32_t v11, v35, v36;
    uint128_t v14, v15, v16, v19, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34;
    uint8_t local_68[16];

    v1 = a1->f0x0_64;
    *(uint32_u *)&local_68[8] = a3;
    *(uint32_u *)&local_68[12] = a4;
    v2 = v1 == 0 ? v1 : v1 + 32;
    v3 = a2 + 48;
    *(uint64_u *)v3 = 0;
    *(uint64_u *)(v3 + 8) = 0x3f80000000000000;
    v4 = a2 + 64;
    *(uint128_t *)v4 = 0;
    v5 = a2 + 80;
    *(uint64_u *)v5 = 0x3f8000003f800000;
    *(uint64_u *)(v5 + 8) = 0x3f8000003f800000;
    *(uint128_u *)a2 = *(uint128_u *)v3;
    v6 = a2 + 16;
    *(uint128_u *)v6 = *(uint128_u *)v4;
    *(uint128_u *)v6 = *(uint128_u *)v4;
    *(uint128_u *)(a2 + 32) = *(uint128_u *)v5;
    if ((uint32_t)a4 == 0xffff || (uint32_t)a3 == 0xffff || (uint32_t)a3 == (uint32_t)a4) {
        return;
    }
    do {
        v7 = (uint32_t)a3 < (uint32_t)a4;
        v8 = (uint64_t)local_68 + (v7 << 2) + 8;
        v9 = (void *)(v2 + (uint64_t)*(uint32_u *)v8 * 12);
        v10 = *(ptr_u *)(*(uint64_u *)(a1->f0x8_64 + ((uint64_t)((uint32_t)*(uint16_u *)(v9 + 8) & 0x3f) << 3) + 24) + 40);
        v11 = (uint32_t)*(uint16_u *)(v9 + 6) & 0x7ff;
        v12 = ((uint32_t)*(uint16_u *)(v9 + 10) & 0x7ff) * 80;
        *(uint32_u *)v8 = v11 == 2047 ? 0xffff : v11;
        v13 = v10 + v12;
        v14 = *(uint128_t *)(v13 + 32);
        v15 = *(uint128_t *)v13;
        v16 = *(uint32_u *)(v13 + 8);
        v17 = a2 + ((uint32_t)(v7 * 3) << 4);
        v18 = v17 + 32;
        v19 = v_fmul32x4(v14, *(uint128_u *)v18);
        v20 = v17 + 16;
        v21 = v_fmul32x4(v14, *(uint128_u *)v20);
        v22 = v_shuffle32x4(v15, v15, 1, 2, 4, 7);
        v23 = v_fneg32x4(v_shuffle32x4(v15, v15, 2, 0, 5, 7));
        v24 = v_fmuladd32x4(v23, v_shuffle32x4(v21, v21, 1, 2, 4, 7), v_fmul32x4(v22, v_shuffle32x4(v21, v21, 2, 0, 5, 7)));
        v25 = v_fadd32x4(v24, v24);
        v26 = *(uint32_u *)v13;
        v27 = *(uint32_u *)(v13 + 12);
        v28 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
        v29 = *(uint32_u *)(v13 + 4);
        v30 = v_fadd32x4(v_fmuladd32x4(v28, v25, v_fadd32x4(v21, *(uint128_u *)(v13 + 16))), v_fmuladd32x4(v23, v_shuffle32x4(v25, v25, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v25, v25, 2, 0, 5, 7), v22)));
        v31 = *(uint128_t *)v17;
        v32 = v31 ^ u128(0x8000000080000000, 0x8000000080000000);
        v33 = v_shuffle32x4(v32, v31, 0, 5, 2, 7);
        v34 = v_shuffle32x4(v32, v31, 4, 1, 2, 7);
        *(uint128_t *)v17 = v_fmuladd32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_shuffle32x4(v34, v34, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_shuffle64x2(v31, v32, 1, 2), v_fmuladd32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_shuffle32x4(v33, v33, 3, 2, 5, 4), v_fmul32x4(v31, v28))));
        *(uint128_t *)v20 = v30;
        *(uint128_t *)v18 = v19;
        v35 = *(uint32_u *)&local_68[12];
        if (v35 == 0xffff) break;
        v36 = *(uint32_u *)&local_68[8];
        a3 = v36;
        a4 = v35;
    } while (v36 != 0xffff && v36 != v35);
    return;
}
