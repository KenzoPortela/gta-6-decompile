#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1454f4db0.h"
#include "americas/src/sub_story/game/audio/audio_1400583f0.h"
#include "americas/src/sub_story/game/audio/audio_1450264d0.h"

int8_t sub_1454f4db0(void *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v9, v10, v11, v12, v13, v14, v15, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29;
    void *v7, *v8;
    uint64_t v16, v17, v18, v19;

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
    *(uint128_t *)v8 = v6;
    v9 = v_shuffle32x4(v6, v6, 2, 0, 5, 7);
    v10 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
    v11 = *(uint128_t *)a4;
    v12 = v_fmuladd32x4(v_fneg32x4(v10), v_shuffle32x4(v11, v11, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v11, v11, 1, 2, 4, 7), v9));
    v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    if (__builtin_expect(!!(!(as_f32((uint32_t)v15) > 0.0025000002f)), 0)) {
        v16 = *(uint64_u *)&g_14ab4e7c0;
        v17 = (uint64_t)(uint32_t)v16 * 0x5cdcfaa7 + (v16 >> 32);
        v18 = (uint64_t)(uint32_t)v17 * 0x5cdcfaa7 + (v17 >> 32);
        v19 = (uint64_t)(uint32_t)v18 * 0x5cdcfaa7 + (v18 >> 32);
        *(uint64_u *)&g_14ab4e7c0 = v19;
        v20 = v_shuffle32x4(v_shuffle32x4(v11, v_fmuladd32x4(v_sitof32x4(insert128((uint128_t)(uint32_t)v17, (uint32_t)v18, 32, 32) & u128(0x7fffff007fffff, 0x7fffff007fffff)), u128(0x3480000034800000, 0x3480000034800000), u128(0xbf800000bf800000, 0xbf800000bf800000)), 4, 5, 2, 3), insert128(0x34800000, as_u32(f32_fma((float)(int32_t)((uint32_t)v19 & 0x7fffff), 2.3841858e-7f, -1.0f)), 0, 32), 0, 1, 4, 3);
        v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v24 = rsqrtps(v23);
        v25 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v23), v_fmul32x4(v20, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24)), 0x3f800000);
        v12 = v_fmuladd32x4(v10 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v25, v25, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v25, v25, 1, 2, 4, 7), v9));
        v26 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        v15 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    }
    v28 = rsqrtps(v15);
    v29 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v28, v28), v15), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), v12);
    *(uint128_t *)a1 = v29;
    *(uint128_t *)v7 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v29, v29, 1, 2, 4, 7)), v9, v_fmul32x4(v_shuffle32x4(v29, v29, 2, 0, 5, 7), v10));
    return sub_1450264d0(a1);
}
