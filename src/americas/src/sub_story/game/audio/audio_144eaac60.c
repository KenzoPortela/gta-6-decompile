#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144eaac60.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/audio/audio_144eaada0.h"

int32_t sub_144eaac60(struct s_144eaac60_0 *a1, void *a2, uint32_t a3)
{
    void *v1, *v5;
    uint128_t v2, v7, v8, v9, v10, v11, v12, v14, v15, v16, v17, v18;
    uint32_t v3, v4, v13;
    uint16_t v6;
    uint8_t local_68[16];
    uint128_t local_58;

    sub_144eaada0(a1, &local_58, a3);
    v1 = (void *)a1->f0x0_64;
    v2 = local_58;
    v3 = (uint32_t)*(uint16_u *)(v1 + (uint64_t)a3 * 12 + 38) & 0x7ff;
    if ((uint16_t)v3 == 2047) {
        v4 = v3;
    } else {
        v5 = v1 + 32;
        v6 = v3;
        do {
            sub_144eaada0(a1, local_68, v6);
            v7 = *(uint32_u *)&local_68[12];
            v8 = *(uint32_u *)local_68;
            v9 = v2 ^ u128(0x8000000080000000, 0x8000000080000000);
            v10 = *(uint32_u *)&local_68[4];
            v11 = *(uint32_u *)&local_68[8];
            v12 = v_shuffle32x4(v9, v2, 0, 5, 2, 7);
            v13 = (uint32_t)*(uint16_u *)(v5 + (uint64_t)v6 * 12 + 6) & 0x7ff;
            v14 = v_shuffle32x4(v9, v2, 4, 1, 2, 7);
            v2 = v_fmuladd32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_shuffle32x4(v14, v14, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_shuffle64x2(v2, v9, 1, 2), v_fmuladd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_shuffle32x4(v12, v12, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), v2))));
            v6 = v13;
        } while (v13 != 2047);
        v4 = v13;
    }
    v15 = v_fmul32x4(v2, v2);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = rsqrtps(v17);
    *(uint128_t *)a2 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v2);
    return v4;
}
