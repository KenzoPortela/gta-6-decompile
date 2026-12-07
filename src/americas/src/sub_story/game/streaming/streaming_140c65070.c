#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140c65070.h"
#include "americas/src/sub_story/game/audio/audio_1400583f0.h"
#include "americas/src/sub_story/game/audio/audio_1450264d0.h"

void sub_140c65070(void *a1, void *a2, void *a3)
{
    uint128_t xmm13;
    uint128_t v1, v2, v3, v4, v5, v6, v9, v10, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v29, v30, v31, v32, v33, v34, v35, v36, v37, v38;
    void *v7, *v8;
    uint64_t v11, v12, v13, v14, v26, v27, v28;

    v1 = *(uint128_t *)a3;
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = rsqrtps(v4);
    v6 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5), v1);
    *(uint64_u *)a1 = 0x3f800000;
    *(uint64_u *)(a1 + 8) = 0;
    v7 = a1 + 16;
    *(uint64_u *)v7 = 0x3f80000000000000;
    *(uint64_u *)(v7 + 8) = 0;
    v8 = a1 + 32;
    *(uint64_u *)v8 = 0;
    *(uint64_u *)(v8 + 8) = 0x3f800000;
    *(uint128_t *)(a1 + 48) = *(uint128_t *)a2;
    *(uint128_t *)v7 = v6;
    v9 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
    v10 = v_shuffle32x4(v6, v6, 2, 0, 5, 7);
    v11 = *(uint64_u *)&g_14ab4e7c0;
    v12 = (uint64_t)(uint32_t)v11 * 0x5cdcfaa7 + (v11 >> 32);
    v13 = (uint64_t)(uint32_t)v12 * 0x5cdcfaa7 + (v12 >> 32);
    v14 = (uint64_t)(uint32_t)v13 * 0x5cdcfaa7 + (v13 >> 32);
    *(uint64_u *)&g_14ab4e7c0 = v14;
    v15 = v_shuffle32x4(v_fmuladd32x4(u128(0x3480000034800000, 0x3480000034800000), v_sitof32x4(insert128((uint128_t)(uint32_t)v12, (uint32_t)v13, 32, 32) & u128(0x7fffff007fffff, 0x7fffff007fffff)), u128(0xbf800000bf800000, 0xbf800000bf800000)), insert128(xmm13, as_u32(f32_fma(2.3841858e-7f, (float)(int32_t)((uint32_t)v14 & 0x7fffff), -1.0f)), 0, 32), 0, 1, 4, 3);
    v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = rsqrtps(v18);
    v20 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v18), v_fmul32x4(v15, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19)), 0x3f800000);
    v21 = v_fneg32x4(v10);
    v22 = v_fmuladd32x4(v21, v_shuffle32x4(v20, v20, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v20, v20, 2, 0, 5, 7), v9));
    v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    if (__builtin_expect(!!(!(as_f32((uint32_t)v25) > 0.0025000002f)), 0)) {
        v26 = (uint64_t)(uint32_t)v14 * 0x5cdcfaa7 + (v14 >> 32);
        v27 = (uint64_t)(uint32_t)v26 * 0x5cdcfaa7 + (v26 >> 32);
        v28 = (uint64_t)(uint32_t)v27 * 0x5cdcfaa7 + (v27 >> 32);
        *(uint64_u *)&g_14ab4e7c0 = v28;
        v29 = v_shuffle32x4(v_shuffle32x4(v20, v_fmuladd32x4(v_sitof32x4(insert128((uint128_t)(uint32_t)v26, (uint32_t)v27, 32, 32) & u128(0x7fffff007fffff, 0x7fffff007fffff)), u128(0x3480000034800000, 0x3480000034800000), u128(0xbf800000bf800000, 0xbf800000bf800000)), 4, 5, 2, 3), insert128(0x34800000, as_u32(f32_fma((float)(int32_t)((uint32_t)v28 & 0x7fffff), 2.3841858e-7f, -1.0f)), 0, 32), 0, 1, 4, 3);
        v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
        v33 = rsqrtps(v32);
        v34 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v32), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33), v29), 0x3f800000);
        v22 = v_fmuladd32x4(v21, v_shuffle32x4(v34, v34, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v34, v34, 2, 0, 5, 7), v9));
        v35 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
        v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
        v25 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
    }
    v37 = rsqrtps(v25);
    v38 = v_fmul32x4(v22, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v25, v_fmul32x4(v37, v37)), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37));
    *(uint128_t *)a1 = v38;
    *(uint128_t *)v8 = v_fmuladd32x4(v_fneg32x4(v9), v_shuffle32x4(v38, v38, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v38, v38, 1, 2, 4, 7), v10));
    sub_1450264d0(a1); return;
}
