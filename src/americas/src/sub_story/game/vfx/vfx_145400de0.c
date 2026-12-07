#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145400de0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1408772b0.h"
#include "americas/src/sub_story/game/camera/camera_14515c1b0.h"

int8_t sub_145400de0(struct s_14515c1b0_1 *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    uint64_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11;
    v256_t v12;
    void *v13;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[64];

    v1 = sub_1408772b0(a1, local_88, &local_98, &local_a8);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = *(uint128_t *)local_88;
    v3 = *(uint128_t *)&local_88[32];
    v4 = *(uint128_t *)&local_88[16];
    v5 = v_shuffle32x4(v4, 0, 0, 4, 1, 5);
    v6 = v_shuffle32x4(v2, v3, 0, 4, 1, 5);
    v7 = *(uint32_u *)&local_88[48];
    v8 = *(uint32_u *)&local_88[52];
    v9 = *(uint32_u *)&local_88[56];
    v10 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v2, v3, 2, 6, 3, 7), v_shuffle32x4(v4, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v6, v5, 2, 6, 3, 7), v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v6, v5, 0, 4, 1, 5), v_shuffle32x4(v7, v7, 0, 0, 0, 0)))));
    v11 = v_fsub32x4(local_a8, v10);
    *(uint128_t *)a2 = v_fsub32x4(local_98, v10);
    *(uint128_t *)(a2 + 16) = v11;
    *(uint128_t *)(a2 + 32) = v2;
    *(uint128_t *)(a2 + 48) = v4;
    *(uint128_t *)(a2 + 64) = v3;
    if (a3 != NULL) {
        v12 = *(v256_u *)local_88;
        *(v256_u *)(a3 + 32) = *(v256_u *)&local_88[32];
        *(v256_u *)a3 = v12;
    }
    v13 = (void *)a5;
    if (a4 != NULL) {
        *(uint128_t *)a4 = local_98;
    }
    if (v13 != NULL) {
        *(uint128_t *)v13 = local_a8;
    }
    return v1;
}
