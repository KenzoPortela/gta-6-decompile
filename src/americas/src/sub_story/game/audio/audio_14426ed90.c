#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14426ed90.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/audio/audio_144ea4d00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96b80.h"

int8_t sub_14426ed90(uint64_t a1, uint64_t a2, void *a3)
{
    struct s_14426ed90_32 *v1;
    uint64_t v2;
    int32_t v3;
    uint32_t v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12;
    uint8_t local_68[16];
    uint8_t local_58[16];

    v1 = (struct s_14426ed90_32 *)sub_144ea4d00();
    v2 = v1->f0xc8_64;
    if (v2 == 0) {
        return v2 != 0;
    }
    v3 = v1->f0xb8_32;
    if (v3 > -1) {
        v4 = v3;
    } else {
        v4 = v1->f0xa8_32;
    }
    if ((int32_t)v4 <= -1) {
        v4 = v1->f0x88_32;
    }
    sub_14096fdb0(sub_144f96b80(), local_58, local_68, v4);
    v5 = *(uint128_t *)local_68;
    v6 = *(uint32_u *)&local_68[12];
    v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    v8 = v_fadd32x4(v5, v5);
    v9 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
    v10 = v_shuffle32x4(v5, v5, 2, 0, 5, 7);
    v11 = v_shuffle32x4(v8, v8, 1, 2, 4, 7);
    v12 = v_shuffle32x4(v8, v8, 2, 0, 5, 7);
    *(uint128_t *)a3 = v_shuffle32x4(v_fmuladd32x4(v10, v8, v_fmul32x4(v11, v7)), v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v7), v12, v_fmul32x4(v9, v8)), v_fmuladd32x4(v_fneg32x4(v12), v10, v_fneg32x4(v_fmuladd32x4(v9, v11, u128(0xbf800000bf800000, 0xbf800000bf800000)))), 0, 5, 2, 3), 4, 5, 2, 3);
    return v2 != 0;
}
