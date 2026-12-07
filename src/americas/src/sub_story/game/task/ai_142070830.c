#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142070830.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/renderer/renderer_1452017b0.h"

int8_t sub_142070830(struct s_142070830_0 *a1, struct s_142070830_1 *a2, struct s_142070830_2 *a3, void *a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v13, v14, v15, v16, v20, v21, v22, v23, v24, v25;
    uint32_t v9, v10, v11, v19;
    struct s_142070830_32 *v12;
    uint8_t v17, v18, v28;
    float v26, v27;
    uint64_t v29, v31;
    bool v30;
    uint8_t local_e8[122];

    v1 = a2->f0x0_32;
    v2 = *(uint128_t *)((void *)a1 + 32);
    v3 = *(uint128_t *)((void *)a1 + 80);
    v4 = a2->f0x4_32;
    v5 = *(uint128_t *)((void *)a1 + 48);
    v6 = a2->f0x8_32;
    v7 = *(uint128_t *)((void *)a1 + 64);
    v8 = a3->f0x8_32;
    v9 = a7;
    v10 = a6;
    v11 = a5;
    v12 = *(ptr_u *)(a1->f0x0_64 + 0x1da6e8);
    v13 = a3->f0x0_32;
    v14 = v_fmuladd32x4(v7, v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_fmuladd32x4(v5, v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_fmuladd32x4(v2, v_shuffle32x4(v1, v1, 0, 0, 0, 0), v3)));
    v15 = a3->f0x4_32;
    v16 = v_fmuladd32x4(v7, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmuladd32x4(v5, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fmuladd32x4(v2, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v3)));
    if (v12 == NULL) {
        v17 = 0;
        v18 = 0;
    } else if (v12->f0xc_32 != 0) {
        v17 = 0;
        v18 = 0;
    } else {
        v19 = v12->f0xd8_32;
        v17 = (uint8_t)(v19 >> 10) & 1;
        v18 = (uint8_t)(v19 >> 11) & 1;
    }
    v20 = v_fsub32x4(v16, v14);
    a1->f0xe_64 = 0;
    a1->f0x8_64 = 0;
    *(uint64_u *)local_e8 = 0;
    *(uint128_t *)&local_e8[16] = v14;
    *(uint128_t *)&local_e8[32] = v16;
    v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = rsqrtps(v23);
    v25 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24);
    v26 = as_f32((uint32_t)v_shuffle64x2(v16, v16, 1, 2));
    v27 = as_f32((uint32_t)v_shuffle64x2(v14, v14, 1, 2));
    *(uint32_u *)&local_e8[96] = (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v23)) & as_u32(as_f32((uint32_t)v25) * as_f32((uint32_t)v23));
    *(uint128_t *)&local_e8[48] = v_fcmp_olt32x4(0, v23) & v_fmul32x4(v25, v20);
    *(float_u *)&local_e8[88] = f32_min_x86(v27, v26);
    *(float_u *)&local_e8[92] = f32_max_x86(v27, v26);
    *(uint32_u *)&local_e8[100] = 0x7f7fffff;
    *(uint32_u *)&local_e8[104] = v10;
    *(ptr_u *)&local_e8[80] = a1;
    *(uint32_u *)&local_e8[112] = 0;
    *(uint8_t *)&local_e8[116] = v17;
    *(uint8_t *)&local_e8[117] = v18;
    *(uint32_u *)&local_e8[118] = 0;
    *(uint32_u *)&local_e8[108] = v9;
    if (v11 == 0) {
        v28 = 1;
    } else {
        v29 = v11;
        do {
            v30 = v29 != 1;
            if (v30) {
                prefetch_nta(*(uint64_u *)(a4 + (v29 << 3) - 16));
            }
            v31 = sub_1452017b0(*(uint64_u *)(a4 + (v29 << 3) - 8), local_e8);
            if ((uint8_t)v31 == 0 && *(uint8_t *)&local_e8[115] != 1) {
                return 0;
            }
            v29 = v29 - 1;
        } while (v30);
        v28 = a1->f0x10_32 == 0;
    }
    return v28;
}
