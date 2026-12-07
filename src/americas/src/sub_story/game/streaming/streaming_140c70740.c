#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140c70740.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_1400ea130.h"
#include "americas/src/sub_story/game/streaming/streaming_140c70960.h"
#include "americas/src/sub_story/game/peds/peds_140e77600.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf4840.h"
#include "americas/src/sub_story/game/weapons/weapons_144227a00.h"

uint32_t sub_140c70740(struct s_140c70740_0 *a1, struct s_140c70740_1 *a2, void *a3, struct s_140c70740_3 *a4)
{
    uint32_t v1, v29;
    struct s_142bf4840_0 *v2;
    uint128_t v3, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27;
    float v4, v7, v9;
    void *v5;
    uint16_t v6;
    bool v28;

    if (a1->f0x30_8 != 3 || a2->f0x0_8 != 1) {
        v1 = 0;
        return v1 < a4->f0x1e_16 ? v1 : 0xffffffff;
    }
    v2 = (struct s_142bf4840_0 *)sub_140c70960(a1->f0x9c_32);
    if (v2 == NULL) {
        v1 = 0;
        return v1 < a4->f0x1e_16 ? v1 : 0xffffffff;
    }
    if ((uint8_t)sub_14422bd00(a1, v2) == 0) {
        v1 = 0;
        return v1 < a4->f0x1e_16 ? v1 : 0xffffffff;
    }
    v3 = *(uint128_t *)a3;
    v4 = a2->f0x4_f32;
    v5 = (void *)a4->f0x0_64;
    v6 = a4->f0x1e_16;
    v7 = v4 * v4;
    v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v9 = a2->f0x8_f32;
    v1 = 0;
    do {
        v10 = v_fsub32x4(*(uint128_t *)(v5 + ((uint64_t)v1 << 6)), v_fmuladd32x4(v_shuffle64x2(v8, v8, 1, 3), 0x4200000042000000, v3));
        v11 = v_fmul32x4(v10, v10);
        if (!(v7 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))))) {
            return v1 < a4->f0x1e_16 ? v1 : 0xffffffff;
        }
        v12 = v_shuffle32x4(v11, 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = rsqrtps(v14);
        v16 = *(uint128_t *)((void *)v2 + 112);
        v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = rsqrtps(v19);
        v21 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v16);
        v22 = (uint64_t)v21;
        v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v26 = rsqrtps(v25);
        v27 = v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v25) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v21), v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v14), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v10), 0x3f800000));
        v28 = !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7))) >= v9);
        v29 = v1 + 1 - v28;
        if (v28) {
            v1 = v29;
            return v1 < a4->f0x1e_16 ? v1 : 0xffffffff;
        }
        v1 = v29;
    } while (v1 < v6);
    v1 = v29;
    return v1 < a4->f0x1e_16 ? v1 : 0xffffffff;
}
