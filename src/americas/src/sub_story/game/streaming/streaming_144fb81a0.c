#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb81a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140030e40.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb8210.h"

int8_t sub_144fb81a0(struct s_144fb8210_0 *a1, void *a2, uint8_t a3)
{
    uint64_t v1;
    uint128_t v2, v3, v4, v5, v6, v7;
    uint8_t local_18[16];

    v1 = sub_144fb8210(a1, local_18, a3);
    v2 = *(uint128_t *)local_18;
    v3 = v_shuffle32x4(v2, v2, 1, 2, 4, 7);
    v4 = v_shuffle32x4(v2, v2, 2, 0, 5, 7);
    v5 = v_fmuladd32x4(v4, u128(0x8000000080000000, 0x80000000bf800000), v_fmul32x4(v3, u128(0x3f800000, 0x0)));
    v6 = v_fadd32x4(v5, v5);
    v7 = *(uint32_u *)&local_18[12];
    *(uint128_t *)a2 = v_fadd32x4(v_fmuladd32x4(v6, v_shuffle32x4(v7, v7, 0, 0, 0, 0), 0x3f80000000000000), v_fmuladd32x4(v_fneg32x4(v4), v_shuffle32x4(v6, v6, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v6, v6, 2, 0, 5, 7), v3)));
    return v1;
}
