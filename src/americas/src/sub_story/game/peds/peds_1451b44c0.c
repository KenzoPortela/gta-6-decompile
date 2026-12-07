#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1451b44c0.h"
#include "americas/src/sub_story/game/audio/audio_14003f3e0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_140974f90.h"
#include "americas/src/sub_story/game/audio/audio_144eaada0.h"

void sub_1451b44c0(struct s_1451b44c0_0 *a1, void *a2, uint32_t a3)
{
    struct s_1451b44c0_32 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10;
    uint32_t local_4c;
    uint128_t local_48;

    v1 = (struct s_1451b44c0_32 *)sub_14003f3e0(a1->f0x28_64, a3, &local_4c);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = u128(0x3f80000000000000, 0x0);
    } else {
        sub_144eaada0((void *)a1 + 32, &local_48, local_4c);
        v3 = local_48;
        v4 = v1->f0xc_32;
        v5 = v1->f0x0_32;
        v6 = v1->f0x4_32;
        v7 = v1->f0x8_32;
        v8 = v3 ^ u128(0x8000000080000000, 0x8000000080000000);
        v9 = v_shuffle32x4(v8, v3, 0, 5, 2, 7);
        v10 = v_shuffle32x4(v8, v3, 4, 1, 2, 7);
        v2 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0)), v_shuffle32x4(v10, v10, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_shuffle64x2(v3, v8, 1, 2), v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_shuffle32x4(v9, v9, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), v3))))));
    }
    *(uint128_t *)a2 = v2;
    return;
}
