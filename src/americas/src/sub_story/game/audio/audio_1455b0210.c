#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455b0210.h"
#include "americas/src/sub_story/game/task/ai_140501fb0.h"
#include "americas/src/sub_story/game/script/script_140fefe90.h"

void sub_1455b0210(struct s_1455b0210_0 *a1, void *a2, uint32_t a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;

    v1 = *(uint128_t *)&g_148fdbdb0;
    v2 = *(uint128_t *)(a2 + 48);
    v3 = *(uint128_t *)(a2 + ((uint64_t)a3 << 4));
    v4 = v_shuffle32x4(v1, v1, 1, 2, 4, 7);
    v5 = v_shuffle32x4(v1, v1, 2, 0, 5, 7);
    v6 = v_fmuladd32x4(v_fneg32x4(v5), v_shuffle32x4(v3, v3, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v3, v3, 2, 0, 5, 7), v4));
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = rsqrtps(v9);
    v11 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v6);
    a1->f0x0_64 = v11;
    a1->f0x8_32 = (uint32_t)(v11 >> 64);
    a1->f0xc_32 = 0;
    a1->f0x10_64 = v1;
    a1->f0x18_32 = (uint32_t)(v1 >> 64);
    a1->f0x1c_32 = 0;
    v12 = v_fmuladd32x4(v_fneg32x4(v4), v_shuffle32x4(v11, v11, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v11, v11, 1, 2, 4, 7), v5));
    a1->f0x20_64 = v12;
    a1->f0x28_32 = (uint32_t)(v12 >> 64);
    a1->f0x2c_32 = 0;
    *(uint128_t *)((void *)a1 + 48) = v2;
    return;
}
