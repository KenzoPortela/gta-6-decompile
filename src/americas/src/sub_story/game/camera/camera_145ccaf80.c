#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_145ccaf80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1401da430.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1401da550.h"
#include "americas/src/sub_story/game/stats/stats_141ab0c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ab1c10.h"
#include "americas/src/sub_story/game/stats/stats_1421f8400.h"
#include "americas/src/sub_story/game/camera/camera_142761060.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d15d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d17a0.h"

void sub_145ccaf80(void *a1, void *a2, uint128_t a3)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16;
    uint64_t v17;
    v256_t v18;
    uint8_t v19;
    uint8_t local_818[64];
    uint8_t local_7d8[78];
    uint8_t local_788[32];
    uint8_t local_768[1760];

    v1 = *(ptr_u *)&g_1499fecd8;
    if (v1 == NULL) {
        return;
    }
    if ((*(uint8_t *)&g_14788f864 & 1) != 0) {
        sub_1451d17a0(local_768);
        memcpy(local_768, v1 + 1136, 1840);
        sub_1451d15d0(local_768, *(uint32_u *)&local_768[1752], *(uint32_u *)&local_768[1756], *(uint32_u *)&local_768[1744], (uint32_t)a3, 0);
        v2 = *(uint128_t *)a2;
        v3 = *(uint128_t *)&local_768[208];
        *(uint128_t *)&local_818[48] = *(uint128_t *)a1;
        v4 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = rsqrtps(v6);
        v8 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0x3f0000003f000000, 0x3f0000003f000000))), v7, v_fneg32x4(v7)), v2);
        v9 = v_shuffle32x4(v8, v8, 2, 0, 5, 7);
        *(uint128_t *)&local_818[32] = v8;
        v10 = v_shuffle32x4(v8, v8, 1, 2, 4, 7);
        v11 = v_fmuladd32x4(v_fneg32x4(v10), v_shuffle32x4(v3, v3, 2, 0, 5, 7), v_fmul32x4(v9, v_shuffle32x4(v3, v3, 1, 2, 4, 7)));
        v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = rsqrtps(v14);
        v16 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v11);
        *(uint128_t *)local_818 = v16;
        *(uint128_t *)&local_818[16] = v_fmuladd32x4(v_fneg32x4(v9), v_shuffle32x4(v16, v16, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v16, v16, 2, 0, 5, 7), v10));
        sub_144fa32f0(local_768, local_818, 0);
        v17 = *(uint64_u *)&g_149dd7df0;
        *(uint128_t *)local_788 = *(uint128_t *)a1;
        *(uint128_t *)&local_788[16] = *(uint128_t *)a2;
        if (v17 != 0) {
            sub_141ab0f70(v17, local_788);
        } else {
            v18 = *(v256_t *)&g_146159ba0;
            v19 = *(uint8_t *)&g_1492d7ada;
            *(uint64_u *)local_7d8 = 0xffffffffffffffff;
            *(uint64_u *)&local_7d8[8] = 0x7fff0000007f;
            *(uint32_u *)&local_7d8[16] = 0;
            *(v256_u *)&local_7d8[20] = v18;
            *(uint32_u *)&local_7d8[52] = 0x3f800000;
            *(uint32_u *)&local_7d8[58] = 0x1000101;
            *(uint16_u *)&local_7d8[62] = 257;
            *(uint32_u *)&local_7d8[64] = 257;
            *(uint32_u *)&local_7d8[70] = 0;
            *(uint16_u *)&local_7d8[74] = 0;
            *(uint8_t *)&local_7d8[76] = ((v19 ^ 1) << 1) + 1;
            *(uint8_t *)&local_7d8[77] = 2;
            *(uint16_u *)&local_7d8[68] = 257;
            *(uint16_u *)&local_7d8[56] = 1000;
            *(uint64_u *)&g_149dd7df0 = sub_141ab1c10(local_788, local_7d8);
        }
    }
    return;
}
