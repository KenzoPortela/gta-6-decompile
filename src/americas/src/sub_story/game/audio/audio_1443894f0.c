#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443894f0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_144385020.h"
#include "americas/src/sub_story/game/physics/physics_144e46cc0.h"

uint64_t sub_1443894f0(struct s_144385a70_0 *a1, void *a2, struct s_1443894f0_2 *a3)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9;
    uint64_t v2;
    uint128_t local_58;
    uint8_t local_48[16];

    v1 = *(uint128_t *)a2;
    v2 = sub_144385a70(a1, local_48, a3->f0x10_32);
    v3 = *(uint32_u *)&local_48[12];
    v4 = *(uint32_u *)local_48;
    v5 = *(uint32_u *)&local_48[4];
    v6 = *(uint32_u *)&local_48[8];
    v7 = v1 ^ u128(0x8000000080000000, 0x8000000080000000);
    v8 = v_shuffle32x4(v7, v1, 0, 5, 2, 7);
    v9 = v_shuffle32x4(v7, v1, 4, 1, 2, 7);
    local_58 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0)), v_shuffle32x4(v9, v9, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_shuffle64x2(v1, v7, 1, 2), v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_shuffle32x4(v8, v8, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), v1))))));
    sub_144e474c0(a3, &local_58);
    return v2;
}
