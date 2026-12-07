#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14361b150.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_1411595e0.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/peds/peds_145033df0.h"

uint128_t sub_14361b150(struct s_141159e50_0 *a1, void *a2, float a3)
{
    bool v1;
    uint128_t v2, v3, v4, v5, v6, v7, v10;
    struct s_14361b150_32 *v8;
    uint32_t v9;
    uint128_t local_18;

    v1 = f32_unordered(a3, 0.0f);
    if (f32_lessgreater(a3, 0.0f) || v1) {
        v2 = *(uint128_t *)a2;
        v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = rsqrtps(v5);
        v7 = v_fcmp_olt32x4(0, v5) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v2);
        *(uint128_t *)a2 = v7;
        return atan2f(v7 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v7, v7, 1, 1, 7, 7));
    }
    v8 = (struct s_14361b150_32 *)sub_145033e90(sub_141159e20(a1));
    v9 = v8->f0x10_32;
    local_18 = *(uint128_t *)v8;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_18, v9, 1,   &v10);
    return v10;
}
