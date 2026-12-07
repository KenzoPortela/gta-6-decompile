#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1440a9dc0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141750620.h"
#include "americas/src/sub_story/game/physics/physics_14525b7d0.h"

void sub_1440a9dc0(struct s_1440a9dc0_0 *a1, uint32_t a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;
    uint8_t local_b8[48];
    uint8_t local_88[48];

    sub_141750620(a1->f0x10_64, local_88);
    sub_14525b7d0(a1, a2, local_b8, __noarg);
    v1 = *(uint128_t *)&local_88[32];
    v2 = *(uint128_t *)local_88;
    v3 = *(uint32_u *)&local_88[8];
    v4 = v_fmul32x4(v1, *(uint128_u *)&local_b8[32]);
    v5 = v_fmul32x4(v1, *(uint128_u *)&local_b8[16]);
    v6 = v_shuffle32x4(v2, v2, 1, 2, 4, 7);
    v7 = v_fneg32x4(v_shuffle32x4(v2, v2, 2, 0, 5, 7));
    v8 = v_fmuladd32x4(v7, v_shuffle32x4(v5, v5, 1, 2, 4, 7), v_fmul32x4(v6, v_shuffle32x4(v5, v5, 2, 0, 5, 7)));
    v9 = v_fadd32x4(v8, v8);
    v10 = *(uint32_u *)local_88;
    v11 = *(uint32_u *)&local_88[12];
    v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
    v13 = *(uint32_u *)&local_88[4];
    v14 = v_fadd32x4(v_fmuladd32x4(v12, v9, v_fadd32x4(v5, *(uint128_u *)&local_88[16])), v_fmuladd32x4(v7, v_shuffle32x4(v9, v9, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v9, v9, 2, 0, 5, 7), v6)));
    v15 = *(uint128_t *)local_b8;
    v16 = v15 ^ u128(0x8000000080000000, 0x8000000080000000);
    v17 = v_shuffle32x4(v16, v15, 0, 5, 2, 7);
    v18 = v_shuffle32x4(v16, v15, 4, 1, 2, 7);
    *(uint128_t *)a3 = v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), v_shuffle32x4(v18, v18, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_shuffle64x2(v15, v16, 1, 2), v_fmuladd32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_shuffle32x4(v17, v17, 3, 2, 5, 4), v_fmul32x4(v15, v12))));
    *(uint128_t *)(a3 + 16) = v14;
    *(uint128_t *)(a3 + 32) = v4;
    return;
}
