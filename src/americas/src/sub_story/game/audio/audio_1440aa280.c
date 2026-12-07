#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1440aa280.h"
#include "americas/src/sub_story/game/streaming/streaming_1410934d0.h"
#include "americas/src/sub_story/game/audio/audio_1440aa030.h"

void sub_1440aa280(struct s_1440aa030_0 *a1, void *a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9, v10;
    uint64_t v2;
    uint8_t local_88[96];

    v1 = *(uint128_t *)a5;
    *(uint64_u *)local_88 = 0;
    *(uint64_u *)&local_88[8] = 0x3f80000000000000;
    *(uint128_t *)&local_88[16] = 0;
    *(uint64_u *)&local_88[32] = 0x3f8000003f800000;
    *(uint64_u *)&local_88[40] = 0x3f8000003f800000;
    *(uint128_t *)&local_88[48] = v1;
    *(uint64_u *)&local_88[64] = 0x3f8000003f800000;
    *(uint64_u *)&local_88[72] = 0x3f8000003f800000;
    *(uint64_u *)&local_88[80] = 0x3f8000003f800000;
    *(uint64_u *)&local_88[88] = 0x3f8000003f800000;
    v2 = sub_1440aa030(a1, local_88, a3, a4);
    v3 = *(uint128_t *)&local_88[48];
    if ((uint32_t)v2 != 0) {
        v4 = *(uint32_u *)&local_88[12];
        v5 = *(uint32_u *)local_88;
        v6 = *(uint32_u *)&local_88[4];
        v7 = *(uint32_u *)&local_88[8];
        v8 = v3 ^ u128(0x8000000080000000, 0x8000000080000000);
        v9 = v_shuffle32x4(v8, v3, 0, 5, 2, 7);
        v10 = v_shuffle32x4(v8, v3, 4, 1, 2, 7);
        v3 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0)), v_shuffle32x4(v10, v10, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_shuffle64x2(v3, v8, 1, 2), v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_shuffle32x4(v9, v9, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), v3))))));
    }
    *(uint128_t *)a2 = v3;
    return;
}
