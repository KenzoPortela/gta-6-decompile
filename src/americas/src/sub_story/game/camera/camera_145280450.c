#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_145280450.h"
#include "americas/src/sub_story/game/audio/audio_14000d780.h"

void sub_145280450(struct s_145280450_0 *a1)
{
    int32_t v1;
    uint64_t v2, v4;
    uint128_t v3, v5, v6, v7;

    v1 = a1->f0x4_32;
    if (v1 >= 1) {
        v2 = (int64_t)v1 << 4;
        v3 = 0;
        v4 = 0;
        do {
            v3 = v_fadd32x4(v3, *(uint128_u *)((void *)a1 + v4 + 16));
            v4 = v4 + 16;
        } while (v2 != v4);
        v5 = (uint128_t)as_u32((float)v1);
        v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
        v7 = rcpps(v6);
        *(uint128_t *)((void *)a1 + 784) = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v7, v6, u128(0xbf800000bf800000, 0xbf800000bf800000))), v7, v7), v3);
    }
    return;
}
