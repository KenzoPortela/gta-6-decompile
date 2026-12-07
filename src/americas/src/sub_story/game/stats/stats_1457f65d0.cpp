#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1457f65d0.h"
#include "americas/src/sub_story/game/stats/stats_1404e24f0.h"
#include "americas/src/sub_story/game/audio/audio_1419b0e80.h"

uint64_t class_1463249b0::vf22()
{
    uint128_t v1, v2, v3, v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26;
    uint64_t v5;
    uint8_t local_a8[16];
    uint128_t local_98;
    uint8_t local_88[48];

    v1 = v_fsub32x4(*(uint128_t *)(((char *)((void *)this)) + 32), *(uint128_u *)(((char *)((void *)this)) + 16));
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v4) > 0.0f)) {
        v5 = 0;
    } else {
        v6 = rsqrtps(v4);
        v7 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v6, v6), v4), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v1);
        v8 = v7 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v9 = v_shuffle32x4(v7, v7, 2, 0, 5, 7);
        v10 = v_fcmp_olt32x4(v8, v_shuffle32x4(v8, v8, 1, 2, 4, 7)) & v_fcmp_ole32x4(v8, v_shuffle32x4(v8, v8, 2, 0, 5, 7));
        v11 = v_shuffle32x4(v10, v10, 2, 3, 6, 7);
        v12 = (v_shuffle32x4(0, (v10 | v_shuffle32x4(v10, v10, 1, 1, 5, 5) | v11) ^ v_eq32x4(v11, v11), 4, 1, 2, 3) | v10) & u128(0x3f8000003f800000, 0x3f8000003f800000);
        v13 = v_shuffle32x4(v7, v7, 1, 2, 4, 7);
        v14 = v_fmuladd32x4(v_fneg32x4(v9), v_shuffle32x4(v12, v12, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v12, v12, 2, 0, 5, 7), v13));
        v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = rsqrtps(v17);
        v19 = v_fmul32x4(v14, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18));
        v20 = v_fmuladd32x4(v_fneg32x4(v13), v_shuffle32x4(v19, v19, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v19, v19, 1, 2, 4, 7), v9));
        v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v24 = rsqrtps(v23);
        v25 = this->f0x30_32;
        *(uint128_t *)local_88 = v19;
        v26 = v_shuffle32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), insert128(v4, as_u32(f32_sqrt(as_f32((uint32_t)v4)) * 0.5f), 0, 32), 0, 1, 4, 3);
        local_98 = v26;
        *(uint128_t *)&local_88[16] = v_fmul32x4(v20, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24));
        *(uint128_t *)&local_88[32] = v7;
        this->vt->vf4(this, v26, local_a8);
        v5 = ((uint64_t)(sub_1419b0e80(local_a8, local_88, &local_98)));
    }
    return v5;
}
