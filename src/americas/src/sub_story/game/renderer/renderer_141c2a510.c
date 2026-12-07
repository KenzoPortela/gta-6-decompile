#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141c2a510.h"
#include "americas/src/sub_story/game/scene/scene_1430b0cf0.h"

int8_t sub_141c2a510(void *a1, void *a2, uint32_t a3, uint32_t a4, uint8_t a5)
{
    uint8_t v1;
    uint64_t v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;
    uint8_t local_88[64];

    v1 = a5;
    *(v256_u *)local_88 = v256(0, 0, 0, 0);
    *(v256_u *)&local_88[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_88 = 0x3f800000;
    *(uint32_u *)&local_88[20] = 0x3f800000;
    *(uint32_u *)&local_88[40] = 0x3f800000;
    v2 = sub_1430b2b00(local_88, a3, a4, v1);
    if ((uint8_t)v2 != 0) {
        v3 = *(uint128_t *)a1;
        v4 = *(uint32_u *)local_88;
        v5 = *(uint128_t *)(a1 + 16);
        v6 = *(uint32_u *)&local_88[4];
        v7 = *(uint128_t *)(a1 + 32);
        v8 = *(uint32_u *)&local_88[8];
        v9 = *(uint32_u *)&local_88[24];
        v10 = *(uint32_u *)&local_88[40];
        v11 = *(uint32_u *)&local_88[56];
        v12 = *(uint32_u *)&local_88[16];
        v13 = *(uint32_u *)&local_88[20];
        v14 = *(uint32_u *)&local_88[32];
        v15 = *(uint32_u *)&local_88[36];
        v16 = *(uint32_u *)&local_88[48];
        v17 = v_fmuladd32x4(v3, v_shuffle32x4(v16, v16, 0, 0, 0, 0), *(uint128_u *)(a1 + 48));
        v18 = *(uint32_u *)&local_88[52];
        *(uint128_t *)a2 = v_fmuladd32x4(v7, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmuladd32x4(v5, v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_fmul32x4(v3, v_shuffle32x4(v4, v4, 0, 0, 0, 0))));
        *(uint128_t *)(a2 + 16) = v_fmuladd32x4(v7, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmuladd32x4(v5, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmul32x4(v3, v_shuffle32x4(v12, v12, 0, 0, 0, 0))));
        *(uint128_t *)(a2 + 32) = v_fmuladd32x4(v7, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmuladd32x4(v5, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fmul32x4(v3, v_shuffle32x4(v14, v14, 0, 0, 0, 0))));
        *(uint128_t *)(a2 + 48) = v_fmuladd32x4(v7, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmuladd32x4(v5, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v17));
    }
    return v2;
}
