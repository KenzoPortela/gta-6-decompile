#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140e431b0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118050.h"
#include "americas/src/sub_story/game/peds/peds_144da1090.h"

void sub_140e431b0(struct s_140e431b0_0 *a1, void *a2, uint32_t a3)
{
    void *v1;
    struct s_140e431b0_32 *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;
    uint8_t local_3c[4];

    *(v256_u *)a1 = v256(0, 0, 0, 0);
    v1 = (void *)a1 + 32;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    a1->f0x0_32 = 0x3f800000;
    a1->f0x14_32 = 0x3f800000;
    a1->f0x28_32 = 0x3f800000;
    if (a3 != -1) {
        v2 = (struct s_140e431b0_32 *)sub_144da1090(VCALL(a2, 21)(a2), a3, local_3c);
        *(uint128_t *)((void *)a1 + 48) = *(uint128_t *)((void *)v2 + 16);
        v3 = *(uint128_t *)v2;
        v4 = v2->f0xc_32;
        v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
        v6 = v_fadd32x4(v3, v3);
        v7 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
        v8 = v_shuffle32x4(v3, v3, 2, 0, 5, 7);
        v9 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
        v10 = v_shuffle32x4(v6, v6, 2, 0, 5, 7);
        v11 = v_fmuladd32x4(v8, v6, v_fmul32x4(v9, v5));
        v12 = v_fmuladd32x4(v_fneg32x4(v5), v10, v_fmul32x4(v7, v6));
        v13 = v_fmuladd32x4(v_fneg32x4(v10), v8, v_fneg32x4(v_fmuladd32x4(v7, v9, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        *(uint128_t *)a1 = v_shuffle32x4(v12, v_shuffle32x4(v13, v11, 0, 5, 2, 3), 4, 5, 2, 3);
        *(uint128_t *)((void *)a1 + 16) = v_shuffle32x4(v11, v_shuffle32x4(v12, v13, 0, 5, 2, 3), 4, 5, 2, 3);
        *(uint128_t *)v1 = v_shuffle32x4(v13, v_shuffle32x4(v11, v12, 0, 5, 2, 3), 4, 5, 2, 3);
    }
    return;
}
