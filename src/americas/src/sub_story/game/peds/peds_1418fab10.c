#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1418fab10.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/audio/audio_140076200.h"
#include "americas/src/sub_story/game/peds/peds_1401e8e10.h"
#include "americas/src/sub_story/game/peds/peds_1418fac50.h"

int8_t sub_1418fab10(struct class_146522430 *a1, struct s_1418fab10_1 *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v7;
    uint32_t v2, v8;
    uint128_t v3, v12, v13, v14, v15, v16, v17;
    uint64_t v4, v5, v9, v10, v11;
    struct class_1466228f0 *v6;

    v1 = (void *)a5;
    *(uint32_u *)v1 = 0;
    v2 = a2->f0x10_32;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = (uint64_t)v2 << 6;
        v5 = 0;
        v6 = *(ptr_u *)&g_14abbf348;
        v3 = 0;
        do {
            v7 = (void *)(*(uint64_u *)a3 + v5);
            v8 = *(uint32_u *)(v7 + 32);
            v9 = v6->f0x28_64 + ((uint32_t)(uint16_t)v8 << 4);
            if (*(uint16_u *)(v9 + 8) != (uint16_t)(v8 >> 16) || *(uint64_u *)v9 == 0) goto continue_b7;
            v10 = sub_1418fac50(a1, v7);
            v6 = *(ptr_u *)&g_14abbf348;
            if ((uint8_t)v10 == 0) goto continue_b7;
            v11 = a2->f0x8_64 + v5;
            if (*(uint32_u *)(v11 + 32) != 0) {
                v12 = (uint128_t)as_u32(*(float_u *)(v11 + 56) - *(float_u *)(v11 + 52));
                v3 = v_fmuladd32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), *(uint128_u *)(v11 + 16), v3);
                *(uint32_u *)v1 = *(uint32_u *)v1 + 1;
            }
        continue_b7:
            v5 = v5 + 64;
        } while (v4 != v5);
    }
    v13 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v15) > 0.0f)) {
        v16 = 0;
    } else {
        v17 = rsqrtps(v15);
        v16 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v17, v17), v15), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v3);
    }
    *(uint128_t *)a4 = v16;
    return as_f32((uint32_t)v15) > 0.0f;
}
