#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a28700.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140103c40.h"
#include "americas/src/sub_story/game/task/ai_140d76300.h"

void sub_141a28700(struct s_141a28700_0 *a1, struct s_141a28700_1 *a2, struct s_141a28700_2 *a3)
{
    uint8_t v1;
    struct s_141a28700_32 *v2;
    uint32_t v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38;
    v256_t v39, v40;
    uint8_t local_78[64];

    if (__builtin_expect(!!(a3 != NULL), 0)) {
        v1 = a3->f0x30_8;
        v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3));
        v3 = (uint32_t)(((uint64_t)a3 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        a1->f0x6c0_32 = (((uint32_t)v1 & 0x1f) << 17) | v3 | ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) << 5) & 0xffc00000);
        v4 = *(uint128_t *)((void *)a3 + 112);
        v5 = *(uint128_t *)((void *)a3 + 80);
        v6 = *(uint128_t *)((void *)a3 + 64);
        v7 = *(uint128_t *)((void *)a3 + 96);
        v8 = v_shuffle32x4(v5, v5, 2, 0, 5, 7);
        v9 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
        v10 = v_shuffle32x4(v7, v7, 1, 2, 4, 7);
        v11 = v_shuffle32x4(v7, v7, 2, 0, 5, 7);
        v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v13 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v12, v12, 1, 3)), 0x4200000042000000, v_fneg32x4(v4)), *(uint128_u *)((void *)a2 + 48));
        v14 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
        v15 = v_shuffle32x4(v6, v6, 2, 0, 5, 7);
        v16 = v_fmuladd32x4(v_fneg32x4(v9), v15, v_fmul32x4(v8, v14));
        v17 = v_fmuladd32x4(v_fneg32x4(v14), v11, v_fmul32x4(v10, v15));
        v18 = v_fmuladd32x4(v_fneg32x4(v10), v8, v_fmul32x4(v11, v9));
        v19 = v_shuffle32x4(v_fmul32x4(v16, v7), 0, 0, 1, 2, 7);
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = rcpps(v21);
        v23 = v_shuffle32x4(v17, 0, 0, 4, 1, 5);
        v24 = v_shuffle32x4(v18, v16, 0, 4, 1, 5);
        v25 = a2->f0x8_32;
        v26 = a2->f0x4_32;
        v27 = a2->f0x18_32;
        v28 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v21, v22, u128(0xbf800000bf800000, 0xbf800000bf800000))), v22, v22) & v_fcmp_une32x4(v21, v21 ^ u128(0x8000000080000000, 0x8000000080000000));
        v29 = a2->f0x28_32;
        v30 = v_fmul32x4(v28, v_shuffle32x4(v24, v23, 0, 4, 1, 5));
        v31 = v_fmul32x4(v28, v_shuffle32x4(v24, v23, 2, 6, 3, 7));
        v32 = v_fmul32x4(v28, v_shuffle32x4(v_shuffle32x4(v18, v16, 2, 6, 3, 7), v_shuffle32x4(v17, 0, 2, 6, 3, 7), 0, 4, 1, 5));
        v33 = a2->f0x0_32;
        v34 = a2->f0x10_32;
        v35 = a2->f0x14_32;
        v36 = a2->f0x20_32;
        v37 = a2->f0x24_32;
        *(uint128_t *)((void *)a1 + 1760) = v_fmuladd32x4(v32, v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmuladd32x4(v31, v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fmul32x4(v30, v_shuffle32x4(v33, v33, 0, 0, 0, 0))));
        *(uint128_t *)((void *)a1 + 1776) = v_fmuladd32x4(v32, v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fmuladd32x4(v31, v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_fmul32x4(v30, v_shuffle32x4(v34, v34, 0, 0, 0, 0))));
        v38 = (uint32_t)v13;
        *(uint128_t *)((void *)a1 + 1792) = v_fmuladd32x4(v32, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmuladd32x4(v31, v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_fmul32x4(v30, v_shuffle32x4(v36, v36, 0, 0, 0, 0))));
        *(uint128_t *)((void *)a1 + 1808) = v_fmuladd32x4(v32, v_shuffle32x4(v13, v13, 2, 2, 6, 6), v_fmuladd32x4(v31, v_shuffle32x4(v13, v13, 1, 1, 5, 5), v_fmul32x4(v30, v_shuffle32x4(v38, v38, 0, 0, 0, 0))));
    } else {
        a1->f0x6c0_32 = 0x1ffff;
        v39 = *(v256_u *)&a2->f0x20_32;
        *(v256_u *)((void *)a1 + 1760) = *(v256_u *)a2;
        *(v256_u *)((void *)a1 + 1792) = v39;
    }
    if ((a1->f0x570_64 | a1->f0x560_64) != 0) {
        v40 = *(v256_u *)a2;
        *(v256_u *)&local_78[32] = *(v256_u *)&a2->f0x20_32;
        *(v256_u *)local_78 = v40;
        ((fn_t)a1->f0x578_64)((void *)a1 + 1376, local_78, a3, a1);
    }
    return;
}
