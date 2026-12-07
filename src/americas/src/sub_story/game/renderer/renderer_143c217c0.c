#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143c217c0.h"
#include "americas/src/sub_story/game/audio/audio_140770b10.h"
#include "americas/src/sub_story/game/stats/stats_141ab0c80.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d15d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d17a0.h"

void sub_143c217c0(uint64_t a1, void *a2, void *a3, uint128_t a4, uint32_t a5, uint32_t a6)
{
    struct s_143c217c0_32 *v1;
    uint32_t v2, v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;
    uint8_t local_7e8[64];
    uint8_t local_7a8[32];
    uint8_t local_788[1840];

    v1 = (struct s_143c217c0_32 *)sub_141ab1580(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = a6;
    v3 = a5;
    sub_1451d17a0(local_788);
    *(uint128_t *)local_7a8 = *(uint128_t *)a2;
    *(uint128_t *)&local_7a8[16] = *(uint128_t *)a3;
    memcpy(local_788, (void *)v1 + 1136, 1840);
    sub_1451d15d0(local_788, a4, v1->f0xb4c_32, v3, v2, 0);
    v4 = *(uint128_t *)a3;
    v5 = v_fmul32x4(v4, v4);
    if (!(0.001f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))))) {
        v6 = u128(0x3f800000, 0x0);
    } else {
        v6 = u128(0x3f80000000000000, 0x3f800000);
    }
    *(uint128_t *)&local_7e8[48] = *(uint128_t *)a2;
    v7 = v_shuffle32x4(v5, 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = rsqrtps(v9);
    v11 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0x3f0000003f000000, 0x3f0000003f000000))), v10, v_fneg32x4(v10)), v4);
    v12 = v_shuffle32x4(v11, v11, 2, 0, 5, 7);
    *(uint128_t *)&local_7e8[32] = v11;
    v13 = v_shuffle32x4(v11, v11, 1, 2, 4, 7);
    v14 = v_fmuladd32x4(v_fneg32x4(v13), v_shuffle32x4(v6, v6, 2, 0, 5, 7), v_fmul32x4(v12, v_shuffle32x4(v6, v6, 1, 2, 4, 7)));
    v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = rsqrtps(v17);
    v19 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v14);
    *(uint128_t *)local_7e8 = v19;
    *(uint128_t *)&local_7e8[16] = v_fmuladd32x4(v_fneg32x4(v12), v_shuffle32x4(v19, v19, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v19, v19, 2, 0, 5, 7), v13));
    sub_144fa32f0(local_788, local_7e8, 0);
    sub_140770b10(v1, local_7a8);
    return;
}
