#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1440aa360.h"
#include "americas/src/sub_story/game/streaming/streaming_1410934d0.h"
#include "americas/src/sub_story/game/audio/audio_1440aa030.h"

void sub_1440aa360(struct s_1440aa030_0 *a1, void *a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22;
    uint8_t local_b8[96];

    v1 = *(uint128_t *)a6;
    *(uint64_u *)local_b8 = 0;
    v2 = *(uint128_t *)a5;
    *(uint64_u *)&local_b8[8] = 0x3f80000000000000;
    *(uint128_t *)&local_b8[16] = 0;
    *(uint64_u *)&local_b8[32] = 0x3f8000003f800000;
    *(uint64_u *)&local_b8[40] = 0x3f8000003f800000;
    *(uint128_t *)&local_b8[48] = v2;
    *(uint128_t *)&local_b8[64] = v1;
    *(uint64_u *)&local_b8[80] = 0x3f8000003f800000;
    *(uint64_u *)&local_b8[88] = 0x3f8000003f800000;
    sub_1440aa030(a1, local_b8, a3, a4);
    if ((uint32_t)sub_1440aa030(a1, local_b8, a3, a4) == 0) {
        v3 = *(uint128_t *)&local_b8[48];
        v4 = *(uint128_t *)&local_b8[64];
    } else {
        v5 = *(uint128_t *)local_b8;
        v6 = *(uint128_t *)&local_b8[32];
        v7 = *(uint128_t *)&local_b8[48];
        v8 = v_fsub32x4(*(uint128_t *)&local_b8[64], *(uint128_u *)&local_b8[16]);
        v9 = v7 ^ u128(0x8000000080000000, 0x8000000080000000);
        v10 = v_shuffle32x4(v5 ^ u128(0x8000000080000000, 0x8000000080000000), v5, 0, 1, 2, 7);
        v11 = rcpps(v6);
        v12 = v_shuffle32x4(v10, v10, 1, 2, 4, 7);
        v13 = v_fneg32x4(v_shuffle32x4(v10, v10, 2, 0, 5, 7));
        v14 = v_fmuladd32x4(v13, v_shuffle32x4(v8, v8, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v8, v8, 2, 0, 5, 7), v12));
        v15 = v_fadd32x4(v14, v14);
        v16 = *(uint32_u *)&local_b8[12];
        v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
        v18 = *(uint32_u *)&local_b8[4];
        v19 = v_shuffle32x4(v9, v7, 0, 5, 2, 7);
        v20 = *(uint32_u *)&local_b8[8];
        v21 = *(uint32_u *)local_b8;
        v22 = v_shuffle32x4(v9, v7, 4, 1, 2, 7);
        v3 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0)), v_shuffle32x4(v22, v22, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_shuffle64x2(v7, v9, 1, 2), v_fmuladd32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_shuffle32x4(v19, v19, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v7, v17))))));
        v4 = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v17, v15, v8), v_fmuladd32x4(v13, v_shuffle32x4(v15, v15, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v15, v15, 2, 0, 5, 7), v12))), v_fcmp_une32x4(v6, v6 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v6, v11, u128(0xbf800000bf800000, 0xbf800000bf800000))), v11, v11));
    }
    *(uint128_t *)a2 = v3;
    *(uint128_t *)(a2 + 16) = v4;
    return;
}
