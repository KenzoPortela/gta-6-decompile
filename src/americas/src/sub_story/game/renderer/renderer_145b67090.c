#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b67090.h"
#include "americas/src/sub_story/game/audio/audio_1400c0dc0.h"
#include "americas/src/sub_story/game/task/ai_140e52d10.h"
#include "americas/src/sub_story/game/renderer/renderer_141b93fe0.h"

uint64_t sub_145b67090(void *a1, struct class_14655f2f0 *a2, uint8_t a3)
{
    uint64_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;
    v256_t v18;
    uint8_t local_d8[64];
    uint8_t local_98[64];

    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_d8[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_d8 = 0x3f800000;
    *(uint32_u *)&local_d8[20] = 0x3f800000;
    *(uint32_u *)&local_d8[40] = 0x3f800000;
    v1 = sub_141b93fe0(a2, local_d8);
    if (a3 != 0) {
        *(v256_u *)local_98 = v256(0, 0, 0, 0);
        *(v256_u *)&local_98[32] = v256(0, 0, 0, 0);
        *(uint32_u *)local_98 = 0x3f800000;
        *(uint32_u *)&local_98[20] = 0x3f800000;
        *(uint32_u *)&local_98[40] = 0x3f800000;
        v1 = sub_140e569f0(a2, 0.0, 1.0f, local_98, 1);
        v2 = *(uint128_t *)local_d8;
        v3 = *(uint32_u *)local_98;
        v4 = *(uint128_t *)&local_d8[16];
        v5 = *(uint32_u *)&local_98[4];
        v6 = *(uint128_t *)&local_d8[32];
        v7 = *(uint32_u *)&local_98[8];
        v8 = *(uint32_u *)&local_98[24];
        v9 = *(uint32_u *)&local_98[40];
        v10 = *(uint32_u *)&local_98[56];
        v11 = *(uint32_u *)&local_98[16];
        v12 = *(uint32_u *)&local_98[20];
        *(uint128_t *)a1 = v_fmuladd32x4(v6, v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_fmul32x4(v2, v_shuffle32x4(v3, v3, 0, 0, 0, 0))));
        v13 = *(uint32_u *)&local_98[32];
        v14 = *(uint32_u *)&local_98[36];
        *(uint128_t *)(a1 + 16) = v_fmuladd32x4(v6, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fmul32x4(v2, v_shuffle32x4(v11, v11, 0, 0, 0, 0))));
        v15 = *(uint32_u *)&local_98[48];
        v16 = v_fmuladd32x4(v2, v_shuffle32x4(v15, v15, 0, 0, 0, 0), *(uint128_u *)&local_d8[48]);
        v17 = *(uint32_u *)&local_98[52];
        *(uint128_t *)(a1 + 32) = v_fmuladd32x4(v6, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fmul32x4(v2, v_shuffle32x4(v13, v13, 0, 0, 0, 0))));
        *(uint128_t *)(a1 + 48) = v_fmuladd32x4(v6, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v16));
    } else {
        v18 = *(v256_u *)local_d8;
        *(v256_u *)(a1 + 32) = *(v256_u *)&local_d8[32];
        *(v256_u *)a1 = v18;
    }
    return v1;
}
