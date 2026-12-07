#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1440a9f00.h"
#include "americas/src/sub_story/game/streaming/streaming_1410934d0.h"
#include "americas/src/sub_story/game/audio/audio_1440aa030.h"

void sub_1440a9f00(struct s_1440aa030_0 *a1, void *a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;
    uint64_t v2;
    uint8_t local_88[96];

    *(uint64_u *)&local_88[48] = 0;
    v1 = *(uint128_t *)a5;
    *(uint64_u *)&local_88[56] = 0x3f80000000000000;
    *(uint128_t *)&local_88[64] = 0;
    *(uint64_u *)&local_88[80] = 0x3f8000003f800000;
    *(uint64_u *)&local_88[88] = 0x3f8000003f800000;
    *(uint128_u *)local_88 = *(uint128_u *)&local_88[48];
    *(uint128_u *)&local_88[16] = *(uint128_u *)&local_88[64];
    *(uint128_u *)&local_88[16] = *(uint128_u *)&local_88[64];
    *(uint128_u *)&local_88[32] = *(uint128_u *)&local_88[80];
    *(uint128_t *)&local_88[64] = v1;
    v2 = sub_1440aa030(a1, local_88, a3, a4);
    v3 = *(uint128_t *)&local_88[64];
    if ((uint32_t)v2 != 0) {
        v4 = *(uint128_t *)local_88;
        v5 = *(uint128_t *)&local_88[32];
        v6 = v_fsub32x4(v3, *(uint128_u *)&local_88[16]);
        v7 = v_shuffle32x4(v4 ^ u128(0x8000000080000000, 0x8000000080000000), v4, 0, 1, 2, 7);
        v8 = rcpps(v5);
        v9 = v_shuffle32x4(v7, v7, 1, 2, 4, 7);
        v10 = v_fneg32x4(v_shuffle32x4(v7, v7, 2, 0, 5, 7));
        v11 = v_fmuladd32x4(v10, v_shuffle32x4(v6, v6, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v6, v6, 2, 0, 5, 7), v9));
        v12 = v_fadd32x4(v11, v11);
        v13 = *(uint32_u *)&local_88[12];
        v3 = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v12, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v6), v_fmuladd32x4(v10, v_shuffle32x4(v12, v12, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v12, v12, 2, 0, 5, 7), v9))), v_fcmp_une32x4(v5, v5 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v5, v8, u128(0xbf800000bf800000, 0xbf800000bf800000))), v8, v8));
    }
    *(uint128_t *)a2 = v3;
    return;
}
