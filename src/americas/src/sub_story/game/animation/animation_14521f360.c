#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14521f360.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"

void sub_14521f360(struct s_14521f360_0 *a1, void *a2, void *a3, uint128_t a4, uint32_t a5, uint8_t a6)
{
    uint32_t v1;
    uint8_t v2;
    void *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10;

    v1 = a5;
    v2 = a6;
    *(uint128_t *)a1 = *(uint128_t *)a2;
    a1->f0x30_64 = v_fmul32x4(v_shuffle32x4(a4, (uint128_t)v1, 0, 4, 2, 3), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v3 = (void *)a1 + 16;
    *(uint128_t *)v3 = *(uint128_t *)a3;
    v4 = *(uint128_t *)v3;
    v5 = v_fmul32x4(v4, v4);
    v6 = (uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    v8 = rsqrtps(v7);
    v9 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v7), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v4), 0x3f800000);
    v10 = (uint32_t)v9;
    *(uint128_t *)v3 = v9;
    *(uint128_t *)((void *)a1 + 32) = v_shuffle32x4(v_shuffle32x4(v9, v9, 1, 1, 3, 3), v_shuffle32x4(v10, v10, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5);
    if (v2 == 0) {
        return;
    }
    sub_144f1c310(a1, (void *)a1 + 64); return;
}
